/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18020D780
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18021380C (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802139E4 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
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
  unsigned __int8 *v14; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r10
  unsigned __int8 *v18; // r15
  size_t v19; // rsi
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // r12
  unsigned int v23; // r14d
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
  void *v40; // rbx
  HANDLE v41; // rax
  void *v42; // rbx
  HANDLE v43; // rax
  HANDLE v44; // rax
  HANDLE v45; // rax
  unsigned __int8 *v46; // r14
  void *v47; // r13
  HANDLE v48; // rax
  unsigned __int8 *v49; // rax
  unsigned __int8 *v50; // r15
  size_t v51; // rsi
  HANDLE v52; // rax
  void *v53; // rax
  void *v54; // r12
  unsigned int v55; // r14d
  unsigned int v56; // r11d
  int v57; // eax
  unsigned int v58; // r11d
  int v59; // r9d
  int v60; // eax
  unsigned int v61; // r11d
  int v62; // r9d
  int v63; // eax
  int v64; // r9d
  unsigned int v65; // ebx
  HANDLE v66; // rax
  void *v67; // rax
  unsigned int *v68; // r9
  unsigned int v69; // r11d
  _DWORD *v70; // rcx
  int v71; // r9d
  int v72; // eax
  int v73; // r10d
  int v74; // eax
  int v75; // eax
  int v76; // r10d
  int v77; // eax
  int v78; // r9d
  int v79; // eax
  int v80; // r10d
  int v81; // eax
  int v82; // r9d
  unsigned int v83; // ebx
  HANDLE v84; // rax
  void *v85; // rax
  unsigned int *v86; // r9
  unsigned int v87; // r11d
  _DWORD *v88; // rcx
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  void *v97; // rcx
  __int64 v98; // r12
  int v99; // eax
  int v100; // edx
  int *v101; // r9
  int v102; // eax
  __int64 v103; // rcx
  unsigned __int64 v104; // r9
  unsigned int v105; // r10d
  int v106; // r11d
  __int64 v107; // rdx
  unsigned int *v108; // r9
  void *v109; // rcx
  int v110; // eax
  size_t v111; // rdx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  int v116; // r11d
  _DWORD *v117; // r9
  _QWORD *v118; // rax
  int v119; // eax
  int v120; // edx
  int v121; // r10d
  int v122; // ebx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  _DWORD *v127; // r9
  __int64 v128; // r11
  void *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  _DWORD *v137; // r9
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
  unsigned int v166; // r15d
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
  int v228; // r9d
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
  int v256; // ecx
  int v257; // edi
  unsigned int v258; // eax
  unsigned int v259; // ebx
  HANDLE v260; // rax
  _DWORD *v261; // rax
  void *v262; // rbx
  int v263; // eax
  SIZE_T v264; // rcx
  int v265; // eax
  SIZE_T v266; // rcx
  int v267; // eax
  HANDLE v268; // rax
  int v269; // ebx
  int v270; // eax
  int v271; // ecx
  unsigned int v272; // eax
  int v273; // eax
  unsigned int v274; // r9d
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r10d
  int v278; // r10d
  SIZE_T v279; // rax
  unsigned int *v280; // rcx
  unsigned int v281; // esi
  int v282; // r9d
  int v283; // r10d
  int v284; // r10d
  SIZE_T v285; // rax
  bool v286; // zf
  int v287; // ecx
  int v288; // r11d
  unsigned int v289; // eax
  unsigned int v290; // ebx
  int v291; // edi
  HANDLE v292; // rax
  unsigned int *v293; // rax
  signed int LastError; // eax
  unsigned int v295; // edx
  FARPROC ProcAddress; // rax
  int v297; // eax
  _QWORD *v298; // rsi
  signed int v299; // edi
  SIZE_T v300; // r13
  unsigned __int64 v301; // r14
  unsigned __int64 v302; // r8
  unsigned __int64 v303; // rax
  unsigned int v304; // ecx
  SIZE_T v305; // r10
  unsigned __int64 v306; // r15
  unsigned int v307; // eax
  unsigned int v308; // r8d
  unsigned __int64 v309; // rcx
  unsigned int v310; // eax
  unsigned int v311; // r9d
  SIZE_T v312; // r12
  __int64 v313; // r8
  unsigned int v314; // eax
  unsigned int v315; // ecx
  unsigned int v316; // eax
  int v317; // r8d
  HANDLE v318; // rax
  _QWORD *v319; // rax
  _QWORD *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rax
  HANDLE v323; // rax
  size_t v324; // r14
  void *v325; // rax
  void *v326; // r14
  HANDLE v327; // rax
  void *v328; // rax
  void *v329; // r14
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  void *v340; // rbx
  HANDLE v341; // rax
  HANDLE v342; // rax
  int v343; // edi
  unsigned __int8 *v344; // rsi
  unsigned __int64 v345; // r14
  DirectUI *v346; // rax
  void *v347; // rdx
  DirectUI *v348; // r15
  unsigned __int8 *v349; // r11
  DirectUI *v350; // r12
  int v351; // esi
  unsigned int v352; // ebx
  int v353; // r8d
  char v354; // r9
  int v355; // eax
  unsigned int v356; // esi
  int v357; // eax
  int v358; // eax
  unsigned __int64 v359; // r13
  unsigned __int8 *v360; // r14
  int v361; // r15d
  _BYTE *v362; // r12
  int v363; // r11d
  int v364; // r10d
  int v365; // eax
  int v366; // r11d
  int v367; // ebx
  unsigned int v368; // r10d
  unsigned int v369; // esi
  int v370; // ebx
  unsigned int v371; // esi
  int v372; // ebx
  int v373; // esi
  unsigned int v374; // ebx
  int v375; // esi
  int v376; // ebx
  int v377; // esi
  unsigned int v378; // ebx
  int v379; // esi
  int v380; // ebx
  unsigned int v381; // r9d
  int v382; // ebx
  int v383; // r9d
  int v384; // ebx
  int v385; // r9d
  unsigned int v386; // r8d
  int v387; // r9d
  int v388; // r8d
  int v389; // r9d
  unsigned int v390; // r8d
  int v391; // r9d
  int v392; // ecx
  unsigned __int64 j; // rax
  DirectUI *v394; // rbx
  int v395; // esi
  HANDLE v396; // rax
  int v397; // r13d
  int v398; // edx
  int v399; // edi
  __int64 v400; // rdx
  unsigned int v401; // r11d
  SIZE_T v402; // r14
  int v403; // edx
  __int64 v404; // r9
  void *v405; // r10
  void *v406; // rbx
  void *v407; // r15
  unsigned int v408; // r12d
  SIZE_T v409; // r9
  void *v410; // r11
  int *v411; // r9
  unsigned __int64 v412; // r11
  int v413; // eax
  unsigned __int64 v414; // r9
  unsigned int v415; // r10d
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  _QWORD *v419; // rsi
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  _QWORD *v431; // rsi
  void *v432; // rbx
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  void *v436; // rbx
  HANDLE v437; // rax
  HANDLE v438; // rax
  void *v439; // rbx
  HANDLE v440; // rax
  int v441; // r9d
  int *v442; // rax
  unsigned __int64 v443; // rcx
  unsigned int v444; // r10d
  int v445; // eax
  int v446; // r9d
  int v447; // r9d
  _QWORD *v448; // rax
  unsigned __int64 v449; // rcx
  unsigned int v450; // r10d
  int v451; // eax
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  unsigned __int64 v455; // rcx
  unsigned int v456; // r10d
  int v457; // r9d
  int v458; // r10d
  const void *v459; // rbx
  unsigned __int64 v460; // rcx
  unsigned int v461; // r11d
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  unsigned int *v465; // rcx
  unsigned int v466; // esi
  unsigned int v467; // r10d
  unsigned int v468; // r11d
  int v469; // r9d
  int v470; // r9d
  _DWORD *v471; // rax
  int v472; // ecx
  int *v473; // r10
  unsigned __int64 v474; // r10
  int v475; // eax
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // ebx
  _DWORD *v479; // r10
  void *v480; // rcx
  unsigned int v481; // r11d
  int *v482; // r10
  unsigned __int64 v483; // r10
  int v484; // eax
  unsigned int v485; // r9d
  int v486; // r11d
  int v487; // ebx
  unsigned int *v488; // r10
  void *v489; // rcx
  unsigned int v490; // r11d
  int *v491; // r10
  unsigned __int64 v492; // r10
  int v493; // eax
  unsigned int v494; // r9d
  int v495; // r11d
  _DWORD *v496; // r10
  _QWORD *v497; // rax
  unsigned int v498; // ecx
  unsigned int v499; // r9d
  unsigned __int8 *v500; // rbx
  unsigned int v501; // r15d
  int v502; // r13d
  unsigned __int8 *v503; // r12
  int v504; // esi
  unsigned int v505; // eax
  unsigned int v506; // ebx
  HANDLE v507; // rax
  char *v508; // rax
  char *v509; // rbx
  __int64 v510; // rdx
  size_t v511; // rcx
  HANDLE v512; // rax
  int v513; // esi
  _QWORD *v514; // r14
  int v515; // esi
  size_t v516; // rsi
  _BYTE *v517; // rax
  char *v518; // r13
  unsigned __int8 v519; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v521; // r15
  int v522; // ebx
  _BYTE *v523; // r11
  unsigned int v524; // r8d
  int v525; // r9d
  unsigned int v526; // ebx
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
  int v566; // r9d
  unsigned int v567; // esi
  HANDLE v568; // rax
  _DWORD *v569; // rax
  _DWORD *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rax
  HANDLE v573; // rax
  _OWORD *v574; // rax
  HANDLE v575; // rax
  _QWORD *v576; // rax
  void *v577; // r15
  HANDLE v578; // rax
  void *v579; // r15
  HANDLE v580; // rax
  void *v581; // r15
  HANDLE v582; // rax
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  HANDLE v592; // rax
  const void **v593; // r14
  int v594; // esi
  unsigned int v595; // eax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  _DWORD *v598; // rax
  void *v599; // rbx
  int v600; // eax
  void *v601; // rcx
  int v602; // eax
  void *v603; // rcx
  int v604; // eax
  HANDLE v605; // rax
  int v606; // ebx
  int v607; // eax
  int v608; // ecx
  unsigned int v609; // eax
  int v610; // eax
  unsigned int v611; // r9d
  unsigned int *v612; // rcx
  unsigned int v613; // r14d
  int v614; // r10d
  int v615; // r10d
  unsigned int *v616; // rax
  unsigned int v617; // ebx
  int v618; // esi
  HANDLE v619; // rax
  unsigned __int8 *v620; // rax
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
  _QWORD *v633; // r14
  signed int v634; // esi
  size_t v635; // r10
  unsigned __int64 v636; // r15
  unsigned __int64 v637; // r8
  unsigned int v638; // ecx
  unsigned int v639; // r11d
  unsigned __int64 v640; // r12
  unsigned int v641; // eax
  unsigned int v642; // r8d
  unsigned __int64 v643; // rcx
  unsigned __int64 v644; // rax
  unsigned int v645; // eax
  unsigned int v646; // r9d
  SIZE_T v647; // r13
  size_t v648; // r8
  unsigned int v649; // eax
  unsigned int v650; // ecx
  unsigned int v651; // eax
  int v652; // r8d
  HANDLE v653; // rax
  _QWORD *v654; // rax
  _QWORD *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  HANDLE v658; // rax
  size_t v659; // r15
  void *v660; // rax
  const void *v661; // r12
  HANDLE v662; // rax
  void *v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  void *v668; // r15
  HANDLE v669; // rax
  HANDLE v670; // rax
  void *v671; // rbx
  HANDLE v672; // rax
  void *v673; // rbx
  HANDLE v674; // rax
  void *v675; // rbx
  HANDLE v676; // rax
  HANDLE v677; // rax
  DirectUI *v678; // rbx
  int v679; // esi
  unsigned __int8 *v680; // r14
  __int64 v681; // r15
  size_t v682; // r15
  DirectUI *v683; // rax
  unsigned __int64 v684; // rdx
  DirectUI *v685; // r12
  unsigned __int8 *v686; // r10
  DirectUI *v687; // r9
  int v688; // r8d
  int v689; // r14d
  int v690; // r13d
  int v691; // r11d
  char v692; // bl
  int v693; // eax
  unsigned int v694; // r14d
  unsigned int v695; // ebx
  int v696; // eax
  int v697; // eax
  int v698; // r14d
  size_t v699; // rax
  int v700; // esi
  _BYTE *v701; // r12
  unsigned __int8 *v702; // r15
  size_t v703; // rdx
  int v704; // r11d
  int v705; // r10d
  int v706; // eax
  int v707; // r11d
  int v708; // ebx
  int v709; // r10d
  unsigned int v710; // r14d
  int v711; // ebx
  unsigned int v712; // r14d
  int v713; // ebx
  int v714; // r14d
  unsigned int v715; // ebx
  int v716; // r14d
  int v717; // ebx
  int v718; // r14d
  unsigned int v719; // ebx
  int v720; // r14d
  int v721; // ebx
  unsigned int v722; // r9d
  int v723; // ebx
  int v724; // r9d
  int v725; // ebx
  int v726; // r9d
  unsigned int v727; // r8d
  int v728; // r9d
  int v729; // r8d
  int v730; // r9d
  unsigned int v731; // r8d
  int v732; // r9d
  int v733; // ecx
  size_t m; // rax
  int v735; // r14d
  HANDLE v736; // rax
  int v737; // edx
  int v738; // esi
  __int64 v739; // rdx
  unsigned int v740; // r11d
  SIZE_T v741; // r15
  int v742; // edx
  __int64 v743; // r9
  void *v744; // r10
  const void *v745; // rbx
  void *v746; // r12
  unsigned int v747; // r13d
  size_t v748; // r9
  size_t v749; // r11
  int *v750; // r9
  SIZE_T v751; // r11
  int v752; // eax
  unsigned __int64 v753; // r9
  unsigned int v754; // r10d
  HANDLE v755; // rax
  void *v756; // r14
  HANDLE v757; // rax
  _QWORD *v758; // r14
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  _QWORD *v770; // r14
  void *v771; // rbx
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  HANDLE v777; // rax
  void *v778; // rbx
  HANDLE v779; // rax
  unsigned int *v780; // rbx
  unsigned int v781; // r9d
  int v782; // r10d
  __int64 v783; // r11
  int *v784; // rax
  int v785; // r9d
  int v786; // r9d
  _QWORD *v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  void *v790; // rbx
  HANDLE v791; // rax
  HANDLE v792; // rax
  HANDLE v793; // rax
  int v794; // ebx
  CTryHarderFactory *v795; // rcx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v798; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v799; // [rsp+40h] [rbp-C0h]
  SIZE_T v800; // [rsp+48h] [rbp-B8h] BYREF
  void *n; // [rsp+50h] [rbp-B0h] BYREF
  size_t v802; // [rsp+58h] [rbp-A8h] BYREF
  size_t v803; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-98h]
  int v805; // [rsp+70h] [rbp-90h]
  int v806; // [rsp+74h] [rbp-8Ch]
  int v807; // [rsp+78h] [rbp-88h]
  int v808; // [rsp+7Ch] [rbp-84h]
  int v809; // [rsp+80h] [rbp-80h]
  int v810; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v811; // [rsp+88h] [rbp-78h]
  int v812; // [rsp+8Ch] [rbp-74h]
  unsigned int v813; // [rsp+90h] [rbp-70h]
  void *v814; // [rsp+98h] [rbp-68h] BYREF
  size_t v815; // [rsp+A0h] [rbp-60h] BYREF
  void *v816; // [rsp+A8h] [rbp-58h]
  unsigned int v817; // [rsp+B0h] [rbp-50h]
  LPVOID v818; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v820; // [rsp+C8h] [rbp-38h]
  unsigned int v821; // [rsp+CCh] [rbp-34h]
  void *v822; // [rsp+D0h] [rbp-30h] BYREF
  int v823; // [rsp+D8h] [rbp-28h]
  SIZE_T v824; // [rsp+E0h] [rbp-20h] BYREF
  void *v825; // [rsp+E8h] [rbp-18h] BYREF
  int v826; // [rsp+F0h] [rbp-10h]
  unsigned int v827; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v828; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v829; // [rsp+FCh] [rbp-4h]
  unsigned int v830; // [rsp+100h] [rbp+0h]
  unsigned __int64 v831; // [rsp+108h] [rbp+8h]
  LPVOID v832; // [rsp+110h] [rbp+10h]
  int Instance; // [rsp+118h] [rbp+18h] BYREF
  int v834; // [rsp+11Ch] [rbp+1Ch]
  int v835; // [rsp+120h] [rbp+20h]
  LPVOID v836; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v837; // [rsp+130h] [rbp+30h] BYREF
  int v838; // [rsp+134h] [rbp+34h]
  int v839; // [rsp+138h] [rbp+38h]
  int v840; // [rsp+13Ch] [rbp+3Ch]
  int v841; // [rsp+140h] [rbp+40h]
  int v842; // [rsp+144h] [rbp+44h]
  int v843; // [rsp+148h] [rbp+48h]
  unsigned int v844; // [rsp+150h] [rbp+50h]
  int v845; // [rsp+154h] [rbp+54h]
  int v846; // [rsp+158h] [rbp+58h]
  unsigned int v847; // [rsp+15Ch] [rbp+5Ch] BYREF
  LPVOID v848; // [rsp+160h] [rbp+60h]
  unsigned int v849; // [rsp+168h] [rbp+68h]
  int v850; // [rsp+16Ch] [rbp+6Ch]
  int v851; // [rsp+170h] [rbp+70h]
  int v852; // [rsp+174h] [rbp+74h]
  LPVOID v853; // [rsp+178h] [rbp+78h]
  DirectUI *v854; // [rsp+180h] [rbp+80h]
  DirectUI *v855; // [rsp+188h] [rbp+88h]
  int v856; // [rsp+190h] [rbp+90h]
  unsigned int v857; // [rsp+194h] [rbp+94h]
  unsigned int v858; // [rsp+198h] [rbp+98h]
  unsigned __int64 v859; // [rsp+1A0h] [rbp+A0h]
  LPVOID v860; // [rsp+1A8h] [rbp+A8h]
  int v861; // [rsp+1B0h] [rbp+B0h]
  unsigned int v862; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v863; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v864; // [rsp+1BCh] [rbp+BCh]
  unsigned int v865; // [rsp+1C0h] [rbp+C0h]
  unsigned int v866; // [rsp+1C4h] [rbp+C4h]
  int v867; // [rsp+1C8h] [rbp+C8h]
  _QWORD *v868; // [rsp+1D0h] [rbp+D0h]
  LPVOID v869; // [rsp+1D8h] [rbp+D8h]
  LPVOID v870; // [rsp+1E0h] [rbp+E0h]
  __int64 v871; // [rsp+1E8h] [rbp+E8h]
  int v872; // [rsp+1F0h] [rbp+F0h]
  unsigned int v873; // [rsp+1F4h] [rbp+F4h]
  int v874; // [rsp+1F8h] [rbp+F8h]
  int v875; // [rsp+200h] [rbp+100h]
  int v876; // [rsp+208h] [rbp+108h]
  int v877; // [rsp+210h] [rbp+110h]
  int v878; // [rsp+214h] [rbp+114h]
  unsigned int v879; // [rsp+218h] [rbp+118h]
  int v880; // [rsp+21Ch] [rbp+11Ch]
  int v881; // [rsp+220h] [rbp+120h]
  int v882; // [rsp+224h] [rbp+124h]
  int v883; // [rsp+228h] [rbp+128h]
  int v884; // [rsp+22Ch] [rbp+12Ch]
  LPVOID v885; // [rsp+230h] [rbp+130h]
  int v886; // [rsp+238h] [rbp+138h]
  int v887; // [rsp+23Ch] [rbp+13Ch]
  LPVOID v888; // [rsp+240h] [rbp+140h]
  int *v889; // [rsp+248h] [rbp+148h] BYREF
  int v890; // [rsp+250h] [rbp+150h]
  int v891; // [rsp+258h] [rbp+158h]
  int v892; // [rsp+25Ch] [rbp+15Ch]
  int v893; // [rsp+260h] [rbp+160h]
  int v894; // [rsp+264h] [rbp+164h]
  int v895; // [rsp+268h] [rbp+168h]
  size_t v896; // [rsp+270h] [rbp+170h]
  unsigned __int64 v897; // [rsp+278h] [rbp+178h]
  unsigned __int64 v898; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  unsigned __int64 v900; // [rsp+290h] [rbp+190h]
  size_t v901; // [rsp+298h] [rbp+198h]
  size_t v902; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v903; // [rsp+2A8h] [rbp+1A8h]
  size_t v904; // [rsp+2B0h] [rbp+1B0h]
  void *v905; // [rsp+2B8h] [rbp+1B8h]
  CTryHarderFactory *v906; // [rsp+2C0h] [rbp+1C0h]
  void *Src; // [rsp+2C8h] [rbp+1C8h]
  void *v908; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v909; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v910; // [rsp+2E0h] [rbp+1E0h]
  __int64 *v911; // [rsp+2E8h] [rbp+1E8h]
  __int64 v912; // [rsp+2F0h] [rbp+1F0h]
  unsigned __int8 *v913; // [rsp+2F8h] [rbp+1F8h]
  __int64 v914; // [rsp+300h] [rbp+200h]
  unsigned int *v915; // [rsp+308h] [rbp+208h]
  unsigned int *v916; // [rsp+310h] [rbp+210h]
  HMODULE phModule; // [rsp+318h] [rbp+218h] BYREF
  int *v918; // [rsp+320h] [rbp+220h]
  _QWORD *v919; // [rsp+328h] [rbp+228h]
  _DWORD *v920; // [rsp+330h] [rbp+230h]
  const void *v921; // [rsp+338h] [rbp+238h]
  _DWORD *v922; // [rsp+340h] [rbp+240h]
  _DWORD *v923; // [rsp+348h] [rbp+248h]
  __int64 v924; // [rsp+350h] [rbp+250h]
  void *v925; // [rsp+358h] [rbp+258h]
  void *v926; // [rsp+360h] [rbp+260h]
  unsigned __int64 v927; // [rsp+368h] [rbp+268h]
  unsigned __int64 v928; // [rsp+370h] [rbp+270h]
  unsigned int v929; // [rsp+378h] [rbp+278h]
  SIZE_T v930; // [rsp+380h] [rbp+280h]
  __int64 *v931; // [rsp+388h] [rbp+288h]
  __int64 v932; // [rsp+390h] [rbp+290h]
  unsigned __int8 *v933; // [rsp+398h] [rbp+298h]
  __int64 v934; // [rsp+3A0h] [rbp+2A0h]
  unsigned int *v935; // [rsp+3A8h] [rbp+2A8h]
  unsigned int *v936; // [rsp+3B0h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v938; // [rsp+3C0h] [rbp+2C0h]
  int v939; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v940[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v941; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v942; // [rsp+3DCh] [rbp+2DCh]
  int v943; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v944[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v945; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v946; // [rsp+3FCh] [rbp+2FCh]
  int v947; // [rsp+400h] [rbp+300h]
  int *v948; // [rsp+408h] [rbp+308h]
  _QWORD *v949; // [rsp+410h] [rbp+310h]
  __int64 v950; // [rsp+418h] [rbp+318h]
  struct IObjectCollection *v951; // [rsp+420h] [rbp+320h] BYREF
  int v952; // [rsp+428h] [rbp+328h]

  v5 = a5;
  v6 = a3;
  v856 = a3;
  v7 = 0LL;
  v871 = a4;
  v8 = a4;
  v906 = a1;
  *a5 = 0LL;
  v9 = (char)a2;
  v10 = a1;
  v868 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v951);
  v11 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v11;
  if ( (v9 & 1) == 0 )
    goto LABEL_1071;
  v889 = 0LL;
  v834 = 0;
  v867 = 0;
  v836 = 0LL;
  v850 = 0;
  v866 = 0;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v836, (__int64)v12);
  v905 = v836;
  if ( !v836 )
  {
    v13 = -2147024882;
LABEL_1050:
    v794 = v842;
    goto LABEL_1051;
  }
  Size = 160LL;
  v803 = 0LL;
  v861 = 0;
  v835 = 0;
  v14 = 0LL;
  lpMem = 0LL;
  v831 = 0LL;
  v832 = 0LL;
  Src = &unk_1805EC690;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v838 = -1;
  v17 = 0LL;
  v18 = (unsigned __int8 *)v16;
  if ( !v16 )
  {
    v13 = -1073741801;
    goto LABEL_29;
  }
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v14 = v18;
  v799 = v18;
  v908 = &unk_1805EC5E0;
  v896 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
  {
    v13 = -1073741801;
    goto LABEL_29;
  }
  memcpy_0(v21, v908, v896);
  v23 = v896;
  v7 = v22;
  n = v22;
  v900 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, &v798);
  v25 = v823;
  v13 = v24;
  if ( v24 >= 0 )
    v25 = v798;
  v823 = v25;
  if ( v24 < 0 )
    goto LABEL_27;
  v26 = RtlUIntAdd(0, v25, &dwBytes);
  v13 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_27;
  v27 = RtlUIntAdd(4u, v19, &v798);
  v13 = v27;
  if ( v27 >= 0 )
    v28 = v798;
  v823 = v28;
  if ( v27 < 0 )
    goto LABEL_27;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v13 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_27;
  v31 = RtlUIntAdd(4u, v23, &v798);
  v13 = v31;
  if ( v31 >= 0 )
    v32 = v798;
  v823 = v32;
  if ( v31 < 0 )
    goto LABEL_27;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v13 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_27;
  v35 = RtlUIntAdd(4u, 8, &v798);
  v13 = v35;
  if ( v35 >= 0 )
    v36 = v798;
  v823 = v36;
  if ( v35 < 0 )
    goto LABEL_27;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v13 = v39 | v37;
  if ( (v39 | v37) < 0 )
    goto LABEL_27;
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v38, &pcchLength) < 0 )
  {
    v13 = -1073741762;
LABEL_27:
    v17 = 0LL;
    goto LABEL_28;
  }
  v72 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v798);
  v13 = v72;
  if ( v72 >= 0 )
    v73 = v798;
  v823 = v73;
  if ( v72 < 0 )
    goto LABEL_27;
  v74 = RtlUIntAdd(dwBytes, v73, &dwBytes);
  v13 = v74 | 0x10000000;
  if ( v74 < 0 )
    goto LABEL_27;
  v75 = RtlUIntAdd(4u, 4, &v798);
  v13 = v75;
  if ( v75 >= 0 )
    v76 = v798;
  v823 = v76;
  if ( v75 < 0 )
    goto LABEL_27;
  v77 = RtlUIntAdd(dwBytes, v76, &dwBytes);
  v13 = v78 | v77;
  if ( (v78 | v77) < 0 )
    goto LABEL_27;
  v79 = RtlUIntAdd(4u, 4, &v798);
  v13 = v79;
  if ( v79 >= 0 )
    v80 = v798;
  v823 = v80;
  if ( v79 < 0 )
    goto LABEL_27;
  v81 = RtlUIntAdd(dwBytes, v80, &dwBytes);
  v13 = v82 | v81;
  if ( (v82 | v81) < 0 )
    goto LABEL_27;
  HIDWORD(v803) = dwBytes;
  v83 = dwBytes;
  v84 = GetProcessHeap();
  v85 = HeapAlloc(v84, 8u, v83);
  v17 = 0LL;
  if ( !v85 )
  {
    v13 = -1073741801;
    goto LABEL_28;
  }
  lpMem = v85;
  LODWORD(v803) = 0;
  v875 = 0;
  v13 = RtlULongLongAdd((unsigned __int64)v85, 4LL, &v825);
  if ( v13 >= 0 )
  {
    if ( v86 + 2 > (unsigned int *)((char *)v86 + HIDWORD(v803)) )
    {
LABEL_73:
      v13 = -1073741789;
      goto LABEL_28;
    }
    v88 = v825;
    *v86 = v87;
    *v88 = v875;
    LODWORD(v803) = v803 + 1;
  }
  if ( v13 < 0 )
    goto LABEL_28;
  if ( (_DWORD)v19 )
  {
    if ( lpMem == v17 )
    {
      v89 = RtlUIntAdd(v87, v19, &v798);
      v90 = v846;
      v13 = v89;
      if ( v89 >= 0 )
        v90 = v798;
      v846 = v90;
      if ( v89 >= 0 )
      {
        v13 = RtlUIntAdd(HIDWORD(v803), v90, (_DWORD *)&v803 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v803) = v803 + 1;
          goto LABEL_94;
        }
      }
    }
    else
    {
      v91 = (int *)lpMem;
      v802 = (size_t)lpMem;
      if ( (unsigned int)v803 <= (unsigned int)v17 )
      {
LABEL_89:
        v13 = RtlULongLongAdd((unsigned __int64)v91, 4LL, &v825);
        if ( v13 < 0 )
          goto LABEL_93;
        if ( (char *)v96 + v19 + 4 > (char *)lpMem + HIDWORD(v803) )
          goto LABEL_73;
        v97 = v825;
        *v96 = v19;
        memcpy_0(v97, v18, v19);
        LODWORD(v803) = v803 + 1;
      }
      else
      {
        while ( 1 )
        {
          v92 = RtlUIntAdd(4u, *v91, &v798);
          v13 = v92;
          if ( v92 >= 0 )
            v94 = v798;
          v846 = v94;
          if ( v92 < 0 )
            break;
          v13 = RtlULongLongAdd(v93, v94, &v802);
          if ( v13 < 0 )
            break;
          v91 = (int *)v802;
          if ( v95 + 1 >= (unsigned int)v803 )
            goto LABEL_89;
        }
      }
      v17 = 0LL;
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_93:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_94:
  if ( !v23 )
  {
    v13 = -1073741811;
    goto LABEL_112;
  }
  if ( lpMem != v17 )
  {
    v101 = (int *)lpMem;
    v802 = (size_t)lpMem;
    if ( (unsigned int)v803 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v102 = RtlUIntAdd(4u, *v101, &v798);
        v13 = v102;
        if ( v102 >= 0 )
          v105 = v798;
        v845 = v105;
        if ( v102 < 0 )
          break;
        v13 = RtlULongLongAdd(v104, v105, &v802);
        if ( v13 < 0 )
          goto LABEL_111;
        v101 = (int *)v802;
        if ( v106 + 1 >= (unsigned int)v803 )
          goto LABEL_108;
      }
      v17 = 0LL;
      v98 = v103;
      goto LABEL_116;
    }
LABEL_108:
    v13 = RtlULongLongAdd((unsigned __int64)v101, 4LL, &v825);
    if ( v13 < 0 )
    {
      v98 = v107;
      goto LABEL_116;
    }
    if ( (char *)v108 + v23 + 4 > (char *)lpMem + HIDWORD(v803) )
      goto LABEL_73;
    v109 = v825;
    *v108 = v23;
    memcpy_0(v109, v22, v23);
    LODWORD(v803) = v803 + 1;
LABEL_111:
    v17 = 0LL;
LABEL_112:
    v98 = 4LL;
    goto LABEL_116;
  }
  v98 = 4LL;
  v99 = RtlUIntAdd(4u, v23, &v798);
  v100 = v845;
  v13 = v99;
  if ( v99 >= 0 )
    v100 = v798;
  v845 = v100;
  if ( v99 >= 0 )
  {
    v13 = RtlUIntAdd(HIDWORD(v803), v100, (_DWORD *)&v803 + 1);
    if ( v13 >= 0 )
    {
      LODWORD(v803) = v803 + 1;
      goto LABEL_117;
    }
  }
