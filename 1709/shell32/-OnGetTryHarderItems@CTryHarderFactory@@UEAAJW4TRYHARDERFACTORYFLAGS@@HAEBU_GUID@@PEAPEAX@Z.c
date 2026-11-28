/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18020E380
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
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802143B0 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180214588 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // r14d
  void *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  CTryHarderFactory *v10; // r15
  int v11; // edi
  HLOCAL v12; // rax
  int v13; // edi
  unsigned __int8 *v14; // r15
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r10
  unsigned __int8 *v18; // r14
  size_t v19; // rsi
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // r12
  unsigned int v23; // r15d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  size_t v38; // rdx
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  int v47; // eax
  int v48; // r10d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ebx
  HANDLE v52; // rax
  void *v53; // rax
  unsigned int *v54; // r9
  unsigned int v55; // r11d
  _DWORD *v56; // rcx
  int v57; // eax
  int v58; // edx
  int *v59; // r9
  int v60; // eax
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  void *v65; // rcx
  __int64 v66; // r12
  int v67; // eax
  int v68; // edx
  int *v69; // r9
  int v70; // eax
  __int64 v71; // rcx
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  __int64 v75; // rdx
  unsigned int *v76; // r9
  void *v77; // rcx
  int v78; // eax
  size_t v79; // rdx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _QWORD *v86; // rax
  int v87; // eax
  int v88; // edx
  int v89; // r10d
  int v90; // ebx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  _DWORD *v95; // r9
  __int64 v96; // r11
  void *v97; // rcx
  int v98; // eax
  int v99; // edx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  int v104; // r11d
  _DWORD *v105; // r9
  void *v106; // rbx
  HANDLE v107; // rax
  void *v108; // rbx
  HANDLE v109; // rax
  HANDLE v110; // rax
  HANDLE v111; // rax
  unsigned __int8 *v112; // r14
  void *v113; // r13
  HANDLE v114; // rax
  unsigned __int8 *v115; // rax
  unsigned __int8 *v116; // r15
  size_t v117; // rsi
  HANDLE v118; // rax
  void *v119; // rax
  void *v120; // r12
  unsigned int v121; // r14d
  unsigned int v122; // r11d
  int v123; // eax
  unsigned int v124; // r11d
  int v125; // r9d
  int v126; // eax
  unsigned int v127; // r11d
  int v128; // r9d
  int v129; // eax
  int v130; // r9d
  unsigned int v131; // ebx
  HANDLE v132; // rax
  void *v133; // rax
  unsigned int *v134; // r9
  unsigned int v135; // r11d
  _DWORD *v136; // rcx
  int v137; // r9d
  _DWORD *v138; // rcx
  int v139; // eax
  int v140; // edx
  int *v141; // r9
  int v142; // eax
  unsigned __int64 v143; // r9
  unsigned int v144; // r10d
  int v145; // r11d
  _DWORD *v146; // r9
  _DWORD *v147; // rcx
  int v148; // eax
  unsigned int v149; // ecx
  int v150; // r10d
  int v151; // eax
  unsigned int v152; // r10d
  int v153; // r9d
  int v154; // eax
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  int v163; // eax
  unsigned __int8 *v164; // r13
  unsigned int v165; // r14d
  int v166; // r15d
  unsigned int *v167; // r12
  int v168; // edi
  unsigned int v169; // eax
  unsigned int v170; // ebx
  HANDLE v171; // rax
  char *v172; // rax
  char *v173; // rbx
  __int64 v174; // rdx
  void *v175; // rcx
  HANDLE v176; // rax
  _QWORD *v177; // rsi
  int v178; // edi
  unsigned __int64 v179; // rdi
  _BYTE *v180; // rax
  char *v181; // r12
  unsigned __int8 v182; // dl
  unsigned __int64 i; // rcx
  int v184; // ebx
  unsigned __int8 *v185; // r11
  _BYTE *v186; // r14
  unsigned int v187; // r8d
  int v188; // r13d
  int v189; // r9d
  int v190; // ebx
  char v191; // r8
  int v192; // eax
  unsigned int v193; // ebx
  int v194; // eax
  int v195; // eax
  unsigned __int64 v196; // r15
  int v197; // esi
  unsigned __int8 *v198; // r12
  _BYTE *v199; // r14
  int v200; // r11d
  int v201; // r10d
  int v202; // eax
  int v203; // r11d
  int v204; // r10d
  int v205; // ebx
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  unsigned int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  unsigned int v217; // ebx
  unsigned int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  unsigned int v227; // ebx
  int v228; // eax
  unsigned int v229; // edi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  _DWORD *v232; // rbx
  HANDLE v233; // rax
  void *v234; // rax
  HANDLE v235; // rax
  _OWORD *v236; // rax
  HANDLE v237; // rax
  _QWORD *v238; // rax
  void *v239; // r14
  HANDLE v240; // rax
  void *v241; // r14
  HANDLE v242; // rax
  void *v243; // r14
  HANDLE v244; // rax
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  void *v250; // rbx
  HANDLE v251; // rax
  void *v252; // rbx
  HANDLE v253; // rax
  HANDLE v254; // rax
  const void **v255; // rsi
  int v256; // edi
  unsigned int v257; // eax
  unsigned int v258; // ebx
  HANDLE v259; // rax
  _DWORD *v260; // rax
  void *v261; // rbx
  void *v262; // r14
  int v263; // ebx
  int v264; // eax
  int v265; // ecx
  unsigned int v266; // eax
  int v267; // eax
  SIZE_T v268; // rcx
  int v269; // eax
  SIZE_T v270; // rcx
  int v271; // eax
  HANDLE v272; // rax
  int v273; // eax
  unsigned int v274; // r9d
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r10d
  int v278; // r10d
  unsigned int *v279; // rax
  unsigned int v280; // ebx
  HANDLE v281; // rax
  unsigned int *v282; // rax
  unsigned int *v283; // rcx
  unsigned int v284; // esi
  int v285; // r9d
  int v286; // r10d
  int v287; // r10d
  unsigned int *v288; // rax
  bool v289; // zf
  int v290; // r11d
  unsigned int v291; // eax
  LPVOID v292; // rsi
  signed int LastError; // eax
  unsigned int v294; // edx
  FARPROC ProcAddress; // rax
  int v296; // eax
  signed int v297; // edi
  SIZE_T v298; // r13
  unsigned __int64 v299; // rsi
  unsigned __int64 v300; // r8
  unsigned int v301; // ecx
  SIZE_T v302; // r12
  unsigned __int64 v303; // r14
  unsigned int v304; // eax
  unsigned int v305; // r8d
  unsigned __int64 v306; // rcx
  unsigned int v307; // eax
  unsigned int v308; // r9d
  SIZE_T v309; // r15
  __int64 v310; // r8
  unsigned int v311; // eax
  unsigned int v312; // ecx
  unsigned int v313; // eax
  int v314; // r8d
  HANDLE v315; // rax
  _QWORD *v316; // rax
  _QWORD *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rax
  HANDLE v320; // rax
  void *v321; // rax
  void *v322; // rdi
  HANDLE v323; // rax
  void *v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  HANDLE v331; // rax
  _DWORD *v332; // rsi
  _QWORD *v333; // rbx
  void *v334; // rsi
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  void *v338; // rsi
  HANDLE v339; // rax
  HANDLE v340; // rax
  DirectUI *v341; // rbx
  unsigned __int8 *v342; // rdi
  __int64 v343; // rsi
  DirectUI *v344; // rsi
  void *v345; // rax
  _BYTE *v346; // rdx
  DirectUI *v347; // r14
  unsigned __int8 *v348; // r11
  _BYTE *v349; // rbx
  int v350; // r13d
  int v351; // r9d
  int v352; // r12d
  char v353; // r8
  int v354; // eax
  unsigned int v355; // edi
  unsigned int v356; // r8d
  int v357; // eax
  int v358; // eax
  int v359; // r8d
  unsigned __int64 v360; // r15
  unsigned __int8 *v361; // r14
  int v362; // ebx
  int v363; // r11d
  int v364; // eax
  int v365; // ebx
  int v366; // edi
  int v367; // r11d
  unsigned int v368; // r9d
  int v369; // edi
  unsigned int v370; // r9d
  int v371; // edi
  int v372; // r9d
  unsigned int v373; // edi
  int v374; // r9d
  int v375; // edi
  int v376; // r9d
  unsigned int v377; // edi
  int v378; // r9d
  int v379; // edi
  unsigned int v380; // r10d
  int v381; // edi
  int v382; // r10d
  int v383; // edi
  int v384; // r10d
  unsigned int v385; // r8d
  int v386; // r10d
  int v387; // r8d
  int v388; // r10d
  unsigned int v389; // r8d
  int v390; // r10d
  int v391; // ecx
  unsigned __int64 v392; // rax
  int v393; // edi
  HANDLE v394; // rax
  int v395; // r13d
  int v396; // edx
  int v397; // edi
  __int64 v398; // rdx
  unsigned int v399; // r11d
  SIZE_T v400; // r14
  int v401; // edx
  __int64 v402; // r9
  void *v403; // r10
  void *v404; // rbx
  void *v405; // r15
  unsigned int v406; // r12d
  void *v407; // r9
  LPVOID v408; // r11
  int *v409; // r9
  unsigned __int64 v410; // r11
  int v411; // eax
  unsigned __int64 v412; // r9
  unsigned int v413; // r10d
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  _QWORD *v417; // rsi
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  _QWORD *v428; // rsi
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  void *v436; // rbx
  HANDLE v437; // rax
  int v438; // r9d
  int *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // eax
  int v443; // r9d
  int v444; // r9d
  _QWORD *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // eax
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // eax
  int v455; // r9d
  int v456; // r11d
  void *v457; // rbx
  LPVOID v458; // rcx
  unsigned int v459; // r10d
  int v460; // eax
  int v461; // r9d
  int v462; // r9d
  _DWORD *v463; // rax
  unsigned int *v464; // rcx
  unsigned int v465; // esi
  unsigned int v466; // r10d
  unsigned int v467; // r11d
  int v468; // r9d
  int v469; // r9d
  _DWORD *v470; // rax
  int v471; // ecx
  int *v472; // r10
  unsigned __int64 v473; // r10
  int v474; // eax
  unsigned int v475; // r9d
  int v476; // r11d
  int v477; // ebx
  _DWORD *v478; // r10
  void *v479; // rcx
  unsigned int v480; // r11d
  int *v481; // r10
  unsigned __int64 v482; // r10
  int v483; // eax
  unsigned int v484; // r9d
  int v485; // r11d
  int v486; // ebx
  unsigned int *v487; // r10
  void *v488; // rcx
  unsigned int v489; // r11d
  int *v490; // r10
  unsigned __int64 v491; // r10
  int v492; // eax
  unsigned int v493; // r9d
  int v494; // r11d
  _DWORD *v495; // r10
  _QWORD *v496; // rax
  unsigned int v497; // ecx
  unsigned int v498; // r9d
  unsigned int v499; // r15d
  int v500; // r13d
  unsigned int *v501; // r12
  _QWORD *v502; // r14
  int v503; // ebx
  LPVOID v504; // r9
  unsigned int v505; // eax
  unsigned int v506; // ebx
  HANDLE v507; // rax
  char *v508; // rax
  char *v509; // rsi
  __int64 v510; // rdx
  size_t v511; // rcx
  HANDLE v512; // rax
  int v513; // ebx
  _QWORD *v514; // r14
  int v515; // ebx
  size_t v516; // rsi
  _BYTE *v517; // rax
  char *v518; // r13
  unsigned __int8 v519; // dl
  unsigned __int8 *v520; // r15
  size_t v521; // rcx
  int v522; // ebx
  _BYTE *v523; // r11
  unsigned int v524; // r8d
  int v525; // r9d
  int v526; // ebx
  int v527; // r12d
  char v528; // r8
  int v529; // eax
  unsigned int v530; // ebx
  int v531; // eax
  int v532; // eax
  size_t v533; // r12
  int v534; // r14d
  _BYTE *v535; // rsi
  int v536; // r13d
  unsigned __int8 *v537; // r15
  int v538; // r11d
  int v539; // r10d
  int v540; // eax
  int v541; // r11d
  int v542; // r10d
  int v543; // ebx
  unsigned int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  unsigned int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  unsigned int v555; // ebx
  unsigned int v556; // r9d
  int v557; // ebx
  int v558; // r9d
  int v559; // ebx
  int v560; // r9d
  int v561; // ebx
  int v562; // r9d
  int v563; // ebx
  int v564; // r9d
  unsigned int v565; // ebx
  int v566; // eax
  int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rax
  _DWORD *v571; // rsi
  HANDLE v572; // rax
  void *v573; // rax
  HANDLE v574; // rax
  _OWORD *v575; // rax
  HANDLE v576; // rax
  _QWORD *v577; // rax
  void *v578; // r15
  HANDLE v579; // rax
  void *v580; // r15
  HANDLE v581; // rax
  void *v582; // r15
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  void *v587; // rsi
  HANDLE v588; // rax
  void *v589; // rsi
  HANDLE v590; // rax
  void *v591; // rsi
  HANDLE v592; // rax
  HANDLE v593; // rax
  const void **v594; // rsi
  int v595; // ebx
  int v596; // eax
  unsigned int v597; // ebx
  HANDLE v598; // rax
  _DWORD *v599; // rax
  void *v600; // r14
  int v601; // eax
  LPVOID v602; // rcx
  int v603; // eax
  LPVOID v604; // rcx
  int v605; // eax
  HANDLE v606; // rax
  int v607; // esi
  int v608; // eax
  int v609; // ecx
  unsigned int v610; // eax
  int v611; // eax
  unsigned int v612; // r9d
  unsigned int *v613; // rcx
  unsigned int v614; // r14d
  int v615; // r10d
  int v616; // r10d
  unsigned int *v617; // rax
  unsigned int v618; // ebx
  HANDLE v619; // rax
  unsigned int *v620; // rax
  unsigned int *v621; // rcx
  unsigned int v622; // r14d
  int v623; // r9d
  int v624; // r10d
  int v625; // r10d
  unsigned int *v626; // rax
  int v627; // r11d
  unsigned int v628; // eax
  signed int v629; // eax
  unsigned int v630; // edx
  FARPROC v631; // rax
  int v632; // eax
  signed int v633; // ebx
  SIZE_T v634; // r13
  __int64 v635; // rsi
  unsigned __int64 v636; // r14
  unsigned __int64 v637; // r8
  unsigned int v638; // ecx
  size_t v639; // r10
  unsigned __int64 v640; // r15
  unsigned int v641; // eax
  unsigned int v642; // r8d
  unsigned __int64 v643; // rcx
  unsigned int v644; // eax
  unsigned int v645; // r9d
  SIZE_T v646; // r12
  unsigned int v647; // eax
  unsigned int v648; // ecx
  unsigned int v649; // eax
  int v650; // r8d
  HANDLE v651; // rax
  _QWORD *v652; // rax
  size_t v653; // rsi
  HANDLE v654; // rax
  void *v655; // rax
  HANDLE v656; // rax
  size_t v657; // rbx
  void *v658; // rax
  const void *v659; // r14
  HANDLE v660; // rax
  void *v661; // rax
  void *v662; // r14
  HANDLE v663; // rax
  void *v664; // r14
  HANDLE v665; // rax
  void *v666; // r14
  HANDLE v667; // rax
  HANDLE v668; // rax
  _QWORD *v669; // rsi
  void *v670; // r15
  HANDLE v671; // rax
  void *v672; // r15
  HANDLE v673; // rax
  void *v674; // r15
  HANDLE v675; // rax
  HANDLE v676; // rax
  unsigned __int8 *v677; // rbx
  unsigned int v678; // eax
  unsigned __int64 v679; // r14
  DirectUI *v680; // rax
  _BYTE *v681; // rdx
  DirectUI *v682; // r15
  unsigned __int8 *v683; // r11
  DirectUI *v684; // r10
  int v685; // r9d
  int v686; // r13d
  int v687; // r12d
  int v688; // r8d
  char v689; // si
  int v690; // eax
  unsigned int v691; // esi
  unsigned int v692; // r8d
  int v693; // eax
  int v694; // eax
  int v695; // r8d
  unsigned __int64 v696; // r13
  int v697; // r14d
  unsigned __int8 *v698; // r15
  int v699; // ebx
  int v700; // r11d
  int v701; // eax
  int v702; // ebx
  int v703; // esi
  int v704; // r11d
  unsigned int v705; // r9d
  int v706; // esi
  unsigned int v707; // r9d
  int v708; // esi
  int v709; // r9d
  unsigned int v710; // esi
  int v711; // r9d
  int v712; // esi
  int v713; // r9d
  unsigned int v714; // esi
  int v715; // r9d
  int v716; // esi
  unsigned int v717; // r10d
  int v718; // esi
  int v719; // r10d
  int v720; // esi
  int v721; // r10d
  unsigned int v722; // esi
  int v723; // r10d
  int v724; // esi
  int v725; // r10d
  unsigned int v726; // esi
  int v727; // r10d
  int v728; // ecx
  unsigned __int64 k; // rax
  DirectUI *v730; // rsi
  int v731; // ebx
  HANDLE v732; // rax
  int v733; // edx
  int v734; // ebx
  __int64 v735; // rdx
  unsigned int v736; // r11d
  SIZE_T v737; // r15
  int v738; // edx
  __int64 v739; // r9
  void *v740; // r10
  const void *v741; // rsi
  void *v742; // r12
  unsigned int v743; // r13d
  size_t v744; // r9
  size_t v745; // r11
  int *v746; // r9
  size_t v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // rsi
  HANDLE v753; // rax
  _QWORD *v754; // rsi
  void *v755; // r15
  HANDLE v756; // rax
  void *v757; // r15
  HANDLE v758; // rax
  void *v759; // r15
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  void *v766; // rsi
  HANDLE v767; // rax
  void *v768; // rsi
  HANDLE v769; // rax
  void *v770; // rsi
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // rsi
  HANDLE v774; // rax
  unsigned int *v775; // rbx
  unsigned int v776; // r9d
  int v777; // r10d
  __int64 v778; // r11
  int *v779; // rax
  int v780; // r9d
  int v781; // r9d
  _QWORD *v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  HANDLE v787; // rax
  HANDLE v788; // rax
  int v789; // ebx
  CTryHarderFactory *v790; // rcx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v793; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v794; // [rsp+40h] [rbp-C0h]
  void *v795; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID j; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v797; // [rsp+58h] [rbp-A8h]
  size_t v798; // [rsp+60h] [rbp-A0h] BYREF
  size_t v799; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  int v801; // [rsp+78h] [rbp-88h]
  int v802; // [rsp+7Ch] [rbp-84h]
  int v803; // [rsp+80h] [rbp-80h]
  int v804; // [rsp+84h] [rbp-7Ch]
  int v805; // [rsp+88h] [rbp-78h]
  int v806; // [rsp+8Ch] [rbp-74h]
  char v807; // [rsp+90h] [rbp-70h]
  int v808; // [rsp+94h] [rbp-6Ch]
  unsigned int v809; // [rsp+98h] [rbp-68h]
  LPVOID v810; // [rsp+A0h] [rbp-60h]
  size_t v811; // [rsp+A8h] [rbp-58h] BYREF
  void *v812; // [rsp+B0h] [rbp-50h]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  void *v814; // [rsp+C0h] [rbp-40h] BYREF
  int v815; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v816; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v817; // [rsp+D8h] [rbp-28h]
  unsigned int v818; // [rsp+DCh] [rbp-24h]
  int v819; // [rsp+E0h] [rbp-20h]
  LPVOID v820; // [rsp+E8h] [rbp-18h] BYREF
  int v821; // [rsp+F0h] [rbp-10h]
  unsigned int v822; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v823; // [rsp+F8h] [rbp-8h] BYREF
  int v824; // [rsp+FCh] [rbp-4h]
  unsigned int v825; // [rsp+100h] [rbp+0h]
  unsigned int v826; // [rsp+104h] [rbp+4h]
  unsigned __int64 v827; // [rsp+108h] [rbp+8h]
  LPVOID v828; // [rsp+110h] [rbp+10h]
  LPVOID v829; // [rsp+118h] [rbp+18h] BYREF
  int v830; // [rsp+120h] [rbp+20h]
  int Instance; // [rsp+124h] [rbp+24h] BYREF
  int v832; // [rsp+128h] [rbp+28h]
  int v833; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v834; // [rsp+130h] [rbp+30h]
  int v835; // [rsp+138h] [rbp+38h]
  int v836; // [rsp+140h] [rbp+40h]
  int v837; // [rsp+144h] [rbp+44h]
  int v838; // [rsp+148h] [rbp+48h]
  unsigned int v839; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v840; // [rsp+150h] [rbp+50h]
  int v841; // [rsp+154h] [rbp+54h]
  int v842; // [rsp+158h] [rbp+58h]
  unsigned int v843; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v844; // [rsp+160h] [rbp+60h]
  unsigned int v845; // [rsp+164h] [rbp+64h]
  int v846; // [rsp+168h] [rbp+68h]
  int v847; // [rsp+16Ch] [rbp+6Ch]
  DirectUI *v848; // [rsp+170h] [rbp+70h]
  DirectUI *v849; // [rsp+178h] [rbp+78h]
  unsigned int v850; // [rsp+180h] [rbp+80h]
  unsigned int v851; // [rsp+184h] [rbp+84h]
  int v852; // [rsp+188h] [rbp+88h]
  int v853; // [rsp+18Ch] [rbp+8Ch]
  unsigned __int64 v854; // [rsp+190h] [rbp+90h]
  LPVOID v855; // [rsp+198h] [rbp+98h]
  unsigned int v856; // [rsp+1A0h] [rbp+A0h]
  unsigned int v857; // [rsp+1A4h] [rbp+A4h]
  int v858; // [rsp+1A8h] [rbp+A8h]
  unsigned int v859; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v860; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v861; // [rsp+1B4h] [rbp+B4h]
  LPVOID v862; // [rsp+1B8h] [rbp+B8h]
  LPVOID v863; // [rsp+1C0h] [rbp+C0h]
  __int64 v864; // [rsp+1C8h] [rbp+C8h]
  _QWORD *v865; // [rsp+1D0h] [rbp+D0h]
  int v866; // [rsp+1D8h] [rbp+D8h]
  int v867; // [rsp+1DCh] [rbp+DCh]
  unsigned int v868; // [rsp+1E0h] [rbp+E0h]
  LPVOID v869; // [rsp+1E8h] [rbp+E8h]
  int v870; // [rsp+1F0h] [rbp+F0h]
  int v871; // [rsp+1F8h] [rbp+F8h]
  int v872; // [rsp+200h] [rbp+100h]
  int v873; // [rsp+204h] [rbp+104h]
  unsigned int v874; // [rsp+208h] [rbp+108h]
  int v875; // [rsp+20Ch] [rbp+10Ch]
  int v876; // [rsp+210h] [rbp+110h]
  int v877; // [rsp+214h] [rbp+114h]
  int v878; // [rsp+218h] [rbp+118h]
  int v879; // [rsp+21Ch] [rbp+11Ch]
  int v880; // [rsp+220h] [rbp+120h]
  LPVOID v881; // [rsp+228h] [rbp+128h]
  int v882; // [rsp+230h] [rbp+130h]
  int v883; // [rsp+234h] [rbp+134h]
  int *v884; // [rsp+238h] [rbp+138h] BYREF
  int v885; // [rsp+240h] [rbp+140h]
  int v886; // [rsp+248h] [rbp+148h]
  int v887; // [rsp+24Ch] [rbp+14Ch]
  int v888; // [rsp+250h] [rbp+150h]
  int v889; // [rsp+254h] [rbp+154h]
  size_t Size; // [rsp+258h] [rbp+158h]
  size_t v891; // [rsp+260h] [rbp+160h]
  unsigned __int64 v892; // [rsp+268h] [rbp+168h]
  DirectUI *v893; // [rsp+270h] [rbp+170h]
  CTryHarderFactory *v894; // [rsp+278h] [rbp+178h]
  unsigned __int64 v895; // [rsp+280h] [rbp+180h]
  size_t v896; // [rsp+288h] [rbp+188h]
  size_t v897; // [rsp+290h] [rbp+190h]
  unsigned __int64 v898; // [rsp+298h] [rbp+198h]
  unsigned __int64 v899; // [rsp+2A0h] [rbp+1A0h]
  void *v900; // [rsp+2A8h] [rbp+1A8h]
  int v901; // [rsp+2B0h] [rbp+1B0h]
  void *Src; // [rsp+2B8h] [rbp+1B8h]
  void *v903; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v904; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v905; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v906; // [rsp+2D8h] [rbp+1D8h]
  __int64 v907; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int8 *v908; // [rsp+2E8h] [rbp+1E8h]
  __int64 v909; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v910; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v911; // [rsp+300h] [rbp+200h]
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  int *v913; // [rsp+310h] [rbp+210h]
  _QWORD *v914; // [rsp+318h] [rbp+218h]
  _DWORD *v915; // [rsp+320h] [rbp+220h]
  void *v916; // [rsp+328h] [rbp+228h]
  _DWORD *v917; // [rsp+330h] [rbp+230h]
  _DWORD *v918; // [rsp+338h] [rbp+238h]
  __int64 v919; // [rsp+340h] [rbp+240h]
  void *v920; // [rsp+348h] [rbp+248h]
  void *v921; // [rsp+350h] [rbp+250h]
  unsigned __int64 v922; // [rsp+358h] [rbp+258h]
  unsigned __int64 v923; // [rsp+360h] [rbp+260h]
  unsigned __int8 *v924; // [rsp+368h] [rbp+268h]
  __int64 *v925; // [rsp+370h] [rbp+270h]
  __int64 v926; // [rsp+378h] [rbp+278h]
  unsigned __int8 *v927; // [rsp+380h] [rbp+280h]
  __int64 v928; // [rsp+388h] [rbp+288h]
  unsigned int *v929; // [rsp+390h] [rbp+290h]
  unsigned int *v930; // [rsp+398h] [rbp+298h]
  HMODULE hModule; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned int v932; // [rsp+3A8h] [rbp+2A8h]
  int v933; // [rsp+3ACh] [rbp+2ACh]
  _QWORD v934[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v935; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v936; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v937[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v938; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v939; // [rsp+3E4h] [rbp+2E4h]
  int v940; // [rsp+3E8h] [rbp+2E8h]
  int *v941; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v942; // [rsp+3F8h] [rbp+2F8h]
  __int64 v943; // [rsp+400h] [rbp+300h]
  struct IObjectCollection *v944; // [rsp+408h] [rbp+308h] BYREF
  int v945; // [rsp+410h] [rbp+310h]

  v5 = a5;
  v6 = a3;
  v853 = a3;
  v7 = 0LL;
  v864 = a4;
  v8 = a4;
  v894 = a1;
  *a5 = 0LL;
  v9 = (char)a2;
  v10 = a1;
  v865 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v944);
  v11 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v11;
  if ( (v9 & 1) == 0 )
    goto LABEL_1087;
  v884 = 0LL;
  v830 = 0;
  v852 = 0;
  v829 = 0LL;
  v840 = 0;
  v851 = 0;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v829, (__int64)v12);
  v900 = v829;
  if ( !v829 )
  {
    v13 = -2147024882;
LABEL_1066:
    v789 = v833;
    goto LABEL_1067;
  }
  Size = 160LL;
  v799 = 0LL;
  v858 = 0;
  v832 = 0;
  v14 = 0LL;
  lpMem = 0LL;
  v827 = 0LL;
  v828 = 0LL;
  Src = &unk_1805EF7B0;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v844 = -1;
  v17 = 0LL;
  v18 = (unsigned __int8 *)v16;
  if ( !v16 )
  {
    v13 = -1073741801;
    goto LABEL_145;
  }
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v14 = v18;
  v794 = v18;
  v903 = &unk_1805EF7A0;
  v891 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
  {
    v13 = -1073741801;
    goto LABEL_145;
  }
  memcpy_0(v21, v903, v891);
  v23 = v891;
  v7 = v22;
  v810 = v22;
  v895 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, &v793);
  v25 = v819;
  v13 = v24;
  if ( v24 >= 0 )
    v25 = v793;
  v819 = v25;
  if ( v24 < 0 )
    goto LABEL_27;
  v26 = RtlUIntAdd(0, v25, &dwBytes);
  v13 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_27;
  v27 = RtlUIntAdd(4u, v19, &v793);
  v13 = v27;
  if ( v27 >= 0 )
    v28 = v793;
  v819 = v28;
  if ( v27 < 0 )
    goto LABEL_27;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v13 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_27;
  v31 = RtlUIntAdd(4u, v23, &v793);
  v13 = v31;
  if ( v31 >= 0 )
    v32 = v793;
  v819 = v32;
  if ( v31 < 0 )
    goto LABEL_27;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v13 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_27;
  v35 = RtlUIntAdd(4u, 8, &v793);
  v13 = v35;
  if ( v35 >= 0 )
    v36 = v793;
  v819 = v36;
  if ( v35 < 0 || (v37 = RtlUIntAdd(dwBytes, v36, &dwBytes), v13 = v39 | v37, (v39 | v37) < 0) )
  {
LABEL_27:
    v14 = v18;
    v17 = 0LL;
    goto LABEL_145;
  }
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v38, &pcchLength) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_27;
  }
  v40 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v793);
  v13 = v40;
  if ( v40 >= 0 )
    v41 = v793;
  v819 = v41;
  if ( v40 < 0 )
    goto LABEL_27;
  v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
  v13 = v42 | 0x10000000;
  if ( v42 < 0 )
    goto LABEL_27;
  v43 = RtlUIntAdd(4u, 4, &v793);
  v13 = v43;
  if ( v43 >= 0 )
    v44 = v793;
  v819 = v44;
  if ( v43 < 0 )
    goto LABEL_27;
  v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
  v13 = v46 | v45;
  if ( (v46 | v45) < 0 )
    goto LABEL_27;
  v47 = RtlUIntAdd(4u, 4, &v793);
  v13 = v47;
  if ( v47 >= 0 )
    v48 = v793;
  v819 = v48;
  if ( v47 < 0 )
    goto LABEL_27;
  v49 = RtlUIntAdd(dwBytes, v48, &dwBytes);
  v13 = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_27;
  HIDWORD(v799) = dwBytes;
  v51 = dwBytes;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, v51);
  v17 = 0LL;
  if ( !v53 )
  {
    v13 = -1073741801;
LABEL_42:
    v14 = v18;
    goto LABEL_145;
  }
  lpMem = v53;
  LODWORD(v799) = 0;
  v870 = 0;
  v13 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v814);
  if ( v13 >= 0 )
  {
    if ( v54 + 2 > (unsigned int *)((char *)v54 + HIDWORD(v799)) )
    {
LABEL_45:
      v13 = -1073741789;
      goto LABEL_42;
    }
    v56 = v814;
    *v54 = v55;
    *v56 = v870;
    LODWORD(v799) = v799 + 1;
  }
  if ( v13 < 0 )
    goto LABEL_42;
  if ( (_DWORD)v19 )
  {
    if ( lpMem == v17 )
    {
      v57 = RtlUIntAdd(v55, v19, &v793);
      v58 = v846;
      v13 = v57;
      if ( v57 >= 0 )
        v58 = v793;
      v846 = v58;
      if ( v57 >= 0 )
      {
        v13 = RtlUIntAdd(HIDWORD(v799), v58, (_DWORD *)&v799 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v799) = v799 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v59 = (int *)lpMem;
      v798 = (size_t)lpMem;
      if ( (unsigned int)v799 <= (unsigned int)v17 )
      {
LABEL_61:
        v13 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v814);
        if ( v13 < 0 )
          goto LABEL_65;
        if ( (char *)v64 + v19 + 4 > (char *)lpMem + HIDWORD(v799) )
          goto LABEL_45;
        v65 = v814;
        *v64 = v19;
        memcpy_0(v65, v18, v19);
        LODWORD(v799) = v799 + 1;
      }
      else
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4u, *v59, &v793);
          v13 = v60;
          if ( v60 >= 0 )
            v62 = v793;
          v846 = v62;
          if ( v60 < 0 )
            break;
          v13 = RtlULongLongAdd(v61, v62, &v798);
          if ( v13 < 0 )
            break;
          v59 = (int *)v798;
          if ( v63 + 1 >= (unsigned int)v799 )
            goto LABEL_61;
        }
      }
      v17 = 0LL;
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_65:
  if ( v13 < 0 )
    goto LABEL_42;