LABEL_116:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_117:
  v909 = v900;
  if ( lpMem == v17 )
  {
    v110 = RtlUIntAdd(v98, 8, &v798);
    v111 = v844;
    v13 = v110;
    if ( v110 >= 0 )
      v111 = (unsigned int)v798;
    v844 = v111;
    if ( v110 >= 0 )
    {
      v13 = RtlUIntAdd(HIDWORD(v803), v111, (_DWORD *)&v803 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v803) = v803 + 1;
        goto LABEL_134;
      }
    }
  }
  else
  {
    v112 = (int *)lpMem;
    v802 = (size_t)lpMem;
    if ( (unsigned int)v803 <= (unsigned int)v17 )
    {
LABEL_129:
      v13 = RtlULongLongAdd((unsigned __int64)v112, v98, &v825);
      if ( v13 >= 0 )
      {
        if ( v117 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
          goto LABEL_73;
        v118 = v825;
        *v117 = 8;
        *v118 = v909;
        LODWORD(v803) = v803 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v113 = RtlUIntAdd(v98, *v112, &v798);
        v13 = v113;
        if ( v113 >= 0 )
          v115 = v798;
        v844 = v115;
        if ( v113 < 0 )
          break;
        v13 = RtlULongLongAdd(v114, v115, &v802);
        if ( v13 < 0 )
          break;
        v112 = (int *)v802;
        if ( v116 + 1 >= (unsigned int)v803 )
          goto LABEL_129;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_134:
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v111, &v802) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_28;
  }
  v13 = RtlULongLongAdd(v802, 1LL, &v802);
  if ( v13 >= 0 )
  {
    if ( 2 * (_DWORD)v802 )
    {
      if ( lpMem == v17 )
      {
        v119 = RtlUIntAdd(v98, 2 * (int)v802, &v798);
        v120 = v841;
        v13 = v119;
        if ( v119 >= 0 )
          v120 = v798;
        v841 = v120;
        if ( v119 >= 0 )
        {
          v13 = RtlUIntAdd(HIDWORD(v803), v120, (_DWORD *)&v803 + 1);
          if ( v13 >= 0 )
          {
            LODWORD(v803) = v803 + 1;
            v13 = v121;
          }
        }
      }
      else
      {
        v122 = (int)v17;
        v123 = (int *)lpMem;
        v802 = (size_t)lpMem;
        if ( (unsigned int)v803 <= (unsigned int)v17 )
        {
LABEL_150:
          v13 = RtlULongLongAdd((unsigned __int64)v123, v98, &v825);
          if ( v13 >= 0 )
          {
            if ( (char *)v127 + v128 + 4 <= (char *)lpMem + HIDWORD(v803) )
            {
              v129 = v825;
              *v127 = v128;
              memcpy_0(v129, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v128);
              LODWORD(v803) = v803 + 1;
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
            v124 = RtlUIntAdd(v98, *v123, &v798);
            v13 = v124;
            if ( v124 >= 0 )
              v126 = v798;
            v841 = v126;
            if ( v124 < 0 )
              break;
            v13 = RtlULongLongAdd(v125, v126, &v802);
            if ( v13 < 0 )
              break;
            v123 = (int *)v802;
            if ( ++v122 >= (unsigned int)v803 )
              goto LABEL_150;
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
  {
LABEL_28:
    v14 = v18;
    goto LABEL_29;
  }
  v876 = v850;
  if ( lpMem == v17 )
  {
    v130 = RtlUIntAdd(v98, v98, &v798);
    v131 = v840;
    v13 = v130;
    if ( v130 >= 0 )
      v131 = v798;
    v840 = v131;
    if ( v130 >= 0 )
    {
      v13 = RtlUIntAdd(HIDWORD(v803), v131, (_DWORD *)&v803 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v803) = v803 + 1;
        goto LABEL_175;
      }
    }
  }
  else
  {
    v132 = (int *)lpMem;
    v802 = (size_t)lpMem;
    if ( (unsigned int)v803 <= (unsigned int)v17 )
    {
LABEL_169:
      v13 = RtlULongLongAdd((unsigned __int64)v132, v98, &v825);
      if ( v13 >= 0 )
      {
        if ( v137 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
          goto LABEL_171;
        v138 = v825;
        *v137 = v98;
        *v138 = v876;
        LODWORD(v803) = v803 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v133 = RtlUIntAdd(v98, *v132, &v798);
        v13 = v133;
        if ( v133 >= 0 )
          v135 = v798;
        v840 = v135;
        if ( v133 < 0 )
          break;
        v13 = RtlULongLongAdd(v134, v135, &v802);
        if ( v13 < 0 )
          break;
        v132 = (int *)v802;
        if ( v136 + 1 >= (unsigned int)v803 )
          goto LABEL_169;
      }
      v17 = 0LL;
    }
  }
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_175:
  v843 = v98;
  if ( lpMem != v17 )
  {
    v141 = (int *)lpMem;
    v802 = (size_t)lpMem;
    if ( (unsigned int)v803 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v142 = RtlUIntAdd(v98, *v141, &v798);
        v13 = v142;
        if ( v142 >= 0 )
          v144 = v798;
        v839 = v144;
        if ( v142 < 0 )
          break;
        v13 = RtlULongLongAdd(v143, v144, &v802);
        if ( v13 < 0 )
          break;
        v141 = (int *)v802;
        if ( v145 + 1 >= (unsigned int)v803 )
          goto LABEL_187;
      }
      v17 = 0LL;
      goto LABEL_191;
    }
LABEL_187:
    v13 = RtlULongLongAdd((unsigned __int64)v141, v98, &v825);
    if ( v13 < 0 )
      goto LABEL_191;
    if ( v146 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v803)) )
    {
      v147 = v825;
      *v146 = v98;
      *v147 = v843;
      LODWORD(v803) = v803 + 1;
      goto LABEL_191;
    }
LABEL_171:
    v13 = -1073741789;
    goto LABEL_28;
  }
  v139 = RtlUIntAdd(v98, v98, &v798);
  v140 = v839;
  v13 = v139;
  if ( v139 >= 0 )
    v140 = v798;
  v839 = v140;
  if ( v139 >= 0 )
  {
    v13 = RtlUIntAdd(HIDWORD(v803), v140, (_DWORD *)&v803 + 1);
    if ( v13 >= 0 )
    {
      LODWORD(v803) = v803 + 1;
      goto LABEL_192;
    }
  }
LABEL_191:
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_192:
  v148 = RtlUIntAdd(v98, v98, &v798);
  v150 = v826;
  v13 = v148;
  if ( v148 >= 0 )
    v150 = v798;
  v826 = v150;
  if ( v148 < 0 )
    goto LABEL_217;
  LODWORD(dwBytes) = v150;
  v151 = RtlUIntAdd(v149, 8, &v798);
  v153 = v152;
  v13 = v151;
  if ( v151 >= 0 )
    v153 = v798;
  v826 = v153;
  if ( v151 < 0 )
  {
LABEL_217:
    v17 = 0LL;
LABEL_218:
    v163 = v843;
    goto LABEL_219;
  }
  v154 = RtlUIntAdd(v152, v153, &dwBytes);
  v17 = 0LL;
  v13 = v154;
  if ( v154 < 0 )
    goto LABEL_218;
  v155 = RtlUIntAdd(v98, v98, &v798);
  v13 = v155;
  if ( v155 >= 0 )
    v156 = v798;
  v826 = v156;
  if ( v155 < 0 )
    goto LABEL_218;
  v13 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_218;
  v157 = RtlUIntAdd(v98, v98, &v798);
  v13 = v157;
  if ( v157 >= 0 )
    v158 = v798;
  v826 = v158;
  if ( v157 < 0 )
    goto LABEL_218;
  v13 = RtlUIntAdd(dwBytes, v158, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_218;
  v159 = RtlUIntAdd(v98, v98, &v798);
  v13 = v159;
  if ( v159 >= 0 )
    v160 = v798;
  v826 = v160;
  if ( v159 < 0 )
    goto LABEL_218;
  v13 = RtlUIntAdd(dwBytes, v160, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_218;
  v161 = RtlUIntAdd(v98, v98, &v798);
  v13 = v161;
  if ( v161 >= 0 )
    v162 = v798;
  v826 = v162;
  if ( v161 < 0 )
    goto LABEL_218;
  v13 = RtlUIntAdd(dwBytes, v162, &dwBytes);
  v163 = v843;
  if ( v13 >= 0 )
    v163 = dwBytes;
LABEL_219:
  LODWORD(v822) = v163;
  if ( v13 < 0 )
    goto LABEL_28;
  v164 = v17;
  pcchLength = (size_t)v17;
  v165 = (unsigned int)v17;
  v870 = v17;
  v853 = v17;
  v166 = (unsigned int)v17;
  v817 = (unsigned int)v17;
  v167 = (unsigned int *)v17;
  v802 = (size_t)v17;
  v820 = (unsigned int)v17;
  v848 = v17;
  v818 = v17;
  v829 = (unsigned int)v17;
  v897 = __rdtsc();
  v827 = 8;
  v168 = RtlUIntAdd(8u, SHIDWORD(v803), &v827);
  if ( v168 >= 0 )
  {
    v169 = (v827 + 7) & 0xFFFFFFF8;
    if ( v169 >= v827 )
    {
      v827 = (v827 + 7) & 0xFFFFFFF8;
      v170 = v169;
      v171 = GetProcessHeap();
      v172 = (char *)HeapAlloc(v171, 8u, v170);
      v17 = 0LL;
      v173 = v172;
      if ( v172 )
      {
        *(_DWORD *)v172 = v803;
        v814 = v172;
        v168 = RtlULongLongAdd((unsigned __int64)v172, 4LL, &v814);
        if ( v168 >= 0 )
        {
          v175 = v814;
          *(_DWORD *)v814 = HIDWORD(v803);
          v168 = RtlULongLongAdd((unsigned __int64)v175, v174, &v814);
          if ( v168 >= 0 )
          {
            *(_QWORD *)&v173[v827 - 8] = v897;
            memcpy_0(v814, lpMem, HIDWORD(v803));
            v165 = v827;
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
    goto LABEL_523;
  v911 = (__int64 *)v17;
  v177 = v17;
  v912 = (__int64)v17;
  v913 = v17;
  v914 = (__int64)v17;
  v885 = v17;
  v910 = (SIZE_T)v17;
  v814 = v17;
  if ( v164 )
  {
    v179 = v165;
    if ( v165
      && (v798 = v165 + 8LL,
          v180 = DirectUI::HAlloc((DirectUI *)v798),
          v17 = 0LL,
          v800 = (SIZE_T)v180,
          (v181 = v180) != 0LL) )
    {
      v182 = 0;
      for ( i = 0LL; i < v165; ++i )
        v182 ^= v164[i];
      v184 = -1;
      v812 = 0;
      v807 = -1;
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
        v812 = v187;
        v807 = v188 ^ 0x42F6B18D;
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
          v187 = v812;
          v193 = v807;
        }
        v195 = v189 - 4;
        if ( v189 - 4 <= 0 )
        {
          v184 = 0;
          v807 = 0;
          if ( v195 < 0 )
          {
            v187 = v187 >> (-8 * v195) << (-8 * v195);
            v812 = v187;
          }
        }
        else
        {
          v184 = v193 >> (8 * (4 - v195)) << (8 * (4 - v195));
          v807 = v184;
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
          v211 = (45493 * (v210 - 19032) - (v210 >> 6)) ^ v209;
          v212 = (19032 * (__ROR4__(v211, 15) ^ 0xCB17)) ^ v210;
          v213 = (51991 * (__ROR4__(~v212, 3) + 51230)) ^ v211;
          v214 = (v213 + 937486993) ^ v212;
          v215 = (45493 * (v214 ^ 0xC81E)) ^ __ROR4__(v214, 10) ^ v213;
          v216 = __ROR4__(v215, 3) ^ (51991 * __ROL4__(v215 ^ 0x4A58, 6)) ^ v214;
          v217 = (19032 * (__ROR4__(v216, 15) - 51230)) ^ v215;
          v218 = (v217 >> 15) ^ (19032 * __ROL4__(v217 - 51991, 3)) ^ (v217 >> 1) ^ (19032 * (v217 ^ 0xC81E)) ^ v216;
          v219 = (45493 * (v218 - 51991) - (v218 >> 13)) ^ v217;
          v220 = __ROR4__(v219, 11) ^ (51991 * __ROR4__(-1313519016 - v219, 9)) ^ v218;
          v221 = (v220 + 1313467786) ^ v219;
          v222 = (19032 * (v221 ^ 0xB1B5) - __ROR4__(v221, 7)) ^ v220;
          v223 = (45493 * __ROL4__(v222 ^ 0xC81E, 4) - __ROR4__(v222, 16)) ^ v221;
          v224 = (__ROR4__(v223, 4) + 51991 * __ROR4__(-1313519016 - v223, 10)) ^ v222;
          v225 = __ROR4__(v224, 9) ^ (51230 * __ROR4__(v224 + 1313519016, 4)) ^ v223;
          v226 = (19032 * __ROL4__(v225 ^ 0xC81ECB17, 8) - __ROL4__(v225, 2)) ^ v224;
          v227 = (45493 * __ROR4__(-937506025 - v226, 11) - __ROR4__(v226, 12)) ^ v225;
          v228 = (v227 >> 8) ^ (51991 * (v227 ^ 0xB1B5)) ^ v226;
          v812 = v197 ^ v228;
          v197 = v203;
          v807 = v188 ^ v228 ^ v227 ^ 0x79AB814F;
          v188 = v204;
          *(v199 - 4) = v812;
          v812 = __ROR4__(v812, 8);
          *v199 = v807;
          v199 += 8;
          v807 = __ROR4__(v807, 8);
          *(v199 - 13) = v812;
          v812 = __ROR4__(v812, 8);
          *(v199 - 9) = v807;
          v807 = __ROR4__(v807, 8);
          *(v199 - 14) = v812;
          v812 = __ROR4__(v812, 8);
          *(v199 - 10) = v807;
          v807 = __ROR4__(v807, 8);
          *(v199 - 15) = v812;
          *(v199 - 11) = v807;
          v187 = __ROR4__(v812, 8);
          v184 = __ROR4__(v807, 8);
          v812 = v187;
          v807 = v184;
          --v196;
        }
        while ( v196 );
        v177 = v814;
        v181 = (char *)v800;
      }
      *(_QWORD *)&v181[v179] = v182;
      v229 = v798;
      v910 = v798;
      v885 = v181;
      v911 = &qword_1805EC5E8;
      v912 = 8LL;
      v913 = (unsigned __int8 *)xmmword_1805EC5F0;
      v914 = 160LL;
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
          goto LABEL_260;
        *((_QWORD *)v232 + 1) = v234;
        memcpy_0(v234, v181, v229);
        v232[4] = 160;
        v235 = GetProcessHeap();
        v236 = HeapAlloc(v235, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v236 )
          goto LABEL_260;
        *((_QWORD *)v232 + 3) = v236;
        *v236 = xmmword_1805EC5F0[0];
        v236[1] = xmmword_1805EC5F0[1];
        v236[2] = xmmword_1805EC5F0[2];
        v236[3] = xmmword_1805EC5F0[3];
        v236[4] = xmmword_1805EC5F0[4];
        v236[5] = xmmword_1805EC5F0[5];
        v236[6] = xmmword_1805EC5F0[6];
        v236[7] = xmmword_1805EC5F0[7];
        v236[8] = xmmword_1805EC5F0[8];
        v236[9] = xmmword_1805EC5F0[9];
        v232[8] = 8;
        v237 = GetProcessHeap();
        v238 = HeapAlloc(v237, 8u, 8uLL);
        v17 = 0LL;
        if ( v238 )
        {
          *((_QWORD *)v232 + 5) = v238;
          v177 = v232;
          *v238 = qword_1805EC5E8;
          v178 = 0;
          v232 = 0LL;
        }
        else
        {
LABEL_260:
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
      v166 = v817;
      if ( v178 >= 0 )
      {
        v870 = v177;
        v177 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v246 = v885;
    if ( v885 )
    {
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v246);
      v17 = 0LL;
      v885 = 0LL;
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
    v167 = (unsigned int *)v802;
  }
  else
  {
    v178 = -1073741811;
  }
  v13 = v178 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_523;
  v255 = (const void **)v870;
  LODWORD(dwBytes) = 4;
  v257 = RtlUIntAdd(4u, *(_DWORD *)v870, &dwBytes);
  if ( v257 < 0
    || (v257 = RtlUIntAdd(dwBytes, v256, &dwBytes), v257 < 0)
    || (v257 = RtlUIntAdd(dwBytes, *((_DWORD *)v255 + 4), &dwBytes), v257 < 0)
    || (v257 = RtlUIntAdd(dwBytes, 4, &dwBytes), v257 < 0) )
  {
    v258 = v849;
  }
  else
  {
    v257 = RtlUIntAdd(dwBytes, *((_DWORD *)v255 + 8), &dwBytes);
    v258 = v849;
    if ( v257 >= 0 )
      v258 = dwBytes;
    v849 = v258;
  }
  if ( v257 >= 0 )
  {
    v259 = v258;
    v260 = GetProcessHeap();
    v261 = HeapAlloc(v260, 8u, v259);
    v17 = 0LL;
    v262 = v261;
    if ( v261 )
    {
      *v261 = *(_DWORD *)v255;
      v798 = (SIZE_T)v261;
      v257 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &v798);
      if ( v257 >= 0 )
      {
        memcpy_0((void *)v798, v255[1], *(unsigned int *)v255);
        v263 = RtlULongLongAdd(v798, *(unsigned int *)v255, &v798);
        v17 = 0LL;
        v257 = v263;
        if ( v263 >= 0 )
        {
          v264 = v798;
          *(_DWORD *)v798 = *((_DWORD *)v255 + 4);
          v257 = RtlULongLongAdd(v264, 4LL, &v798);
          if ( v257 >= 0 )
          {
            memcpy_0((void *)v798, v255[3], *((unsigned int *)v255 + 4));
            v265 = RtlULongLongAdd(v798, *((unsigned int *)v255 + 4), &v798);
            v17 = 0LL;
            v257 = v265;
            if ( v265 >= 0 )
            {
              v266 = v798;
              *(_DWORD *)v798 = *((_DWORD *)v255 + 8);
              v257 = RtlULongLongAdd(v266, 4LL, &v798);
              if ( v257 >= 0 )
              {
                memcpy_0((void *)v798, v255[5], *((unsigned int *)v255 + 8));
                v267 = RtlULongLongAdd(v798, *((unsigned int *)v255 + 8), &v798);
                v17 = 0LL;
                v257 = v267;
                if ( v267 >= 0 )
                {
                  v166 = v849;
                  v853 = v262;
                  v262 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v262 )
      {
        v268 = GetProcessHeap();
        HeapFree(v268, 0, v262);
        v17 = 0LL;
      }
    }
    else
    {
      v257 = -1073741801;
    }
  }
  v13 = v257 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_523;
  v269 = (int)v17;
  v915 = (unsigned int *)v17;
  v878 = (int)v17;
  v877 = (int)v17;
  v916 = (unsigned int *)v17;
  v847 = 8;
  v270 = RtlUIntAdd(8u, (int)v822, &v847);
  v13 = v270 | 0x10000000;
  if ( v270 < 0 )
  {
LABEL_351:
    if ( v13 < 0 )
      goto LABEL_523;
    v290 = v820;
    v291 = (int)v17;
    v292 = GetProcessHeap();
    v293 = (unsigned int *)HeapAlloc(v292, 8u, v290);
    v17 = 0LL;
    if ( v293 )
    {
      v167 = v293;
      v802 = (size_t)v293;
    }
    else
    {
      v291 = -1073741801;
    }
    v13 = v291 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_523;
    if ( !v853 || !v167 )
    {
      v13 = -2147024809;
      goto LABEL_523;
    }
    v944[0] = v853;
    v946 = v820;
    v945 = v166;
    v944[1] = v167;
    v947 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v297 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v944);
      v295 = v820;
      v13 = v297 | 0x10000000;
      if ( v297 >= 0 )
        v295 = v946;
      v820 = v295;
    }
    else
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( LastError > 0 )
        v13 = (unsigned __int16)LastError | 0x80070000;
      if ( v13 >= 0 )
        v13 = -2147467259;
      v295 = v820;
    }
    v17 = 0LL;
    if ( v13 == -805306333 )
    {
      v13 = -2147024774;
      goto LABEL_523;
    }
    if ( v13 < 0 )
      goto LABEL_523;
    v298 = 0LL;
    if ( v295 < 4 )
      goto LABEL_373;
    v300 = *v167;
    v301 = -1LL;
    if ( v167 + 1 >= v167 )
      v301 = (unsigned __int64)(v167 + 1);
    v299 = v167 + 1 < v167 ? 0xC0000095 : 0;
    if ( v167 + 1 < v167 )
      goto LABEL_447;
    if ( v295 - 4 < (unsigned int)v300 )
      goto LABEL_373;
    v302 = -1LL;
    v303 = v301 + (unsigned int)v300;
    if ( v303 >= v301 )
      v302 = v301 + (unsigned int)v300;
    v299 = v303 < v301 ? 0xC0000095 : 0;
    if ( v303 < v301 )
      goto LABEL_447;
    v304 = -1;
    if ( (unsigned int)v300 < 0xFFFFFFFC )
      v304 = v300 + 4;
    v299 = (unsigned int)v300 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v300 + 4) < 4 )
      goto LABEL_447;
    if ( v295 - v304 < 4 )
    {
LABEL_373:
      v299 = -1073741762;
      goto LABEL_447;
    }
    v305 = *(unsigned int *)v302;
    LODWORD(v798) = *(_DWORD *)v302;
    v306 = -1LL;
    if ( v302 + 4 >= v302 )
      v306 = v302 + 4;
    v299 = v302 + 4 < v302 ? 0xC0000095 : 0;
    if ( v302 + 4 < v302 )
      goto LABEL_446;
    v307 = v304 + 4;
    v308 = -1;
    if ( v304 + 4 >= v304 )
      v308 = v304 + 4;
    v299 = v307 < v304 ? 0xC0000095 : 0;
    if ( v307 < v304 )
      goto LABEL_446;
    if ( v295 - v308 < (unsigned int)v305 )
      goto LABEL_392;
    v309 = -1LL;
    v800 = v305;
    if ( v306 + v305 >= v306 )
      v309 = v306 + v305;
    v299 = v306 + v305 < v306 ? 0xC0000095 : 0;
    if ( v306 + v305 < v306 )
      goto LABEL_446;
    v310 = v305 + v308;
    v311 = -1;
    if ( (unsigned int)v305 + v308 >= v308 )
      v311 = v305 + v308;
    v299 = v310 < v308 ? 0xC0000095 : 0;
    if ( v310 < v308 )
      goto LABEL_446;
    if ( v295 - v311 < 4 )
      goto LABEL_392;
    v312 = *(unsigned int *)v309;
    v313 = -1LL;
    if ( v309 + 4 >= v309 )
      v313 = v309 + 4;
    v299 = v309 + 4 < v309 ? 0xC0000095 : 0;
    v822 = (void *)v313;
    if ( v309 + 4 < v309 )
      goto LABEL_446;
    v314 = v311 + 4;
    v315 = -1;
    if ( v311 + 4 >= v311 )
      v315 = v311 + 4;
    v299 = v314 < v311 ? 0xC0000095 : 0;
    if ( v314 < v311 )
      goto LABEL_446;
    if ( v295 - v315 < (unsigned int)v312 )
      goto LABEL_392;
    v316 = v312 + v315;
    v317 = -1;
    if ( (unsigned int)v312 + v315 >= v315 )
      v317 = v312 + v315;
    v299 = v316 < v315 ? 0xC0000095 : 0;
    if ( v316 < v315 )
      goto LABEL_446;
    if ( v295 != v317 || (unsigned int)(v300 + v312 + v305) + 12LL != v295 )
    {
LABEL_392:
      v299 = -1073741762;
LABEL_446:
      v17 = 0LL;
      goto LABEL_447;
    }
    v318 = GetProcessHeap();
    v319 = HeapAlloc(v318, 8u, 0x30uLL);
    v17 = 0LL;
    v320 = v319;
    if ( !v319 )
    {
      v299 = -1073741801;
      goto LABEL_436;
    }
    v299 = 0;
    if ( v301 )
    {
      *(_DWORD *)v319 = v300;
      v321 = GetProcessHeap();
      v322 = HeapAlloc(v321, 8u, v300);
      v17 = 0LL;
      if ( !v322 )
      {
LABEL_416:
        v299 = -1073741801;
        goto LABEL_428;
      }
      v320[1] = v322;
      memcpy_0(v322, (const void *)v301, v300);
      v17 = 0LL;
    }
    else
    {
      *(_DWORD *)v319 = 0;
      v319[1] = 0LL;
    }
    if ( v306 )
    {
      *((_DWORD *)v320 + 4) = v798;
      v323 = GetProcessHeap();
      v324 = v800;
      v325 = HeapAlloc(v323, 8u, v800);
      v17 = 0LL;
      if ( !v325 )
        goto LABEL_416;
      v320[3] = v325;
      v299 = 0;
      memcpy_0(v325, (const void *)v306, v324);
      v17 = 0LL;
    }
    else
    {
      *((_DWORD *)v320 + 4) = 0;
      v320[3] = 0LL;
    }
    v326 = v822;
    if ( v822 )
    {
      *((_DWORD *)v320 + 8) = v312;
      v327 = GetProcessHeap();
      v328 = HeapAlloc(v327, 8u, v312);
      v17 = 0LL;
      if ( !v328 )
        goto LABEL_416;
      v320[5] = v328;
      v299 = 0;
      memcpy_0(v328, v326, v312);
      v17 = 0LL;
    }
    else
    {
      *((_DWORD *)v320 + 8) = 0;
      v320[5] = 0LL;
    }
    v298 = v320;
    v320 = 0LL;
LABEL_428:
    if ( v320 )
    {
      v329 = (void *)v320[1];
      if ( v329 )
      {
        v330 = GetProcessHeap();
        HeapFree(v330, 0, v329);
        v320[1] = 0LL;
      }
      v331 = (void *)v320[3];
      if ( v331 )
      {
        v332 = GetProcessHeap();
        HeapFree(v332, 0, v331);
        v320[3] = 0LL;
      }
      v333 = (void *)v320[5];
      if ( v333 )
      {
        v334 = GetProcessHeap();
        HeapFree(v334, 0, v333);
        v320[5] = 0LL;
      }
      v335 = GetProcessHeap();
      HeapFree(v335, 0, v320);
      v17 = 0LL;
    }
LABEL_436:
    if ( v299 >= 0 )
    {
      v848 = v298;
      v298 = 0LL;
    }
    if ( v298 )
    {
      v336 = (void *)v298[1];
      if ( v336 )
      {
        v337 = GetProcessHeap();
        HeapFree(v337, 0, v336);
        v298[1] = 0LL;
      }
      v338 = (void *)v298[3];
      if ( v338 )
      {
        v339 = GetProcessHeap();
        HeapFree(v339, 0, v338);
        v298[3] = 0LL;
      }
      v340 = (void *)v298[5];
      if ( v340 )
      {
        v341 = GetProcessHeap();
        HeapFree(v341, 0, v340);
        v298[5] = 0LL;
      }
      v342 = GetProcessHeap();
      HeapFree(v342, 0, v298);
      goto LABEL_446;
    }
LABEL_447:
    v13 = v299 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_523;
    v854 = 0LL;
    v343 = 0;
    v898 = 0LL;
    if ( !v848 || (v344 = (unsigned __int8 *)*((_QWORD *)v848 + 1), (v822 = v344) == 0LL) || !*(_DWORD *)v848 )
    {
      v343 = -1073741811;
      goto LABEL_488;
    }
    v345 = *(unsigned int *)v848 - 8LL;
    v814 = (void *)v345;
    v346 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v345);
    v17 = 0LL;
    v800 = (SIZE_T)v346;
    v348 = v346;
    if ( !v346 )
    {
      v394 = v854;
      goto LABEL_485;
    }
    LOBYTE(v347) = 0;
    v811 = 0;
    v349 = v344;
    v350 = v346;
    v351 = 0;
    v352 = 0;
    v353 = v345 & 7;
    if ( (v345 & 7) != 0 )
    {
      v805 = -1;
      v810 = 0;
      LODWORD(dwBytes) = 0;
      v817 = 0;
      v354 = 56;
      do
      {
        v355 = *v349;
        if ( (int)v17 >= 4 )
          v351 |= v355 << v354;
        else
          v352 |= v355 << (v354 - 32);
        LODWORD(v17) = (_DWORD)v17 + 1;
        v354 -= 8;
        ++v349;
      }
      while ( (int)v17 < v353 );
      v817 = v352;
      LODWORD(dwBytes) = v351;
      v352 ^= 0x92F65A5u;
      v356 = v351 ^ 0x699A899C;
      v17 = 0LL;
      v810 = v352;
      v805 = v356;
      v357 = 0;
      if ( (v345 & 7) != 0 )
      {
        do
        {
          if ( v357 >= 4 )
          {
            v356 = __ROL4__(v356, 8);
            *(_BYTE *)v350 = v356;
          }
          else
          {
            v352 = __ROL4__(v352, 8);
            *(_BYTE *)v350 = v352;
          }
          ++v357;
          v350 = (DirectUI *)((char *)v350 + 1);
        }
        while ( v357 < v353 );
        v352 = v810;
        v356 = v805;
      }
      v358 = v353 - 4;
      if ( v353 - 4 > 0 )
      {
        v351 = v356 >> (8 * (4 - v358)) << (8 * (4 - v358));
        v805 = v351;
        goto LABEL_471;
      }
      v805 = 0;
      v351 = 0;
      if ( v358 >= 0 )
      {
LABEL_471:
        v359 = v345 >> 3;
        if ( v345 >> 3 )
        {
          LODWORD(v347) = dwBytes;
          v360 = v349 + 2;
          v361 = v817;
          v362 = (char *)v350 + 7;
          do
          {
            v363 = *(v360 - 1) | (*(v360 - 2) << 8);
            v364 = v360[2] << 8;
            v365 = *v360;
            v360 += 8;
            v366 = *(v360 - 7) | ((v365 | (v363 << 8)) << 8);
            v367 = v366 ^ v352;
            v368 = *(v360 - 3) | ((*(v360 - 4) | ((*(v360 - 5) | v364) << 8)) << 8);
            v369 = v367 ^ v368 ^ v351 ^ 0xAC987321;
            v370 = (__ROL4__(v369, 10) + 4991 * __ROL4__(v369 + 1419157410, 5)) ^ v367;
            v371 = (43881 * __ROR4__(v370 + 133239679, 9) - __ROL4__(v370, 2)) ^ v369;
            v372 = (24670 * (v371 - 4991) - (v371 >> 13)) ^ v370;
            v373 = (2033 * __ROL4__(v372 ^ 0xAB69, 6) - __ROL4__(v372, 2)) ^ v371;
            v374 = (133239679 - (v373 ^ 0xAB69605E)) ^ v372;
            v375 = (43881 * (v374 ^ 0x137F)) ^ __ROR4__(v374, 6) ^ v373;
            v376 = (__ROL4__(v375, 2) + 24670 * __ROR4__(v375 + 133239679, 15)) ^ v374;
            v377 = (2033 * __ROR4__(v376 + 1419157410, 14) - __ROL4__(v376, 8)) ^ v375;
            v378 = __ROR4__(v377, 10) ^ (4991 * __ROR4__(v377 ^ 0xAB69605E, 12)) ^ v376;
            v379 = (v378 >> 10) ^ (43881 * (v378 ^ 0x7F1)) ^ v377;
            v380 = (2033 * (__ROR4__(~v379, 5) + 24670)) ^ v378;
            v381 = v379 ^ (v380 - 2033) ^ 0xAB69605E;
            v382 = ((v381 >> 2) + 4991 * __ROL4__(v379 ^ (v380 - 2033) ^ 0xAB6967AF, 2)) ^ v380;
            v383 = (__ROL4__(v382, 7) + 43881 * __ROR4__(v382 - 133239679, 6)) ^ v381;
            v384 = (24670 * (v383 ^ 0x137F) + __ROR4__(v383, 9)) ^ v382;
            v385 = (__ROL4__(v384, 7) + 2033 * __ROL4__(v384 ^ 0xAB69, 5)) ^ v383;
            v386 = v384 ^ v385 ^ 0xAC987321;
            v387 = (4991 * (__ROR4__(v386, 3) - 43881)) ^ v385;
            v388 = (24670 * __ROR4__(v387 - 133239679, 1) - __ROR4__(v387, 6)) ^ v386;
            v389 = (__ROL4__(v388, 14) + 2033 * __ROL4__(v388 - 1419157410, 3)) ^ v387;
            v390 = (4991 * __ROL4__(v389 - 1419157410, 15) - __ROR4__(v389, 14)) ^ v388;
            v391 = (v390 >> 3) ^ (43881 * (v390 ^ 0x605E)) ^ v389;
            v805 = (unsigned int)v347 ^ v391;
            v347 = (void *)v368;
            v392 = v361 ^ __ROL4__(v391, 2) ^ (24670 * __ROL4__(v391 ^ 0x7F1137F, 4));
            v361 = v366;
            v810 = v392 ^ v390;
            *(v362 - 4) = v392 ^ v390;
            v810 = __ROR4__(v810, 8);
            *v362 = v805;
            v362 += 8;
            v805 = __ROR4__(v805, 8);
            *(v362 - 13) = v810;
            v810 = __ROR4__(v810, 8);
            *(v362 - 9) = v805;
            v805 = __ROR4__(v805, 8);
            *(v362 - 14) = v810;
            v810 = __ROR4__(v810, 8);
            *(v362 - 10) = v805;
            v805 = __ROR4__(v805, 8);
            *(v362 - 15) = v810;
            *(v362 - 11) = v805;
            v352 = __ROR4__(v810, 8);
            v351 = __ROR4__(v805, 8);
            v810 = v352;
            v805 = v351;
            --v359;
          }
          while ( v359 );
          LOBYTE(v347) = v811;
          v17 = 0LL;
          v345 = (unsigned __int64)v814;
          v348 = (DirectUI *)v800;
        }
        for ( j = 0LL; j < v345; ++j )
          LOBYTE(v347) = *((_BYTE *)v348 + j) ^ (unsigned __int8)v347;
        if ( (unsigned __int8)v347 == *(_QWORD *)((char *)v822 + v345) )
        {
          v394 = v348;
          v898 = v345;
          v854 = v348;
          v348 = 0LL;
          v395 = 0;
        }
        else
        {
          v394 = v854;
          v395 = -1073425151;
        }
        if ( v348 )
        {
          DirectUI::HFree(v348, v347);
          v394 = v854;
          v17 = 0LL;
        }
        if ( v395 >= 0 )
        {
          v818 = v394;
          v394 = 0LL;
          v854 = 0LL;
          v829 = v898;
          goto LABEL_486;
        }
LABEL_485:
        v343 = -1073741823;
LABEL_486:
        if ( v394 )
        {
          v396 = GetProcessHeap();
          HeapFree(v396, 0, v394);
          v17 = 0LL;
          v854 = 0LL;
        }
LABEL_488:
        v13 = v343 | 0x10000000;
        if ( v13 < 0 )
          goto LABEL_523;
        LODWORD(dwBytes) = 0;
        v814 = v818;
        if ( v829 >= 4 )
        {
          v397 = *(_DWORD *)v818;
          v399 = RtlULongLongAdd((unsigned __int64)v818, 4LL, &v814);
          if ( v399 < 0 )
            goto LABEL_522;
          v399 = RtlUIntAdd(0, v398, &dwBytes);
          if ( v399 < 0 )
            goto LABEL_522;
          if ( v829 - (unsigned int)dwBytes >= v401 )
          {
            v402 = *(unsigned int *)v814;
            v399 = RtlULongLongAdd((unsigned __int64)v814, v400, &v814);
            if ( v399 < 0 )
              goto LABEL_522;
            v399 = RtlUIntAdd(dwBytes, v403, &dwBytes);
            if ( v399 < 0 )
              goto LABEL_522;
            if ( v829 - (unsigned int)dwBytes >= (unsigned int)v402 )
            {
              v399 = RtlUIntAdd(dwBytes, v402, &dwBytes);
              if ( v399 < 0 )
                goto LABEL_522;
              v406 = v814;
              if ( (unsigned __int64)v829 + v404 >= (unsigned __int64)v814 + v402
                && v404 + v829 - v402 - (unsigned __int64)v814 < 8 )
              {
                v407 = v405;
                v399 = (int)v405;
                v408 = (unsigned int)v405;
                if ( !v814 )
                  goto LABEL_511;
                v399 = RtlULongLongAdd((unsigned __int64)v814, (unsigned int)v402, &v814);
                if ( v399 < 0 )
                  goto LABEL_519;
                v410 = v814;
                if ( v406 < v814 )
                {
                  do
                  {
                    v399 = RtlULongLongAdd(v409, 4LL, &v814);
                    if ( v399 < 0 )
                      goto LABEL_522;
                    if ( (unsigned __int64)v814 > v412 )
                      goto LABEL_514;
                    v413 = RtlUIntAdd(4u, *v411, &v798);
                    v399 = v413;
                    if ( v413 >= 0 )
                      v415 = v798;
                    v879 = v415;
                    if ( v413 < 0 )
                      goto LABEL_522;
                    v399 = RtlULongLongAdd(v414, v415, &v800);
                    if ( v399 < 0 )
                      goto LABEL_522;
                    v409 = v800;
                    if ( v800 > (unsigned __int64)v410 )
                      goto LABEL_514;
                    ++v408;
                  }
                  while ( v800 < (unsigned __int64)v410 );
                }
                if ( (void *)v409 == v410 )
                {
LABEL_511:
                  if ( (_DWORD)v402 )
                  {
                    v416 = GetProcessHeap();
                    v407 = HeapAlloc(v416, 8u, v402);
                    if ( !v407 )
                    {
                      v399 = -1073741801;
                      goto LABEL_519;
                    }
                    v399 = 0;
                  }
                  if ( v406 )
                    memcpy_0(v407, v406, v402);
                  v832 = v407;
                  v831 = __PAIR64__(v402, v408);
LABEL_519:
                  if ( v399 < 0 || v397 == (_DWORD)v831 )
                    goto LABEL_522;
                  goto LABEL_521;
                }
LABEL_514:
                v399 = -1073741811;
LABEL_522:
                v13 = v399 | 0x10000000;
                v17 = 0LL;
                goto LABEL_523;
              }
            }
          }
        }
LABEL_521:
        v399 = -1073741762;
        goto LABEL_522;
      }
      v352 = v352 >> (-8 * v358) << (-8 * v358);
    }
    else
    {
      LODWORD(dwBytes) = -1;
      v817 = 0;
      v805 = 0;
    }
    v810 = v352;
    goto LABEL_471;
  }
  v272 = (v847 + 7) & 0xFFFFFFF8;
  if ( v272 >= v847 )
  {
    v862 = (v847 + 7) & 0xFFFFFFF8;
    v273 = RtlUIntAdd(v272, v271, &v862);
    v274 = v857;
    v13 = v273;
    if ( v273 >= 0 )
      v274 = v862;
    v857 = v274;
  }
  else
  {
    v13 = -1073741675;
  }
  if ( v13 < 0 )
    goto LABEL_523;
  if ( lpMem == v17 || (unsigned int)v803 <= 1 )
    goto LABEL_316;
  v275 = (unsigned int *)lpMem;
  v800 = (SIZE_T)lpMem;
  do
  {
    v276 = *v275;
    v13 = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v800);
    if ( v13 < 0 )
      goto LABEL_326;
    v13 = RtlULongLongAdd(v800, v276, &v800);
    if ( v13 < 0 )
      goto LABEL_326;
    v275 = (unsigned int *)v800;
  }
  while ( v277 == -1 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_326:
    v17 = 0LL;
    goto LABEL_327;
  }
  v279 = v800;
  v877 = v278;
  if ( !v278 )
    v279 = 0LL;
  v17 = 0LL;
  v915 = (unsigned int *)v279;
LABEL_327:
  if ( v13 < 0 )
    goto LABEL_523;
  if ( (unsigned int)v803 <= 2 )
  {
LABEL_316:
    v13 = -1073741811;
    goto LABEL_351;
  }
  v280 = (unsigned int *)lpMem;
  v800 = (SIZE_T)lpMem;
  do
  {
    v281 = *v280;
    v13 = RtlULongLongAdd((unsigned __int64)v280, 4LL, &v800);
    if ( v13 < 0 )
      goto LABEL_337;
    v13 = RtlULongLongAdd(v800, v281, &v800);
    if ( v13 < 0 )
      goto LABEL_337;
    v280 = (unsigned int *)v800;
  }
  while ( (unsigned int)(v283 + 1) < 2 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_337:
    v17 = 0LL;
    goto LABEL_338;
  }
  v285 = v800;
  v286 = v284 == 0;
  v269 = v284;
  v17 = 0LL;
  if ( v286 )
    v285 = 0LL;
  v878 = v269;
  v916 = (unsigned int *)v285;
LABEL_338:
  if ( v13 < 0 )
    goto LABEL_523;
  LODWORD(dwBytes) = 4;
  v13 = RtlUIntAdd(4u, v282, &dwBytes);
  if ( v13 < 0
    || (v13 = RtlUIntAdd(dwBytes, v287, &dwBytes), v13 < 0)
    || (v13 = RtlUIntAdd(dwBytes, v288, &dwBytes), v13 < 0)
    || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
  {
    v289 = v858;
  }
  else
  {
    v13 = RtlUIntAdd(dwBytes, v269, &dwBytes);
    v289 = v858;
    if ( v13 >= 0 )
      v289 = dwBytes;
    v858 = v289;
  }
  if ( v13 < 0 )
    goto LABEL_523;
  if ( v289 <= 0x400000 )
  {
    v820 = v289;
    goto LABEL_351;
  }
  v13 = -2147418113;
LABEL_523:
  v417 = (void *)pcchLength;
  if ( pcchLength )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v417);
    v17 = 0LL;
  }
  v419 = v870;
  if ( v870 )
  {
    v420 = (void *)*((_QWORD *)v870 + 1);
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v419[1] = 0LL;
    }
    v422 = (void *)v419[3];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v419[3] = 0LL;
    }
    v424 = (void *)v419[5];
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v419[5] = 0LL;
    }
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v419);
    v17 = 0LL;
    v870 = 0LL;
  }
  v427 = v853;
  if ( v853 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
    v17 = 0LL;
  }
  v429 = (void *)v802;
  if ( v802 )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v429);
    v17 = 0LL;
  }
  v431 = v848;
  if ( v848 )
  {
    v432 = (void *)*((_QWORD *)v848 + 1);
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v431[1] = 0LL;
    }
    v434 = (void *)v431[3];
    if ( v434 )
    {
      v435 = GetProcessHeap();
      HeapFree(v435, 0, v434);
      v431[3] = 0LL;
    }
    v436 = (void *)v431[5];
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v431[5] = 0LL;
    }
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v431);
    v17 = 0LL;
  }
  v439 = v818;
  if ( v818 )
  {
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v439);
    v17 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_550;
  if ( !(_DWORD)v831 )
  {
LABEL_549:
    v13 = -1073425151;
    goto LABEL_550;
  }
  if ( v832 == v17 || (unsigned int)v831 <= (unsigned int)v17 )
  {
    v13 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v832;
    v13 = RtlULongLongAdd((unsigned __int64)v832, 4LL, &pcchLength);
    if ( v13 < 0 )
    {
      v441 = v880;
      v442 = v918;
    }
    else
    {
      v442 = (int *)pcchLength;
      v880 = v441;
      if ( !v441 )
        v442 = (int *)v17;
      v918 = v442;
    }
    if ( v13 < 0 )
      goto LABEL_550;
    if ( v441 != 4 )
      goto LABEL_561;
    v835 = *v442;
  }
  if ( v13 < 0 )
    goto LABEL_550;
  v13 = v835;
  if ( v835 == -805306333 )
    v13 = -2147024774;
  v835 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
  {
LABEL_550:
    v14 = v799;
    v7 = n;
    goto LABEL_29;
  }
  if ( (_DWORD)v831 != 6 )
    goto LABEL_549;
  if ( v832 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_584;
  }
  v443 = (unsigned __int64)v832;
  v800 = (SIZE_T)v832;
  do
  {
    v13 = RtlULongLongAdd(v443, 4LL, &v800);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_580;
    }
    v445 = RtlULongLongAdd(v800, v444, &v800);
    v17 = 0LL;
    v13 = v445;
    if ( v445 < 0 )
      goto LABEL_580;
    v443 = v800;
  }
  while ( v446 == -1 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_580:
    v447 = v874;
    v448 = v919;
    goto LABEL_581;
  }
  v448 = (_QWORD *)v800;
  v874 = v447;
  if ( !v447 )
    v448 = v17;
  v919 = v448;
LABEL_581:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v447 != 8 )
  {
LABEL_561:
    v13 = -1073741789;
    goto LABEL_550;
  }
  v924 = *v448;
LABEL_584:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v832 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_600;
  }
  v449 = (unsigned __int64)v832;
  v800 = (SIZE_T)v832;
  while ( 2 )
  {
    v13 = RtlULongLongAdd(v449, 4LL, &v800);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_596;
    }
    v451 = RtlULongLongAdd(v800, v450, &v800);
    v17 = 0LL;
    v13 = v451;
    if ( v451 < 0 )
      goto LABEL_596;
    v449 = v800;
    if ( (unsigned int)(v452 + 1) < 2 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_596:
    v453 = v881;
    v454 = v920;
    goto LABEL_597;
  }
  v454 = (_DWORD *)v800;
  v881 = v453;
  if ( !v453 )
    v454 = v17;
  v920 = v454;
LABEL_597:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v453 != 4 )
    goto LABEL_561;
  v887 = *v454;
LABEL_600:
  if ( v13 < 0 )
    goto LABEL_550;
  if ( v832 == v17 )
  {
    v13 = -1073741811;
    goto LABEL_550;
  }
  v455 = (unsigned __int64)v832;
  v800 = (SIZE_T)v832;
  do
  {
    v13 = RtlULongLongAdd(v455, 4LL, &v800);
    if ( v13 < 0 )
      goto LABEL_611;
    v13 = RtlULongLongAdd(v800, v456, &v800);
    if ( v13 < 0 )
      goto LABEL_611;
    v455 = v800;
  }
  while ( (unsigned int)(v457 + 1) < 3 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_611:
    v459 = v921;
    goto LABEL_612;
  }
  v459 = (const void *)v800;
  v882 = v458;
  if ( !v458 )
    v459 = 0LL;
  v921 = v459;