LABEL_66:
  if ( !v23 )
  {
    v13 = -1073741811;
    goto LABEL_84;
  }
  if ( lpMem != v17 )
  {
    v69 = (int *)lpMem;
    v798 = (size_t)lpMem;
    if ( (unsigned int)v799 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(4u, *v69, &v793);
        v13 = v70;
        if ( v70 >= 0 )
          v73 = v793;
        v847 = v73;
        if ( v70 < 0 )
          break;
        v13 = RtlULongLongAdd(v72, v73, &v798);
        if ( v13 < 0 )
          goto LABEL_83;
        v69 = (int *)v798;
        if ( v74 + 1 >= (unsigned int)v799 )
          goto LABEL_80;
      }
      v17 = 0LL;
      v66 = v71;
      goto LABEL_88;
    }
LABEL_80:
    v13 = RtlULongLongAdd((unsigned __int64)v69, 4LL, &v814);
    if ( v13 < 0 )
    {
      v66 = v75;
      goto LABEL_88;
    }
    if ( (char *)v76 + v23 + 4 > (char *)lpMem + HIDWORD(v799) )
      goto LABEL_45;
    v77 = v814;
    *v76 = v23;
    memcpy_0(v77, v22, v23);
    LODWORD(v799) = v799 + 1;
LABEL_83:
    v17 = 0LL;
LABEL_84:
    v66 = 4LL;
    goto LABEL_88;
  }
  v66 = 4LL;
  v67 = RtlUIntAdd(4u, v23, &v793);
  v68 = v847;
  v13 = v67;
  if ( v67 >= 0 )
    v68 = v793;
  v847 = v68;
  if ( v67 >= 0 )
  {
    v13 = RtlUIntAdd(HIDWORD(v799), v68, (_DWORD *)&v799 + 1);
    if ( v13 >= 0 )
    {
      LODWORD(v799) = v799 + 1;
      goto LABEL_89;
    }
  }
LABEL_88:
  if ( v13 < 0 )
    goto LABEL_42;
LABEL_89:
  v904 = v895;
  if ( lpMem == v17 )
  {
    v78 = RtlUIntAdd(v66, 8, &v793);
    v79 = v834;
    v13 = v78;
    if ( v78 >= 0 )
      v79 = (unsigned int)v793;
    v834 = v79;
    if ( v78 >= 0 )
    {
      v13 = RtlUIntAdd(HIDWORD(v799), v79, (_DWORD *)&v799 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v799) = v799 + 1;
        goto LABEL_106;
      }
    }
  }
  else
  {
    v80 = (int *)lpMem;
    v798 = (size_t)lpMem;
    if ( (unsigned int)v799 <= (unsigned int)v17 )
    {
LABEL_101:
      v13 = RtlULongLongAdd((unsigned __int64)v80, v66, &v814);
      if ( v13 >= 0 )
      {
        if ( v85 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
          goto LABEL_45;
        v86 = v814;
        *v85 = 8;
        *v86 = v904;
        LODWORD(v799) = v799 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v81 = RtlUIntAdd(v66, *v80, &v793);
        v13 = v81;
        if ( v81 >= 0 )
          v83 = v793;
        v834 = v83;
        if ( v81 < 0 )
          break;
        v13 = RtlULongLongAdd(v82, v83, &v798);
        if ( v13 < 0 )
          break;
        v80 = (int *)v798;
        if ( v84 + 1 >= (unsigned int)v799 )
          goto LABEL_101;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_42;
LABEL_106:
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v79, &v798) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_42;
  }
  v13 = RtlULongLongAdd(v798, 1LL, &v798);
  if ( v13 >= 0 )
  {
    if ( 2 * (_DWORD)v798 )
    {
      if ( lpMem == v17 )
      {
        v87 = RtlUIntAdd(v66, 2 * (int)v798, &v793);
        v88 = v836;
        v13 = v87;
        if ( v87 >= 0 )
          v88 = v793;
        v836 = v88;
        if ( v87 >= 0 )
        {
          v13 = RtlUIntAdd(HIDWORD(v799), v88, (_DWORD *)&v799 + 1);
          if ( v13 >= 0 )
          {
            LODWORD(v799) = v799 + 1;
            v13 = v89;
          }
        }
      }
      else
      {
        v90 = (int)v17;
        v91 = (int *)lpMem;
        v798 = (size_t)lpMem;
        if ( (unsigned int)v799 <= (unsigned int)v17 )
        {
LABEL_122:
          v13 = RtlULongLongAdd((unsigned __int64)v91, v66, &v814);
          if ( v13 >= 0 )
          {
            if ( (char *)v95 + v96 + 4 <= (char *)lpMem + HIDWORD(v799) )
            {
              v97 = v814;
              *v95 = v96;
              memcpy_0(v97, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v96);
              LODWORD(v799) = v799 + 1;
            }
            else
            {
              v13 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v92 = RtlUIntAdd(v66, *v91, &v793);
            v13 = v92;
            if ( v92 >= 0 )
              v94 = v793;
            v836 = v94;
            if ( v92 < 0 )
              break;
            v13 = RtlULongLongAdd(v93, v94, &v798);
            if ( v13 < 0 )
              break;
            v91 = (int *)v798;
            if ( ++v90 >= (unsigned int)v799 )
              goto LABEL_122;
          }
        }
      }
    }
    else
    {
      v13 = -1073741811;
    }
    v17 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_144;
  v871 = v840;
  if ( lpMem == v17 )
  {
    v98 = RtlUIntAdd(v66, v66, &v793);
    v99 = v837;
    v13 = v98;
    if ( v98 >= 0 )
      v99 = v793;
    v837 = v99;
    if ( v98 >= 0 )
    {
      v13 = RtlUIntAdd(HIDWORD(v799), v99, (_DWORD *)&v799 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v799) = v799 + 1;
        goto LABEL_176;
      }
    }
  }
  else
  {
    v100 = (int *)lpMem;
    v798 = (size_t)lpMem;
    if ( (unsigned int)v799 <= (unsigned int)v17 )
    {
LABEL_141:
      v13 = RtlULongLongAdd((unsigned __int64)v100, v66, &v814);
      if ( v13 >= 0 )
      {
        if ( v105 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
          goto LABEL_143;
        v138 = v814;
        *v105 = v66;
        *v138 = v871;
        LODWORD(v799) = v799 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v101 = RtlUIntAdd(v66, *v100, &v793);
        v13 = v101;
        if ( v101 >= 0 )
          v103 = v793;
        v837 = v103;
        if ( v101 < 0 )
          break;
        v13 = RtlULongLongAdd(v102, v103, &v798);
        if ( v13 < 0 )
          break;
        v100 = (int *)v798;
        if ( v104 + 1 >= (unsigned int)v799 )
          goto LABEL_141;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_144;
LABEL_176:
  v835 = v66;
  if ( lpMem == v17 )
  {
    v139 = RtlUIntAdd(v66, v66, &v793);
    v140 = v838;
    v13 = v139;
    if ( v139 >= 0 )
      v140 = v793;
    v838 = v140;
    if ( v139 >= 0 )
    {
      v13 = RtlUIntAdd(HIDWORD(v799), v140, (_DWORD *)&v799 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v799) = v799 + 1;
        goto LABEL_193;
      }
    }
    goto LABEL_192;
  }
  v141 = (int *)lpMem;
  v798 = (size_t)lpMem;
  if ( (unsigned int)v799 > (unsigned int)v17 )
  {
    while ( 1 )
    {
      v142 = RtlUIntAdd(v66, *v141, &v793);
      v13 = v142;
      if ( v142 >= 0 )
        v144 = v793;
      v838 = v144;
      if ( v142 < 0 )
        break;
      v13 = RtlULongLongAdd(v143, v144, &v798);
      if ( v13 < 0 )
        break;
      v141 = (int *)v798;
      if ( v145 + 1 >= (unsigned int)v799 )
        goto LABEL_188;
    }
    v17 = 0LL;
    goto LABEL_192;
  }
LABEL_188:
  v13 = RtlULongLongAdd((unsigned __int64)v141, v66, &v814);
  if ( v13 >= 0 )
  {
    if ( v146 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
    {
      v147 = v814;
      *v146 = v66;
      *v147 = v835;
      LODWORD(v799) = v799 + 1;
      goto LABEL_192;
    }
LABEL_143:
    v13 = -1073741789;
    goto LABEL_144;
  }
LABEL_192:
  if ( v13 < 0 )
    goto LABEL_144;
LABEL_193:
  v148 = RtlUIntAdd(v66, v66, &v793);
  v150 = v821;
  v13 = v148;
  if ( v148 >= 0 )
    v150 = v793;
  v821 = v150;
  if ( v148 < 0 )
    goto LABEL_218;
  LODWORD(dwBytes) = v150;
  v151 = RtlUIntAdd(v149, 8, &v793);
  v153 = v152;
  v13 = v151;
  if ( v151 >= 0 )
    v153 = v793;
  v821 = v153;
  if ( v151 < 0 )
  {
LABEL_218:
    v17 = 0LL;
LABEL_219:
    v163 = v835;
    goto LABEL_220;
  }
  v154 = RtlUIntAdd(v152, v153, &dwBytes);
  v17 = 0LL;
  v13 = v154;
  if ( v154 < 0 )
    goto LABEL_219;
  v155 = RtlUIntAdd(v66, v66, &v793);
  v13 = v155;
  if ( v155 >= 0 )
    v156 = v793;
  v821 = v156;
  if ( v155 < 0 )
    goto LABEL_219;
  v13 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_219;
  v157 = RtlUIntAdd(v66, v66, &v793);
  v13 = v157;
  if ( v157 >= 0 )
    v158 = v793;
  v821 = v158;
  if ( v157 < 0 )
    goto LABEL_219;
  v13 = RtlUIntAdd(dwBytes, v158, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_219;
  v159 = RtlUIntAdd(v66, v66, &v793);
  v13 = v159;
  if ( v159 >= 0 )
    v160 = v793;
  v821 = v160;
  if ( v159 < 0 )
    goto LABEL_219;
  v13 = RtlUIntAdd(dwBytes, v160, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_219;
  v161 = RtlUIntAdd(v66, v66, &v793);
  v13 = v161;
  if ( v161 >= 0 )
    v162 = v793;
  v821 = v162;
  if ( v161 < 0 )
    goto LABEL_219;
  v13 = RtlUIntAdd(dwBytes, v162, &dwBytes);
  v163 = v835;
  if ( v13 >= 0 )
    v163 = dwBytes;
LABEL_220:
  v815 = v163;
  if ( v13 < 0 )
    goto LABEL_144;
  v164 = v17;
  pcchLength = (size_t)v17;
  v165 = (unsigned int)v17;
  v862 = v17;
  j = v17;
  v166 = (int)v17;
  v824 = (int)v17;
  v167 = (unsigned int *)v17;
  v798 = (size_t)v17;
  v817 = (unsigned int)v17;
  v797 = v17;
  v816 = v17;
  v825 = (unsigned int)v17;
  v892 = __rdtsc();
  v822 = 8;
  v168 = RtlUIntAdd(8u, SHIDWORD(v799), &v822);
  if ( v168 >= 0 )
  {
    v169 = (v822 + 7) & 0xFFFFFFF8;
    if ( v169 >= v822 )
    {
      v822 = (v822 + 7) & 0xFFFFFFF8;
      v170 = v169;
      v171 = GetProcessHeap();
      v172 = (char *)HeapAlloc(v171, 8u, v170);
      v17 = 0LL;
      v173 = v172;
      if ( v172 )
      {
        *(_DWORD *)v172 = v799;
        v795 = v172;
        v168 = RtlULongLongAdd((unsigned __int64)v172, 4LL, &v795);
        if ( v168 >= 0 )
        {
          v175 = v795;
          *(_DWORD *)v795 = HIDWORD(v799);
          v168 = RtlULongLongAdd((unsigned __int64)v175, v174, &v795);
          if ( v168 >= 0 )
          {
            *(_QWORD *)&v173[v822 - 8] = v892;
            memcpy_0(v795, lpMem, HIDWORD(v799));
            v165 = v822;
            v17 = 0LL;
            v164 = (unsigned __int8 *)v173;
            pcchLength = (size_t)v173;
            v173 = 0LL;
          }
        }
        if ( v173 )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, v173);
          v17 = 0LL;
        }
      }
      else
      {
        v168 = -1073741801;
      }
    }
    else
    {
      v168 = -1073741675;
    }
  }
  v13 = v168 | 0x10000000;
  if ( v13 < 0 )
  {
    v262 = v167;
    goto LABEL_532;
  }
  v906 = (__int64 *)v17;
  v177 = v17;
  v907 = (__int64)v17;
  v908 = v17;
  v909 = (__int64)v17;
  v881 = v17;
  v905 = (SIZE_T)v17;
  v820 = v17;
  if ( v164 )
  {
    v179 = v165;
    if ( v165
      && (v793 = v165 + 8LL, v180 = DirectUI::HAlloc((DirectUI *)v793), v17 = 0LL, v795 = v180, (v181 = v180) != 0LL) )
    {
      v182 = 0;
      for ( i = 0LL; i < v165; ++i )
        v182 ^= v164[i];
      v184 = -1;
      v808 = 0;
      v803 = -1;
      LODWORD(dwBytes) = 0;
      v185 = v164;
      v186 = v180;
      v187 = 0;
      v188 = 0;
      v189 = v179 & 7;
      if ( (v179 & 7) != 0 )
      {
        v190 = 0;
        LODWORD(dwBytes) = 0;
        v191 = 56;
        do
        {
          v192 = *v185;
          if ( (int)v17 >= 4 )
            v188 |= v192 << v191;
          else
            v190 |= v192 << (v191 - 32);
          LODWORD(v17) = (_DWORD)v17 + 1;
          v191 -= 8;
          ++v185;
        }
        while ( (int)v17 < v189 );
        LODWORD(dwBytes) = v190;
        v187 = v190 ^ 0xB17A307A;
        v193 = v188 ^ 0x42F6B18D;
        v808 = v187;
        v803 = v188 ^ 0x42F6B18D;
        v194 = 0;
        if ( (v179 & 7) != 0 )
        {
          do
          {
            if ( v194 >= 4 )
            {
              v193 = __ROL4__(v193, 8);
              *v186 = v193;
            }
            else
            {
              v187 = __ROL4__(v187, 8);
              *v186 = v187;
            }
            ++v194;
            ++v186;
          }
          while ( v194 < v189 );
          v187 = v808;
          v193 = v803;
        }
        v195 = v189 - 4;
        if ( v189 - 4 <= 0 )
        {
          v184 = 0;
          v803 = 0;
          if ( v195 < 0 )
          {
            v187 = v187 >> (-8 * v195) << (-8 * v195);
            v808 = v187;
          }
        }
        else
        {
          v184 = v193 >> (8 * (4 - v195)) << (8 * (4 - v195));
          v803 = v184;
        }
      }
      v196 = v179 >> 3;
      if ( v179 >> 3 )
      {
        v197 = dwBytes;
        v198 = v185 + 2;
        v199 = v186 + 7;
        do
        {
          v200 = *(v198 - 1) | (*(v198 - 2) << 8);
          v201 = v198[2] << 8;
          v202 = *v198;
          v198 += 8;
          v203 = *(v198 - 7) | ((v202 | (v200 << 8)) << 8);
          v204 = *(v198 - 3) | ((*(v198 - 4) | ((*(v198 - 5) | v201) << 8)) << 8);
          v205 = v204 ^ v184;
          v206 = v187 ^ v203 ^ (v205 - 19032) ^ 0xC81ECB17;
          v207 = (__ROR4__(v206, 7) + 45493 * __ROR4__(v187 ^ v203 ^ (v205 - 19032), 15)) ^ v205;
          v208 = (51991 * __ROR4__(v207 - 1313519016, 9) - __ROR4__(v207, 10)) ^ v206;
          v209 = (__ROL4__(v208, 5) + 51230 * __ROL4__(v208 ^ 0xCB17, 4)) ^ v207;
          v210 = (-937506025 - (v209 ^ 0xB1B54A58)) ^ v208;
          v211 = (45493 * v210 - (v210 >> 6) - 865822776) ^ v209;
          v212 = (19032 * (__ROR4__(v211, 15) ^ 0xCB17)) ^ v210;
          v213 = (51991 * (__ROR4__(~v212, 3) + 51230)) ^ v211;
          v214 = (v213 + 937486993) ^ v212;
          v215 = (45493 * (v214 ^ 0xC81E)) ^ __ROR4__(v214, 10) ^ v213;
          v216 = __ROR4__(v215, 3) ^ (51991 * __ROL4__(v215 ^ 0x4A58, 6)) ^ v214;
          v217 = (19032 * (__ROR4__(v216, 15) - 51230)) ^ v215;
          v218 = (v217 >> 15) ^ (19032 * __ROL4__(v217 - 51991, 3)) ^ (v217 >> 1) ^ (19032 * (v217 ^ 0xC81E)) ^ v216;
          v219 = (45493 * v218 - (v218 >> 13) + 1929740733) ^ v217;
          v220 = __ROR4__(v219, 11) ^ (51991 * __ROR4__(-1313519016 - v219, 9)) ^ v218;
          v221 = (v220 + 1313467786) ^ v219;
          v222 = (19032 * (v221 ^ 0xB1B5) - __ROR4__(v221, 7)) ^ v220;
          v223 = (45493 * __ROL4__(v222 ^ 0xC81E, 4) - __ROR4__(v222, 16)) ^ v221;
          v224 = (__ROR4__(v223, 4) + 51991 * __ROR4__(-1313519016 - v223, 10)) ^ v222;
          v225 = __ROR4__(v224, 9) ^ (51230 * __ROR4__(v224 + 1313519016, 4)) ^ v223;
          v226 = (19032 * __ROL4__(v225 ^ 0xC81ECB17, 8) - __ROL4__(v225, 2)) ^ v224;
          v227 = (45493 * __ROR4__(-937506025 - v226, 11) - __ROR4__(v226, 12)) ^ v225;
          v228 = (v227 >> 8) ^ (51991 * (v227 ^ 0xB1B5)) ^ v226;
          v808 = v197 ^ v228;
          v197 = v203;
          v803 = v228 ^ v227 ^ v188 ^ 0x79AB814F;
          v188 = v204;
          *(v199 - 4) = v808;
          v808 = __ROR4__(v808, 8);
          *v199 = v803;
          v199 += 8;
          v803 = __ROR4__(v803, 8);
          *(v199 - 13) = v808;
          v808 = __ROR4__(v808, 8);
          *(v199 - 9) = v803;
          v803 = __ROR4__(v803, 8);
          *(v199 - 14) = v808;
          v808 = __ROR4__(v808, 8);
          *(v199 - 10) = v803;
          v803 = __ROR4__(v803, 8);
          *(v199 - 15) = v808;
          *(v199 - 11) = v803;
          v187 = __ROR4__(v808, 8);
          v184 = __ROR4__(v803, 8);
          v808 = v187;
          v803 = v184;
          --v196;
        }
        while ( v196 );
        v177 = v820;
        v181 = (char *)v795;
      }
      *(_QWORD *)&v181[v179] = v182;
      v229 = v793;
      v905 = v793;
      v881 = v181;
      v906 = &qword_1805EF7A8;
      v907 = 8LL;
      v908 = (unsigned __int8 *)xmmword_1805EF700;
      v909 = 160LL;
      v230 = GetProcessHeap();
      v231 = HeapAlloc(v230, 8u, 0x30uLL);
      v17 = 0LL;
      v232 = v231;
      if ( v231 )
      {
        *v231 = v229;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, v229);
        v17 = 0LL;
        if ( !v234 )
          goto LABEL_261;
        *((_QWORD *)v232 + 1) = v234;
        memcpy_0(v234, v181, v229);
        v232[4] = 160;
        v235 = GetProcessHeap();
        v236 = HeapAlloc(v235, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v236 )
          goto LABEL_261;
        *((_QWORD *)v232 + 3) = v236;
        *v236 = xmmword_1805EF700[0];
        v236[1] = xmmword_1805EF700[1];
        v236[2] = xmmword_1805EF700[2];
        v236[3] = xmmword_1805EF700[3];
        v236[4] = xmmword_1805EF700[4];
        v236[5] = xmmword_1805EF700[5];
        v236[6] = xmmword_1805EF700[6];
        v236[7] = xmmword_1805EF700[7];
        v236[8] = xmmword_1805EF700[8];
        v236[9] = xmmword_1805EF700[9];
        v232[8] = 8;
        v237 = GetProcessHeap();
        v238 = HeapAlloc(v237, 8u, 8uLL);
        v17 = 0LL;
        if ( v238 )
        {
          *((_QWORD *)v232 + 5) = v238;
          v177 = v232;
          *v238 = qword_1805EF7A8;
          v178 = 0;
          v232 = 0LL;
        }
        else
        {
LABEL_261:
          v178 = -1073741801;
        }
        if ( v232 )
        {
          v239 = (void *)*((_QWORD *)v232 + 1);
          if ( v239 )
          {
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v239);
            *((_QWORD *)v232 + 1) = 0LL;
          }
          v241 = (void *)*((_QWORD *)v232 + 3);
          if ( v241 )
          {
            v242 = GetProcessHeap();
            HeapFree(v242, 0, v241);
            *((_QWORD *)v232 + 3) = 0LL;
          }
          v243 = (void *)*((_QWORD *)v232 + 5);
          if ( v243 )
          {
            v244 = GetProcessHeap();
            HeapFree(v244, 0, v243);
            *((_QWORD *)v232 + 5) = 0LL;
          }
          v245 = GetProcessHeap();
          HeapFree(v245, 0, v232);
          v17 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      v166 = v824;
      if ( v178 >= 0 )
      {
        v862 = v177;
        v177 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v246 = v881;
    if ( v881 )
    {
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v246);
      v17 = 0LL;
      v881 = 0LL;
    }
    if ( v177 )
    {
      v248 = (void *)v177[1];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v177[1] = 0LL;
      }
      v250 = (void *)v177[3];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v177[3] = 0LL;
      }
      v252 = (void *)v177[5];
      if ( v252 )
      {
        v253 = GetProcessHeap();
        HeapFree(v253, 0, v252);
        v177[5] = 0LL;
      }
      v254 = GetProcessHeap();
      HeapFree(v254, 0, v177);
      v17 = 0LL;
    }
    v167 = (unsigned int *)v798;
  }
  else
  {
    v178 = -1073741811;
  }
  v13 = v178 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_531;
  v255 = (const void **)v862;
  LODWORD(dwBytes) = 4;
  v256 = RtlUIntAdd(4u, *(_DWORD *)v862, &dwBytes);
  if ( v256 < 0
    || (v256 = RtlUIntAdd(dwBytes, 4, &dwBytes), v256 < 0)
    || (v256 = RtlUIntAdd(dwBytes, *((_DWORD *)v255 + 4), &dwBytes), v256 < 0)
    || (v256 = RtlUIntAdd(dwBytes, 4, &dwBytes), v256 < 0) )
  {
    v257 = v845;
  }
  else
  {
    v256 = RtlUIntAdd(dwBytes, *((_DWORD *)v255 + 8), &dwBytes);
    v257 = v845;
    if ( v256 >= 0 )
      v257 = dwBytes;
    v845 = v257;
  }
  if ( v256 < 0 )
    goto LABEL_299;
  v258 = v257;
  v259 = GetProcessHeap();
  v260 = HeapAlloc(v259, 8u, v258);
  v17 = 0LL;
  v261 = v260;
  if ( !v260 )
  {
    v256 = -1073741801;
LABEL_299:
    v262 = j;
    goto LABEL_300;
  }
  *v260 = *(_DWORD *)v255;
  v793 = (SIZE_T)v260;
  v256 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v793);
  if ( v256 < 0 )
    goto LABEL_311;
  memcpy_0((void *)v793, v255[1], *(unsigned int *)v255);
  v267 = RtlULongLongAdd(v793, *(unsigned int *)v255, &v793);
  v17 = 0LL;
  v256 = v267;
  if ( v267 < 0 )
    goto LABEL_311;
  v268 = v793;
  *(_DWORD *)v793 = *((_DWORD *)v255 + 4);
  v256 = RtlULongLongAdd(v268, 4LL, &v793);
  if ( v256 < 0 )
    goto LABEL_311;
  memcpy_0((void *)v793, v255[3], *((unsigned int *)v255 + 4));
  v269 = RtlULongLongAdd(v793, *((unsigned int *)v255 + 4), &v793);
  v17 = 0LL;
  v256 = v269;
  if ( v269 < 0
    || (v270 = v793, *(_DWORD *)v793 = *((_DWORD *)v255 + 8), v256 = RtlULongLongAdd(v270, 4LL, &v793), v256 < 0)
    || (memcpy_0((void *)v793, v255[5], *((unsigned int *)v255 + 8)),
        v271 = RtlULongLongAdd(v793, *((unsigned int *)v255 + 8), &v793),
        v17 = 0LL,
        v256 = v271,
        v271 < 0) )
  {
LABEL_311:
    v262 = j;
  }
  else
  {
    v166 = v845;
    v262 = v261;
    j = v261;
    v261 = 0LL;
  }
  if ( v261 )
  {
    v272 = GetProcessHeap();
    HeapFree(v272, 0, v261);
    v17 = 0LL;
  }
LABEL_300:
  v13 = v256 | 0x10000000;
  if ( v13 >= 0 )
  {
    v263 = (int)v17;
    v910 = (unsigned int *)v17;
    v873 = (int)v17;
    v872 = (int)v17;
    v911 = (unsigned int *)v17;
    v839 = 8;
    v264 = RtlUIntAdd(8u, v815, &v839);
    v13 = v264 | 0x10000000;
    if ( v264 >= 0 )
    {
      v266 = (v839 + 7) & 0xFFFFFFF8;
      if ( v266 >= v839 )
      {
        v859 = (v839 + 7) & 0xFFFFFFF8;
        v273 = RtlUIntAdd(v266, v265, &v859);
        v274 = v856;
        v13 = v273;
        if ( v273 >= 0 )
          v274 = v859;
        v856 = v274;
      }
      else
      {
        v13 = -1073741675;
      }
      if ( v13 < 0 )
        goto LABEL_532;
      if ( lpMem == v17 || (unsigned int)v799 <= 1 )
      {
        v13 = -1073741811;
      }
      else
      {
        v275 = (unsigned int *)lpMem;
        v795 = lpMem;
        do
        {
          v276 = *v275;
          v13 = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v795);
          if ( v13 < 0 )
            goto LABEL_329;
          v13 = RtlULongLongAdd((unsigned __int64)v795, v276, &v795);
          if ( v13 < 0 )
            goto LABEL_329;
          v275 = (unsigned int *)v795;
        }
        while ( v277 == -1 );
        v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
        if ( v13 < 0 )
        {
LABEL_329:
          v17 = 0LL;
          goto LABEL_330;
        }
        v279 = (unsigned int *)v795;
        v872 = v278;
        if ( !v278 )
          v279 = 0LL;
        v17 = 0LL;
        v910 = v279;
LABEL_330:
        if ( v13 >= 0 )
        {
          if ( (unsigned int)v799 > 2 )
          {
            v283 = (unsigned int *)lpMem;
            v795 = lpMem;
            do
            {
              v284 = *v283;
              v13 = RtlULongLongAdd((unsigned __int64)v283, 4LL, &v795);
              if ( v13 < 0 )
                goto LABEL_344;
              v13 = RtlULongLongAdd((unsigned __int64)v795, v284, &v795);
              if ( v13 < 0 )
                goto LABEL_344;
              v283 = (unsigned int *)v795;
            }
            while ( (unsigned int)(v286 + 1) < 2 );
            v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
            if ( v13 < 0 )
            {
LABEL_344:
              v17 = 0LL;
              goto LABEL_345;
            }
            v288 = (unsigned int *)v795;
            v289 = v287 == 0;
            v263 = v287;
            v17 = 0LL;
            if ( v289 )
              v288 = 0LL;
            v873 = v263;
            v911 = v288;
LABEL_345:
            if ( v13 < 0 )
              goto LABEL_532;
            LODWORD(dwBytes) = 4;
            v13 = RtlUIntAdd(4u, v285, &dwBytes);
            if ( v13 < 0
              || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0)
              || (v13 = RtlUIntAdd(dwBytes, v290, &dwBytes), v13 < 0)
              || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
            {
              v291 = v857;
            }
            else
            {
              v13 = RtlUIntAdd(dwBytes, v263, &dwBytes);
              v291 = v857;
              if ( v13 >= 0 )
                v291 = dwBytes;
              v857 = v291;
            }
            if ( v13 < 0 )
              goto LABEL_532;
            if ( v291 > 0x400000 )
            {
              v13 = -2147418113;
              goto LABEL_532;
            }
            v817 = v291;
          }
          else
          {
            v13 = -1073741811;
          }
        }
      }
    }
    if ( v13 < 0 )
      goto LABEL_532;
    v280 = v817;
    v281 = GetProcessHeap();
    v282 = (unsigned int *)HeapAlloc(v281, 8u, v280);
    v17 = 0LL;
    if ( v282 )
    {
      v167 = v282;
      v798 = (size_t)v282;
      v13 = 0x10000000;
    }
    else
    {
      v13 = -805306345;
    }
    if ( v13 < 0 )
      goto LABEL_532;
    v292 = j;
    if ( j && v167 )
    {
      v939 = v817;
      v937[0] = j;
      v938 = v166;
      v937[1] = v167;
      v940 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v296 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v937);
        v294 = v817;
        v13 = v296 | 0x10000000;
        if ( v296 >= 0 )
          v294 = v939;
        v817 = v294;
      }
      else
      {
        LastError = GetLastError();
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
        if ( v13 >= 0 )
          v13 = -2147467259;
        v294 = v817;
      }
      v17 = 0LL;
      if ( v13 == -805306333 )
      {
        v262 = v292;
        v13 = -2147024774;
        goto LABEL_532;
      }
      if ( v13 >= 0 )
      {
        v820 = 0LL;
        if ( v294 < 4 )
          goto LABEL_378;
        v298 = *v167;
        v299 = -1LL;
        if ( v167 + 1 >= v167 )
          v299 = (unsigned __int64)(v167 + 1);
        v297 = v167 + 1 < v167 ? 0xC0000095 : 0;
        if ( v167 + 1 < v167 )
          goto LABEL_454;
        if ( v294 - 4 < (unsigned int)v298 )
        {
LABEL_378:
          v297 = -1073741762;
LABEL_454:
          v332 = v797;
          goto LABEL_455;
        }
        v300 = -1LL;
        if ( v299 + v298 >= v299 )
          v300 = v299 + v298;
        v297 = v299 + v298 < v299 ? 0xC0000095 : 0;
        if ( v299 + v298 < v299 )
          goto LABEL_454;
        v301 = -1;
        if ( (unsigned int)v298 < 0xFFFFFFFC )
          v301 = v298 + 4;
        v297 = (unsigned int)v298 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v298 + 4) >= 4 )
        {
          if ( v294 - v301 >= 4 )
          {
            v302 = *(unsigned int *)v300;
            v303 = -1LL;
            if ( v300 + 4 >= v300 )
              v303 = v300 + 4;
            v297 = v300 + 4 < v300 ? 0xC0000095 : 0;
            if ( v300 + 4 < v300 )
              goto LABEL_453;
            v304 = v301 + 4;
            v305 = -1;
            if ( v301 + 4 >= v301 )
              v305 = v301 + 4;
            v297 = v304 < v301 ? 0xC0000095 : 0;
            if ( v304 < v301 )
              goto LABEL_453;
            if ( v294 - v305 >= (unsigned int)v302 )
            {
              v306 = -1LL;
              if ( v303 + v302 >= v303 )
                v306 = v303 + v302;
              v297 = v303 + v302 < v303 ? 0xC0000095 : 0;
              if ( v303 + v302 < v303 )
                goto LABEL_453;
              v307 = v302 + v305;
              v308 = -1;
              if ( (unsigned int)v302 + v305 >= v305 )
                v308 = v302 + v305;
              v297 = v307 < v305 ? 0xC0000095 : 0;
              if ( v307 < v305 )
                goto LABEL_453;
              if ( v294 - v308 >= 4 )
              {
                v309 = *(unsigned int *)v306;
                v310 = -1LL;
                if ( v306 + 4 >= v306 )
                  v310 = v306 + 4;
                v297 = v306 + 4 < v306 ? 0xC0000095 : 0;
                v795 = (void *)v310;
                if ( v306 + 4 < v306 )
                  goto LABEL_453;
                v311 = v308 + 4;
                v312 = -1;
                if ( v308 + 4 >= v308 )
                  v312 = v308 + 4;
                v297 = v311 < v308 ? 0xC0000095 : 0;
                if ( v311 < v308 )
                  goto LABEL_453;
                if ( v294 - v312 >= (unsigned int)v309 )
                {
                  v313 = v309 + v312;
                  v314 = -1;
                  if ( (unsigned int)v309 + v312 >= v312 )
                    v314 = v309 + v312;
                  v297 = v313 < v312 ? 0xC0000095 : 0;
                  if ( v313 < v312 )
                    goto LABEL_453;
                  if ( v294 == v314 && (unsigned int)(v298 + v309 + v302) + 12LL == v294 )
                  {
                    v315 = GetProcessHeap();
                    v316 = HeapAlloc(v315, 8u, 0x30uLL);
                    v17 = 0LL;
                    v317 = v316;
                    if ( !v316 )
                    {
                      v297 = -1073741801;
LABEL_441:
                      v332 = v797;
                      if ( v297 >= 0 )
                        v332 = v820;
                      v797 = v332;
                      v333 = 0LL;
                      if ( v297 < 0 )
                        v333 = v820;
                      if ( !v333 )
                      {
LABEL_455:
                        v13 = v297 | 0x10000000;
                        if ( v13 < 0 )
                          goto LABEL_531;
                        v893 = 0LL;
                        v341 = 0LL;
                        v848 = 0LL;
                        if ( !v332 || (v342 = (unsigned __int8 *)*((_QWORD *)v332 + 1), (v795 = v342) == 0LL) || !*v332 )
                        {
                          v13 = -805306355;
                          goto LABEL_496;
                        }
                        v343 = (unsigned int)*v332;
                        LODWORD(v793) = 0;
                        if ( v343 )
                        {
                          v344 = (DirectUI *)(v343 - 8);
                          v345 = DirectUI::HAlloc(v344);
                          v17 = 0LL;
                          v820 = v345;
                          v347 = (DirectUI *)v345;
                          if ( v345 )
                          {
                            v805 = 0;
                            LOBYTE(v346) = 0;
                            v348 = v342;
                            v807 = 0;
                            v349 = v345;
                            v350 = 0;
                            v351 = (unsigned __int8)v344 & 7;
                            if ( ((unsigned __int8)v344 & 7) != 0 )
                            {
                              v801 = -1;
                              v352 = 0;
                              v353 = 56;
                              do
                              {
                                v354 = *v348;
                                if ( (int)v17 >= 4 )
                                  v352 |= v354 << v353;
                                else
                                  v350 |= v354 << (v353 - 32);
                                LODWORD(v17) = (_DWORD)v17 + 1;
                                v353 -= 8;
                                ++v348;
                              }
                              while ( (int)v17 < v351 );
                              v17 = 0LL;
                              v355 = v350 ^ 0x92F65A5;
                              v356 = v352 ^ 0x699A899C;
                              v805 = v350 ^ 0x92F65A5;
                              v801 = v352 ^ 0x699A899C;
                              v357 = 0;
                              if ( ((unsigned __int8)v344 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v357 >= 4 )
                                  {
                                    v356 = __ROL4__(v356, 8);
                                    *v349 = v356;
                                  }
                                  else
                                  {
                                    v355 = __ROL4__(v355, 8);
                                    *v349 = v355;
                                  }
                                  ++v357;
                                  ++v349;
                                }
                                while ( v357 < v351 );
                                v355 = v805;
                                v356 = v801;
                              }
                              v358 = v351 - 4;
                              if ( v351 - 4 <= 0 )
                              {
                                v801 = 0;
                                v359 = 0;
                                if ( v358 < 0 )
                                {
                                  v355 = v355 >> (-8 * v358) << (-8 * v358);
                                  v805 = v355;
                                }
                              }
                              else
                              {
                                v359 = v356 >> (8 * (4 - v358)) << (8 * (4 - v358));
                                v801 = v359;
                              }
                            }
                            else
                            {
                              v352 = -1;
                              v801 = 0;
                              v359 = 0;
                              v355 = 0;
                            }
                            v360 = (unsigned __int64)v344 >> 3;
                            if ( (unsigned __int64)v344 >> 3 )
                            {
                              v346 = v349 + 7;
                              v361 = v348 + 2;
                              do
                              {
                                v362 = *(v361 - 1) | (*(v361 - 2) << 8);
                                v363 = v361[2] << 8;
                                v364 = *v361;
                                v361 += 8;
                                v365 = *(v361 - 7) | ((v364 | (v362 << 8)) << 8);
                                v366 = v365 ^ v355;
                                v367 = *(v361 - 3) | ((*(v361 - 4) | ((*(v361 - 5) | v363) << 8)) << 8);
                                v368 = v359 ^ v367 ^ v366 ^ 0xAC987321;
                                v369 = (__ROL4__(v368, 10) + 4991 * __ROL4__(v368 + 1419157410, 5)) ^ v366;
                                v370 = (43881 * __ROR4__(v369 + 133239679, 9) - __ROL4__(v369, 2)) ^ v368;
                                v371 = (24670 * v370 - (v370 >> 13) - 123127970) ^ v369;
                                v372 = (2033 * __ROL4__(v371 ^ 0xAB69, 6) - __ROL4__(v371, 2)) ^ v370;
                                v373 = (133239679 - (v372 ^ 0xAB69605E)) ^ v371;
                                v374 = (43881 * (v373 ^ 0x137F)) ^ __ROR4__(v373, 6) ^ v372;
                                v375 = (__ROL4__(v374, 2) + 24670 * __ROR4__(v374 + 133239679, 15)) ^ v373;
                                v376 = (2033 * __ROR4__(v375 + 1419157410, 14) - __ROL4__(v375, 8)) ^ v374;
                                v377 = __ROR4__(v376, 10) ^ (4991 * __ROR4__(v376 ^ 0xAB69605E, 12)) ^ v375;
                                v378 = (v377 >> 10) ^ (43881 * (v377 ^ 0x7F1)) ^ v376;
                                v379 = (2033 * (__ROR4__(~v378, 5) + 24670)) ^ v377;
                                v380 = v378 ^ (v379 - 2033) ^ 0xAB69605E;
                                v381 = ((v380 >> 2) + 4991 * __ROL4__(v378 ^ (v379 - 2033) ^ 0xAB6967AF, 2)) ^ v379;
                                v382 = (__ROL4__(v381, 7) + 43881 * __ROR4__(v381 - 133239679, 6)) ^ v380;
                                v383 = (24670 * (v382 ^ 0x137F) + __ROR4__(v382, 9)) ^ v381;
                                v384 = (__ROL4__(v383, 7) + 2033 * __ROL4__(v383 ^ 0xAB69, 5)) ^ v382;
                                v385 = v383 ^ v384 ^ 0xAC987321;
                                v386 = (4991 * (__ROR4__(v385, 3) - 43881)) ^ v384;
                                v387 = (24670 * __ROR4__(v386 - 133239679, 1) - __ROR4__(v386, 6)) ^ v385;
                                v388 = (__ROL4__(v387, 14) + 2033 * __ROL4__(v387 - 1419157410, 3)) ^ v386;
                                v389 = (4991 * __ROL4__(v388 - 1419157410, 15) - __ROR4__(v388, 14)) ^ v387;
                                v390 = (v389 >> 3) ^ (43881 * (v389 ^ 0x605E)) ^ v388;
                                v801 = v352 ^ v390;
                                v352 = v367;
                                v391 = v350 ^ __ROL4__(v390, 2) ^ (24670 * __ROL4__(v390 ^ 0x7F1137F, 4));
                                v350 = v365;
                                v805 = v391 ^ v389;
                                *(v346 - 4) = v391 ^ v389;
                                v805 = __ROR4__(v805, 8);
                                *v346 = v801;
                                v801 = __ROR4__(v801, 8);
                                *(v346 - 5) = v805;
                                v805 = __ROR4__(v805, 8);
                                *(v346 - 1) = v801;
                                v801 = __ROR4__(v801, 8);
                                *(v346 - 6) = v805;
                                v805 = __ROR4__(v805, 8);
                                *(v346 - 2) = v801;
                                v801 = __ROR4__(v801, 8);
                                *(v346 - 7) = v805;
                                *(v346 - 3) = v801;
                                v346 += 8;
                                v355 = __ROR4__(v805, 8);
                                v359 = __ROR4__(v801, 8);
                                v805 = v355;
                                v801 = v359;
                                --v360;
                              }
                              while ( v360 );
                              LOBYTE(v346) = v807;
                              v17 = 0LL;
                              v347 = (DirectUI *)v820;
                            }
                            v392 = 0LL;
                            if ( v344 )
                            {
                              do
                                LOBYTE(v346) = *((_BYTE *)v347 + v392++) ^ (unsigned __int8)v346;
                              while ( v392 < (unsigned __int64)v344 );
                            }
                            if ( (unsigned __int8)v346 == *(_QWORD *)((char *)v795 + (_QWORD)v344) )
                            {
                              v393 = v793;
                              v341 = v347;
                              v848 = v347;
                              v347 = 0LL;
                              v893 = v344;
                            }
                            else
                            {
                              v341 = v848;
                              v393 = -1073425151;
                            }
                            if ( v347 )
                            {
                              DirectUI::HFree(v347, v346);
                              v341 = v848;
                              v17 = 0LL;
                            }
                            if ( v393 >= 0 )
                            {
                              v13 = 0x10000000;
                              v816 = v341;
                              v341 = 0LL;
                              v848 = 0LL;
                              v825 = (unsigned int)v893;
                              goto LABEL_494;
                            }
                          }
                          else
                          {
                            v341 = v848;
                          }
                        }
                        v13 = -805306367;
LABEL_494:
                        if ( v341 )
                        {
                          v394 = GetProcessHeap();
                          HeapFree(v394, 0, v341);
                          v17 = 0LL;
                          v848 = 0LL;
                        }
LABEL_496:
                        if ( v13 >= 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v795 = v816;
                          if ( v825 >= 4 )
                          {
                            v395 = *(_DWORD *)v816;
                            v397 = RtlULongLongAdd((unsigned __int64)v816, 4LL, &v795);
                            if ( v397 < 0 )
                              goto LABEL_530;
                            v397 = RtlUIntAdd(0, v396, &dwBytes);
                            if ( v397 < 0 )
                              goto LABEL_530;
                            if ( v825 - (unsigned int)dwBytes >= v399 )
                            {
                              v400 = *(unsigned int *)v795;
                              v397 = RtlULongLongAdd((unsigned __int64)v795, v398, &v795);
                              if ( v397 < 0 )
                                goto LABEL_530;
                              v397 = RtlUIntAdd(dwBytes, v401, &dwBytes);
                              if ( v397 < 0 )
                                goto LABEL_530;
                              if ( v825 - (unsigned int)dwBytes >= (unsigned int)v400 )
                              {
                                v397 = RtlUIntAdd(dwBytes, v400, &dwBytes);
                                if ( v397 < 0 )
                                  goto LABEL_530;
                                v404 = v795;
                                if ( v402 + (unsigned __int64)v825 >= (unsigned __int64)v795 + v400
                                  && v825 + v402 - v400 - (unsigned __int64)v795 < 8 )
                                {
                                  v405 = v403;
                                  v397 = (int)v403;
                                  v406 = (unsigned int)v403;
                                  if ( !v795 )
                                    goto LABEL_519;
                                  v397 = RtlULongLongAdd((unsigned __int64)v795, (unsigned int)v400, &v820);
                                  if ( v397 < 0 )
                                    goto LABEL_527;
                                  v408 = v820;
                                  if ( v404 < v820 )
                                  {
                                    do
                                    {
                                      v397 = RtlULongLongAdd((unsigned __int64)v407, 4LL, &v820);
                                      if ( v397 < 0 )
                                        goto LABEL_530;
                                      if ( (unsigned __int64)v820 > v410 )
                                        goto LABEL_522;
                                      v411 = RtlUIntAdd(4u, *v409, &v793);
                                      v397 = v411;
                                      if ( v411 >= 0 )
                                        v413 = v793;
                                      v874 = v413;
                                      if ( v411 < 0 )
                                        goto LABEL_530;
                                      v397 = RtlULongLongAdd(v412, v413, &v795);
                                      if ( v397 < 0 )
                                        goto LABEL_530;
                                      v407 = v795;
                                      if ( v795 > v408 )
                                        goto LABEL_522;
                                      ++v406;
                                    }
                                    while ( v795 < v408 );
                                  }
                                  if ( v407 == v408 )
                                  {
LABEL_519:
                                    if ( (_DWORD)v400 )
                                    {
                                      v414 = GetProcessHeap();
                                      v405 = HeapAlloc(v414, 8u, v400);
                                      if ( !v405 )
                                      {
                                        v397 = -1073741801;
                                        goto LABEL_527;
                                      }
                                      v397 = 0;
                                    }
                                    if ( v404 )
                                      memcpy_0(v405, v404, v400);
                                    v828 = v405;
                                    v827 = __PAIR64__(v400, v406);
LABEL_527:
                                    if ( v397 < 0 || v395 == (_DWORD)v827 )
                                      goto LABEL_530;
                                    goto LABEL_529;
                                  }
LABEL_522:
                                  v397 = -1073741811;
LABEL_530:
                                  v13 = v397 | 0x10000000;
                                  v17 = 0LL;
                                  goto LABEL_531;
                                }
                              }
                            }
                          }
LABEL_529:
                          v397 = -1073741762;
                          goto LABEL_530;
                        }
LABEL_531:
                        v262 = j;
                        goto LABEL_532;
                      }
                      v334 = (void *)v333[1];
                      if ( v334 )
                      {
                        v335 = GetProcessHeap();
                        HeapFree(v335, 0, v334);
                        v333[1] = 0LL;
                      }
                      v336 = (void *)v333[3];
                      if ( v336 )
                      {
                        v337 = GetProcessHeap();
                        HeapFree(v337, 0, v336);
                        v333[3] = 0LL;
                      }
                      v338 = (void *)v333[5];
                      if ( v338 )
                      {
                        v339 = GetProcessHeap();
                        HeapFree(v339, 0, v338);
                        v333[5] = 0LL;
                      }
                      v340 = GetProcessHeap();
                      HeapFree(v340, 0, v333);
                      goto LABEL_453;
                    }
                    if ( v299 )
                    {
                      *(_DWORD *)v316 = v298;
                      v318 = GetProcessHeap();
                      v319 = HeapAlloc(v318, 8u, v298);
                      v17 = 0LL;
                      if ( !v319 )
                      {
LABEL_421:
                        v297 = -1073741801;
                        goto LABEL_433;
                      }
                      v317[1] = v319;
                      memcpy_0(v319, (const void *)v299, v298);
                      v17 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v316 = 0;
                      v316[1] = 0LL;
                    }
                    if ( v303 )
                    {
                      *((_DWORD *)v317 + 4) = v302;
                      v320 = GetProcessHeap();
                      v321 = HeapAlloc(v320, 8u, v302);
                      v17 = 0LL;
                      if ( !v321 )
                        goto LABEL_421;
                      v317[3] = v321;
                      memcpy_0(v321, (const void *)v303, v302);
                      v17 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v317 + 4) = 0;
                      v317[3] = 0LL;
                    }
                    v322 = v795;
                    if ( v795 )
                    {
                      *((_DWORD *)v317 + 8) = v309;
                      v323 = GetProcessHeap();
                      v324 = HeapAlloc(v323, 8u, v309);
                      v17 = 0LL;
                      if ( !v324 )
                        goto LABEL_421;
                      v317[5] = v324;
                      memcpy_0(v324, v322, v309);
                      v17 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v317 + 8) = 0;
                      v317[5] = 0LL;
                    }
                    v820 = v317;
                    v297 = 0;
                    v317 = 0LL;
LABEL_433:
                    if ( v317 )
                    {
                      v325 = (void *)v317[1];
                      if ( v325 )
                      {
                        v326 = GetProcessHeap();
                        HeapFree(v326, 0, v325);
                        v317[1] = 0LL;
                      }
                      v327 = (void *)v317[3];
                      if ( v327 )
                      {
                        v328 = GetProcessHeap();
                        HeapFree(v328, 0, v327);
                        v317[3] = 0LL;
                      }
                      v329 = (void *)v317[5];
                      if ( v329 )
                      {
                        v330 = GetProcessHeap();
                        HeapFree(v330, 0, v329);
                        v317[5] = 0LL;
                      }
                      v331 = GetProcessHeap();
                      HeapFree(v331, 0, v317);
                      v17 = 0LL;
                    }
                    goto LABEL_441;
                  }
                }
              }
            }
          }
          v297 = -1073741762;
        }