LABEL_612:
  if ( v13 < 0 )
    goto LABEL_625;
  v460 = (unsigned __int64)v832;
  v800 = (SIZE_T)v832;
  do
  {
    v13 = RtlULongLongAdd(v460, 4LL, &v800);
    if ( v13 < 0 )
      goto LABEL_621;
    v13 = RtlULongLongAdd(v800, v461, &v800);
    if ( v13 < 0 )
      goto LABEL_621;
    v460 = v800;
  }
  while ( (unsigned int)(v462 + 1) < 4 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_621:
    v463 = v883;
    v464 = v922;
    goto LABEL_622;
  }
  v464 = (_DWORD *)v800;
  v883 = v463;
  if ( !v463 )
    v464 = 0LL;
  v922 = v464;
LABEL_622:
  if ( v13 >= 0 )
  {
    if ( v463 != 4 )
      goto LABEL_624;
    v884 = *v464;
  }
  if ( v13 < 0 )
    goto LABEL_625;
  v465 = (unsigned int *)v832;
  v800 = (SIZE_T)v832;
  do
  {
    v466 = *v465;
    v13 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &v800);
    if ( v13 < 0 )
      goto LABEL_636;
    v13 = RtlULongLongAdd(v800, v466, &v800);
    if ( v13 < 0 )
      goto LABEL_636;
    v465 = (unsigned int *)v800;
  }
  while ( (unsigned int)(v469 + 1) < 5 );
  v13 = RtlULongLongAdd(v800, 4LL, &v800);
  if ( v13 < 0 )
  {
LABEL_636:
    v470 = v886;
    v471 = v923;
    goto LABEL_637;
  }
  v471 = (_DWORD *)v800;
  v886 = v470;
  if ( !v470 )
    v471 = 0LL;
  v923 = v471;