LABEL_453:
        v17 = 0LL;
        goto LABEL_454;
      }
    }
    else
    {
      v13 = -2147024809;
    }
    v262 = v292;
  }
LABEL_532:
  v415 = (void *)pcchLength;
  if ( pcchLength )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v415);
    v17 = 0LL;
  }
  v417 = v862;
  if ( v862 )
  {
    v418 = (void *)*((_QWORD *)v862 + 1);
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v417[1] = 0LL;
    }
    v420 = (void *)v417[3];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v417[3] = 0LL;
    }
    v422 = (void *)v417[5];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v417[5] = 0LL;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v417);
    v17 = 0LL;
    v862 = 0LL;
  }
  if ( v262 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v262);
    v17 = 0LL;
  }
  v426 = (void *)v798;
  if ( v798 )
  {
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v426);
    v17 = 0LL;
  }
  v428 = v797;
  if ( v797 )
  {
    v429 = (void *)*((_QWORD *)v797 + 1);
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v428[1] = 0LL;
    }
    v431 = (void *)v428[3];
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      v428[3] = 0LL;
    }
    v433 = (void *)v428[5];
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      v428[5] = 0LL;
    }
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v428);
    v17 = 0LL;
  }
  v436 = v816;
  if ( v816 )
  {
    v437 = GetProcessHeap();
    HeapFree(v437, 0, v436);
    v17 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_559;
  if ( !(_DWORD)v827 )
    goto LABEL_558;
  if ( v828 == v17 || (unsigned int)v827 <= (unsigned int)v17 )
  {
    v13 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v828;
    v13 = RtlULongLongAdd((unsigned __int64)v828, 4LL, &pcchLength);
    if ( v13 < 0 )
    {
      v438 = v875;
      v439 = v913;
    }
    else
    {
      v439 = (int *)pcchLength;
      v875 = v438;
      if ( !v438 )
        v439 = (int *)v17;
      v913 = v439;
    }
    if ( v13 < 0 )
      goto LABEL_559;
    if ( v438 != 4 )
      goto LABEL_571;
    v832 = *v439;
  }
  if ( v13 < 0 )
    goto LABEL_559;
  v13 = v832;
  if ( v832 == -805306333 )
    v13 = -2147024774;
  v832 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
    goto LABEL_559;
  if ( (_DWORD)v827 != 6 )
  {
LABEL_558:
    v13 = -1073425151;
    goto LABEL_559;
  }
  if ( v828 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_594;
  }
  v440 = v828;
  v795 = v828;
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v795);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_590;
    }
    v442 = RtlULongLongAdd((unsigned __int64)v795, v441, &v795);
    v17 = 0LL;
    v13 = v442;
    if ( v442 < 0 )
      goto LABEL_590;
    v440 = v795;
  }
  while ( v443 == -1 );
  v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
  if ( v13 < 0 )
  {
LABEL_590:
    v444 = v876;
    v445 = v914;
    goto LABEL_591;
  }
  v445 = v795;
  v876 = v444;
  if ( !v444 )
    v445 = v17;
  v914 = v445;
LABEL_591:
  if ( v13 < 0 )
    goto LABEL_559;
  if ( v444 != 8 )
    goto LABEL_571;
  v919 = *v445;
LABEL_594:
  if ( v13 < 0 )
    goto LABEL_559;
  if ( v828 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_610;
  }
  v446 = v828;
  v795 = v828;
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v795);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_606;
    }
    v448 = RtlULongLongAdd((unsigned __int64)v795, v447, &v795);
    v17 = 0LL;
    v13 = v448;
    if ( v448 < 0 )
      goto LABEL_606;
    v446 = v795;
    if ( (unsigned int)(v449 + 1) < 2 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
  if ( v13 < 0 )
  {
LABEL_606:
    v450 = v877;
    v451 = v915;
    goto LABEL_607;
  }
  v451 = v795;
  v877 = v450;
  if ( !v450 )
    v451 = v17;
  v915 = v451;
LABEL_607:
  if ( v13 < 0 )
    goto LABEL_559;
  if ( v450 != 4 )
    goto LABEL_571;
  v883 = *v451;
LABEL_610:
  if ( v13 < 0 )
    goto LABEL_559;
  if ( v828 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_559;
  }
  v452 = v828;
  v795 = v828;
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v795);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_622;
    }
    v454 = RtlULongLongAdd((unsigned __int64)v795, v453, &v795);
    v17 = 0LL;
    v13 = v454;
    if ( v454 < 0 )
      goto LABEL_622;
    v452 = v795;
    if ( (unsigned int)(v455 + 1) < 3 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
  if ( v13 < 0 )
  {
LABEL_622:
    v457 = v916;
    goto LABEL_623;
  }
  v457 = v795;
  v878 = v456;
  if ( !v456 )
    v457 = v17;
  v916 = v457;
LABEL_623:
  if ( v13 < 0 )
    goto LABEL_559;
  v458 = v828;
  v795 = v828;
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v795);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_633;
    }
    v460 = RtlULongLongAdd((unsigned __int64)v795, v459, &v795);
    v17 = 0LL;
    v13 = v460;
    if ( v460 < 0 )
      goto LABEL_633;
    v458 = v795;
    if ( (unsigned int)(v461 + 1) < 4 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
  if ( v13 < 0 )
  {
LABEL_633:
    v462 = v879;
    v463 = v917;
    goto LABEL_634;
  }
  v463 = v795;
  v879 = v462;
  if ( !v462 )
    v463 = v17;
  v917 = v463;
LABEL_634:
  if ( v13 < 0 )
  {
LABEL_637:
    if ( v13 >= 0 )
    {
      v464 = (unsigned int *)v828;
      v795 = v828;
      do
      {
        v465 = *v464;
        v13 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &v795);
        if ( v13 < 0 )
          goto LABEL_646;
        v13 = RtlULongLongAdd((unsigned __int64)v795, v465, &v795);
        if ( v13 < 0 )
          goto LABEL_646;
        v464 = (unsigned int *)v795;
      }
      while ( (unsigned int)(v468 + 1) < 5 );
      v13 = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
      if ( v13 < 0 )
      {
LABEL_646:
        v469 = v882;
        v470 = v918;
        goto LABEL_647;
      }
      v470 = v795;
      v882 = v469;
      if ( !v469 )
        v470 = 0LL;
      v918 = v470;
LABEL_647:
      if ( v13 < 0 )
      {
        v471 = v858;
      }
      else
      {
        if ( v469 != 4 )
        {
          v13 = -1073741789;
          goto LABEL_650;
        }
        v471 = *v470;
        v858 = *v470;
      }
      if ( v13 >= 0 )
      {
        if ( v895 == v919 )
        {
          v852 = v883;
          v851 = v466;
          v840 = v471;
          if ( v466 <= 4 && v467 <= 4 )
          {
            memcpy_0(v900, v457, v467);
            v17 = 0LL;
            if ( v832 )
              v13 = v832;
            goto LABEL_559;
          }
          v13 = -2147024774;
        }
        else
        {
          v13 = -1073425151;
        }
      }
    }
LABEL_650:
    v7 = v810;
    v17 = 0LL;
    goto LABEL_144;
  }
  if ( v462 == 4 )
  {
    v880 = *v463;
    goto LABEL_637;
  }
LABEL_571:
  v13 = -1073741789;
LABEL_559:
  v7 = v810;
LABEL_144:
  v14 = v794;