LABEL_637:
  if ( v13 < 0 )
  {
    v472 = v861;
LABEL_641:
    if ( v13 < 0 )
      goto LABEL_625;
    if ( v900 != v924 )
    {
      v13 = -1073425151;
      goto LABEL_625;
    }
    v867 = v887;
    v866 = v468;
    v850 = v472;
    if ( v468 > 4 || v467 > 4 )
    {
      v13 = -2147024774;
      goto LABEL_625;
    }
    memcpy_0(v905, v459, v467);
    v17 = 0LL;
    if ( v835 )
      v13 = v835;
    goto LABEL_550;
  }
  if ( v470 == 4 )
  {
    v472 = *v471;
    v861 = *v471;
    goto LABEL_641;
  }
LABEL_624:
  v13 = -1073741789;
LABEL_625:
  v14 = v799;
  v17 = 0LL;
  v7 = n;
LABEL_29:
  v803 = 0LL;
  v40 = lpMem;
  if ( lpMem )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v40);
    v17 = 0LL;
    lpMem = 0LL;
  }
  v831 = 0LL;
  v42 = v832;
  if ( v832 )
  {
    v43 = GetProcessHeap();
    HeapFree(v43, 0, v42);
    v17 = 0LL;
    v832 = 0LL;
  }
  if ( v14 )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v14);
    v17 = 0LL;
  }
  if ( v7 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v7);
    v17 = 0LL;
  }
  if ( v13 < 0 )
  {
    v6 = v856;
    v10 = v906;
    goto LABEL_1050;
  }
  if ( v850 == (_DWORD)v17 )
    goto LABEL_1048;
  v842 = (int)v17;
  v815 = 0LL;
  v46 = v17;
  v816 = 0LL;
  v47 = v17;
  v859 = 0LL;
  v860 = 0LL;
  v925 = &unk_1805EC690;
  v901 = 160LL;
  v48 = GetProcessHeap();
  v49 = (unsigned __int8 *)HeapAlloc(v48, 8u, 0xA0uLL);
  v17 = 0LL;
  v50 = v49;
  if ( !v49 )
    goto LABEL_1040;
  memcpy_0(v49, v925, v901);
  v51 = (unsigned int)v901;
  v46 = v50;
  v799 = v50;
  v926 = &unk_1805EC5E0;
  v902 = 8LL;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, 8uLL);
  v17 = 0LL;
  v54 = v53;
  if ( !v53 )
    goto LABEL_1040;
  memcpy_0(v53, v926, v902);
  v55 = v902;
  v47 = v54;
  v800 = (SIZE_T)v54;
  v927 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v798) < 0 )
    goto LABEL_1039;
  v851 = v798;
  if ( (int)RtlUIntAdd(0, v798, &dwBytes) < 0 )
    goto LABEL_1039;
  if ( (int)RtlUIntAdd(v56, v51, &v798) < 0 )
    goto LABEL_1039;
  v851 = v798;
  v57 = RtlUIntAdd(dwBytes, v798, &dwBytes);
  if ( (v59 | v57) < 0 )
    goto LABEL_1039;
  if ( (int)RtlUIntAdd(v58, v55, &v798) < 0 )
    goto LABEL_1039;
  v851 = v798;
  v60 = RtlUIntAdd(dwBytes, v798, &dwBytes);
  if ( (v62 | v60) < 0 )
    goto LABEL_1039;
  if ( (int)RtlUIntAdd(v61, (int)v17 + 8, &v798) < 0 )
    goto LABEL_1039;
  v851 = v798;
  v63 = RtlUIntAdd(dwBytes, v798, &dwBytes);
  if ( (v64 | v63) < 0 )
    goto LABEL_1039;
  HIDWORD(v815) = dwBytes;
  v65 = dwBytes;
  v66 = GetProcessHeap();
  v67 = HeapAlloc(v66, 8u, v65);
  v17 = 0LL;
  if ( !v67 )
    goto LABEL_1039;
  v816 = v67;
  LODWORD(v815) = 0;
  v890 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v67, 4LL, &v825) < 0
    || v68 + 2 > (unsigned int *)((char *)v68 + HIDWORD(v815)) )
  {
    goto LABEL_1039;
  }
  v70 = v825;
  *v68 = v69;
  *v70 = v890;
  v71 = v815 + 1;
  LODWORD(v815) = v815 + 1;
  if ( !(_DWORD)v51 )
  {
    v478 = -1073741811;
    goto LABEL_658;
  }
  if ( v816 != v17 )
  {
    v473 = (int *)v816;
    v818 = v816;
    if ( v71 )
    {
      while ( (int)RtlUIntAdd(4u, *v473, &v798) >= 0 )
      {
        v891 = v798;
        v475 = RtlULongLongAdd(v474, (unsigned int)v798, &v818);
        v17 = 0LL;
        if ( v475 < 0 )
          goto LABEL_1039;
        v473 = (int *)v818;
        if ( v477 + 1 >= v476 )
          goto LABEL_654;
      }
      goto LABEL_1038;
    }
LABEL_654:
    v478 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v825);
    if ( v478 < 0 || (char *)v479 + v51 + 4 > (char *)v816 + HIDWORD(v815) )
      goto LABEL_1038;
    v480 = v825;
    *v479 = v51;
    memcpy_0(v480, v50, v51);
    v71 = v815 + 1;
    v17 = 0LL;
    LODWORD(v815) = v815 + 1;
    v69 = 4;