LABEL_145:
  v799 = 0LL;
  v106 = lpMem;
  if ( lpMem )
  {
    v107 = GetProcessHeap();
    HeapFree(v107, 0, v106);
    v17 = 0LL;
    lpMem = 0LL;
  }
  v827 = 0LL;
  v108 = v828;
  if ( v828 )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v108);
    v17 = 0LL;
    v828 = 0LL;
  }
  if ( v14 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v14);
    v17 = 0LL;
  }
  if ( v7 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v7);
    v17 = 0LL;
  }
  if ( v13 < 0 )
  {
    v6 = v853;
    v10 = v894;
    goto LABEL_1066;
  }
  if ( v840 == (_DWORD)v17 )
    goto LABEL_1064;
  v833 = (int)v17;
  v811 = 0LL;
  v112 = v17;
  v812 = 0LL;
  v113 = v17;
  v854 = 0LL;
  v855 = 0LL;
  v920 = &unk_1805EF7B0;
  v896 = 160LL;
  v114 = GetProcessHeap();
  v115 = (unsigned __int8 *)HeapAlloc(v114, 8u, 0xA0uLL);
  v17 = 0LL;
  v116 = v115;
  if ( !v115 )
    goto LABEL_1056;
  memcpy_0(v115, v920, v896);
  v117 = (unsigned int)v896;
  v112 = v116;
  v794 = v116;
  v921 = &unk_1805EF7A0;
  v897 = 8LL;
  v118 = GetProcessHeap();
  v119 = HeapAlloc(v118, 8u, 8uLL);
  v17 = 0LL;
  v120 = v119;
  if ( !v119 )
    goto LABEL_1056;
  memcpy_0(v119, v921, v897);
  v121 = v897;
  v113 = v120;
  v795 = v120;
  v922 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v793) < 0 )
    goto LABEL_1055;
  v841 = v793;
  if ( (int)RtlUIntAdd(0, v793, &dwBytes) < 0 )
    goto LABEL_1055;
  if ( (int)RtlUIntAdd(v122, v117, &v793) < 0 )
    goto LABEL_1055;
  v841 = v793;
  v123 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v125 | v123) < 0 )
    goto LABEL_1055;
  if ( (int)RtlUIntAdd(v124, v121, &v793) < 0 )
    goto LABEL_1055;
  v841 = v793;
  v126 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v128 | v126) < 0 )
    goto LABEL_1055;
  if ( (int)RtlUIntAdd(v127, (int)v17 + 8, &v793) < 0 )
    goto LABEL_1055;
  v841 = v793;
  v129 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v130 | v129) < 0 )
    goto LABEL_1055;
  HIDWORD(v811) = dwBytes;
  v131 = dwBytes;
  v132 = GetProcessHeap();
  v133 = HeapAlloc(v132, 8u, v131);
  v17 = 0LL;
  if ( !v133 )
    goto LABEL_1055;
  v812 = v133;
  LODWORD(v811) = 0;
  v885 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v133, 4LL, &v814) < 0
    || v134 + 2 > (unsigned int *)((char *)v134 + HIDWORD(v811)) )
  {
    goto LABEL_1055;
  }
  v136 = v814;
  *v134 = v135;
  *v136 = v885;
  v137 = v811 + 1;
  LODWORD(v811) = v811 + 1;
  if ( !(_DWORD)v117 )
  {
    v477 = -1073741811;
    goto LABEL_670;
  }
  if ( v812 != v17 )
  {
    v472 = (int *)v812;
    v816 = v812;
    if ( v137 )
    {
      while ( (int)RtlUIntAdd(4u, *v472, &v793) >= 0 )
      {
        v886 = v793;
        v474 = RtlULongLongAdd(v473, (unsigned int)v793, &v816);
        v17 = 0LL;
        if ( v474 < 0 )
          goto LABEL_1055;
        v472 = (int *)v816;
        if ( v476 + 1 >= v475 )
          goto LABEL_666;
      }
      goto LABEL_1054;
    }
LABEL_666:
    v477 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v814);
    if ( v477 < 0 || (char *)v478 + v117 + 4 > (char *)v812 + HIDWORD(v811) )
      goto LABEL_1054;
    v479 = v814;
    *v478 = v117;
    memcpy_0(v479, v116, v117);
    v137 = v811 + 1;
    v17 = 0LL;
    LODWORD(v811) = v811 + 1;
    v135 = 4;
LABEL_670:
    if ( v477 < 0 )
      goto LABEL_1055;
LABEL_671:
    if ( v121 )
    {
      if ( v812 == v17 )
      {
        if ( (int)RtlUIntAdd(v135, v121, &v793) < 0 )
          goto LABEL_1055;
        v887 = v793;
        if ( (int)RtlUIntAdd(HIDWORD(v811), v793, (_DWORD *)&v811 + 1) < 0 )
          goto LABEL_1055;
        v137 = v811 + 1;
        LODWORD(v811) = v811 + 1;
        goto LABEL_686;
      }
      v481 = (int *)v812;
      v816 = v812;
      if ( v137 )
      {
        while ( (int)RtlUIntAdd(4u, *v481, &v793) >= 0 )
        {
          v887 = v793;
          v483 = RtlULongLongAdd(v482, (unsigned int)v793, &v816);
          v17 = 0LL;
          if ( v483 < 0 )
            goto LABEL_1055;
          v481 = (int *)v816;
          if ( v485 + 1 >= v484 )
            goto LABEL_680;
        }
        goto LABEL_1054;
      }
LABEL_680:
      v486 = RtlULongLongAdd((unsigned __int64)v481, 4LL, &v814);
      if ( v486 < 0 || (char *)v487 + v121 + 4 > (char *)v812 + HIDWORD(v811) )
      {
LABEL_1054:
        v17 = 0LL;
        goto LABEL_1055;
      }
      v488 = v814;
      *v487 = v121;
      memcpy_0(v488, v120, v121);
      v137 = v811 + 1;
      LODWORD(v811) = v811 + 1;
      v17 = 0LL;
    }
    else
    {
      v486 = -1073741811;
    }
    if ( v486 < 0 )
      goto LABEL_1055;
    v480 = 4;