LABEL_658:
    if ( v478 < 0 )
      goto LABEL_1039;
LABEL_659:
    if ( v55 )
    {
      if ( v816 == v17 )
      {
        if ( (int)RtlUIntAdd(v69, v55, &v798) < 0 )
          goto LABEL_1039;
        v892 = v798;
        if ( (int)RtlUIntAdd(HIDWORD(v815), v798, (_DWORD *)&v815 + 1) < 0 )
          goto LABEL_1039;
        v71 = v815 + 1;
        LODWORD(v815) = v815 + 1;
        goto LABEL_674;
      }
      v482 = (int *)v816;
      v818 = v816;
      if ( v71 )
      {
        while ( (int)RtlUIntAdd(4u, *v482, &v798) >= 0 )
        {
          v892 = v798;
          v484 = RtlULongLongAdd(v483, (unsigned int)v798, &v818);
          v17 = 0LL;
          if ( v484 < 0 )
            goto LABEL_1039;
          v482 = (int *)v818;
          if ( v486 + 1 >= v485 )
            goto LABEL_668;
        }
        goto LABEL_1038;
      }
LABEL_668:
      v487 = RtlULongLongAdd((unsigned __int64)v482, 4LL, &v825);
      if ( v487 < 0 || (char *)v488 + v55 + 4 > (char *)v816 + HIDWORD(v815) )
      {
LABEL_1038:
        v17 = 0LL;
        goto LABEL_1039;
      }
      v489 = v825;
      *v488 = v55;
      memcpy_0(v489, v54, v55);
      v71 = v815 + 1;
      LODWORD(v815) = v815 + 1;
      v17 = 0LL;
    }
    else
    {
      v487 = -1073741811;
    }
    if ( v487 < 0 )
      goto LABEL_1039;
    v481 = 4;