LABEL_686:
    v923 = v922;
    if ( v812 == v17 )
    {
      if ( (int)RtlUIntAdd(v480, 8, &v793) < 0 )
        goto LABEL_1055;
      v888 = v793;
      if ( (int)RtlUIntAdd(HIDWORD(v811), v793, (_DWORD *)&v811 + 1) < 0 )
        goto LABEL_1055;
      LODWORD(v811) = v811 + 1;
LABEL_697:
      if ( (int)RtlUIntAdd(v489, v489, &v793) < 0 )
        goto LABEL_1055;
      v889 = v793;
      if ( (int)RtlUIntAdd(v497, 8, &v815) < 0 )
        goto LABEL_1055;
      v889 = v815;
      if ( (int)RtlUIntAdd(v498, v815, &v793) < 0 )
        goto LABEL_1055;
      v810 = v17;
      v499 = (unsigned int)v17;
      v863 = v17;
      v816 = v17;
      v500 = (int)v17;
      v815 = (int)v17;
      v501 = (unsigned int *)v17;
      v829 = v17;
      v502 = v17;
      v818 = (unsigned int)v17;
      v797 = v17;
      v820 = v17;
      v826 = (unsigned int)v17;
      v898 = __rdtsc();
      v823 = 8;
      v503 = RtlUIntAdd(8u, SHIDWORD(v811), &v823);
      if ( v503 >= 0 )
      {
        v505 = (v823 + 7) & 0xFFFFFFF8;
        if ( v505 >= v823 )
        {
          v823 = (v823 + 7) & 0xFFFFFFF8;
          v506 = v505;
          v507 = GetProcessHeap();
          v508 = (char *)HeapAlloc(v507, 8u, v506);
          v17 = 0LL;
          v509 = v508;
          if ( v508 )
          {
            v798 = (size_t)v508;
            *(_DWORD *)v508 = v811;
            v503 = RtlULongLongAdd((unsigned __int64)v508, 4LL, &v798);
            if ( v503 < 0
              || (v511 = v798, *(_DWORD *)v798 = HIDWORD(v811), v503 = RtlULongLongAdd(v511, v510, &v798), v503 < 0) )
            {
              v504 = v501;
            }
            else
            {
              *(_QWORD *)&v509[v823 - 8] = v898;
              memcpy_0((void *)v798, v812, HIDWORD(v811));
              v499 = v823;
              v17 = 0LL;
              v504 = v509;
              v810 = v509;
              v509 = 0LL;
            }
            if ( v509 )
            {
              v512 = GetProcessHeap();
              HeapFree(v512, 0, v509);
              v504 = v810;
              v17 = 0LL;
            }
          }
          else
          {
            v503 = -1073741801;
            v504 = v501;
          }
        }
        else
        {
          v503 = -1073741675;
        }
      }
      v513 = v503 | 0x10000000;
      if ( v513 < 0 )
      {
LABEL_1009:
        v752 = v810;
        if ( v810 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v752);
          v17 = 0LL;
        }
        v754 = v863;
        if ( v863 )
        {
          v755 = (void *)*((_QWORD *)v863 + 1);
          if ( v755 )
          {
            v756 = GetProcessHeap();
            HeapFree(v756, 0, v755);
            v754[1] = 0LL;
          }
          v757 = (void *)v754[3];
          if ( v757 )
          {
            v758 = GetProcessHeap();
            HeapFree(v758, 0, v757);
            v754[3] = 0LL;
          }
          v759 = (void *)v754[5];
          if ( v759 )
          {
            v760 = GetProcessHeap();
            HeapFree(v760, 0, v759);
            v754[5] = 0LL;
          }
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v754);
          v17 = 0LL;
          v863 = 0LL;
        }
        v762 = v816;
        if ( v816 )
        {
          v763 = GetProcessHeap();
          HeapFree(v763, 0, v762);
          v17 = 0LL;
        }
        v764 = v829;
        if ( v829 )
        {
          v765 = GetProcessHeap();
          HeapFree(v765, 0, v764);
          v17 = 0LL;
        }
        if ( v502 )
        {
          v766 = (void *)v502[1];
          if ( v766 )
          {
            v767 = GetProcessHeap();
            HeapFree(v767, 0, v766);
            v502[1] = 0LL;
          }
          v768 = (void *)v502[3];
          if ( v768 )
          {
            v769 = GetProcessHeap();
            HeapFree(v769, 0, v768);
            v502[3] = 0LL;
          }
          v770 = (void *)v502[5];
          if ( v770 )
          {
            v771 = GetProcessHeap();
            HeapFree(v771, 0, v770);
            v502[5] = 0LL;
          }
          v772 = GetProcessHeap();
          HeapFree(v772, 0, v502);
          v17 = 0LL;
        }
        v773 = v820;
        if ( v820 )
        {
          v774 = GetProcessHeap();
          HeapFree(v774, 0, v773);
          v17 = 0LL;
        }
        if ( v513 >= 0 )
        {
          if ( (_DWORD)v854 )
          {
            v775 = (unsigned int *)v855;
            if ( v855 )
            {
              pcchLength = (size_t)v855;
              if ( (int)RtlULongLongAdd((unsigned __int64)v855, 4LL, &pcchLength) < 0 )
                goto LABEL_1053;
              v779 = (int *)pcchLength;
              v901 = v777;
              if ( !v777 )
                v779 = 0LL;
              v941 = v779;
              if ( v777 != (_DWORD)v778 )
              {
LABEL_1053:
                v112 = v794;
                v17 = 0LL;
                v113 = v795;
                goto LABEL_1056;
              }
              v833 = *v779;
              v17 = 0LL;
              if ( v833 >= 0 && v776 > 1 )
              {
                for ( j = v775;
                      (int)RtlULongLongAdd((unsigned __int64)v775, v778, &j) >= 0
                   && (int)RtlULongLongAdd((unsigned __int64)j, *v775, &j) >= 0;
                      v775 = (unsigned int *)j )
                {
                  if ( v780 != -1 )
                  {
                    if ( (int)RtlULongLongAdd((unsigned __int64)j, v778, &j) >= 0 )
                    {
                      v782 = j;
                      v933 = v781;
                      if ( !v781 )
                        v782 = v17;
                      v942 = v782;
                      if ( v781 == 8 )
                        v943 = *v782;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
        v112 = v794;
        v113 = v795;
        goto LABEL_1056;
      }
      v925 = (__int64 *)v17;
      v514 = v17;
      v926 = (__int64)v17;
      v927 = v17;
      v928 = (__int64)v17;
      v869 = v17;
      v924 = v17;
      pcchLength = (size_t)v17;
      if ( v504 )
      {
        v516 = v499;
        v798 = v499;
        if ( v499 && (v517 = DirectUI::HAlloc((DirectUI *)(v499 + 8LL)), v17 = 0LL, j = v517, (v518 = v517) != 0LL) )
        {
          v289 = v499 == 0;
          v519 = 0;
          v520 = (unsigned __int8 *)v810;
          v521 = 0LL;
          if ( !v289 )
          {
            do
              v519 ^= *((_BYTE *)v810 + v521++);
            while ( v521 < v516 );
          }
          v522 = -1;
          v809 = 0;
          v804 = -1;
          LODWORD(dwBytes) = 0;
          v523 = v517;
          v824 = 0;
          v524 = 0;
          v525 = v516 & 7;
          if ( (v516 & 7) != 0 )
          {
            v824 = 0;
            v526 = 0;
            LODWORD(dwBytes) = 0;
            v527 = 0;
            v528 = 56;
            do
            {
              v529 = *v520;
              if ( (int)v17 >= 4 )
                v526 |= v529 << v528;
              else
                v527 |= v529 << (v528 - 32);
              LODWORD(v17) = (_DWORD)v17 + 1;
              v528 -= 8;
              ++v520;
            }
            while ( (int)v17 < v525 );
            v824 = v527;
            LODWORD(dwBytes) = v526;
            v530 = v526 ^ 0x42F6B18D;
            v804 = v530;
            v524 = v527 ^ 0xB17A307A;
            v531 = 0;
            v809 = v527 ^ 0xB17A307A;
            if ( (v516 & 7) != 0 )
            {
              do
              {
                if ( v531 >= 4 )
                {
                  v530 = __ROL4__(v530, 8);
                  *v523 = v530;
                }
                else
                {
                  v524 = __ROL4__(v524, 8);
                  *v523 = v524;
                }
                ++v531;
                ++v523;
              }
              while ( v531 < v525 );
              v524 = v809;
              v530 = v804;
            }
            v532 = v525 - 4;
            if ( v525 - 4 <= 0 )
            {
              v522 = 0;
              v804 = 0;
              if ( v532 < 0 )
              {
                v524 = v524 >> (-8 * v532) << (-8 * v532);
                v809 = v524;
              }
            }
            else
            {
              v522 = v530 >> (8 * (4 - v532)) << (8 * (4 - v532));
              v804 = v522;
            }
          }
          v533 = v516 >> 3;
          if ( v516 >> 3 )
          {
            v534 = dwBytes;
            v535 = v523 + 7;
            v536 = v824;
            v537 = v520 + 2;
            do
            {
              v538 = *(v537 - 1) | (*(v537 - 2) << 8);
              v539 = v537[2] << 8;
              v540 = *v537;
              v537 += 8;
              v541 = *(v537 - 7) | ((v540 | (v538 << 8)) << 8);
              v542 = *(v537 - 3) | ((*(v537 - 4) | ((*(v537 - 5) | v539) << 8)) << 8);
              v543 = v542 ^ v522;
              v544 = v524 ^ v541 ^ (v543 - 19032) ^ 0xC81ECB17;
              v545 = (__ROR4__(v544, 7) + 45493 * __ROR4__(v524 ^ v541 ^ (v543 - 19032), 15)) ^ v543;
              v546 = (51991 * __ROR4__(v545 - 1313519016, 9) - __ROR4__(v545, 10)) ^ v544;
              v547 = (__ROL4__(v546, 5) + 51230 * __ROL4__(v546 ^ 0xCB17, 4)) ^ v545;
              v548 = (-937506025 - (v547 ^ 0xB1B54A58)) ^ v546;
              v549 = (45493 * v548 - (v548 >> 6) - 865822776) ^ v547;
              v550 = (19032 * (__ROR4__(v549, 15) ^ 0xCB17)) ^ v548;
              v551 = (51991 * (__ROR4__(~v550, 3) + 51230)) ^ v549;
              v552 = (v551 + 937486993) ^ v550;
              v553 = (45493 * (v552 ^ 0xC81E)) ^ __ROR4__(v552, 10) ^ v551;
              v554 = __ROR4__(v553, 3) ^ (51991 * __ROL4__(v553 ^ 0x4A58, 6)) ^ v552;
              v555 = (19032 * (__ROR4__(v554, 15) - 51230)) ^ v553;
              v556 = (v555 >> 15) ^ (19032 * __ROL4__(v555 - 51991, 3)) ^ (v555 >> 1) ^ (19032 * (v555 ^ 0xC81E)) ^ v554;
              v557 = (45493 * v556 - (v556 >> 13) + 1929740733) ^ v555;
              v558 = __ROR4__(v557, 11) ^ (51991 * __ROR4__(-1313519016 - v557, 9)) ^ v556;
              v559 = (v558 + 1313467786) ^ v557;
              v560 = (19032 * (v559 ^ 0xB1B5) - __ROR4__(v559, 7)) ^ v558;
              v561 = (45493 * __ROL4__(v560 ^ 0xC81E, 4) - __ROR4__(v560, 16)) ^ v559;
              v562 = (__ROR4__(v561, 4) + 51991 * __ROR4__(-1313519016 - v561, 10)) ^ v560;
              v563 = __ROR4__(v562, 9) ^ (51230 * __ROR4__(v562 + 1313519016, 4)) ^ v561;
              v564 = (19032 * __ROL4__(v563 ^ 0xC81ECB17, 8) - __ROL4__(v563, 2)) ^ v562;
              v565 = (45493 * __ROR4__(-937506025 - v564, 11) - __ROR4__(v564, 12)) ^ v563;
              v566 = (v565 >> 8) ^ (51991 * (v565 ^ 0xB1B5)) ^ v564;
              v809 = v536 ^ v566;
              v536 = v541;
              v567 = v565 ^ v534 ^ v566 ^ 0x79AB814F;
              v534 = v542;
              v804 = v567;
              *(v535 - 4) = v809;
              v809 = __ROR4__(v809, 8);
              *v535 = v804;
              v535 += 8;
              v804 = __ROR4__(v804, 8);
              *(v535 - 13) = v809;
              v809 = __ROR4__(v809, 8);
              *(v535 - 9) = v804;
              v804 = __ROR4__(v804, 8);
              *(v535 - 14) = v809;
              v809 = __ROR4__(v809, 8);
              *(v535 - 10) = v804;
              v804 = __ROR4__(v804, 8);
              *(v535 - 15) = v809;
              *(v535 - 11) = v804;
              v524 = __ROR4__(v809, 8);
              v522 = __ROR4__(v804, 8);
              v809 = v524;
              v804 = v522;
              --v533;
            }
            while ( v533 );
            v514 = (_QWORD *)pcchLength;
            v516 = v798;
            v518 = (char *)j;
          }
          v568 = v516 + 8;
          *(_QWORD *)&v518[v516] = v519;
          v869 = v518;
          v924 = (unsigned __int8 *)(v516 + 8);
          v925 = &qword_1805EF7A8;
          v926 = 8LL;
          v928 = 160LL;
          v927 = (unsigned __int8 *)xmmword_1805EF700;
          v569 = GetProcessHeap();
          v570 = HeapAlloc(v569, 8u, 0x30uLL);
          v17 = 0LL;
          v571 = v570;
          if ( v570 )
          {
            *v570 = v568;
            v572 = GetProcessHeap();
            v573 = HeapAlloc(v572, 8u, v568);
            v17 = 0LL;
            if ( !v573 )
              goto LABEL_741;
            *((_QWORD *)v571 + 1) = v573;
            memcpy_0(v573, v518, v568);
            v571[4] = 160;
            v574 = GetProcessHeap();
            v575 = HeapAlloc(v574, 8u, 0xA0uLL);
            v17 = 0LL;
            if ( !v575 )
              goto LABEL_741;
            *((_QWORD *)v571 + 3) = v575;
            *v575 = xmmword_1805EF700[0];
            v575[1] = xmmword_1805EF700[1];
            v575[2] = xmmword_1805EF700[2];
            v575[3] = xmmword_1805EF700[3];
            v575[4] = xmmword_1805EF700[4];
            v575[5] = xmmword_1805EF700[5];
            v575[6] = xmmword_1805EF700[6];
            v575[7] = xmmword_1805EF700[7];
            v575[8] = xmmword_1805EF700[8];
            v575[9] = xmmword_1805EF700[9];
            v571[8] = 8;
            v576 = GetProcessHeap();
            v577 = HeapAlloc(v576, 8u, 8uLL);
            v17 = 0LL;
            if ( v577 )
            {
              *((_QWORD *)v571 + 5) = v577;
              v514 = v571;
              *v577 = qword_1805EF7A8;
              v515 = 0;
              v571 = 0LL;
            }
            else
            {
LABEL_741:
              v515 = -1073741801;
            }
            if ( v571 )
            {
              v578 = (void *)*((_QWORD *)v571 + 1);
              if ( v578 )
              {
                v579 = GetProcessHeap();
                HeapFree(v579, 0, v578);
                *((_QWORD *)v571 + 1) = 0LL;
              }
              v580 = (void *)*((_QWORD *)v571 + 3);
              if ( v580 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v580);
                *((_QWORD *)v571 + 3) = 0LL;
              }
              v582 = (void *)*((_QWORD *)v571 + 5);
              if ( v582 )
              {
                v583 = GetProcessHeap();
                HeapFree(v583, 0, v582);
                *((_QWORD *)v571 + 5) = 0LL;
              }
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v571);
              v17 = 0LL;
            }
          }
          else
          {
            v515 = -1073741801;
          }
          v501 = (unsigned int *)v829;
          if ( v515 >= 0 )
          {
            v863 = v514;
            v514 = 0LL;
          }
        }
        else
        {
          v515 = -1073741823;
        }
        v585 = v869;
        if ( v869 )
        {
          v586 = GetProcessHeap();
          HeapFree(v586, 0, v585);
          v17 = 0LL;
          v869 = 0LL;
        }
        if ( v514 )
        {
          v587 = (void *)v514[1];
          if ( v587 )
          {
            v588 = GetProcessHeap();
            HeapFree(v588, 0, v587);
            v514[1] = 0LL;
          }
          v589 = (void *)v514[3];
          if ( v589 )
          {
            v590 = GetProcessHeap();
            HeapFree(v590, 0, v589);
            v514[3] = 0LL;
          }
          v591 = (void *)v514[5];
          if ( v591 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v591);
            v514[5] = 0LL;
          }
          v593 = GetProcessHeap();
          HeapFree(v593, 0, v514);
          v17 = 0LL;
        }
        v500 = v815;
      }
      else
      {
        v515 = -1073741811;
      }
      v513 = v515 | 0x10000000;
      if ( v513 >= 0 )
      {
        v594 = (const void **)v863;
        LODWORD(dwBytes) = 4;
        v595 = RtlUIntAdd(4u, *(_DWORD *)v863, &dwBytes);
        if ( v595 < 0
          || (v595 = RtlUIntAdd(dwBytes, 4, &dwBytes), v595 < 0)
          || (v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 4), &dwBytes), v595 < 0)
          || (v595 = RtlUIntAdd(dwBytes, 4, &dwBytes), v595 < 0) )
        {
          v596 = v842;
        }
        else
        {
          v595 = RtlUIntAdd(dwBytes, *((_DWORD *)v594 + 8), &dwBytes);
          v596 = v842;
          if ( v595 >= 0 )
            v596 = dwBytes;
          v842 = v596;
        }
        if ( v595 >= 0 )
        {
          v597 = v596;
          v598 = GetProcessHeap();
          v599 = HeapAlloc(v598, 8u, v597);
          v17 = 0LL;
          v600 = v599;
          if ( v599 )
          {
            *v599 = *(_DWORD *)v594;
            j = v599;
            v595 = RtlULongLongAdd((unsigned __int64)v599, 4LL, &j);
            if ( v595 >= 0 )
            {
              memcpy_0(j, v594[1], *(unsigned int *)v594);
              v601 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v594, &j);
              v17 = 0LL;
              v595 = v601;
              if ( v601 >= 0 )
              {
                v602 = j;
                *(_DWORD *)j = *((_DWORD *)v594 + 4);
                v595 = RtlULongLongAdd((unsigned __int64)v602, 4LL, &j);
                if ( v595 >= 0 )
                {
                  memcpy_0(j, v594[3], *((unsigned int *)v594 + 4));
                  v603 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v594 + 4), &j);
                  v17 = 0LL;
                  v595 = v603;
                  if ( v603 >= 0 )
                  {
                    v604 = j;
                    *(_DWORD *)j = *((_DWORD *)v594 + 8);
                    v595 = RtlULongLongAdd((unsigned __int64)v604, 4LL, &j);
                    if ( v595 >= 0 )
                    {
                      memcpy_0(j, v594[5], *((unsigned int *)v594 + 8));
                      v605 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v594 + 8), &j);
                      v17 = 0LL;
                      v595 = v605;
                      if ( v605 >= 0 )
                      {
                        v500 = v842;
                        v816 = v600;
                        v600 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v600 )
            {
              v606 = GetProcessHeap();
              HeapFree(v606, 0, v600);
              v17 = 0LL;
            }
          }
          else
          {
            v595 = -1073741801;
          }
        }
        v513 = v595 | 0x10000000;
        if ( v513 >= 0 )
        {
          v929 = (unsigned int *)v17;
          v866 = (int)v17;
          v607 = (int)v17;
          v930 = (unsigned int *)v17;
          v867 = (int)v17;
          v843 = 8;
          v608 = RtlUIntAdd(8u, v793, &v843);
          v513 = v608 | 0x10000000;
          if ( v608 >= 0 )
          {
            v610 = (v843 + 7) & 0xFFFFFFF8;
            if ( v610 >= v843 )
            {
              v860 = (v843 + 7) & 0xFFFFFFF8;
              v611 = RtlUIntAdd(v610, v609, &v860);
              v612 = v861;
              v513 = v611;
              if ( v611 >= 0 )
                v612 = v860;
              v861 = v612;
            }
            else
            {
              v513 = -1073741675;
            }
            if ( v513 < 0 )
              goto LABEL_1008;
            if ( v812 == v17 || (unsigned int)v811 <= 1 )
            {
              v513 = -1073741811;
            }
            else
            {
              v613 = (unsigned int *)v812;
              j = v812;
              do
              {
                v614 = *v613;
                v513 = RtlULongLongAdd((unsigned __int64)v613, 4LL, &j);
                if ( v513 < 0 )
                  goto LABEL_807;
                v513 = RtlULongLongAdd((unsigned __int64)j, v614, &j);
                if ( v513 < 0 )
                  goto LABEL_807;
                v613 = (unsigned int *)j;
              }
              while ( v615 == -1 );
              v513 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
              if ( v513 < 0 )
              {
LABEL_807:
                v17 = 0LL;
                goto LABEL_808;
              }
              v617 = (unsigned int *)j;
              v866 = v616;
              if ( !v616 )
                v617 = 0LL;
              v17 = 0LL;
              v929 = v617;
LABEL_808:
              if ( v513 >= 0 )
              {
                if ( (unsigned int)v811 > 2 )
                {
                  v621 = (unsigned int *)v812;
                  j = v812;
                  do
                  {
                    v622 = *v621;
                    v513 = RtlULongLongAdd((unsigned __int64)v621, 4LL, &j);
                    if ( v513 < 0 )
                      goto LABEL_822;
                    v513 = RtlULongLongAdd((unsigned __int64)j, v622, &j);
                    if ( v513 < 0 )
                      goto LABEL_822;
                    v621 = (unsigned int *)j;
                  }
                  while ( (unsigned int)(v624 + 1) < 2 );
                  v513 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                  if ( v513 < 0 )
                  {
LABEL_822:
                    v17 = 0LL;
                    goto LABEL_823;
                  }
                  v626 = (unsigned int *)j;
                  v607 = v625;
                  v867 = v625;
                  if ( !v625 )
                    v626 = 0LL;
                  v17 = 0LL;
                  v930 = v626;
LABEL_823:
                  if ( v513 < 0 )
                    goto LABEL_1008;
                  LODWORD(dwBytes) = 4;
                  v513 = RtlUIntAdd(4u, v623, &dwBytes);
                  if ( v513 < 0
                    || (v513 = RtlUIntAdd(dwBytes, 4, &dwBytes), v513 < 0)
                    || (v513 = RtlUIntAdd(dwBytes, v627, &dwBytes), v513 < 0)
                    || (v513 = RtlUIntAdd(dwBytes, 4, &dwBytes), v513 < 0) )
                  {
                    v628 = v850;
                  }
                  else
                  {
                    v513 = RtlUIntAdd(dwBytes, v607, &dwBytes);
                    v628 = v850;
                    if ( v513 >= 0 )
                      v628 = dwBytes;
                    v850 = v628;
                  }
                  if ( v513 < 0 )
                    goto LABEL_1008;
                  if ( v628 > 0x400000 )
                  {
                    v513 = -2147418113;
                    goto LABEL_1008;
                  }
                  v818 = v628;
                }
                else
                {
                  v513 = -1073741811;
                }
              }
            }
          }
          if ( v513 < 0 )
            goto LABEL_1008;
          v618 = v818;
          v619 = GetProcessHeap();
          v620 = (unsigned int *)HeapAlloc(v619, 8u, v618);
          v17 = 0LL;
          if ( v620 )
          {
            v501 = v620;
            v829 = v620;
            v513 = 0x10000000;
          }
          else
          {
            v513 = -805306345;
          }
          if ( v513 < 0 )
            goto LABEL_1008;
          if ( v816 && v501 )
          {
            v934[0] = v816;
            v936 = v818;
            v935 = v500;
            v934[1] = v501;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v631 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))v631)(134LL, v934);
              v630 = v818;
              v513 = v632 | 0x10000000;
              if ( v632 >= 0 )
                v630 = v936;
              v818 = v630;
            }
            else
            {
              v629 = GetLastError();
              v513 = v629;
              if ( v629 > 0 )
                v513 = (unsigned __int16)v629 | 0x80070000;
              if ( v513 >= 0 )
                v513 = -2147467259;
              v630 = v818;
            }
            v17 = 0LL;
            if ( v513 == -805306333 )
            {
              v513 = -2147024774;
              goto LABEL_1008;
            }
            if ( v513 < 0 )
              goto LABEL_1008;
            pcchLength = 0LL;
            if ( v630 < 4 )
              goto LABEL_855;
            v634 = *v501;
            v635 = -1LL;
            v636 = -1LL;
            if ( v501 + 1 >= v501 )
              v636 = (unsigned __int64)(v501 + 1);
            v633 = v501 + 1 < v501 ? 0xC0000095 : 0;
            if ( v501 + 1 < v501 )
              goto LABEL_876;
            if ( v630 - 4 < (unsigned int)v634 )
              goto LABEL_855;
            v637 = -1LL;
            if ( v636 + v634 >= v636 )
              v637 = v636 + v634;
            v633 = v636 + v634 < v636 ? 0xC0000095 : 0;
            if ( v636 + v634 < v636 )
              goto LABEL_876;
            v638 = -1;
            if ( (unsigned int)(v634 + 4) >= 4 )
              v638 = v634 + 4;
            v633 = (unsigned int)v634 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v634 + 4) < 4 )
              goto LABEL_876;
            if ( v630 - v638 < 4 )
            {
LABEL_855:
              v633 = -1073741762;
LABEL_876:
              v502 = v797;
              goto LABEL_877;
            }
            v639 = *(unsigned int *)v637;
            LODWORD(v793) = *(_DWORD *)v637;
            v640 = -1LL;
            if ( v637 + 4 >= v637 )
              v640 = v637 + 4;
            v633 = v637 + 4 < v637 ? 0xC0000095 : 0;
            if ( v637 + 4 >= v637 )
            {
              v641 = v638 + 4;
              v642 = -1;
              if ( v638 + 4 >= v638 )
                v642 = v638 + 4;
              v633 = v641 < v638 ? 0xC0000095 : 0;
              if ( v641 >= v638 )
              {
                if ( v630 - v642 >= (unsigned int)v639 )
                {
                  v643 = -1LL;
                  v798 = v639;
                  if ( v640 + v639 >= v640 )
                    v643 = v640 + v639;
                  v633 = v640 + v639 < v640 ? 0xC0000095 : 0;
                  if ( v640 + v639 < v640 )
                    goto LABEL_875;
                  v644 = v639 + v642;
                  v645 = -1;
                  if ( (unsigned int)v639 + v642 >= v642 )
                    v645 = v639 + v642;
                  v633 = v644 < v642 ? 0xC0000095 : 0;
                  if ( v644 < v642 )
                    goto LABEL_875;
                  if ( v630 - v645 >= 4 )
                  {
                    v646 = *(unsigned int *)v643;
                    if ( v643 + 4 >= v643 )
                      v635 = v643 + 4;
                    j = (LPVOID)v635;
                    v633 = v643 + 4 < v643 ? 0xC0000095 : 0;
                    if ( v643 + 4 < v643 )
                      goto LABEL_875;
                    v647 = v645 + 4;
                    v648 = -1;
                    if ( v645 + 4 >= v645 )
                      v648 = v645 + 4;
                    v633 = v647 < v645 ? 0xC0000095 : 0;
                    if ( v647 < v645 )
                      goto LABEL_875;
                    if ( v630 - v648 >= (unsigned int)v646 )
                    {
                      v649 = v646 + v648;
                      v650 = -1;
                      if ( (unsigned int)v646 + v648 >= v648 )
                        v650 = v646 + v648;
                      v633 = v649 < v648 ? 0xC0000095 : 0;
                      if ( v649 < v648 )
                        goto LABEL_875;
                      if ( v630 == v650 && (unsigned int)(v634 + v646 + v639) + 12LL == v630 )
                      {
                        v651 = GetProcessHeap();
                        v652 = HeapAlloc(v651, 8u, 0x30uLL);
                        v17 = 0LL;
                        v653 = (size_t)v652;
                        if ( !v652 )
                        {
                          v633 = -1073741801;
LABEL_923:
                          v502 = v797;
                          if ( v633 >= 0 )
                            v502 = (_QWORD *)pcchLength;
                          v797 = v502;
                          v669 = 0LL;
                          if ( v633 < 0 )
                            v669 = (_QWORD *)pcchLength;
                          if ( v669 )
                          {
                            v670 = (void *)v669[1];
                            if ( v670 )
                            {
                              v671 = GetProcessHeap();
                              HeapFree(v671, 0, v670);
                              v669[1] = 0LL;
                            }
                            v672 = (void *)v669[3];
                            if ( v672 )
                            {
                              v673 = GetProcessHeap();
                              HeapFree(v673, 0, v672);
                              v669[3] = 0LL;
                            }
                            v674 = (void *)v669[5];
                            if ( v674 )
                            {
                              v675 = GetProcessHeap();
                              HeapFree(v675, 0, v674);
                              v669[5] = 0LL;
                            }
                            v676 = GetProcessHeap();
                            HeapFree(v676, 0, v669);
                            v17 = 0LL;
                          }
LABEL_877:
                          v513 = v633 | 0x10000000;
                          if ( v513 < 0 )
                            goto LABEL_1009;
                          v849 = 0LL;
                          v899 = 0LL;
                          if ( !v502
                            || (v677 = (unsigned __int8 *)v502[1], (j = v677) == 0LL)
                            || (v678 = *(_DWORD *)v502) == 0 )
                          {
                            v513 = -805306355;
                            goto LABEL_973;
                          }
                          LODWORD(v793) = 0;
                          v679 = v678 - 8LL;
                          pcchLength = v679;
                          v680 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v679);
                          v17 = 0LL;
                          v798 = (size_t)v680;
                          v682 = v680;
                          if ( v680 )
                          {
                            LOBYTE(v681) = 0;
                            v807 = 0;
                            v683 = v677;
                            v684 = v680;
                            v685 = v679 & 7;
                            if ( (v679 & 7) != 0 )
                            {
                              v802 = -1;
                              v686 = 0;
                              v806 = 0;
                              v687 = 0;
                              v844 = 0;
                              v688 = 0;
                              v689 = 56;
                              do
                              {
                                v690 = *v683;
                                if ( v688 >= 4 )
                                  v686 |= v690 << v689;
                                else
                                  v687 |= v690 << (v689 - 32);
                                ++v688;
                                v689 -= 8;
                                ++v683;
                              }
                              while ( v688 < v685 );
                              v844 = v686;
                              v691 = v687 ^ 0x92F65A5;
                              v692 = v686 ^ 0x699A899C;
                              v806 = v687 ^ 0x92F65A5;
                              v693 = 0;
                              v802 = v686 ^ 0x699A899C;
                              if ( (v679 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v693 >= 4 )
                                  {
                                    v692 = __ROL4__(v692, 8);
                                    *(_BYTE *)v684 = v692;
                                  }
                                  else
                                  {
                                    v691 = __ROL4__(v691, 8);
                                    *(_BYTE *)v684 = v691;
                                  }
                                  ++v693;
                                  v684 = (DirectUI *)((char *)v684 + 1);
                                }
                                while ( v693 < v685 );
                                v691 = v806;
                                v692 = v802;
                              }
                              v694 = v685 - 4;
                              if ( v685 - 4 <= 0 )
                              {
                                v802 = 0;
                                v695 = 0;
                                if ( v694 < 0 )
                                {
                                  v691 = v691 >> (-8 * v694) << (-8 * v694);
                                  v806 = v691;
                                }
                              }
                              else
                              {
                                v695 = v692 >> (8 * (4 - v694)) << (8 * (4 - v694));
                                v802 = v695;
                              }
                            }
                            else
                            {
                              v687 = 0;
                              v802 = 0;
                              v695 = 0;
                              v806 = 0;
                              v691 = 0;
                            }
                            v696 = v679 >> 3;
                            if ( v679 >> 3 )
                            {
                              v697 = v844;
                              v681 = (char *)v684 + 7;
                              v698 = v683 + 2;
                              do
                              {
                                v699 = *(v698 - 1) | (*(v698 - 2) << 8);
                                v700 = v698[2] << 8;
                                v701 = *v698;
                                v698 += 8;
                                v702 = *(v698 - 7) | ((v701 | (v699 << 8)) << 8);
                                v703 = v702 ^ v691;
                                v704 = *(v698 - 3) | ((*(v698 - 4) | ((*(v698 - 5) | v700) << 8)) << 8);
                                v705 = v695 ^ v704 ^ v703 ^ 0xAC987321;
                                v706 = (__ROL4__(v705, 10) + 4991 * __ROL4__(v705 + 1419157410, 5)) ^ v703;
                                v707 = (43881 * __ROR4__(v706 + 133239679, 9) - __ROL4__(v706, 2)) ^ v705;
                                v708 = (24670 * v707 - (v707 >> 13) - 123127970) ^ v706;
                                v709 = (2033 * __ROL4__(v708 ^ 0xAB69, 6) - __ROL4__(v708, 2)) ^ v707;
                                v710 = (133239679 - (v709 ^ 0xAB69605E)) ^ v708;
                                v711 = (43881 * (v710 ^ 0x137F)) ^ __ROR4__(v710, 6) ^ v709;
                                v712 = (__ROL4__(v711, 2) + 24670 * __ROR4__(v711 + 133239679, 15)) ^ v710;
                                v713 = (2033 * __ROR4__(v712 + 1419157410, 14) - __ROL4__(v712, 8)) ^ v711;
                                v714 = __ROR4__(v713, 10) ^ (4991 * __ROR4__(v713 ^ 0xAB69605E, 12)) ^ v712;
                                v715 = (v714 >> 10) ^ (43881 * (v714 ^ 0x7F1)) ^ v713;
                                v716 = (2033 * (__ROR4__(~v715, 5) + 24670)) ^ v714;
                                v717 = v715 ^ (v716 - 2033) ^ 0xAB69605E;
                                v718 = ((v717 >> 2) + 4991 * __ROL4__(v715 ^ (v716 - 2033) ^ 0xAB6967AF, 2)) ^ v716;
                                v719 = (__ROL4__(v718, 7) + 43881 * __ROR4__(v718 - 133239679, 6)) ^ v717;
                                v720 = (24670 * (v719 ^ 0x137F) + __ROR4__(v719, 9)) ^ v718;
                                v721 = (__ROL4__(v720, 7) + 2033 * __ROL4__(v720 ^ 0xAB69, 5)) ^ v719;
                                v722 = v721 ^ v720 ^ 0xAC987321;
                                v723 = (4991 * (__ROR4__(v722, 3) - 43881)) ^ v721;
                                v724 = (24670 * __ROR4__(v723 - 133239679, 1) - __ROR4__(v723, 6)) ^ v722;
                                v725 = (__ROL4__(v724, 14) + 2033 * __ROL4__(v724 - 1419157410, 3)) ^ v723;
                                v726 = (4991 * __ROL4__(v725 - 1419157410, 15) - __ROR4__(v725, 14)) ^ v724;
                                v727 = (v726 >> 3) ^ (43881 * (v726 ^ 0x605E)) ^ v725;
                                v802 = v697 ^ v727;
                                v697 = v704;
                                v728 = v687 ^ __ROL4__(v727, 2) ^ (24670 * __ROL4__(v727 ^ 0x7F1137F, 4));
                                v687 = v702;
                                v806 = v728 ^ v726;
                                *(v681 - 4) = v728 ^ v726;
                                v806 = __ROR4__(v806, 8);
                                *v681 = v802;
                                v802 = __ROR4__(v802, 8);
                                *(v681 - 5) = v806;
                                v806 = __ROR4__(v806, 8);
                                *(v681 - 1) = v802;
                                v802 = __ROR4__(v802, 8);
                                *(v681 - 6) = v806;
                                v806 = __ROR4__(v806, 8);
                                *(v681 - 2) = v802;
                                v802 = __ROR4__(v802, 8);
                                *(v681 - 7) = v806;
                                *(v681 - 3) = v802;
                                v681 += 8;
                                v691 = __ROR4__(v806, 8);
                                v695 = __ROR4__(v802, 8);
                                v806 = v691;
                                v802 = v695;
                                --v696;
                              }
                              while ( v696 );
                              LOBYTE(v681) = v807;
                              v679 = pcchLength;
                              v682 = (DirectUI *)v798;
                              v677 = (unsigned __int8 *)j;
                            }
                            v17 = 0LL;
                            for ( k = 0LL; k < v679; ++k )
                              LOBYTE(v681) = *((_BYTE *)v682 + k) ^ (unsigned __int8)v681;
                            if ( (unsigned __int8)v681 == *(_QWORD *)&v677[v679] )
                            {
                              v731 = v793;
                              v730 = v682;
                              v849 = v682;
                              v682 = 0LL;
                              v899 = v679;
                            }
                            else
                            {
                              v730 = v849;
                              v731 = -1073425151;
                            }
                            if ( v682 )
                            {
                              DirectUI::HFree(v682, v681);
                              v730 = v849;
                              v17 = 0LL;
                            }
                            if ( v731 >= 0 )
                            {
                              v513 = 0x10000000;
                              v820 = v730;
                              v730 = 0LL;
                              v826 = v899;
                              v849 = 0LL;
LABEL_970:
                              if ( v730 )
                              {
                                v732 = GetProcessHeap();
                                HeapFree(v732, 0, v730);
                                v17 = 0LL;
                                v849 = 0LL;
                              }
                              v502 = v797;
LABEL_973:
                              if ( v513 < 0 )
                                goto LABEL_1009;
                              LODWORD(dwBytes) = 0;
                              v798 = (size_t)v820;
                              if ( v826 >= 4 )
                              {
                                v815 = *(_DWORD *)v820;
                                v734 = RtlULongLongAdd((unsigned __int64)v820, 4LL, &v798);
                                if ( v734 < 0 )
                                  goto LABEL_1007;
                                v734 = RtlUIntAdd(0, v733, &dwBytes);
                                if ( v734 < 0 )
                                  goto LABEL_1007;
                                if ( v826 - (unsigned int)dwBytes >= v736 )
                                {
                                  v737 = *(unsigned int *)v798;
                                  v734 = RtlULongLongAdd(v798, v735, &v798);
                                  if ( v734 < 0 )
                                    goto LABEL_1007;
                                  v734 = RtlUIntAdd(dwBytes, v738, &dwBytes);
                                  if ( v734 < 0 )
                                    goto LABEL_1007;
                                  if ( v826 - (unsigned int)dwBytes >= (unsigned int)v737 )
                                  {
                                    v734 = RtlUIntAdd(dwBytes, v737, &dwBytes);
                                    if ( v734 < 0 )
                                      goto LABEL_1007;
                                    v741 = (const void *)v798;
                                    if ( (unsigned __int64)v826 + v739 >= v737 + v798 && v739 + v826 - v737 - v798 < 8 )
                                    {
                                      v742 = v740;
                                      v734 = (int)v740;
                                      v743 = (unsigned int)v740;
                                      if ( !v798 )
                                        goto LABEL_996;
                                      v734 = RtlULongLongAdd(v798, (unsigned int)v737, &pcchLength);
                                      if ( v734 < 0 )
                                        goto LABEL_1004;
                                      v745 = pcchLength;
                                      if ( (unsigned __int64)v741 < pcchLength )
                                      {
                                        do
                                        {
                                          v734 = RtlULongLongAdd(v744, 4LL, &pcchLength);
                                          if ( v734 < 0 )
                                            goto LABEL_1007;
                                          if ( pcchLength > v747 )
                                            goto LABEL_999;
                                          v748 = RtlUIntAdd(4u, *v746, &v793);
                                          v734 = v748;
                                          if ( v748 >= 0 )
                                            v750 = v793;
                                          v868 = v750;
                                          if ( v748 < 0 )
                                            goto LABEL_1007;
                                          v734 = RtlULongLongAdd(v749, v750, &v798);
                                          if ( v734 < 0 )
                                            goto LABEL_1007;
                                          v744 = v798;
                                          if ( v798 > v745 )
                                            goto LABEL_999;
                                          ++v743;
                                        }
                                        while ( v798 < v745 );
                                      }
                                      if ( v744 == v745 )
                                      {
LABEL_996:
                                        if ( (_DWORD)v737 )
                                        {
                                          v751 = GetProcessHeap();
                                          v742 = HeapAlloc(v751, 8u, v737);
                                          if ( !v742 )
                                          {
                                            v734 = -1073741801;
                                            goto LABEL_1004;
                                          }
                                          v734 = 0;
                                        }
                                        if ( v741 )
                                          memcpy_0(v742, v741, v737);
                                        v855 = v742;
                                        v854 = __PAIR64__(v737, v743);
LABEL_1004:
                                        if ( v734 < 0 || v815 == (_DWORD)v854 )
                                          goto LABEL_1007;
                                        goto LABEL_1006;
                                      }
LABEL_999:
                                      v734 = -1073741811;
LABEL_1007:
                                      v513 = v734 | 0x10000000;
                                      v17 = 0LL;
                                      goto LABEL_1008;
                                    }
                                  }
                                }
                              }
LABEL_1006:
                              v734 = -1073741762;
                              goto LABEL_1007;
                            }
                          }
                          else
                          {
                            v730 = v849;
                          }
                          v513 = -805306367;
                          goto LABEL_970;
                        }
                        if ( v636 )
                        {
                          *(_DWORD *)v652 = v634;
                          v654 = GetProcessHeap();
                          v655 = HeapAlloc(v654, 8u, v634);
                          v17 = 0LL;
                          if ( !v655 )
                          {
LABEL_903:
                            v633 = -1073741801;
                            goto LABEL_915;
                          }
                          *(_QWORD *)(v653 + 8) = v655;
                          memcpy_0(v655, (const void *)v636, v634);
                          v17 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v652 = 0;
                          v652[1] = 0LL;
                        }
                        if ( v640 )
                        {
                          *(_DWORD *)(v653 + 16) = v793;
                          v656 = GetProcessHeap();
                          v657 = v798;
                          v658 = HeapAlloc(v656, 8u, v798);
                          v17 = 0LL;
                          if ( !v658 )
                            goto LABEL_903;
                          *(_QWORD *)(v653 + 24) = v658;
                          memcpy_0(v658, (const void *)v640, v657);
                          v17 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v653 + 16) = 0;
                          *(_QWORD *)(v653 + 24) = 0LL;
                        }
                        v659 = j;
                        if ( j )
                        {
                          *(_DWORD *)(v653 + 32) = v646;
                          v660 = GetProcessHeap();
                          v661 = HeapAlloc(v660, 8u, v646);
                          v17 = 0LL;
                          if ( !v661 )
                            goto LABEL_903;
                          *(_QWORD *)(v653 + 40) = v661;
                          memcpy_0(v661, v659, v646);
                          v17 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v653 + 32) = 0;
                          *(_QWORD *)(v653 + 40) = 0LL;
                        }
                        pcchLength = v653;
                        v633 = 0;
                        v653 = 0LL;
LABEL_915:
                        if ( v653 )
                        {
                          v662 = *(void **)(v653 + 8);
                          if ( v662 )
                          {
                            v663 = GetProcessHeap();
                            HeapFree(v663, 0, v662);
                            *(_QWORD *)(v653 + 8) = 0LL;
                          }
                          v664 = *(void **)(v653 + 24);
                          if ( v664 )
                          {
                            v665 = GetProcessHeap();
                            HeapFree(v665, 0, v664);
                            *(_QWORD *)(v653 + 24) = 0LL;
                          }
                          v666 = *(void **)(v653 + 40);
                          if ( v666 )
                          {
                            v667 = GetProcessHeap();
                            HeapFree(v667, 0, v666);
                            *(_QWORD *)(v653 + 40) = 0LL;
                          }
                          v668 = GetProcessHeap();
                          HeapFree(v668, 0, (LPVOID)v653);
                          v17 = 0LL;
                        }
                        goto LABEL_923;
                      }
                    }
                  }
                }
                v633 = -1073741762;
              }
            }