LABEL_674:
    v928 = v927;
    if ( v816 == v17 )
    {
      if ( (int)RtlUIntAdd(v481, 8, &v798) < 0 )
        goto LABEL_1039;
      v893 = v798;
      if ( (int)RtlUIntAdd(HIDWORD(v815), v798, (_DWORD *)&v815 + 1) < 0 )
        goto LABEL_1039;
      LODWORD(v815) = v815 + 1;
LABEL_685:
      if ( (int)RtlUIntAdd(v490, v490, &v798) < 0 )
        goto LABEL_1039;
      v894 = v798;
      if ( (int)RtlUIntAdd(v498, 8, &v822) < 0 )
        goto LABEL_1039;
      v894 = (int)v822;
      if ( (int)RtlUIntAdd(v499, (int)v822, &v798) < 0 )
        goto LABEL_1039;
      v500 = v17;
      v869 = v17;
      v814 = v17;
      v501 = (unsigned int)v17;
      v818 = v17;
      v502 = (int)v17;
      LODWORD(v822) = (_DWORD)v17;
      v503 = v17;
      v836 = v17;
      v821 = (unsigned int)v17;
      v848 = v17;
      v853 = v17;
      v830 = (unsigned int)v17;
      v903 = __rdtsc();
      v828 = 8;
      v504 = RtlUIntAdd(8u, SHIDWORD(v815), &v828);
      if ( v504 >= 0 )
      {
        v505 = (v828 + 7) & 0xFFFFFFF8;
        if ( v505 >= v828 )
        {
          v828 = (v828 + 7) & 0xFFFFFFF8;
          v506 = v505;
          v507 = GetProcessHeap();
          v508 = (char *)HeapAlloc(v507, 8u, v506);
          v17 = 0LL;
          v509 = v508;
          if ( v508 )
          {
            v802 = (size_t)v508;
            *(_DWORD *)v508 = v815;
            v504 = RtlULongLongAdd((unsigned __int64)v508, 4LL, &v802);
            if ( v504 >= 0 )
            {
              v511 = v802;
              *(_DWORD *)v802 = HIDWORD(v815);
              v504 = RtlULongLongAdd(v511, v510, &v802);
              if ( v504 >= 0 )
              {
                *(_QWORD *)&v509[v828 - 8] = v903;
                memcpy_0((void *)v802, v816, HIDWORD(v815));
                v501 = v828;
                v17 = 0LL;
                v814 = v509;
                v509 = 0LL;
              }
            }
            if ( v509 )
            {
              v512 = GetProcessHeap();
              HeapFree(v512, 0, v509);
              v17 = 0LL;
            }
            v500 = (unsigned __int8 *)v814;
          }
          else
          {
            v504 = -1073741801;
            v500 = v503;
          }
        }
        else
        {
          v504 = -1073741675;
        }
      }
      v513 = v504 | 0x10000000;
      if ( v513 >= 0 )
      {
        v931 = (__int64 *)v17;
        v514 = v17;
        v932 = (__int64)v17;
        v933 = v17;
        v934 = (__int64)v17;
        v888 = v17;
        v930 = (SIZE_T)v17;
        pcchLength = (size_t)v17;
        if ( v500 )
        {
          v516 = v501;
          v802 = v501;
          if ( v501
            && (v824 = v501 + 8LL, v517 = DirectUI::HAlloc((DirectUI *)v824), v17 = 0LL, n = v517, (v518 = v517) != 0LL) )
          {
            v519 = 0;
            for ( k = 0LL; k < v501; ++k )
              v519 ^= v500[k];
            v521 = v500;
            v813 = 0;
            v522 = -1;
            v817 = 0;
            v808 = -1;
            LODWORD(dwBytes) = 0;
            v523 = v517;
            v524 = 0;
            v525 = v516 & 7;
            if ( (v516 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v526 = 0;
              v817 = 0;
              v527 = 0;
              v528 = 56;
              do
              {
                v529 = *v521;
                if ( (int)v17 >= 4 )
                  v526 |= v529 << v528;
                else
                  v527 |= v529 << (v528 - 32);
                LODWORD(v17) = (_DWORD)v17 + 1;
                v528 -= 8;
                ++v521;
              }
              while ( (int)v17 < v525 );
              LODWORD(dwBytes) = v527;
              v817 = v526;
              v530 = v526 ^ 0x42F6B18D;
              v808 = v530;
              v524 = v527 ^ 0xB17A307A;
              v531 = 0;
              v813 = v527 ^ 0xB17A307A;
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
                v524 = v813;
                v530 = v808;
              }
              v532 = v525 - 4;
              if ( v525 - 4 <= 0 )
              {
                v522 = 0;
                v808 = 0;
                if ( v532 < 0 )
                {
                  v524 = v524 >> (-8 * v532) << (-8 * v532);
                  v813 = v524;
                }
              }
              else
              {
                v522 = v530 >> (8 * (4 - v532)) << (8 * (4 - v532));
                v808 = v522;
              }
            }
            v533 = v516 >> 3;
            if ( v516 >> 3 )
            {
              v534 = v817;
              v535 = v523 + 7;
              v536 = dwBytes;
              v537 = v521 + 2;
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
                v549 = (45493 * (v548 - 19032) - (v548 >> 6)) ^ v547;
                v550 = (19032 * (__ROR4__(v549, 15) ^ 0xCB17)) ^ v548;
                v551 = (51991 * (__ROR4__(~v550, 3) + 51230)) ^ v549;
                v552 = (v551 + 937486993) ^ v550;
                v553 = (45493 * (v552 ^ 0xC81E)) ^ __ROR4__(v552, 10) ^ v551;
                v554 = __ROR4__(v553, 3) ^ (51991 * __ROL4__(v553 ^ 0x4A58, 6)) ^ v552;
                v555 = (19032 * (__ROR4__(v554, 15) - 51230)) ^ v553;
                v556 = (v555 >> 15) ^ (19032 * __ROL4__(v555 - 51991, 3)) ^ (v555 >> 1) ^ (19032 * (v555 ^ 0xC81E)) ^ v554;
                v557 = (45493 * (v556 - 51991) - (v556 >> 13)) ^ v555;
                v558 = __ROR4__(v557, 11) ^ (51991 * __ROR4__(-1313519016 - v557, 9)) ^ v556;
                v559 = (v558 + 1313467786) ^ v557;
                v560 = (19032 * (v559 ^ 0xB1B5) - __ROR4__(v559, 7)) ^ v558;
                v561 = (45493 * __ROL4__(v560 ^ 0xC81E, 4) - __ROR4__(v560, 16)) ^ v559;
                v562 = (__ROR4__(v561, 4) + 51991 * __ROR4__(-1313519016 - v561, 10)) ^ v560;
                v563 = __ROR4__(v562, 9) ^ (51230 * __ROR4__(v562 + 1313519016, 4)) ^ v561;
                v564 = (19032 * __ROL4__(v563 ^ 0xC81ECB17, 8) - __ROL4__(v563, 2)) ^ v562;
                v565 = (45493 * __ROR4__(-937506025 - v564, 11) - __ROR4__(v564, 12)) ^ v563;
                v566 = (v565 >> 8) ^ (51991 * (v565 ^ 0xB1B5)) ^ v564;
                v813 = v536 ^ v566;
                v536 = v541;
                v808 = v534 ^ v566 ^ v565 ^ 0x79AB814F;
                v534 = v542;
                *(v535 - 4) = v813;
                v813 = __ROR4__(v813, 8);
                *v535 = v808;
                v535 += 8;
                v808 = __ROR4__(v808, 8);
                *(v535 - 13) = v813;
                v813 = __ROR4__(v813, 8);
                *(v535 - 9) = v808;
                v808 = __ROR4__(v808, 8);
                *(v535 - 14) = v813;
                v813 = __ROR4__(v813, 8);
                *(v535 - 10) = v808;
                v808 = __ROR4__(v808, 8);
                *(v535 - 15) = v813;
                *(v535 - 11) = v808;
                v524 = __ROR4__(v813, 8);
                v522 = __ROR4__(v808, 8);
                v813 = v524;
                v808 = v522;
                --v533;
              }
              while ( v533 );
              v514 = (_QWORD *)pcchLength;
              v516 = v802;
              v518 = (char *)n;
            }
            *(_QWORD *)&v518[v516] = v519;
            v567 = v824;
            v930 = v824;
            v888 = v518;
            v931 = &qword_1805EC5E8;
            v932 = 8LL;
            v934 = 160LL;
            v933 = (unsigned __int8 *)xmmword_1805EC5F0;
            v568 = GetProcessHeap();
            v569 = HeapAlloc(v568, 8u, 0x30uLL);
            v17 = 0LL;
            v570 = v569;
            if ( v569 )
            {
              *v569 = v567;
              v571 = GetProcessHeap();
              v572 = HeapAlloc(v571, 8u, v567);
              v17 = 0LL;
              if ( !v572 )
                goto LABEL_729;
              *((_QWORD *)v570 + 1) = v572;
              memcpy_0(v572, v518, v567);
              v570[4] = 160;
              v573 = GetProcessHeap();
              v574 = HeapAlloc(v573, 8u, 0xA0uLL);
              v17 = 0LL;
              if ( !v574 )
                goto LABEL_729;
              *((_QWORD *)v570 + 3) = v574;
              *v574 = xmmword_1805EC5F0[0];
              v574[1] = xmmword_1805EC5F0[1];
              v574[2] = xmmword_1805EC5F0[2];
              v574[3] = xmmword_1805EC5F0[3];
              v574[4] = xmmword_1805EC5F0[4];
              v574[5] = xmmword_1805EC5F0[5];
              v574[6] = xmmword_1805EC5F0[6];
              v574[7] = xmmword_1805EC5F0[7];
              v574[8] = xmmword_1805EC5F0[8];
              v574[9] = xmmword_1805EC5F0[9];
              v570[8] = 8;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, 8uLL);
              v17 = 0LL;
              if ( v576 )
              {
                *((_QWORD *)v570 + 5) = v576;
                v514 = v570;
                *v576 = qword_1805EC5E8;
                v515 = 0;
                v570 = 0LL;
              }
              else
              {
LABEL_729:
                v515 = -1073741801;
              }
              if ( v570 )
              {
                v577 = (void *)*((_QWORD *)v570 + 1);
                if ( v577 )
                {
                  v578 = GetProcessHeap();
                  HeapFree(v578, 0, v577);
                  *((_QWORD *)v570 + 1) = 0LL;
                }
                v579 = (void *)*((_QWORD *)v570 + 3);
                if ( v579 )
                {
                  v580 = GetProcessHeap();
                  HeapFree(v580, 0, v579);
                  *((_QWORD *)v570 + 3) = 0LL;
                }
                v581 = (void *)*((_QWORD *)v570 + 5);
                if ( v581 )
                {
                  v582 = GetProcessHeap();
                  HeapFree(v582, 0, v581);
                  *((_QWORD *)v570 + 5) = 0LL;
                }
                v583 = GetProcessHeap();
                HeapFree(v583, 0, v570);
                v17 = 0LL;
              }
            }
            else
            {
              v515 = -1073741801;
            }
            v503 = (unsigned __int8 *)v836;
            if ( v515 >= 0 )
            {
              v869 = v514;
              v514 = 0LL;
            }
          }
          else
          {
            v515 = -1073741823;
          }
          v584 = v888;
          if ( v888 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v584);
            v17 = 0LL;
            v888 = 0LL;
          }
          if ( v514 )
          {
            v586 = (void *)v514[1];
            if ( v586 )
            {
              v587 = GetProcessHeap();
              HeapFree(v587, 0, v586);
              v514[1] = 0LL;
            }
            v588 = (void *)v514[3];
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v514[3] = 0LL;
            }
            v590 = (void *)v514[5];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v514[5] = 0LL;
            }
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v514);
            v17 = 0LL;
          }
          v502 = (int)v822;
        }
        else
        {
          v515 = -1073741811;
        }
        v513 = v515 | 0x10000000;
        if ( v513 >= 0 )
        {
          v593 = (const void **)v869;
          LODWORD(dwBytes) = 4;
          v594 = RtlUIntAdd(4u, *(_DWORD *)v869, &dwBytes);
          if ( v594 < 0
            || (v594 = RtlUIntAdd(dwBytes, 4, &dwBytes), v594 < 0)
            || (v594 = RtlUIntAdd(dwBytes, *((_DWORD *)v593 + 4), &dwBytes), v594 < 0)
            || (v594 = RtlUIntAdd(dwBytes, 4, &dwBytes), v594 < 0) )
          {
            v595 = v852;
          }
          else
          {
            v594 = RtlUIntAdd(dwBytes, *((_DWORD *)v593 + 8), &dwBytes);
            v595 = v852;
            if ( v594 >= 0 )
              v595 = dwBytes;
            v852 = v595;
          }
          if ( v594 >= 0 )
          {
            v596 = v595;
            v597 = GetProcessHeap();
            v598 = HeapAlloc(v597, 8u, v596);
            v17 = 0LL;
            v599 = v598;
            if ( v598 )
            {
              *v598 = *(_DWORD *)v593;
              n = v598;
              v594 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &n);
              if ( v594 >= 0 )
              {
                memcpy_0(n, v593[1], *(unsigned int *)v593);
                v600 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v593, &n);
                v17 = 0LL;
                v594 = v600;
                if ( v600 >= 0 )
                {
                  v601 = n;
                  *(_DWORD *)n = *((_DWORD *)v593 + 4);
                  v594 = RtlULongLongAdd((unsigned __int64)v601, 4LL, &n);
                  if ( v594 >= 0 )
                  {
                    memcpy_0(n, v593[3], *((unsigned int *)v593 + 4));
                    v602 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v593 + 4), &n);
                    v17 = 0LL;
                    v594 = v602;
                    if ( v602 >= 0 )
                    {
                      v603 = n;
                      *(_DWORD *)n = *((_DWORD *)v593 + 8);
                      v594 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &n);
                      if ( v594 >= 0 )
                      {
                        memcpy_0(n, v593[5], *((unsigned int *)v593 + 8));
                        v604 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v593 + 8), &n);
                        v17 = 0LL;
                        v594 = v604;
                        if ( v604 >= 0 )
                        {
                          v502 = v852;
                          v818 = v599;
                          v599 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v599 )
              {
                v605 = GetProcessHeap();
                HeapFree(v605, 0, v599);
                v17 = 0LL;
              }
            }
            else
            {
              v594 = -1073741801;
            }
          }
          v513 = v594 | 0x10000000;
          if ( v513 >= 0 )
          {
            v606 = (int)v17;
            v935 = (unsigned int *)v17;
            v872 = (int)v17;
            v895 = (int)v17;
            v936 = (unsigned int *)v17;
            v837 = 8;
            v607 = RtlUIntAdd(8u, v798, &v837);
            v513 = v607 | 0x10000000;
            if ( v607 >= 0 )
            {
              v609 = (v837 + 7) & 0xFFFFFFF8;
              if ( v609 >= v837 )
              {
                v863 = (v837 + 7) & 0xFFFFFFF8;
                v610 = RtlUIntAdd(v609, v608, &v863);
                v611 = v864;
                v513 = v610;
                if ( v610 >= 0 )
                  v611 = v863;
                v864 = v611;
              }
              else
              {
                v513 = -1073741675;
              }
              if ( v513 < 0 )
                goto LABEL_993;
              if ( v816 == v17 || (unsigned int)v815 <= 1 )
              {
                v513 = -1073741811;
              }
              else
              {
                v612 = (unsigned int *)v816;
                n = v816;
                do
                {
                  v613 = *v612;
                  v513 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &n);
                  if ( v513 < 0 )
                    goto LABEL_795;
                  v513 = RtlULongLongAdd((unsigned __int64)n, v613, &n);
                  if ( v513 < 0 )
                    goto LABEL_795;
                  v612 = (unsigned int *)n;
                }
                while ( v614 == -1 );
                v513 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                if ( v513 < 0 )
                {
LABEL_795:
                  v17 = 0LL;
                  goto LABEL_796;
                }
                v616 = (unsigned int *)n;
                v895 = v615;
                if ( !v615 )
                  v616 = 0LL;
                v17 = 0LL;
                v935 = v616;
LABEL_796:
                if ( v513 >= 0 )
                {
                  if ( (unsigned int)v815 > 2 )
                  {
                    v621 = (unsigned int *)v816;
                    n = v816;
                    do
                    {
                      v622 = *v621;
                      v513 = RtlULongLongAdd((unsigned __int64)v621, 4LL, &n);
                      if ( v513 < 0 )
                        goto LABEL_810;
                      v513 = RtlULongLongAdd((unsigned __int64)n, v622, &n);
                      if ( v513 < 0 )
                        goto LABEL_810;
                      v621 = (unsigned int *)n;
                    }
                    while ( (unsigned int)(v624 + 1) < 2 );
                    v513 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                    if ( v513 < 0 )
                    {
LABEL_810:
                      v17 = 0LL;
                      goto LABEL_811;
                    }
                    v626 = (unsigned int *)n;
                    v286 = v625 == 0;
                    v606 = v625;
                    v17 = 0LL;
                    if ( v286 )
                      v626 = 0LL;
                    v872 = v606;
                    v936 = v626;
LABEL_811:
                    if ( v513 < 0 )
                      goto LABEL_993;
                    LODWORD(dwBytes) = 4;
                    v513 = RtlUIntAdd(4u, v623, &dwBytes);
                    if ( v513 < 0
                      || (v513 = RtlUIntAdd(dwBytes, 4, &dwBytes), v513 < 0)
                      || (v513 = RtlUIntAdd(dwBytes, v627, &dwBytes), v513 < 0)
                      || (v513 = RtlUIntAdd(dwBytes, 4, &dwBytes), v513 < 0) )
                    {
                      v628 = v865;
                    }
                    else
                    {
                      v513 = RtlUIntAdd(dwBytes, v606, &dwBytes);
                      v628 = v865;
                      if ( v513 >= 0 )
                        v628 = dwBytes;
                      v865 = v628;
                    }
                    if ( v513 < 0 )
                      goto LABEL_993;
                    if ( v628 > 0x400000 )
                    {
                      v513 = -2147418113;
                      goto LABEL_993;
                    }
                    v821 = v628;
                  }
                  else
                  {
                    v513 = -1073741811;
                  }
                }
              }
            }
            if ( v513 >= 0 )
            {
              v617 = v821;
              v618 = (int)v17;
              v619 = GetProcessHeap();
              v620 = (unsigned __int8 *)HeapAlloc(v619, 8u, v617);
              v17 = 0LL;
              if ( v620 )
              {
                v503 = v620;
                v836 = v620;
              }
              else
              {
                v618 = -1073741801;
              }
              v513 = v618 | 0x10000000;
              if ( v513 >= 0 )
              {
                if ( !v818 || !v503 )
                {
                  v513 = -2147024809;
                  goto LABEL_993;
                }
                v940[0] = v818;
                v942 = v821;
                v941 = v502;
                v940[1] = v503;
                v943 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v631 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))v631)(134LL, v940);
                  v630 = v821;
                  v513 = v632 | 0x10000000;
                  if ( v632 >= 0 )
                    v630 = v942;
                  v821 = v630;
                }
                else
                {
                  v629 = GetLastError();
                  v513 = v629;
                  if ( v629 > 0 )
                    v513 = (unsigned __int16)v629 | 0x80070000;
                  if ( v513 >= 0 )
                    v513 = -2147467259;
                  v630 = v821;
                }
                v17 = 0LL;
                if ( v513 == -805306333 )
                {
                  v513 = -2147024774;
                  goto LABEL_993;
                }
                if ( v513 >= 0 )
                {
                  v633 = 0LL;
                  if ( v630 < 4 )
                  {
                    v634 = -1073741762;
                    goto LABEL_917;
                  }
                  v635 = *(unsigned int *)v503;
                  LODWORD(v798) = *(_DWORD *)v503;
                  v636 = -1LL;
                  if ( v503 + 4 >= v503 )
                    v636 = (unsigned __int64)(v503 + 4);
                  v634 = v503 + 4 < v503 ? 0xC0000095 : 0;
                  if ( v503 + 4 < v503 )
                    goto LABEL_916;
                  if ( v630 - 4 < (unsigned int)v635 )
                    goto LABEL_848;
                  v637 = -1LL;
                  pcchLength = v635;
                  if ( v636 + v635 >= v636 )
                    v637 = v636 + v635;
                  v634 = v636 + v635 < v636 ? 0xC0000095 : 0;
                  if ( v636 + v635 < v636 )
                    goto LABEL_916;
                  v638 = -1;
                  if ( (unsigned int)v635 < 0xFFFFFFFC )
                    v638 = v635 + 4;
                  v634 = (unsigned int)v635 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v635 + 4) < 4 )
                    goto LABEL_916;
                  if ( v630 - v638 < 4 )
                    goto LABEL_848;
                  v639 = *(_DWORD *)v637;
                  LODWORD(v822) = *(_DWORD *)v637;
                  v640 = -1LL;
                  if ( v637 + 4 >= v637 )
                    v640 = v637 + 4;
                  v634 = v637 + 4 < v637 ? 0xC0000095 : 0;
                  if ( v637 + 4 < v637 )
                    goto LABEL_916;
                  v641 = v638 + 4;
                  v642 = -1;
                  if ( v638 + 4 >= v638 )
                    v642 = v638 + 4;
                  v634 = v641 < v638 ? 0xC0000095 : 0;
                  if ( v641 < v638 )
                    goto LABEL_916;
                  if ( v630 - v642 < v639 )
                    goto LABEL_848;
                  v643 = -1LL;
                  v824 = v639;
                  v644 = v640 + v639;
                  if ( v644 >= v640 )
                    v643 = v640 + v639;
                  v634 = v644 < v640 ? 0xC0000095 : 0;
                  if ( v644 < v640 )
                    goto LABEL_916;
                  v645 = v639 + v642;
                  v646 = -1;
                  if ( v639 + v642 >= v642 )
                    v646 = v639 + v642;
                  v634 = v645 < v642 ? 0xC0000095 : 0;
                  if ( v645 < v642 )
                    goto LABEL_916;
                  if ( v630 - v646 < 4 )
                    goto LABEL_848;
                  v647 = *(unsigned int *)v643;
                  v648 = -1LL;
                  if ( v643 + 4 >= v643 )
                    v648 = v643 + 4;
                  v802 = v648;
                  v634 = v643 + 4 < v643 ? 0xC0000095 : 0;
                  if ( v643 + 4 < v643 )
                    goto LABEL_916;
                  v649 = v646 + 4;
                  v650 = -1;
                  if ( v646 + 4 >= v646 )
                    v650 = v646 + 4;
                  v634 = v649 < v646 ? 0xC0000095 : 0;
                  if ( v649 < v646 )
                    goto LABEL_916;
                  if ( v630 - v650 < (unsigned int)v647 )
                    goto LABEL_848;
                  v651 = v650 + v647;
                  v652 = -1;
                  if ( v650 + (unsigned int)v647 >= v650 )
                    v652 = v650 + v647;
                  v634 = v651 < v650 ? 0xC0000095 : 0;
                  if ( v651 < v650 )
                    goto LABEL_916;
                  if ( v630 != v652 || (unsigned int)v635 + v639 + (_DWORD)v647 + 12LL != v630 )
                  {
LABEL_848:
                    v634 = -1073741762;
                    goto LABEL_916;
                  }
                  v653 = GetProcessHeap();
                  v654 = HeapAlloc(v653, 8u, 0x30uLL);
                  v17 = 0LL;
                  v655 = v654;
                  if ( !v654 )
                  {
                    v634 = -1073741801;
LABEL_906:
                    if ( v634 >= 0 )
                    {
                      v848 = v633;
                      v633 = 0LL;
                    }
                    if ( !v633 )
                    {
LABEL_917:
                      v513 = v634 | 0x10000000;
                      if ( v513 < 0 )
                        goto LABEL_993;
                      v678 = 0LL;
                      v855 = 0LL;
                      v679 = 0;
                      v904 = 0LL;
                      LODWORD(v798) = 0;
                      if ( !v848
                        || (v680 = (unsigned __int8 *)*((_QWORD *)v848 + 1), (n = v680) == 0LL)
                        || !*(_DWORD *)v848 )
                      {
                        v679 = -1073741811;
                        goto LABEL_958;
                      }
                      v681 = *(unsigned int *)v848;
                      LODWORD(v822) = 0;
                      if ( v681 )
                      {
                        v682 = v681 - 8;
                        pcchLength = v682;
                        v683 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v682);
                        v17 = 0LL;
                        v802 = (size_t)v683;
                        v685 = v683;
                        if ( v683 )
                        {
                          LOBYTE(v684) = 0;
                          v811 = 0;
                          v686 = v680;
                          v687 = v683;
                          v688 = v682 & 7;
                          if ( (v682 & 7) != 0 )
                          {
                            v806 = -1;
                            v689 = 0;
                            v809 = 0;
                            v690 = 0;
                            v838 = 0;
                            v691 = 0;
                            v692 = 56;
                            do
                            {
                              v693 = *v686;
                              if ( v691 >= 4 )
                                v689 |= v693 << v692;
                              else
                                v690 |= v693 << (v692 - 32);
                              ++v691;
                              v692 -= 8;
                              ++v686;
                            }
                            while ( v691 < v688 );
                            v838 = v689;
                            v694 = v689 ^ 0x699A899C;
                            v695 = v690 ^ 0x92F65A5;
                            v806 = v694;
                            v809 = v690 ^ 0x92F65A5;
                            v696 = 0;
                            if ( (v682 & 7) != 0 )
                            {
                              do
                              {
                                if ( v696 >= 4 )
                                {
                                  v694 = __ROL4__(v694, 8);
                                  *(_BYTE *)v687 = v694;
                                }
                                else
                                {
                                  v695 = __ROL4__(v695, 8);
                                  *(_BYTE *)v687 = v695;
                                }
                                ++v696;
                                v687 = (DirectUI *)((char *)v687 + 1);
                              }
                              while ( v696 < v688 );
                              v695 = v809;
                              v694 = v806;
                            }
                            v697 = v688 - 4;
                            if ( v688 - 4 <= 0 )
                            {
                              v806 = 0;
                              v698 = 0;
                              if ( v697 < 0 )
                              {
                                v695 = v695 >> (-8 * v697) << (-8 * v697);
                                v809 = v695;
                              }
                            }
                            else
                            {
                              v698 = v694 >> (8 * (4 - v697)) << (8 * (4 - v697));
                              v806 = v698;
                            }
                          }
                          else
                          {
                            v690 = 0;
                            v806 = 0;
                            v698 = 0;
                            v809 = 0;
                            v695 = 0;
                          }
                          v699 = v682 >> 3;
                          if ( v682 >> 3 )
                          {
                            v700 = v838;
                            v701 = (char *)v687 + 7;
                            v702 = v686 + 2;
                            v703 = v699;
                            do
                            {
                              v704 = *(v702 - 1) | (*(v702 - 2) << 8);
                              v705 = v702[2] << 8;
                              v706 = *v702;
                              v702 += 8;
                              v707 = *(v702 - 7) | ((v706 | (v704 << 8)) << 8);
                              v708 = v707 ^ v695;
                              v709 = *(v702 - 3) | ((*(v702 - 4) | ((*(v702 - 5) | v705) << 8)) << 8);
                              v710 = v708 ^ v709 ^ v698 ^ 0xAC987321;
                              v711 = (__ROL4__(v710, 10) + 4991 * __ROL4__(v710 + 1419157410, 5)) ^ v708;
                              v712 = (43881 * __ROR4__(v711 + 133239679, 9) - __ROL4__(v711, 2)) ^ v710;
                              v713 = (24670 * (v712 - 4991) - (v712 >> 13)) ^ v711;
                              v714 = (2033 * __ROL4__(v713 ^ 0xAB69, 6) - __ROL4__(v713, 2)) ^ v712;
                              v715 = (133239679 - (v714 ^ 0xAB69605E)) ^ v713;
                              v716 = (43881 * (v715 ^ 0x137F)) ^ __ROR4__(v715, 6) ^ v714;
                              v717 = (__ROL4__(v716, 2) + 24670 * __ROR4__(v716 + 133239679, 15)) ^ v715;
                              v718 = (2033 * __ROR4__(v717 + 1419157410, 14) - __ROL4__(v717, 8)) ^ v716;
                              v719 = __ROR4__(v718, 10) ^ (4991 * __ROR4__(v718 ^ 0xAB69605E, 12)) ^ v717;
                              v720 = (v719 >> 10) ^ (43881 * (v719 ^ 0x7F1)) ^ v718;
                              v721 = (2033 * (__ROR4__(~v720, 5) + 24670)) ^ v719;
                              v722 = v720 ^ (v721 - 2033) ^ 0xAB69605E;
                              v723 = ((v722 >> 2) + 4991 * __ROL4__(v720 ^ (v721 - 2033) ^ 0xAB6967AF, 2)) ^ v721;
                              v724 = (__ROL4__(v723, 7) + 43881 * __ROR4__(v723 - 133239679, 6)) ^ v722;
                              v725 = (24670 * (v724 ^ 0x137F) + __ROR4__(v724, 9)) ^ v723;
                              v726 = (__ROL4__(v725, 7) + 2033 * __ROL4__(v725 ^ 0xAB69, 5)) ^ v724;
                              v727 = v725 ^ v726 ^ 0xAC987321;
                              v728 = (4991 * (__ROR4__(v727, 3) - 43881)) ^ v726;
                              v729 = (24670 * __ROR4__(v728 - 133239679, 1) - __ROR4__(v728, 6)) ^ v727;
                              v730 = (__ROL4__(v729, 14) + 2033 * __ROL4__(v729 - 1419157410, 3)) ^ v728;
                              v731 = (4991 * __ROL4__(v730 - 1419157410, 15) - __ROR4__(v730, 14)) ^ v729;
                              v732 = (v731 >> 3) ^ (43881 * (v731 ^ 0x605E)) ^ v730;
                              v806 = v700 ^ v732;
                              v700 = v709;
                              v733 = v690 ^ __ROL4__(v732, 2) ^ (24670 * __ROL4__(v732 ^ 0x7F1137F, 4));
                              v690 = v707;
                              v809 = v733 ^ v731;
                              *(v701 - 4) = v733 ^ v731;
                              v809 = __ROR4__(v809, 8);
                              *v701 = v806;
                              v701 += 8;
                              v806 = __ROR4__(v806, 8);
                              *(v701 - 13) = v809;
                              v809 = __ROR4__(v809, 8);
                              *(v701 - 9) = v806;
                              v806 = __ROR4__(v806, 8);
                              *(v701 - 14) = v809;
                              v809 = __ROR4__(v809, 8);
                              *(v701 - 10) = v806;
                              v806 = __ROR4__(v806, 8);
                              *(v701 - 15) = v809;
                              *(v701 - 11) = v806;
                              v695 = __ROR4__(v809, 8);
                              v698 = __ROR4__(v806, 8);
                              v809 = v695;
                              v806 = v698;
                              --v703;
                            }
                            while ( v703 );
                            v684 = v811;
                            v679 = v798;
                            v682 = pcchLength;
                            v685 = (DirectUI *)v802;
                          }
                          v17 = 0LL;
                          for ( m = 0LL; m < v682; ++m )
                            LOBYTE(v684) = *((_BYTE *)v685 + m) ^ v684;
                          if ( (unsigned __int8)v684 == *(_QWORD *)((char *)n + v682) )
                          {
                            v735 = (int)v822;
                            v678 = v685;
                            v855 = v685;
                            v685 = 0LL;
                            v904 = v682;
                          }
                          else
                          {
                            v678 = v855;
                            v735 = -1073425151;
                          }
                          if ( v685 )
                          {
                            DirectUI::HFree(v685, (void *)v684);
                            v678 = v855;
                            v17 = 0LL;
                          }
                          if ( v735 >= 0 )
                          {
                            v853 = v678;
                            v678 = 0LL;
                            v855 = 0LL;
                            v830 = v904;
                            goto LABEL_956;
                          }
                        }
                        else
                        {
                          v678 = v855;
                        }
                      }
                      v679 = -1073741823;
LABEL_956:
                      if ( v678 )
                      {
                        v736 = GetProcessHeap();
                        HeapFree(v736, 0, v678);
                        v17 = 0LL;
                        v855 = 0LL;
                      }
LABEL_958:
                      v513 = v679 | 0x10000000;
                      if ( v513 < 0 )
                        goto LABEL_993;
                      LODWORD(dwBytes) = 0;
                      v802 = (size_t)v853;
                      if ( v830 >= 4 )
                      {
                        LODWORD(v822) = *(_DWORD *)v853;
                        v738 = RtlULongLongAdd((unsigned __int64)v853, 4LL, &v802);
                        if ( v738 < 0 )
                          goto LABEL_992;
                        v738 = RtlUIntAdd(0, v737, &dwBytes);
                        if ( v738 < 0 )
                          goto LABEL_992;
                        if ( v830 - (unsigned int)dwBytes >= v740 )
                        {
                          v741 = *(unsigned int *)v802;
                          v738 = RtlULongLongAdd(v802, v739, &v802);
                          if ( v738 < 0 )
                            goto LABEL_992;
                          v738 = RtlUIntAdd(dwBytes, v742, &dwBytes);
                          if ( v738 < 0 )
                            goto LABEL_992;
                          if ( v830 - (unsigned int)dwBytes >= (unsigned int)v741 )
                          {
                            v738 = RtlUIntAdd(dwBytes, v741, &dwBytes);
                            if ( v738 < 0 )
                              goto LABEL_992;
                            v745 = (const void *)v802;
                            if ( (unsigned __int64)v830 + v743 >= v741 + v802 && v743 + v830 - v741 - v802 < 8 )
                            {
                              v746 = v744;
                              v738 = (int)v744;
                              v747 = (unsigned int)v744;
                              if ( !v802 )
                                goto LABEL_981;
                              v738 = RtlULongLongAdd(v802, (unsigned int)v741, &v824);
                              if ( v738 < 0 )
                                goto LABEL_989;
                              v749 = v824;
                              if ( (unsigned __int64)v745 < v824 )
                              {
                                do
                                {
                                  v738 = RtlULongLongAdd(v748, 4LL, &v824);
                                  if ( v738 < 0 )
                                    goto LABEL_992;
                                  if ( v824 > v751 )
                                    goto LABEL_984;
                                  v752 = RtlUIntAdd(4u, *v750, &v798);
                                  v738 = v752;
                                  if ( v752 >= 0 )
                                    v754 = v798;
                                  v873 = v754;
                                  if ( v752 < 0 )
                                    goto LABEL_992;
                                  v738 = RtlULongLongAdd(v753, v754, &pcchLength);
                                  if ( v738 < 0 )
                                    goto LABEL_992;
                                  v748 = pcchLength;
                                  if ( pcchLength > v749 )
                                    goto LABEL_984;
                                  ++v747;
                                }
                                while ( pcchLength < v749 );
                              }
                              if ( v748 == v749 )
                              {
LABEL_981:
                                if ( (_DWORD)v741 )
                                {
                                  v755 = GetProcessHeap();
                                  v746 = HeapAlloc(v755, 8u, v741);
                                  if ( !v746 )
                                  {
                                    v738 = -1073741801;
                                    goto LABEL_989;
                                  }
                                  v738 = 0;
                                }
                                if ( v745 )
                                  memcpy_0(v746, v745, v741);
                                v860 = v746;
                                v859 = __PAIR64__(v741, v747);
LABEL_989:
                                if ( v738 < 0 || (_DWORD)v822 == (_DWORD)v859 )
                                  goto LABEL_992;
                                goto LABEL_991;
                              }
LABEL_984:
                              v738 = -1073741811;
LABEL_992:
                              v513 = v738 | 0x10000000;
                              v17 = 0LL;
                              goto LABEL_993;
                            }
                          }
                        }
                      }
LABEL_991:
                      v738 = -1073741762;
                      goto LABEL_992;
                    }
                    v671 = (void *)v633[1];
                    if ( v671 )
                    {
                      v672 = GetProcessHeap();
                      HeapFree(v672, 0, v671);
                      v633[1] = 0LL;
                    }
                    v673 = (void *)v633[3];
                    if ( v673 )
                    {
                      v674 = GetProcessHeap();
                      HeapFree(v674, 0, v673);
                      v633[3] = 0LL;
                    }
                    v675 = (void *)v633[5];
                    if ( v675 )
                    {
                      v676 = GetProcessHeap();
                      HeapFree(v676, 0, v675);
                      v633[5] = 0LL;
                    }
                    v677 = GetProcessHeap();
                    HeapFree(v677, 0, v633);
LABEL_916:
                    v17 = 0LL;
                    goto LABEL_917;
                  }
                  v634 = 0;
                  if ( v636 )
                  {
                    *(_DWORD *)v654 = v798;
                    v656 = GetProcessHeap();
                    v657 = HeapAlloc(v656, 8u, pcchLength);
                    v17 = 0LL;
                    if ( !v657 )
                    {
LABEL_886:
                      v634 = -1073741801;
                      goto LABEL_898;
                    }
                    v655[1] = v657;
                    memcpy_0(v657, (const void *)v636, pcchLength);
                    v17 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v654 = 0;
                    v654[1] = 0LL;
                  }
                  if ( v640 )
                  {
                    *((_DWORD *)v655 + 4) = (_DWORD)v822;
                    v658 = GetProcessHeap();
                    v659 = v824;
                    v660 = HeapAlloc(v658, 8u, v824);
                    v17 = 0LL;
                    if ( !v660 )
                      goto LABEL_886;
                    v655[3] = v660;
                    v634 = 0;
                    memcpy_0(v660, (const void *)v640, v659);
                    v17 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v655 + 4) = 0;
                    v655[3] = 0LL;
                  }
                  v661 = (const void *)v802;
                  if ( v802 )
                  {
                    *((_DWORD *)v655 + 8) = v647;
                    v662 = GetProcessHeap();
                    v663 = HeapAlloc(v662, 8u, v647);
                    v17 = 0LL;
                    if ( !v663 )
                      goto LABEL_886;
                    v655[5] = v663;
                    v634 = 0;
                    memcpy_0(v663, v661, v647);
                    v17 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v655 + 8) = 0;
                    v655[5] = 0LL;
                  }
                  v633 = v655;
                  v655 = 0LL;
LABEL_898:
                  if ( v655 )
                  {
                    v664 = (void *)v655[1];
                    if ( v664 )
                    {
                      v665 = GetProcessHeap();
                      HeapFree(v665, 0, v664);
                      v655[1] = 0LL;
                    }
                    v666 = (void *)v655[3];
                    if ( v666 )
                    {
                      v667 = GetProcessHeap();
                      HeapFree(v667, 0, v666);
                      v655[3] = 0LL;
                    }
                    v668 = (void *)v655[5];
                    if ( v668 )
                    {
                      v669 = GetProcessHeap();
                      HeapFree(v669, 0, v668);
                      v655[5] = 0LL;
                    }
                    v670 = GetProcessHeap();
                    HeapFree(v670, 0, v655);
                    v17 = 0LL;
                  }
                  goto LABEL_906;
                }
              }
            }
          }
        }
      }
LABEL_993:
      v756 = v814;
      if ( v814 )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v756);
        v17 = 0LL;
      }
      v758 = v869;
      if ( v869 )
      {
        v759 = (void *)*((_QWORD *)v869 + 1);
        if ( v759 )
        {
          v760 = GetProcessHeap();
          HeapFree(v760, 0, v759);
          v758[1] = 0LL;
        }
        v761 = (void *)v758[3];
        if ( v761 )
        {
          v762 = GetProcessHeap();
          HeapFree(v762, 0, v761);
          v758[3] = 0LL;
        }
        v763 = (void *)v758[5];
        if ( v763 )
        {
          v764 = GetProcessHeap();
          HeapFree(v764, 0, v763);
          v758[5] = 0LL;
        }
        v765 = GetProcessHeap();
        HeapFree(v765, 0, v758);
        v17 = 0LL;
        v869 = 0LL;
      }
      v766 = v818;
      if ( v818 )
      {
        v767 = GetProcessHeap();
        HeapFree(v767, 0, v766);
        v17 = 0LL;
      }
      v768 = v836;
      if ( v836 )
      {
        v769 = GetProcessHeap();
        HeapFree(v769, 0, v768);
        v17 = 0LL;
      }
      v770 = v848;
      if ( v848 )
      {
        v771 = (void *)*((_QWORD *)v848 + 1);
        if ( v771 )
        {
          v772 = GetProcessHeap();
          HeapFree(v772, 0, v771);
          v770[1] = 0LL;
        }
        v773 = (void *)v770[3];
        if ( v773 )
        {
          v774 = GetProcessHeap();
          HeapFree(v774, 0, v773);
          v770[3] = 0LL;
        }
        v775 = (void *)v770[5];
        if ( v775 )
        {
          v776 = GetProcessHeap();
          HeapFree(v776, 0, v775);
          v770[5] = 0LL;
        }
        v777 = GetProcessHeap();
        HeapFree(v777, 0, v770);
        v17 = 0LL;
      }
      v778 = v853;
      if ( v853 )
      {
        v779 = GetProcessHeap();
        HeapFree(v779, 0, v778);
        v17 = 0LL;
      }
      if ( v513 >= 0 )
      {
        if ( (_DWORD)v859 )
        {
          v780 = (unsigned int *)v860;
          if ( v860 )
          {
            pcchLength = (size_t)v860;
            if ( (int)RtlULongLongAdd((unsigned __int64)v860, 4LL, &pcchLength) < 0 )
              goto LABEL_1037;
            v784 = (int *)pcchLength;
            v939 = v782;
            if ( !v782 )
              v784 = 0LL;
            v948 = v784;
            if ( v782 != (_DWORD)v783 )
            {
LABEL_1037:
              v46 = v799;
              v17 = 0LL;
              v47 = (void *)v800;
              goto LABEL_1040;
            }
            v842 = *v784;
            v17 = 0LL;
            if ( v842 >= 0 && v781 > 1 )
            {
              for ( n = v780;
                    (int)RtlULongLongAdd((unsigned __int64)v780, v783, &n) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)n, *v780, &n) >= 0;
                    v780 = (unsigned int *)n )
              {
                if ( v785 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)n, v783, &n) >= 0 )
                  {
                    v787 = n;
                    v938 = v786;
                    if ( !v786 )
                      v787 = v17;
                    v949 = v787;
                    if ( v786 == 8 )
                      v950 = *v787;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v46 = v799;
      v47 = (void *)v800;
      goto LABEL_1040;
    }
    v491 = (int *)v816;
    v818 = v816;
    if ( v71 )
    {
      while ( (int)RtlUIntAdd(4u, *v491, &v798) >= 0 )
      {
        v893 = v798;
        v493 = RtlULongLongAdd(v492, (unsigned int)v798, &v818);
        v17 = 0LL;
        if ( v493 < 0 )
          goto LABEL_1039;
        v491 = (int *)v818;
        if ( v495 + 1 >= v494 )
          goto LABEL_682;
      }
    }
    else
    {
LABEL_682:
      if ( (int)RtlULongLongAdd((unsigned __int64)v491, 4LL, &v825) >= 0
        && v496 + 3 <= (_DWORD *)((char *)v816 + HIDWORD(v815)) )
      {
        v497 = v825;
        *v496 = 8;
        *v497 = v928;
        LODWORD(v815) = v815 + 1;
        goto LABEL_685;
      }
    }
    goto LABEL_1038;
  }
  if ( (int)RtlUIntAdd(v69, v51, &v798) >= 0 )
  {
    v891 = v798;
    if ( (int)RtlUIntAdd(HIDWORD(v815), v798, (_DWORD *)&v815 + 1) >= 0 )
    {
      v71 = v815 + 1;
      LODWORD(v815) = v815 + 1;
      goto LABEL_659;
    }
  }
LABEL_1039:
  v46 = v50;
LABEL_1040:
  v815 = 0LL;
  v788 = v816;
  if ( v816 )
  {
    v789 = GetProcessHeap();
    HeapFree(v789, 0, v788);
    v17 = 0LL;
    v816 = 0LL;
  }
  v859 = 0LL;
  v790 = v860;
  if ( v860 )
  {
    v791 = GetProcessHeap();
    HeapFree(v791, 0, v790);
    v17 = 0LL;
    v860 = 0LL;
  }
  if ( v46 )
  {
    v792 = GetProcessHeap();
    HeapFree(v792, 0, v46);
    v17 = 0LL;
  }
  if ( v47 )
  {
    v793 = GetProcessHeap();
    HeapFree(v793, 0, v47);
    v17 = 0LL;
  }
LABEL_1048:
  v794 = v867;
  v6 = v856;
  v10 = v906;
  v929 = v866;
  v889 = (int *)v905;
  v836 = v17;
LABEL_1051:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v836);
  if ( v13 >= 0 )
  {
    if ( v794 != 4 )
      goto LABEL_1061;
    v952 = *v889;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v13 = -1073418222;
        goto LABEL_1054;
      case -805306139:
      case -1073425151:
        v13 = -1073418201;
        break;
      case -805306306:
        v13 = -1073418200;
        goto LABEL_1054;
      case -2147024774:
LABEL_1061:
        v834 = -1073418210;
        break;
      default:
LABEL_1054:
        v834 = v13;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v889);
  if ( v834 < 0 || !v952 )
  {
    v11 = Instance;
    goto LABEL_1070;
  }
  v11 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v10, v951, v6, &Instance);
  if ( v11 >= 0 )
  {
    if ( Instance < v6 )
      v11 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v795, v951, v6, Instance);
LABEL_1070:
    v8 = v871;
    v5 = v868;
LABEL_1071:
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v951->lpVtbl->QueryInterface)(
              v951,
              v8,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v951->lpVtbl->Release)(v951);
  return (unsigned int)v11;
}