LABEL_875:
            v17 = 0LL;
            goto LABEL_876;
          }
          v513 = -2147024809;
        }
      }
LABEL_1008:
      v502 = v797;
      goto LABEL_1009;
    }
    v490 = (int *)v812;
    v816 = v812;
    if ( v137 )
    {
      while ( (int)RtlUIntAdd(4u, *v490, &v793) >= 0 )
      {
        v888 = v793;
        v492 = RtlULongLongAdd(v491, (unsigned int)v793, &v816);
        v17 = 0LL;
        if ( v492 < 0 )
          goto LABEL_1055;
        v490 = (int *)v816;
        if ( v494 + 1 >= v493 )
          goto LABEL_694;
      }
    }
    else
    {
LABEL_694:
      if ( (int)RtlULongLongAdd((unsigned __int64)v490, 4LL, &v814) >= 0
        && v495 + 3 <= (_DWORD *)((char *)v812 + HIDWORD(v811)) )
      {
        v496 = v814;
        *v495 = 8;
        *v496 = v923;
        LODWORD(v811) = v811 + 1;
        goto LABEL_697;
      }
    }
    goto LABEL_1054;
  }
  if ( (int)RtlUIntAdd(v135, v117, &v793) >= 0 )
  {
    v886 = v793;
    if ( (int)RtlUIntAdd(HIDWORD(v811), v793, (_DWORD *)&v811 + 1) >= 0 )
    {
      v137 = v811 + 1;
      LODWORD(v811) = v811 + 1;
      goto LABEL_671;
    }
  }
LABEL_1055:
  v112 = v116;
LABEL_1056:
  v811 = 0LL;
  v783 = v812;
  if ( v812 )
  {
    v784 = GetProcessHeap();
    HeapFree(v784, 0, v783);
    v17 = 0LL;
    v812 = 0LL;
  }
  v854 = 0LL;
  v785 = v855;
  if ( v855 )
  {
    v786 = GetProcessHeap();
    HeapFree(v786, 0, v785);
    v17 = 0LL;
    v855 = 0LL;
  }
  if ( v112 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v112);
    v17 = 0LL;
  }
  if ( v113 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v113);
    v17 = 0LL;
  }
LABEL_1064:
  v789 = v852;
  v6 = v853;
  v10 = v894;
  v932 = v851;
  v884 = (int *)v900;
  v829 = v17;
LABEL_1067:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v829);
  if ( v13 >= 0 )
  {
    if ( v789 != 4 )
      goto LABEL_1077;
    v945 = *v884;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v13 = -1073418222;
        goto LABEL_1070;
      case -805306139:
      case -1073425151:
        v13 = -1073418201;
        break;
      case -805306306:
        v13 = -1073418200;
        goto LABEL_1070;
      case -2147024774:
LABEL_1077:
        v830 = -1073418210;
        break;
      default:
LABEL_1070:
        v830 = v13;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v884);
  if ( v830 < 0 || !v945 )
  {
    v11 = Instance;
    goto LABEL_1086;
  }
  v11 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v10, v944, v6, &Instance);
  if ( v11 >= 0 )
  {
    if ( Instance < v6 )
      v11 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v790, v944, v6, Instance);
LABEL_1086:
    v8 = v864;
    v5 = v865;
LABEL_1087:
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v944->lpVtbl->QueryInterface)(
              v944,
              v8,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v944->lpVtbl->Release)(v944);
  return (unsigned int)v11;
}
