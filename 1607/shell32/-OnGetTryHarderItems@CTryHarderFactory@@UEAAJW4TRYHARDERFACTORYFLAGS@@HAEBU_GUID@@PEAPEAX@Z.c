/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802BD830
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802C37CC (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802C39AC (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  void *v6; // r13
  int v7; // r14d
  CTryHarderFactory *v8; // r15
  __int64 v9; // r12
  char v10; // bl
  int v11; // edi
  HLOCAL v12; // rax
  int v13; // edi
  unsigned int *v14; // r14
  HANDLE ProcessHeap; // rax
  unsigned int *v16; // rax
  unsigned int *v17; // r10
  unsigned int *v18; // r15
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
  int v34; // r11d
  int v35; // r9d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  size_t v39; // rdx
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  int v48; // eax
  int v49; // r10d
  int v50; // eax
  int v51; // r9d
  unsigned int v52; // ebx
  HANDLE v53; // rax
  LPVOID v54; // rax
  size_t v55; // rdx
  _DWORD *v56; // r9
  _DWORD *v57; // rcx
  int v58; // eax
  int *v59; // r9
  int v60; // eax
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  void *v65; // rcx
  __int64 v66; // r12
  int v67; // eax
  int *v68; // r9
  int v69; // eax
  __int64 v70; // rcx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  unsigned int *v74; // r9
  void *v75; // rcx
  int v76; // eax
  int *v77; // r9
  int v78; // eax
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  void *v84; // rbx
  HANDLE v85; // rax
  void *v86; // rbx
  HANDLE v87; // rax
  HANDLE v88; // rax
  HANDLE v89; // rax
  unsigned int *v90; // r14
  void *v91; // r13
  HANDLE v92; // rax
  unsigned int *v93; // rax
  unsigned int *v94; // r15
  size_t v95; // rsi
  HANDLE v96; // rax
  void *v97; // rax
  void *v98; // r12
  unsigned int v99; // r14d
  unsigned int v100; // r11d
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // r9d
  int v104; // eax
  unsigned int v105; // r11d
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  unsigned int v109; // ebx
  HANDLE v110; // rax
  LPVOID v111; // rax
  unsigned int v112; // r11d
  int v113; // eax
  unsigned int *v114; // r9
  _DWORD *v115; // rdx
  int v116; // r11d
  int v117; // eax
  int v118; // edx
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
  int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  _DWORD *v136; // rcx
  int v137; // eax
  int v138; // edx
  int *v139; // r9
  int v140; // eax
  unsigned __int64 v141; // r9
  unsigned int v142; // r10d
  int v143; // r11d
  _DWORD *v144; // r9
  _DWORD *v145; // rcx
  int v146; // eax
  unsigned int v147; // ecx
  int v148; // r10d
  int v149; // eax
  unsigned int v150; // r10d
  int v151; // r9d
  int v152; // eax
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  unsigned __int8 *v162; // r13
  unsigned int v163; // r14d
  int v164; // r15d
  unsigned int *v165; // r12
  int v166; // edi
  unsigned int v167; // eax
  unsigned int v168; // ebx
  HANDLE v169; // rax
  char *v170; // rax
  char *v171; // rbx
  __int64 v172; // rdx
  size_t v173; // rcx
  HANDLE v174; // rax
  _QWORD *v175; // rsi
  int v176; // edi
  unsigned __int64 v177; // rdi
  _BYTE *v178; // rax
  char *v179; // r15
  unsigned __int8 v180; // dl
  unsigned __int64 i; // rcx
  int v182; // ebx
  unsigned __int8 *v183; // r10
  _BYTE *v184; // r11
  unsigned int v185; // r8d
  int v186; // r12d
  int v187; // r13d
  int v188; // r9d
  int v189; // ebx
  char v190; // r8
  int v191; // eax
  unsigned int v192; // ebx
  int v193; // eax
  int v194; // eax
  unsigned __int64 v195; // r14
  _BYTE *v196; // rsi
  unsigned __int8 *v197; // r15
  int v198; // r11d
  int v199; // r10d
  int v200; // eax
  int v201; // r11d
  int v202; // r10d
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  unsigned int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  unsigned int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  unsigned int v225; // ebx
  int v226; // r9d
  unsigned int v227; // edi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  void *v239; // r14
  HANDLE v240; // rax
  void *v241; // r14
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  void *v250; // rbx
  HANDLE v251; // rax
  HANDLE v252; // rax
  const void **v253; // rsi
  int v254; // edi
  unsigned int v255; // eax
  unsigned int v256; // ebx
  HANDLE v257; // rax
  _DWORD *v258; // rax
  void *v259; // rbx
  int v260; // eax
  SIZE_T v261; // rcx
  int v262; // eax
  SIZE_T v263; // rcx
  int v264; // eax
  HANDLE v265; // rax
  int v266; // ebx
  int v267; // eax
  int v268; // ecx
  unsigned int v269; // eax
  int v270; // eax
  unsigned int v271; // r9d
  unsigned int *v272; // rcx
  unsigned int v273; // esi
  int v274; // r10d
  int v275; // r10d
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
  unsigned int v286; // ebx
  int v287; // edi
  HANDLE v288; // rax
  unsigned int *v289; // rax
  signed int LastError; // eax
  unsigned int v291; // edx
  FARPROC ProcAddress; // rax
  int v293; // eax
  _QWORD *v294; // rsi
  int v295; // edi
  SIZE_T v296; // r15
  char *v297; // r13
  unsigned int *v298; // r8
  SIZE_T v299; // r12
  unsigned int *v300; // r9
  unsigned int v301; // r8d
  unsigned int *v302; // rcx
  unsigned int v303; // r9d
  SIZE_T v304; // r14
  unsigned int v305; // ecx
  HANDLE v306; // rax
  _QWORD *v307; // rax
  _QWORD *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // rax
  void *v317; // r14
  HANDLE v318; // rax
  void *v319; // r14
  HANDLE v320; // rax
  void *v321; // r14
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  HANDLE v330; // rax
  int v331; // edi
  unsigned __int8 *v332; // rsi
  unsigned __int64 v333; // r14
  void *v334; // rax
  void *v335; // rdx
  DirectUI *v336; // r15
  unsigned __int8 *v337; // r9
  _BYTE *v338; // r10
  int v339; // r8d
  int v340; // r13d
  int v341; // esi
  int v342; // ebx
  char v343; // r11
  int v344; // eax
  int v345; // eax
  unsigned int v346; // ebx
  unsigned int v347; // esi
  int v348; // eax
  int v349; // esi
  unsigned __int64 v350; // r12
  _BYTE *v351; // r15
  unsigned __int8 *v352; // r14
  int v353; // r11d
  int v354; // r10d
  int v355; // eax
  unsigned int v356; // r11d
  int v357; // ebx
  int v358; // r10d
  unsigned int v359; // esi
  int v360; // ebx
  unsigned int v361; // esi
  int v362; // ebx
  int v363; // esi
  unsigned int v364; // ebx
  int v365; // esi
  int v366; // ebx
  int v367; // esi
  unsigned int v368; // ebx
  int v369; // esi
  int v370; // ebx
  unsigned int v371; // r9d
  int v372; // ebx
  int v373; // r9d
  int v374; // ebx
  int v375; // r9d
  unsigned int v376; // r8d
  int v377; // r9d
  int v378; // r8d
  int v379; // r9d
  unsigned int v380; // r8d
  int v381; // r9d
  unsigned int v382; // ecx
  unsigned __int64 j; // rax
  DirectUI *v384; // rbx
  int v385; // esi
  HANDLE v386; // rax
  int v387; // r13d
  int v388; // edx
  int v389; // edi
  __int64 v390; // rdx
  unsigned int v391; // r11d
  SIZE_T v392; // r14
  int v393; // edx
  __int64 v394; // r9
  void *v395; // r10
  const void *v396; // rbx
  void *v397; // r15
  unsigned int v398; // r12d
  void *v399; // r9
  size_t v400; // r11
  int *v401; // r9
  size_t v402; // r11
  int v403; // eax
  unsigned __int64 v404; // r9
  unsigned int v405; // r10d
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  _QWORD *v409; // rsi
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  _QWORD *v421; // rsi
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  int v431; // r9d
  int *v432; // rax
  void *v433; // rcx
  unsigned int v434; // r10d
  int v435; // eax
  int v436; // r9d
  int v437; // r9d
  _QWORD *v438; // rax
  void *v439; // rcx
  unsigned int v440; // r10d
  int v441; // eax
  int v442; // r9d
  int v443; // r9d
  _DWORD *v444; // rax
  void *v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r10d
  void *v449; // rbx
  void *v450; // rcx
  unsigned int v451; // r11d
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  unsigned int *v455; // rcx
  unsigned int v456; // esi
  unsigned int v457; // r10d
  unsigned int v458; // r11d
  int v459; // r9d
  int v460; // r9d
  _DWORD *v461; // rax
  int v462; // ecx
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  int v466; // eax
  _DWORD *v467; // r9
  int v468; // ebx
  void *v469; // rcx
  unsigned int v470; // r11d
  int *v471; // r9
  unsigned __int64 v472; // r9
  int v473; // r10d
  int v474; // eax
  unsigned int *v475; // r9
  int v476; // ebx
  void *v477; // rcx
  int *v478; // r9
  unsigned __int64 v479; // r9
  int v480; // r10d
  int v481; // eax
  _DWORD *v482; // r9
  _QWORD *v483; // rcx
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  size_t v486; // rbx
  unsigned int v487; // r15d
  int v488; // r13d
  unsigned int *v489; // r12
  int v490; // esi
  unsigned int v491; // eax
  unsigned int v492; // ebx
  HANDLE v493; // rax
  char *v494; // rax
  char *v495; // rbx
  __int64 v496; // rdx
  void *v497; // rcx
  HANDLE v498; // rax
  int v499; // esi
  _QWORD *v500; // r14
  int v501; // esi
  unsigned __int64 v502; // rsi
  _BYTE *v503; // rax
  char *v504; // r12
  unsigned __int8 v505; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v507; // r11
  int v508; // ebx
  _BYTE *v509; // r10
  unsigned int v510; // r8d
  int v511; // r13d
  int v512; // r9d
  int v513; // r15d
  int v514; // ebx
  char v515; // r8
  int v516; // eax
  unsigned int v517; // ebx
  int v518; // eax
  int v519; // eax
  unsigned __int64 v520; // r15
  int v521; // r14d
  _BYTE *v522; // r12
  unsigned __int8 *v523; // rsi
  int v524; // r11d
  int v525; // r10d
  int v526; // eax
  int v527; // r11d
  int v528; // r10d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  unsigned int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  unsigned int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  unsigned int v551; // ebx
  int v552; // r9d
  unsigned int v553; // esi
  HANDLE v554; // rax
  _DWORD *v555; // rax
  _DWORD *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r15
  HANDLE v564; // rax
  void *v565; // r15
  HANDLE v566; // rax
  void *v567; // r15
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // r14
  int v580; // esi
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  void *v585; // rbx
  int v586; // eax
  void *v587; // rcx
  int v588; // eax
  void *v589; // rcx
  int v590; // eax
  HANDLE v591; // rax
  int v592; // ebx
  int v593; // eax
  int v594; // ecx
  unsigned int v595; // eax
  int v596; // eax
  unsigned int v597; // r9d
  unsigned int *v598; // rcx
  unsigned int v599; // r14d
  int v600; // r10d
  int v601; // r10d
  unsigned int *v602; // rax
  unsigned int v603; // ebx
  int v604; // esi
  HANDLE v605; // rax
  unsigned int *v606; // rax
  unsigned int *v607; // rcx
  unsigned int v608; // r14d
  int v609; // r9d
  int v610; // r10d
  int v611; // r10d
  unsigned int *v612; // rax
  int v613; // r11d
  unsigned int v614; // eax
  signed int v615; // eax
  unsigned int v616; // edx
  FARPROC v617; // rax
  int v618; // eax
  _QWORD *v619; // r14
  int v620; // esi
  SIZE_T v621; // r13
  unsigned int *v622; // rcx
  unsigned int *v623; // r9
  SIZE_T v624; // r12
  unsigned int *v625; // rcx
  unsigned int v626; // r9d
  unsigned int *v627; // r10
  unsigned int v628; // r8d
  SIZE_T v629; // r15
  unsigned int v630; // ecx
  HANDLE v631; // rax
  _QWORD *v632; // rax
  _QWORD *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rax
  const void *v636; // r13
  HANDLE v637; // rax
  void *v638; // rax
  void *v639; // r12
  HANDLE v640; // rax
  void *v641; // rax
  void *v642; // r15
  HANDLE v643; // rax
  void *v644; // r15
  HANDLE v645; // rax
  void *v646; // r15
  HANDLE v647; // rax
  HANDLE v648; // rax
  void *v649; // rbx
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  HANDLE v655; // rax
  DirectUI *v656; // rbx
  int v657; // esi
  unsigned __int8 *v658; // r14
  __int64 v659; // r15
  size_t v660; // r15
  DirectUI *v661; // rax
  unsigned __int64 v662; // rdx
  DirectUI *v663; // r12
  unsigned __int8 *v664; // r11
  DirectUI *v665; // r10
  int v666; // r9d
  int v667; // ebx
  int v668; // r13d
  int v669; // r8d
  char v670; // r14
  int v671; // eax
  unsigned int v672; // r14d
  unsigned int v673; // r8d
  int v674; // eax
  int v675; // eax
  int v676; // r8d
  size_t v677; // rax
  int v678; // esi
  _BYTE *v679; // r12
  unsigned __int8 *v680; // r15
  size_t v681; // rdx
  int v682; // ebx
  int v683; // r11d
  int v684; // eax
  int v685; // ebx
  int v686; // r14d
  int v687; // r11d
  unsigned int v688; // r9d
  int v689; // r14d
  unsigned int v690; // r9d
  int v691; // r14d
  int v692; // r9d
  unsigned int v693; // r14d
  int v694; // r9d
  int v695; // r14d
  int v696; // r9d
  unsigned int v697; // r14d
  int v698; // r9d
  int v699; // r14d
  unsigned int v700; // r10d
  int v701; // r14d
  int v702; // r10d
  int v703; // r14d
  int v704; // r10d
  unsigned int v705; // r14d
  int v706; // r10d
  int v707; // r14d
  int v708; // r10d
  unsigned int v709; // r14d
  int v710; // r10d
  int v711; // ecx
  size_t m; // rax
  int v713; // r14d
  HANDLE v714; // rax
  int v715; // edx
  int v716; // esi
  __int64 v717; // rdx
  unsigned int v718; // r11d
  SIZE_T v719; // r15
  int v720; // edx
  __int64 v721; // r9
  void *v722; // r10
  void *v723; // rbx
  void *v724; // r12
  unsigned int v725; // r13d
  size_t v726; // r9
  SIZE_T v727; // r11
  int *v728; // r9
  SIZE_T v729; // r11
  int v730; // eax
  unsigned __int64 v731; // r9
  unsigned int v732; // r10d
  HANDLE v733; // rax
  void *v734; // r14
  HANDLE v735; // rax
  _QWORD *v736; // r14
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  _QWORD *v748; // r14
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  unsigned int *v758; // rbx
  unsigned int v759; // r9d
  int v760; // r10d
  __int64 v761; // r11
  int *v762; // rax
  int v763; // r9d
  int v764; // r9d
  _QWORD *v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  HANDLE v770; // rax
  HANDLE v771; // rax
  int v772; // ebx
  int *v773; // rcx
  CTryHarderFactory *v774; // rcx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v777; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v778; // [rsp+40h] [rbp-C0h]
  void *n; // [rsp+48h] [rbp-B8h] BYREF
  void *v780; // [rsp+50h] [rbp-B0h] BYREF
  size_t v781; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v782; // [rsp+60h] [rbp-A0h] BYREF
  int v783; // [rsp+70h] [rbp-90h]
  int v784; // [rsp+74h] [rbp-8Ch]
  int v785; // [rsp+78h] [rbp-88h]
  int v786; // [rsp+7Ch] [rbp-84h]
  int v787; // [rsp+80h] [rbp-80h]
  int v788; // [rsp+84h] [rbp-7Ch]
  unsigned int v789; // [rsp+88h] [rbp-78h]
  unsigned int v790; // [rsp+8Ch] [rbp-74h]
  unsigned __int8 v791; // [rsp+90h] [rbp-70h]
  __int128 v792; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v793; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v795; // [rsp+B8h] [rbp-48h]
  unsigned int v796; // [rsp+BCh] [rbp-44h]
  int v797; // [rsp+C0h] [rbp-40h]
  void *v798; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v799; // [rsp+D0h] [rbp-30h] BYREF
  void *v800; // [rsp+D8h] [rbp-28h] BYREF
  int v801; // [rsp+E0h] [rbp-20h]
  unsigned int v802; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v803; // [rsp+E8h] [rbp-18h] BYREF
  int Instance; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v805; // [rsp+F0h] [rbp-10h]
  unsigned int v806; // [rsp+F4h] [rbp-Ch]
  LPVOID v807; // [rsp+F8h] [rbp-8h]
  __int128 v808; // [rsp+100h] [rbp+0h]
  unsigned __int64 v809; // [rsp+110h] [rbp+10h] BYREF
  int v810; // [rsp+118h] [rbp+18h]
  int v811; // [rsp+11Ch] [rbp+1Ch]
  int v812; // [rsp+120h] [rbp+20h]
  unsigned int v813; // [rsp+124h] [rbp+24h] BYREF
  unsigned int v814; // [rsp+128h] [rbp+28h]
  int v815; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v816; // [rsp+130h] [rbp+30h]
  unsigned int v817; // [rsp+134h] [rbp+34h]
  int v818; // [rsp+138h] [rbp+38h]
  int v819; // [rsp+13Ch] [rbp+3Ch]
  LPVOID v820; // [rsp+140h] [rbp+40h]
  LPVOID v821; // [rsp+148h] [rbp+48h]
  int v822; // [rsp+150h] [rbp+50h]
  int v823; // [rsp+154h] [rbp+54h]
  int v824; // [rsp+158h] [rbp+58h]
  int v825; // [rsp+15Ch] [rbp+5Ch]
  int v826; // [rsp+160h] [rbp+60h]
  unsigned int v827; // [rsp+164h] [rbp+64h] BYREF
  DirectUI *v828; // [rsp+168h] [rbp+68h]
  DirectUI *v829; // [rsp+170h] [rbp+70h]
  __int128 v830; // [rsp+178h] [rbp+78h]
  unsigned int v831; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v832; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v833; // [rsp+190h] [rbp+90h]
  int v834; // [rsp+194h] [rbp+94h]
  int v835; // [rsp+198h] [rbp+98h] BYREF
  int v836; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v837; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v838; // [rsp+1ACh] [rbp+ACh]
  unsigned int v839; // [rsp+1B0h] [rbp+B0h]
  unsigned int v840; // [rsp+1B4h] [rbp+B4h]
  int v841; // [rsp+1B8h] [rbp+B8h]
  int v842; // [rsp+1BCh] [rbp+BCh]
  int v843; // [rsp+1C0h] [rbp+C0h] BYREF
  int v844; // [rsp+1C8h] [rbp+C8h] BYREF
  LPVOID v845; // [rsp+1D0h] [rbp+D0h]
  LPVOID v846; // [rsp+1D8h] [rbp+D8h]
  _QWORD *v847; // [rsp+1E0h] [rbp+E0h]
  __int64 v848; // [rsp+1E8h] [rbp+E8h]
  LPVOID v849; // [rsp+1F0h] [rbp+F0h]
  int v850; // [rsp+1F8h] [rbp+F8h]
  int v851; // [rsp+1FCh] [rbp+FCh]
  unsigned int v852; // [rsp+200h] [rbp+100h]
  int v853; // [rsp+204h] [rbp+104h]
  int v854; // [rsp+208h] [rbp+108h]
  int v855; // [rsp+20Ch] [rbp+10Ch]
  int v856; // [rsp+210h] [rbp+110h]
  int v857; // [rsp+214h] [rbp+114h]
  int v858; // [rsp+218h] [rbp+118h]
  LPVOID lpMem; // [rsp+220h] [rbp+120h]
  int v860; // [rsp+228h] [rbp+128h]
  int v861; // [rsp+22Ch] [rbp+12Ch]
  int v862; // [rsp+230h] [rbp+130h]
  void *v863; // [rsp+238h] [rbp+138h] BYREF
  int v864; // [rsp+240h] [rbp+140h]
  int v865; // [rsp+244h] [rbp+144h]
  int v866; // [rsp+248h] [rbp+148h]
  int v867; // [rsp+24Ch] [rbp+14Ch]
  int v868; // [rsp+250h] [rbp+150h]
  unsigned int v869; // [rsp+254h] [rbp+154h]
  size_t v870; // [rsp+258h] [rbp+158h]
  unsigned __int64 v871; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v872; // [rsp+268h] [rbp+168h]
  unsigned __int64 v873; // [rsp+270h] [rbp+170h]
  CTryHarderFactory *v874; // [rsp+278h] [rbp+178h]
  unsigned __int64 v875; // [rsp+280h] [rbp+180h]
  size_t v876; // [rsp+288h] [rbp+188h]
  size_t v877; // [rsp+290h] [rbp+190h]
  unsigned __int64 v878; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v879; // [rsp+2A0h] [rbp+1A0h]
  size_t v880; // [rsp+2A8h] [rbp+1A8h]
  void *v881; // [rsp+2B0h] [rbp+1B0h]
  size_t Size; // [rsp+2B8h] [rbp+1B8h]
  void *Src; // [rsp+2C0h] [rbp+1C0h]
  void *v884; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v885; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v886; // [rsp+2D8h] [rbp+1D8h]
  __int64 v887; // [rsp+2E0h] [rbp+1E0h]
  unsigned int *v888; // [rsp+2E8h] [rbp+1E8h]
  __int64 v889; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v890; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v891; // [rsp+300h] [rbp+200h]
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  int *v893; // [rsp+310h] [rbp+210h]
  _QWORD *v894; // [rsp+318h] [rbp+218h]
  _DWORD *v895; // [rsp+320h] [rbp+220h]
  void *v896; // [rsp+328h] [rbp+228h]
  _DWORD *v897; // [rsp+330h] [rbp+230h]
  _DWORD *v898; // [rsp+338h] [rbp+238h]
  __int64 v899; // [rsp+340h] [rbp+240h]
  void *v900; // [rsp+348h] [rbp+248h]
  void *v901; // [rsp+350h] [rbp+250h]
  unsigned __int64 v902; // [rsp+358h] [rbp+258h]
  SIZE_T v903; // [rsp+360h] [rbp+260h]
  __int64 *v904; // [rsp+368h] [rbp+268h]
  __int64 v905; // [rsp+370h] [rbp+270h]
  unsigned int *v906; // [rsp+378h] [rbp+278h]
  __int64 v907; // [rsp+380h] [rbp+280h]
  unsigned int *v908; // [rsp+388h] [rbp+288h]
  unsigned int *v909; // [rsp+390h] [rbp+290h]
  HMODULE hModule; // [rsp+398h] [rbp+298h] BYREF
  unsigned int v911; // [rsp+3A0h] [rbp+2A0h]
  int v912; // [rsp+3A4h] [rbp+2A4h]
  int v913; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v914[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v915; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v916; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v917[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v918; // [rsp+3E0h] [rbp+2E0h]
  unsigned __int64 v919; // [rsp+3E4h] [rbp+2E4h]
  int *v920; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v921; // [rsp+3F8h] [rbp+2F8h]
  __int64 v922; // [rsp+400h] [rbp+300h]
  struct IObjectCollection *v923; // [rsp+408h] [rbp+308h] BYREF
  int v924; // [rsp+410h] [rbp+310h]

  v5 = a5;
  v6 = 0LL;
  v7 = a3;
  v842 = a3;
  v8 = a1;
  v874 = a1;
  v848 = a4;
  v847 = a5;
  v9 = a4;
  *a5 = 0LL;
  v10 = (char)a2;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v923);
  v11 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v11;
  if ( (v10 & 1) == 0 )
    goto LABEL_1050;
  v863 = 0LL;
  v810 = 0;
  v841 = 0;
  v809 = 0LL;
  v824 = 0;
  v840 = 0;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v809, (__int64)v12);
  v881 = (void *)v809;
  if ( !v809 )
  {
    v13 = -2147024882;
LABEL_1027:
    v772 = v815;
    goto LABEL_1028;
  }
  Size = 160LL;
  v782 = 0uLL;
  v14 = 0LL;
  v808 = 0uLL;
  v834 = 0;
  v811 = 0;
  Src = &unk_1806BB0A0;
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v812 = -1;
  v17 = 0LL;
  v18 = v16;
  v13 = -1073741801;
  if ( !v16 )
    goto LABEL_111;
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v14 = v18;
  v778 = v18;
  v884 = &unk_1806BB090;
  v870 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
    goto LABEL_111;
  memcpy_0(v21, v884, v870);
  v23 = v870;
  v6 = v22;
  n = v22;
  v875 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, &v777);
  v25 = v797;
  v13 = v24;
  if ( v24 >= 0 )
    v25 = v777;
  v797 = v25;
  if ( v24 < 0 )
    goto LABEL_25;
  v26 = RtlUIntAdd(0, v25, &dwBytes);
  v13 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_25;
  v27 = RtlUIntAdd(4u, v19, &v777);
  v13 = v27;
  if ( v27 >= 0 )
    v28 = v777;
  v797 = v28;
  if ( v27 < 0 )
    goto LABEL_25;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v13 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_25;
  v31 = RtlUIntAdd(4u, v23, &v777);
  v13 = v31;
  if ( v31 >= 0 )
    v32 = v777;
  v797 = v32;
  if ( v31 < 0 )
    goto LABEL_25;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v13 = v35 | v33;
  if ( (v35 | v33) < 0 )
    goto LABEL_25;
  v36 = RtlUIntAdd(4u, v34 + 8, &v777);
  v13 = v36;
  if ( v36 >= 0 )
    v37 = v777;
  v797 = v37;
  if ( v36 < 0 || (v38 = RtlUIntAdd(dwBytes, v37, &dwBytes), v13 = v40 | v38, (v40 | v38) < 0) )
  {
LABEL_25:
    v14 = v18;
    v17 = 0LL;
    goto LABEL_111;
  }
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v39, &pcchLength) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_25;
  }
  v41 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v777);
  v13 = v41;
  if ( v41 >= 0 )
    v42 = v777;
  v797 = v42;
  if ( v41 < 0 )
    goto LABEL_25;
  v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
  v13 = v43 | 0x10000000;
  if ( v43 < 0 )
    goto LABEL_25;
  v44 = RtlUIntAdd(4u, 4, &v777);
  v13 = v44;
  if ( v44 >= 0 )
    v45 = v777;
  v797 = v45;
  if ( v44 < 0 )
    goto LABEL_25;
  v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
  v13 = v47 | v46;
  if ( (v47 | v46) < 0 )
    goto LABEL_25;
  v48 = RtlUIntAdd(4u, 4, &v777);
  v13 = v48;
  if ( v48 >= 0 )
    v49 = v777;
  v797 = v49;
  if ( v48 < 0 )
    goto LABEL_25;
  v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
  v13 = v51 | v50;
  if ( (v51 | v50) < 0 )
    goto LABEL_25;
  DWORD1(v782) = dwBytes;
  v52 = dwBytes;
  v53 = GetProcessHeap();
  v54 = HeapAlloc(v53, 8u, v52);
  v17 = 0LL;
  if ( !v54 )
  {
    v13 = -1073741801;
LABEL_40:
    v14 = v18;
    goto LABEL_111;
  }
  *((_QWORD *)&v782 + 1) = v54;
  LODWORD(v782) = 0;
  v844 = 0;
  if ( &v844 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v800);
    if ( v13 >= 0 )
    {
      if ( v56 + 2 > (_DWORD *)((char *)v56 + DWORD1(v782)) )
      {
LABEL_44:
        v13 = -1073741789;
        goto LABEL_40;
      }
      v57 = v800;
      *v56 = v55;
      *v57 = v844;
      LODWORD(v782) = v782 + 1;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_40;
  if ( (_DWORD)v19 )
  {
    if ( *((unsigned int **)&v782 + 1) == v17 )
    {
      v58 = RtlUIntAdd(4u, v19, &v777);
      v55 = v814;
      v13 = v58;
      if ( v58 >= 0 )
        v55 = (unsigned int)v777;
      v814 = v55;
      if ( v58 >= 0 )
      {
        v13 = RtlUIntAdd(DWORD1(v782), v55, (_DWORD *)&v782 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v782) = v782 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v59 = (int *)*((_QWORD *)&v782 + 1);
      v781 = *((_QWORD *)&v782 + 1);
      if ( (unsigned int)v782 <= (unsigned int)v17 )
      {
LABEL_61:
        v13 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v800);
        if ( v13 < 0 )
          goto LABEL_65;
        if ( (unsigned __int64)v64 + v19 + 4 > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
          goto LABEL_44;
        v65 = v800;
        *v64 = v19;
        memcpy_0(v65, v18, v19);
        LODWORD(v782) = v782 + 1;
      }
      else
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4u, *v59, &v777);
          v13 = v60;
          if ( v60 >= 0 )
            v62 = v777;
          v814 = v62;
          if ( v60 < 0 )
            break;
          v13 = RtlULongLongAdd(v61, v62, &v781);
          if ( v13 < 0 )
            break;
          v59 = (int *)v781;
          if ( v63 + 1 >= (unsigned int)v782 )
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
    goto LABEL_40;
LABEL_66:
  if ( !v23 )
  {
    v13 = -1073741811;
    goto LABEL_84;
  }
  if ( *((unsigned int **)&v782 + 1) != v17 )
  {
    v68 = (int *)*((_QWORD *)&v782 + 1);
    v781 = *((_QWORD *)&v782 + 1);
    if ( (unsigned int)v782 > (unsigned int)v17 )
    {
      while ( 1 )
      {
        v69 = RtlUIntAdd(4u, *v68, &v777);
        v13 = v69;
        if ( v69 >= 0 )
          v72 = v777;
        v816 = v72;
        if ( v69 < 0 )
          break;
        v13 = RtlULongLongAdd(v71, v72, &v781);
        if ( v13 < 0 )
          goto LABEL_83;
        v68 = (int *)v781;
        if ( v73 + 1 >= (unsigned int)v782 )
          goto LABEL_80;
      }
      v17 = 0LL;
      v66 = v70;
      goto LABEL_88;
    }
LABEL_80:
    v13 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v800);
    if ( v13 < 0 )
    {
      v66 = v55;
      goto LABEL_88;
    }
    if ( (unsigned __int64)v74 + v23 + 4 > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
      goto LABEL_44;
    v75 = v800;
    *v74 = v23;
    memcpy_0(v75, v22, v23);
    LODWORD(v782) = v782 + 1;
LABEL_83:
    v17 = 0LL;
LABEL_84:
    v66 = 4LL;
    goto LABEL_88;
  }
  v66 = 4LL;
  v67 = RtlUIntAdd(4u, v23, &v777);
  v55 = v816;
  v13 = v67;
  if ( v67 >= 0 )
    v55 = (unsigned int)v777;
  v816 = v55;
  if ( v67 >= 0 )
  {
    v13 = RtlUIntAdd(DWORD1(v782), v55, (_DWORD *)&v782 + 1);
    if ( v13 >= 0 )
    {
      LODWORD(v782) = v782 + 1;
      goto LABEL_89;
    }
  }
LABEL_88:
  if ( v13 < 0 )
    goto LABEL_40;
LABEL_89:
  v871 = v875;
  if ( &v871 )
  {
    if ( *((unsigned int **)&v782 + 1) == v17 )
    {
      v76 = RtlUIntAdd(v66, 8, &v777);
      v55 = v817;
      v13 = v76;
      if ( v76 >= 0 )
        v55 = (unsigned int)v777;
      v817 = v55;
      if ( v76 >= 0 )
      {
        v13 = RtlUIntAdd(DWORD1(v782), v55, (_DWORD *)&v782 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v782) = v782 + 1;
          goto LABEL_108;
        }
      }
    }
    else
    {
      v77 = (int *)*((_QWORD *)&v782 + 1);
      v781 = *((_QWORD *)&v782 + 1);
      if ( (unsigned int)v782 <= (unsigned int)v17 )
      {
LABEL_102:
        v13 = RtlULongLongAdd((unsigned __int64)v77, v66, &v800);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v82 + 3) > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
            goto LABEL_44;
          v83 = v800;
          *v82 = 8;
          *v83 = v871;
          LODWORD(v782) = v782 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v78 = RtlUIntAdd(v66, *v77, &v777);
          v13 = v78;
          if ( v78 >= 0 )
            v80 = v777;
          v817 = v80;
          if ( v78 < 0 )
            break;
          v13 = RtlULongLongAdd(v79, v80, &v781);
          if ( v13 < 0 )
            break;
          v77 = (int *)v781;
          if ( v81 + 1 >= (unsigned int)v782 )
            goto LABEL_102;
        }
        v17 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_40;
LABEL_108:
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v55, &v781) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_110;
  }
  v13 = RtlULongLongAdd(v781, 1LL, &v781);
  if ( v13 >= 0 )
  {
    v116 = 2 * v781;
    if ( L"shell32-license-GroupPolicy-TryHarderPinned" )
    {
      if ( !v116 )
        goto LABEL_139;
    }
    else if ( v116 )
    {
LABEL_139:
      v13 = -1073741811;
LABEL_140:
      v17 = 0LL;
      goto LABEL_141;
    }
    if ( *((unsigned int **)&v782 + 1) == v17 )
    {
      v119 = RtlUIntAdd(v66, v116, &v777);
      v120 = v818;
      v13 = v119;
      if ( v119 >= 0 )
        v120 = v777;
      v818 = v120;
      if ( v119 >= 0 )
      {
        v13 = RtlUIntAdd(DWORD1(v782), v120, (_DWORD *)&v782 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v782) = v782 + 1;
          v13 = v121;
        }
      }
    }
    else
    {
      v122 = (int)v17;
      v123 = (int *)*((_QWORD *)&v782 + 1);
      v781 = *((_QWORD *)&v782 + 1);
      if ( (unsigned int)v782 <= (unsigned int)v17 )
      {
LABEL_162:
        v13 = RtlULongLongAdd((unsigned __int64)v123, v66, &v800);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)v127 + v128 + 4 <= *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
          {
            v129 = v800;
            *v127 = v128;
            memcpy_0(v129, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v128);
            LODWORD(v782) = v782 + 1;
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
          v124 = RtlUIntAdd(v66, *v123, &v777);
          v13 = v124;
          if ( v124 >= 0 )
            v126 = v777;
          v818 = v126;
          if ( v124 < 0 )
            break;
          v13 = RtlULongLongAdd(v125, v126, &v781);
          if ( v13 < 0 )
            break;
          v123 = (int *)v781;
          if ( ++v122 >= (unsigned int)v782 )
            goto LABEL_162;
        }
      }
    }
    goto LABEL_140;
  }
LABEL_141:
  if ( v13 < 0 )
    goto LABEL_110;
  v843 = v824;
  if ( &v843 )
  {
    if ( *((unsigned int **)&v782 + 1) == v17 )
    {
      v117 = RtlUIntAdd(v66, v66, &v777);
      v118 = v819;
      v13 = v117;
      if ( v117 >= 0 )
        v118 = v777;
      v819 = v118;
      if ( v117 >= 0 )
      {
        v13 = RtlUIntAdd(DWORD1(v782), v118, (_DWORD *)&v782 + 1);
        if ( v13 >= 0 )
        {
          LODWORD(v782) = v782 + 1;
          goto LABEL_179;
        }
      }
    }
    else
    {
      v130 = (int *)*((_QWORD *)&v782 + 1);
      v781 = *((_QWORD *)&v782 + 1);
      if ( (unsigned int)v782 <= (unsigned int)v17 )
      {
LABEL_172:
        v13 = RtlULongLongAdd((unsigned __int64)v130, v66, &v800);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v135 + 2) > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
            goto LABEL_174;
          v136 = v800;
          *v135 = v66;
          *v136 = v843;
          LODWORD(v782) = v782 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v131 = RtlUIntAdd(v66, *v130, &v777);
          v13 = v131;
          if ( v131 >= 0 )
            v133 = v777;
          v819 = v133;
          if ( v131 < 0 )
            break;
          v13 = RtlULongLongAdd(v132, v133, &v781);
          if ( v13 < 0 )
            break;
          v130 = (int *)v781;
          if ( v134 + 1 >= (unsigned int)v782 )
            goto LABEL_172;
        }
        v17 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_110;
LABEL_179:
  v836 = v66;
  if ( !&v836 )
  {
    v13 = -1073741811;
    goto LABEL_197;
  }
  if ( *((unsigned int **)&v782 + 1) == v17 )
  {
    v137 = RtlUIntAdd(v66, v66, &v777);
    v138 = v822;
    v13 = v137;
    if ( v137 >= 0 )
      v138 = v777;
    v822 = v138;
    if ( v137 >= 0 )
    {
      v13 = RtlUIntAdd(DWORD1(v782), v138, (_DWORD *)&v782 + 1);
      if ( v13 >= 0 )
      {
        LODWORD(v782) = v782 + 1;
        goto LABEL_198;
      }
    }
    goto LABEL_197;
  }
  v139 = (int *)*((_QWORD *)&v782 + 1);
  v781 = *((_QWORD *)&v782 + 1);
  if ( (unsigned int)v782 > (unsigned int)v17 )
  {
    while ( 1 )
    {
      v140 = RtlUIntAdd(v66, *v139, &v777);
      v13 = v140;
      if ( v140 >= 0 )
        v142 = v777;
      v822 = v142;
      if ( v140 < 0 )
        break;
      v13 = RtlULongLongAdd(v141, v142, &v781);
      if ( v13 < 0 )
        break;
      v139 = (int *)v781;
      if ( v143 + 1 >= (unsigned int)v782 )
        goto LABEL_192;
    }
    v17 = 0LL;
    goto LABEL_197;
  }
LABEL_192:
  v13 = RtlULongLongAdd((unsigned __int64)v139, v66, &v800);
  if ( v13 >= 0 )
  {
    if ( (unsigned __int64)(v144 + 2) <= *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
    {
      v145 = v800;
      *v144 = v66;
      *v145 = v836;
      LODWORD(v782) = v782 + 1;
      goto LABEL_197;
    }
LABEL_174:
    v13 = -1073741789;
    goto LABEL_110;
  }
LABEL_197:
  if ( v13 < 0 )
    goto LABEL_110;
LABEL_198:
  v146 = RtlUIntAdd(v66, v66, &v777);
  v148 = v801;
  v13 = v146;
  if ( v146 >= 0 )
    v148 = v777;
  v801 = v148;
  if ( v146 < 0 )
    goto LABEL_223;
  LODWORD(dwBytes) = v148;
  v149 = RtlUIntAdd(v147, 8, &v777);
  v151 = v150;
  v13 = v149;
  if ( v149 >= 0 )
    v151 = v777;
  v801 = v151;
  if ( v149 < 0 )
  {
LABEL_223:
    v17 = 0LL;
LABEL_224:
    v161 = Instance;
    goto LABEL_225;
  }
  v152 = RtlUIntAdd(v150, v151, &dwBytes);
  v17 = 0LL;
  v13 = v152;
  if ( v152 < 0 )
    goto LABEL_224;
  v153 = RtlUIntAdd(v66, v66, &v777);
  v13 = v153;
  if ( v153 >= 0 )
    v154 = v777;
  v801 = v154;
  if ( v153 < 0 )
    goto LABEL_224;
  v13 = RtlUIntAdd(dwBytes, v154, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_224;
  v155 = RtlUIntAdd(v66, v66, &v777);
  v13 = v155;
  if ( v155 >= 0 )
    v156 = v777;
  v801 = v156;
  if ( v155 < 0 )
    goto LABEL_224;
  v13 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_224;
  v157 = RtlUIntAdd(v66, v66, &v777);
  v13 = v157;
  if ( v157 >= 0 )
    v158 = v777;
  v801 = v158;
  if ( v157 < 0 )
    goto LABEL_224;
  v13 = RtlUIntAdd(dwBytes, v158, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_224;
  v159 = RtlUIntAdd(v66, v66, &v777);
  v13 = v159;
  if ( v159 >= 0 )
    v160 = v777;
  v801 = v160;
  if ( v159 < 0 )
    goto LABEL_224;
  v13 = RtlUIntAdd(dwBytes, v160, &dwBytes);
  v161 = Instance;
  if ( v13 >= 0 )
    v161 = dwBytes;
LABEL_225:
  LODWORD(v798) = v161;
  if ( v13 < 0 )
    goto LABEL_110;
  v162 = (unsigned __int8 *)v17;
  pcchLength = (size_t)v17;
  v163 = (unsigned int)v17;
  v845 = v17;
  v820 = v17;
  v164 = (int)v17;
  LODWORD(dwBytes) = (_DWORD)v17;
  v165 = v17;
  v807 = v17;
  v795 = (unsigned int)v17;
  v821 = v17;
  v793 = v17;
  v805 = (unsigned int)v17;
  v872 = __rdtsc();
  v802 = 8;
  v166 = RtlUIntAdd(8u, SDWORD1(v782), &v802);
  if ( v166 >= 0 )
  {
    v167 = (v802 + 7) & 0xFFFFFFF8;
    if ( v167 >= v802 )
    {
      v802 = (v802 + 7) & 0xFFFFFFF8;
      v168 = v167;
      v169 = GetProcessHeap();
      v170 = (char *)HeapAlloc(v169, 8u, v168);
      v17 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        v781 = (size_t)v170;
        *(_DWORD *)v170 = v782;
        v166 = RtlULongLongAdd((unsigned __int64)v170, 4LL, &v781);
        if ( v166 >= 0 )
        {
          v173 = v781;
          *(_DWORD *)v781 = DWORD1(v782);
          v166 = RtlULongLongAdd(v173, v172, &v781);
          if ( v166 >= 0 )
          {
            *(_QWORD *)&v171[v802 - 8] = v872;
            memcpy_0((void *)v781, *((const void **)&v782 + 1), DWORD1(v782));
            v163 = v802;
            v17 = 0LL;
            v162 = (unsigned __int8 *)v171;
            pcchLength = (size_t)v171;
            v171 = 0LL;
          }
        }
        if ( v171 )
        {
          v174 = GetProcessHeap();
          HeapFree(v174, 0, v171);
          v17 = 0LL;
        }
      }
      else
      {
        v166 = -1073741801;
      }
    }
    else
    {
      v166 = -1073741675;
    }
  }
  v13 = v166 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_508;
  v886 = (__int64 *)v17;
  v175 = v17;
  v887 = (__int64)v17;
  v888 = v17;
  v889 = (__int64)v17;
  lpMem = v17;
  v885 = (SIZE_T)v17;
  v781 = (size_t)v17;
  if ( v162 )
  {
    v177 = v163;
    if ( v163
      && (v777 = v163 + 8LL, v178 = DirectUI::HAlloc((DirectUI *)v777), v17 = 0LL, v780 = v178, (v179 = v178) != 0LL) )
    {
      v180 = 0;
      for ( i = 0LL; i < v163; ++i )
        v180 ^= v162[i];
      v182 = -1;
      v789 = 0;
      v785 = -1;
      v183 = v162;
      v184 = v178;
      v185 = 0;
      v186 = 0;
      v187 = 0;
      v188 = v163 & 7;
      if ( (v163 & 7) != 0 )
      {
        v189 = 0;
        v190 = 56;
        do
        {
          v191 = *v183;
          if ( v189 >= 4 )
            v186 |= v191 << v190;
          else
            v187 |= v191 << (v190 - 32);
          ++v183;
          ++v189;
          v190 -= 8;
        }
        while ( v189 < v188 );
        v185 = v187 ^ 0xB17A307A;
        v192 = v186 ^ 0x42F6B18D;
        v789 = v187 ^ 0xB17A307A;
        v193 = 0;
        v785 = v186 ^ 0x42F6B18D;
        if ( (v163 & 7) != 0 )
        {
          do
          {
            if ( v193 >= 4 )
            {
              v192 = __ROL4__(v192, 8);
              *v184 = v192;
            }
            else
            {
              v185 = __ROL4__(v185, 8);
              *v184 = v185;
            }
            ++v184;
            ++v193;
          }
          while ( v193 < v188 );
          v185 = v789;
          v192 = v785;
        }
        v194 = v188 - 4;
        if ( v188 - 4 <= 0 )
        {
          v182 = 0;
          v785 = 0;
          if ( v194 < 0 )
          {
            v185 = v185 >> (-8 * v194) << (-8 * v194);
            v789 = v185;
          }
        }
        else
        {
          v182 = v192 >> (8 * (4 - v194)) << (8 * (4 - v194));
          v785 = v182;
        }
      }
      v195 = (unsigned __int64)v163 >> 3;
      if ( v177 >> 3 )
      {
        v196 = v184 + 7;
        v197 = v183 + 2;
        do
        {
          v198 = *(v197 - 1) | (*(v197 - 2) << 8);
          v199 = v197[2] << 8;
          v200 = *v197;
          v197 += 8;
          v201 = *(v197 - 7) | ((v200 | (v198 << 8)) << 8);
          v202 = *(v197 - 3) | ((*(v197 - 4) | ((*(v197 - 5) | v199) << 8)) << 8);
          v203 = v202 ^ v182;
          v204 = v185 ^ v201 ^ (v203 - 19032) ^ 0xC81ECB17;
          v205 = (__ROR4__(v204, 7) + 45493 * __ROR4__(v185 ^ v201 ^ (v203 - 19032), 15)) ^ v203;
          v206 = (51991 * __ROR4__(v205 - 1313519016, 9) - __ROR4__(v205, 10)) ^ v204;
          v207 = (__ROL4__(v206, 5) + 51230 * __ROL4__(v206 ^ 0xCB17, 4)) ^ v205;
          v208 = (-937506025 - (v207 ^ 0xB1B54A58)) ^ v206;
          v209 = (45493 * (v208 - 19032) - (v208 >> 6)) ^ v207;
          v210 = (19032 * (__ROR4__(v209, 15) ^ 0xCB17)) ^ v208;
          v211 = (51991 * (__ROR4__(~v210, 3) + 51230)) ^ v209;
          v212 = (v211 + 937486993) ^ v210;
          v213 = (45493 * (v212 ^ 0xC81E)) ^ __ROR4__(v212, 10) ^ v211;
          v214 = __ROR4__(v213, 3) ^ (51991 * __ROL4__(v213 ^ 0x4A58, 6)) ^ v212;
          v215 = (19032 * (__ROR4__(v214, 15) - 51230)) ^ v213;
          v216 = (v215 >> 15) ^ (19032 * __ROL4__(v215 - 51991, 3)) ^ (v215 >> 1) ^ (19032 * (v215 ^ 0xC81E)) ^ v214;
          v217 = (45493 * (v216 - 51991) - (v216 >> 13)) ^ v215;
          v218 = __ROR4__(v217, 11) ^ (51991 * __ROR4__(-1313519016 - v217, 9)) ^ v216;
          v219 = (v218 + 1313467786) ^ v217;
          v220 = (19032 * (v219 ^ 0xB1B5) - __ROR4__(v219, 7)) ^ v218;
          v221 = (45493 * __ROL4__(v220 ^ 0xC81E, 4) - __ROR4__(v220, 16)) ^ v219;
          v222 = (__ROR4__(v221, 4) + 51991 * __ROR4__(-1313519016 - v221, 10)) ^ v220;
          v223 = __ROR4__(v222, 9) ^ (51230 * __ROR4__(v222 + 1313519016, 4)) ^ v221;
          v224 = (19032 * __ROL4__(v223 ^ 0xC81ECB17, 8) - __ROL4__(v223, 2)) ^ v222;
          v225 = (45493 * __ROR4__(-937506025 - v224, 11) - __ROR4__(v224, 12)) ^ v223;
          v226 = (v225 >> 8) ^ (51991 * (v225 ^ 0xB1B5)) ^ v224;
          v789 = v187 ^ v226;
          v187 = v201;
          v785 = v186 ^ v226 ^ v225 ^ 0x79AB814F;
          v186 = v202;
          *(v196 - 4) = v789;
          v789 = __ROR4__(v789, 8);
          *v196 = v785;
          v196 += 8;
          v785 = __ROR4__(v785, 8);
          *(v196 - 13) = v789;
          v789 = __ROR4__(v789, 8);
          *(v196 - 9) = v785;
          v785 = __ROR4__(v785, 8);
          *(v196 - 14) = v789;
          v789 = __ROR4__(v789, 8);
          *(v196 - 10) = v785;
          v785 = __ROR4__(v785, 8);
          *(v196 - 15) = v789;
          *(v196 - 11) = v785;
          v185 = __ROR4__(v789, 8);
          v182 = __ROR4__(v785, 8);
          v789 = v185;
          v785 = v182;
          --v195;
        }
        while ( v195 );
        v175 = (_QWORD *)v781;
        v179 = (char *)v780;
      }
      *(_QWORD *)&v179[v177] = v180;
      v227 = v777;
      v885 = v777;
      lpMem = v179;
      v886 = &qword_1806BB098;
      v887 = 8LL;
      v888 = (unsigned int *)xmmword_1806BAFF0;
      v889 = 160LL;
      v228 = GetProcessHeap();
      v229 = HeapAlloc(v228, 8u, 0x30uLL);
      v17 = 0LL;
      v230 = v229;
      if ( v229 )
      {
        *v229 = v227;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, v227);
        v17 = 0LL;
        if ( !v232 )
          goto LABEL_266;
        *((_QWORD *)v230 + 1) = v232;
        memcpy_0(v232, v179, v227);
        v230[4] = 160;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v234 )
          goto LABEL_266;
        *((_QWORD *)v230 + 3) = v234;
        *v234 = xmmword_1806BAFF0[0];
        v234[1] = xmmword_1806BAFF0[1];
        v234[2] = xmmword_1806BAFF0[2];
        v234[3] = xmmword_1806BAFF0[3];
        v234[4] = xmmword_1806BAFF0[4];
        v234[5] = xmmword_1806BAFF0[5];
        v234[6] = xmmword_1806BAFF0[6];
        v234[7] = xmmword_1806BAFF0[7];
        v234[8] = xmmword_1806BAFF0[8];
        v234[9] = xmmword_1806BAFF0[9];
        v230[8] = 8;
        v235 = GetProcessHeap();
        v236 = HeapAlloc(v235, 8u, 8uLL);
        v17 = 0LL;
        if ( v236 )
        {
          *((_QWORD *)v230 + 5) = v236;
          v175 = v230;
          *v236 = qword_1806BB098;
          v176 = 0;
          v230 = 0LL;
        }
        else
        {
LABEL_266:
          v176 = -1073741801;
        }
        if ( v230 )
        {
          v237 = (void *)*((_QWORD *)v230 + 1);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v230 + 1) = 0LL;
          }
          v239 = (void *)*((_QWORD *)v230 + 3);
          if ( v239 )
          {
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v239);
            *((_QWORD *)v230 + 3) = 0LL;
          }
          v241 = (void *)*((_QWORD *)v230 + 5);
          if ( v241 )
          {
            v242 = GetProcessHeap();
            HeapFree(v242, 0, v241);
            *((_QWORD *)v230 + 5) = 0LL;
          }
          v243 = GetProcessHeap();
          HeapFree(v243, 0, v230);
          v17 = 0LL;
        }
      }
      else
      {
        v176 = -1073741801;
      }
      v165 = (unsigned int *)v807;
      if ( v176 >= 0 )
      {
        v845 = v175;
        v175 = 0LL;
      }
    }
    else
    {
      v176 = -1073741823;
    }
    v244 = lpMem;
    if ( lpMem )
    {
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v244);
      v17 = 0LL;
      lpMem = 0LL;
    }
    if ( v175 )
    {
      v246 = (void *)v175[1];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v175[1] = 0LL;
      }
      v248 = (void *)v175[3];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v175[3] = 0LL;
      }
      v250 = (void *)v175[5];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v175[5] = 0LL;
      }
      v252 = GetProcessHeap();
      HeapFree(v252, 0, v175);
      v17 = 0LL;
    }
    v164 = dwBytes;
  }
  else
  {
    v176 = -1073741811;
  }
  v13 = v176 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_508;
  v253 = (const void **)v845;
  LODWORD(dwBytes) = 4;
  v254 = RtlUIntAdd(4u, *(_DWORD *)v845, &dwBytes);
  if ( v254 < 0
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0) )
  {
    v255 = v823;
  }
  else
  {
    v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), &dwBytes);
    v255 = v823;
    if ( v254 >= 0 )
      v255 = dwBytes;
    v823 = v255;
  }
  if ( v254 >= 0 )
  {
    v256 = v255;
    v257 = GetProcessHeap();
    v258 = HeapAlloc(v257, 8u, v256);
    v17 = 0LL;
    v259 = v258;
    if ( v258 )
    {
      v777 = (SIZE_T)v258;
      *v258 = *(_DWORD *)v253;
      v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &v777);
      if ( v254 >= 0 )
      {
        memcpy_0((void *)v777, v253[1], *(unsigned int *)v253);
        v260 = RtlULongLongAdd(v777, *(unsigned int *)v253, &v777);
        v17 = 0LL;
        v254 = v260;
        if ( v260 >= 0 )
        {
          v261 = v777;
          *(_DWORD *)v777 = *((_DWORD *)v253 + 4);
          v254 = RtlULongLongAdd(v261, 4LL, &v777);
          if ( v254 >= 0 )
          {
            memcpy_0((void *)v777, v253[3], *((unsigned int *)v253 + 4));
            v262 = RtlULongLongAdd(v777, *((unsigned int *)v253 + 4), &v777);
            v17 = 0LL;
            v254 = v262;
            if ( v262 >= 0 )
            {
              v263 = v777;
              *(_DWORD *)v777 = *((_DWORD *)v253 + 8);
              v254 = RtlULongLongAdd(v263, 4LL, &v777);
              if ( v254 >= 0 )
              {
                memcpy_0((void *)v777, v253[5], *((unsigned int *)v253 + 8));
                v264 = RtlULongLongAdd(v777, *((unsigned int *)v253 + 8), &v777);
                v17 = 0LL;
                v254 = v264;
                if ( v264 >= 0 )
                {
                  v164 = v823;
                  v820 = v259;
                  v259 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v259 )
      {
        v265 = GetProcessHeap();
        HeapFree(v265, 0, v259);
        v17 = 0LL;
      }
    }
    else
    {
      v254 = -1073741801;
    }
  }
  v13 = v254 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_508;
  v266 = (int)v17;
  v890 = v17;
  v851 = (int)v17;
  v850 = (int)v17;
  v891 = v17;
  v813 = 8;
  v267 = RtlUIntAdd(8u, (int)v798, &v813);
  v13 = v267 | 0x10000000;
  if ( v267 < 0 )
  {
LABEL_357:
    if ( v13 < 0 )
      goto LABEL_508;
    v286 = v795;
    v287 = (int)v17;
    v288 = GetProcessHeap();
    v289 = (unsigned int *)HeapAlloc(v288, 8u, v286);
    v17 = 0LL;
    if ( v289 )
    {
      v165 = v289;
      v807 = v289;
    }
    else
    {
      v287 = -1073741801;
    }
    v13 = v287 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_508;
    if ( !v820 || !v165 )
    {
      v13 = -2147024809;
      goto LABEL_508;
    }
    v917[0] = v820;
    v919 = v795;
    v918 = v164;
    v917[1] = v165;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v293 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v917);
      v291 = v795;
      v13 = v293 | 0x10000000;
      if ( v293 >= 0 )
        v291 = v919;
      v795 = v291;
    }
    else
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( LastError > 0 )
        v13 = (unsigned __int16)LastError | 0x80070000;
      if ( v13 >= 0 )
        v13 = -2147467259;
      v291 = v795;
    }
    v17 = 0LL;
    if ( v13 == -805306333 )
    {
      v13 = -2147024774;
      goto LABEL_508;
    }
    if ( v13 < 0 )
      goto LABEL_508;
    v294 = 0LL;
    if ( v291 < 4 )
      goto LABEL_379;
    v296 = *v165;
    v297 = (char *)(v165 + 1);
    if ( v165 + 1 >= v165 )
    {
      if ( v291 - 4 < (unsigned int)v296 )
        goto LABEL_379;
      v298 = (unsigned int *)&v297[v296];
      if ( &v297[v296] >= v297 && (unsigned int)v296 < 0xFFFFFFFC )
      {
        if ( v291 - ((_DWORD)v296 + 4) < 4 )
          goto LABEL_379;
        v299 = *v298;
        v300 = v298 + 1;
        v780 = v298 + 1;
        if ( v298 + 1 >= v298 )
        {
          v301 = v296 + 8;
          if ( (int)v296 + 8 >= (unsigned int)(v296 + 4) )
          {
            if ( v291 - v301 < (unsigned int)v299 )
              goto LABEL_379;
            v302 = (unsigned int *)((char *)v300 + v299);
            if ( (unsigned int *)((char *)v300 + v299) >= v300 )
            {
              v303 = v299 + v301;
              if ( (unsigned int)v299 + v301 >= v301 )
              {
                if ( v291 - v303 < 4 )
                  goto LABEL_379;
                v304 = *v302;
                v798 = v302 + 1;
                if ( v302 + 1 >= v302 )
                {
                  v305 = v303 + 4;
                  if ( v303 + 4 >= v303 )
                  {
                    if ( v291 - v305 < (unsigned int)v304 )
                      goto LABEL_379;
                    if ( (unsigned int)v304 + v305 >= v305 )
                    {
                      if ( v291 == (_DWORD)v304 + v305 && (unsigned int)(v296 + v304 + v299) + 12LL == v291 )
                      {
                        v306 = GetProcessHeap();
                        v307 = HeapAlloc(v306, 8u, 0x30uLL);
                        v17 = 0LL;
                        v308 = v307;
                        if ( !v307 )
                        {
                          v295 = -1073741801;
LABEL_421:
                          if ( v295 >= 0 )
                          {
                            v821 = v294;
                            v294 = 0LL;
                          }
                          if ( v294 )
                          {
                            v324 = (void *)v294[1];
                            if ( v324 )
                            {
                              v325 = GetProcessHeap();
                              HeapFree(v325, 0, v324);
                              v294[1] = 0LL;
                            }
                            v326 = (void *)v294[3];
                            if ( v326 )
                            {
                              v327 = GetProcessHeap();
                              HeapFree(v327, 0, v326);
                              v294[3] = 0LL;
                            }
                            v328 = (void *)v294[5];
                            if ( v328 )
                            {
                              v329 = GetProcessHeap();
                              HeapFree(v329, 0, v328);
                              v294[5] = 0LL;
                            }
                            v330 = GetProcessHeap();
                            HeapFree(v330, 0, v294);
                            v17 = 0LL;
                          }
LABEL_432:
                          v13 = v295 | 0x10000000;
                          if ( v13 < 0 )
                            goto LABEL_508;
                          v828 = 0LL;
                          v331 = 0;
                          v873 = 0LL;
                          if ( !v821
                            || (v332 = (unsigned __int8 *)*((_QWORD *)v821 + 1), (v798 = v332) == 0LL)
                            || !*(_DWORD *)v821 )
                          {
                            v331 = -1073741811;
                            goto LABEL_473;
                          }
                          v333 = *(unsigned int *)v821 - 8LL;
                          v781 = v333;
                          v334 = DirectUI::HAlloc((DirectUI *)v333);
                          v17 = 0LL;
                          v780 = v334;
                          v336 = (DirectUI *)v334;
                          if ( !v334 )
                          {
                            v384 = v828;
                            goto LABEL_470;
                          }
                          LOBYTE(v335) = 0;
                          v791 = 0;
                          v337 = v332;
                          v338 = v334;
                          v339 = v333 & 7;
                          if ( (v333 & 7) != 0 )
                          {
                            v783 = -1;
                            v787 = 0;
                            v340 = 0;
                            LODWORD(dwBytes) = 0;
                            v341 = 0;
                            v342 = 0;
                            v343 = 56;
                            do
                            {
                              v344 = *v337;
                              if ( v342 >= 4 )
                                v340 |= v344 << v343;
                              else
                                v341 |= v344 << (v343 - 32);
                              ++v337;
                              ++v342;
                              v343 -= 8;
                            }
                            while ( v342 < v339 );
                            LODWORD(dwBytes) = v341;
                            v345 = 0;
                            v346 = v341 ^ 0x92F65A5;
                            v347 = v340 ^ 0x699A899C;
                            v787 = v346;
                            v783 = v340 ^ 0x699A899C;
                            if ( (v333 & 7) != 0 )
                            {
                              do
                              {
                                if ( v345 >= 4 )
                                {
                                  v347 = __ROL4__(v347, 8);
                                  *v338 = v347;
                                }
                                else
                                {
                                  v346 = __ROL4__(v346, 8);
                                  *v338 = v346;
                                }
                                ++v338;
                                ++v345;
                              }
                              while ( v345 < v339 );
                              v346 = v787;
                              v347 = v783;
                            }
                            v348 = v339 - 4;
                            if ( v339 - 4 > 0 )
                            {
                              v349 = v347 >> (8 * (4 - v348)) << (8 * (4 - v348));
                              v783 = v349;
                              goto LABEL_456;
                            }
                            v783 = 0;
                            v349 = 0;
                            if ( v348 >= 0 )
                            {
LABEL_456:
                              v350 = v333 >> 3;
                              if ( v333 >> 3 )
                              {
                                LODWORD(v335) = dwBytes;
                                v351 = v338 + 7;
                                v352 = v337 + 2;
                                do
                                {
                                  v353 = *(v352 - 1) | (*(v352 - 2) << 8);
                                  v354 = v352[2] << 8;
                                  v355 = *v352;
                                  v352 += 8;
                                  v356 = *(v352 - 7) | ((v355 | (v353 << 8)) << 8);
                                  v357 = v356 ^ v346;
                                  v358 = *(v352 - 3) | ((*(v352 - 4) | ((*(v352 - 5) | v354) << 8)) << 8);
                                  v359 = v357 ^ v358 ^ v349 ^ 0xAC987321;
                                  v360 = (__ROL4__(v359, 10) + 4991 * __ROL4__(v359 + 1419157410, 5)) ^ v357;
                                  v361 = (43881 * __ROR4__(v360 + 133239679, 9) - __ROL4__(v360, 2)) ^ v359;
                                  v362 = (24670 * (v361 - 4991) - (v361 >> 13)) ^ v360;
                                  v363 = (2033 * __ROL4__(v362 ^ 0xAB69, 6) - __ROL4__(v362, 2)) ^ v361;
                                  v364 = (133239679 - (v363 ^ 0xAB69605E)) ^ v362;
                                  v365 = (43881 * (v364 ^ 0x137F)) ^ __ROR4__(v364, 6) ^ v363;
                                  v366 = (__ROL4__(v365, 2) + 24670 * __ROR4__(v365 + 133239679, 15)) ^ v364;
                                  v367 = (2033 * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
                                  v368 = __ROR4__(v367, 10) ^ (4991 * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
                                  v369 = (v368 >> 10) ^ (43881 * (v368 ^ 0x7F1)) ^ v367;
                                  v370 = (2033 * (__ROR4__(~v369, 5) + 24670)) ^ v368;
                                  v371 = v369 ^ (v370 - 2033) ^ 0xAB69605E;
                                  v372 = ((v371 >> 2) + 4991 * __ROL4__(v369 ^ (v370 - 2033) ^ 0xAB6967AF, 2)) ^ v370;
                                  v373 = (__ROL4__(v372, 7) + 43881 * __ROR4__(v372 - 133239679, 6)) ^ v371;
                                  v374 = (24670 * (v373 ^ 0x137F) + __ROR4__(v373, 9)) ^ v372;
                                  v375 = (__ROL4__(v374, 7) + 2033 * __ROL4__(v374 ^ 0xAB69, 5)) ^ v373;
                                  v376 = v374 ^ v375 ^ 0xAC987321;
                                  v377 = (4991 * (__ROR4__(v376, 3) - 43881)) ^ v375;
                                  v378 = (24670 * __ROR4__(v377 - 133239679, 1) - __ROR4__(v377, 6)) ^ v376;
                                  v379 = (__ROL4__(v378, 14) + 2033 * __ROL4__(v378 - 1419157410, 3)) ^ v377;
                                  v380 = (4991 * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
                                  v381 = (v380 >> 3) ^ (43881 * (v380 ^ 0x605E)) ^ v379;
                                  v783 = v340 ^ v381;
                                  v340 = v358;
                                  v382 = (unsigned int)v335 ^ __ROL4__(v381, 2) ^ (24670 * __ROL4__(v381 ^ 0x7F1137F, 4));
                                  v335 = (void *)v356;
                                  v787 = v382 ^ v380;
                                  *(v351 - 4) = v382 ^ v380;
                                  v787 = __ROR4__(v787, 8);
                                  *v351 = v783;
                                  v351 += 8;
                                  v783 = __ROR4__(v783, 8);
                                  *(v351 - 13) = v787;
                                  v787 = __ROR4__(v787, 8);
                                  *(v351 - 9) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v351 - 14) = v787;
                                  v787 = __ROR4__(v787, 8);
                                  *(v351 - 10) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v351 - 15) = v787;
                                  *(v351 - 11) = v783;
                                  v346 = __ROR4__(v787, 8);
                                  v349 = __ROR4__(v783, 8);
                                  v787 = v346;
                                  v783 = v349;
                                  --v350;
                                }
                                while ( v350 );
                                LOBYTE(v335) = v791;
                                v333 = v781;
                                v336 = (DirectUI *)v780;
                              }
                              v17 = 0LL;
                              for ( j = 0LL; j < v333; ++j )
                                LOBYTE(v335) = *((_BYTE *)v336 + j) ^ (unsigned __int8)v335;
                              if ( (unsigned __int8)v335 == *(_QWORD *)((char *)v798 + v333) )
                              {
                                v384 = v336;
                                v873 = v333;
                                v828 = v336;
                                v336 = 0LL;
                                v385 = 0;
                              }
                              else
                              {
                                v384 = v828;
                                v385 = -1073425151;
                              }
                              if ( v336 )
                              {
                                DirectUI::HFree(v336, v335);
                                v384 = v828;
                                v17 = 0LL;
                              }
                              if ( v385 >= 0 )
                              {
                                v793 = v384;
                                v384 = 0LL;
                                v828 = 0LL;
                                v805 = v873;
                                goto LABEL_471;
                              }
LABEL_470:
                              v331 = -1073741823;
LABEL_471:
                              if ( v384 )
                              {
                                v386 = GetProcessHeap();
                                HeapFree(v386, 0, v384);
                                v17 = 0LL;
                                v828 = 0LL;
                              }
LABEL_473:
                              v13 = v331 | 0x10000000;
                              if ( v13 < 0 )
                                goto LABEL_508;
                              LODWORD(dwBytes) = 0;
                              v781 = (size_t)v793;
                              if ( v805 >= 4 )
                              {
                                v387 = *(_DWORD *)v793;
                                v389 = RtlULongLongAdd((unsigned __int64)v793, 4LL, &v781);
                                if ( v389 < 0 )
                                  goto LABEL_507;
                                v389 = RtlUIntAdd(0, v388, &dwBytes);
                                if ( v389 < 0 )
                                  goto LABEL_507;
                                if ( v805 - (unsigned int)dwBytes >= v391 )
                                {
                                  v392 = *(unsigned int *)v781;
                                  v389 = RtlULongLongAdd(v781, v390, &v781);
                                  if ( v389 < 0 )
                                    goto LABEL_507;
                                  v389 = RtlUIntAdd(dwBytes, v393, &dwBytes);
                                  if ( v389 < 0 )
                                    goto LABEL_507;
                                  if ( v805 - (unsigned int)dwBytes >= (unsigned int)v392 )
                                  {
                                    v389 = RtlUIntAdd(dwBytes, v392, &dwBytes);
                                    if ( v389 < 0 )
                                      goto LABEL_507;
                                    v396 = (const void *)v781;
                                    if ( (unsigned __int64)v805 + v394 >= v392 + v781 && v394 + v805 - v392 - v781 < 8 )
                                    {
                                      v397 = v395;
                                      v389 = (int)v395;
                                      v398 = (unsigned int)v395;
                                      if ( !v781 )
                                        goto LABEL_496;
                                      v389 = RtlULongLongAdd(v781, (unsigned int)v392, &v781);
                                      if ( v389 < 0 )
                                        goto LABEL_504;
                                      v400 = v781;
                                      if ( (unsigned __int64)v396 < v781 )
                                      {
                                        do
                                        {
                                          v389 = RtlULongLongAdd((unsigned __int64)v399, 4LL, &v781);
                                          if ( v389 < 0 )
                                            goto LABEL_507;
                                          if ( v781 > v402 )
                                            goto LABEL_499;
                                          v403 = RtlUIntAdd(4u, *v401, &v777);
                                          v389 = v403;
                                          if ( v403 >= 0 )
                                            v405 = v777;
                                          v852 = v405;
                                          if ( v403 < 0 )
                                            goto LABEL_507;
                                          v389 = RtlULongLongAdd(v404, v405, &v780);
                                          if ( v389 < 0 )
                                            goto LABEL_507;
                                          v399 = v780;
                                          if ( (unsigned __int64)v780 > v400 )
                                            goto LABEL_499;
                                          ++v398;
                                        }
                                        while ( (unsigned __int64)v780 < v400 );
                                      }
                                      if ( v399 == (void *)v400 )
                                      {
LABEL_496:
                                        if ( (_DWORD)v392 )
                                        {
                                          v406 = GetProcessHeap();
                                          v397 = HeapAlloc(v406, 8u, v392);
                                          if ( !v397 )
                                          {
                                            v389 = -1073741801;
                                            goto LABEL_504;
                                          }
                                          v389 = 0;
                                        }
                                        if ( v396 )
                                          memcpy_0(v397, v396, v392);
                                        *((_QWORD *)&v808 + 1) = v397;
                                        *(_QWORD *)&v808 = __PAIR64__(v392, v398);
LABEL_504:
                                        if ( v389 < 0 || v387 == (_DWORD)v808 )
                                          goto LABEL_507;
                                        goto LABEL_506;
                                      }
LABEL_499:
                                      v389 = -1073741811;
LABEL_507:
                                      v13 = v389 | 0x10000000;
                                      v17 = 0LL;
                                      goto LABEL_508;
                                    }
                                  }
                                }
                              }
LABEL_506:
                              v389 = -1073741762;
                              goto LABEL_507;
                            }
                            v346 = v346 >> (-8 * v348) << (-8 * v348);
                          }
                          else
                          {
                            LODWORD(dwBytes) = 0;
                            v340 = -1;
                            v349 = 0;
                            v783 = 0;
                            v346 = 0;
                          }
                          v787 = v346;
                          goto LABEL_456;
                        }
                        v295 = 0;
                        if ( v297 )
                        {
                          *(_DWORD *)v307 = v296;
                          v309 = GetProcessHeap();
                          v310 = HeapAlloc(v309, 8u, v296);
                          v17 = 0LL;
                          if ( !v310 )
                          {
LABEL_401:
                            v295 = -1073741801;
                            goto LABEL_413;
                          }
                          v308[1] = v310;
                          memcpy_0(v310, v297, v296);
                          v17 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v307 = 0;
                          v307[1] = 0LL;
                        }
                        v311 = v780;
                        if ( v780 )
                        {
                          *((_DWORD *)v308 + 4) = v299;
                          v312 = GetProcessHeap();
                          v313 = HeapAlloc(v312, 8u, v299);
                          v17 = 0LL;
                          if ( !v313 )
                            goto LABEL_401;
                          v308[3] = v313;
                          v295 = 0;
                          memcpy_0(v313, v311, v299);
                          v17 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v308 + 4) = 0;
                          v308[3] = 0LL;
                        }
                        v314 = v798;
                        if ( v798 )
                        {
                          *((_DWORD *)v308 + 8) = v304;
                          v315 = GetProcessHeap();
                          v316 = HeapAlloc(v315, 8u, v304);
                          v17 = 0LL;
                          if ( !v316 )
                            goto LABEL_401;
                          v308[5] = v316;
                          v295 = 0;
                          memcpy_0(v316, v314, v304);
                          v17 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v308 + 8) = 0;
                          v308[5] = 0LL;
                        }
                        v294 = v308;
                        v308 = 0LL;
LABEL_413:
                        if ( v308 )
                        {
                          v317 = (void *)v308[1];
                          if ( v317 )
                          {
                            v318 = GetProcessHeap();
                            HeapFree(v318, 0, v317);
                            v308[1] = 0LL;
                          }
                          v319 = (void *)v308[3];
                          if ( v319 )
                          {
                            v320 = GetProcessHeap();
                            HeapFree(v320, 0, v319);
                            v308[3] = 0LL;
                          }
                          v321 = (void *)v308[5];
                          if ( v321 )
                          {
                            v322 = GetProcessHeap();
                            HeapFree(v322, 0, v321);
                            v308[5] = 0LL;
                          }
                          v323 = GetProcessHeap();
                          HeapFree(v323, 0, v308);
                          v17 = 0LL;
                        }
                        goto LABEL_421;
                      }
LABEL_379:
                      v295 = -1073741762;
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
    v295 = -1073741675;
    goto LABEL_432;
  }
  v269 = (v813 + 7) & 0xFFFFFFF8;
  if ( v269 >= v813 )
  {
    v831 = (v813 + 7) & 0xFFFFFFF8;
    v270 = RtlUIntAdd(v269, v268, &v831);
    v271 = v832;
    v13 = v270;
    if ( v270 >= 0 )
      v271 = v831;
    v832 = v271;
  }
  else
  {
    v13 = -1073741675;
  }
  if ( v13 < 0 )
    goto LABEL_508;
  if ( *((unsigned int **)&v782 + 1) == v17 || (unsigned int)v782 <= 1 )
    goto LABEL_322;
  v272 = (unsigned int *)*((_QWORD *)&v782 + 1);
  v780 = (void *)*((_QWORD *)&v782 + 1);
  do
  {
    v273 = *v272;
    v13 = RtlULongLongAdd((unsigned __int64)v272, 4LL, &v780);
    if ( v13 < 0 )
      goto LABEL_332;
    v13 = RtlULongLongAdd((unsigned __int64)v780, v273, &v780);
    if ( v13 < 0 )
      goto LABEL_332;
    v272 = (unsigned int *)v780;
  }
  while ( v274 == -1 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_332:
    v17 = 0LL;
    goto LABEL_333;
  }
  v276 = (unsigned int *)v780;
  v850 = v275;
  if ( !v275 )
    v276 = 0LL;
  v17 = 0LL;
  v890 = v276;
LABEL_333:
  if ( v13 < 0 )
    goto LABEL_508;
  if ( (unsigned int)v782 <= 2 )
  {
LABEL_322:
    v13 = -1073741811;
    goto LABEL_357;
  }
  v277 = (unsigned int *)*((_QWORD *)&v782 + 1);
  v780 = (void *)*((_QWORD *)&v782 + 1);
  do
  {
    v278 = *v277;
    v13 = RtlULongLongAdd((unsigned __int64)v277, 4LL, &v780);
    if ( v13 < 0 )
      goto LABEL_343;
    v13 = RtlULongLongAdd((unsigned __int64)v780, v278, &v780);
    if ( v13 < 0 )
      goto LABEL_343;
    v277 = (unsigned int *)v780;
  }
  while ( (unsigned int)(v280 + 1) < 2 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_343:
    v17 = 0LL;
    goto LABEL_344;
  }
  v282 = (unsigned int *)v780;
  v283 = v281 == 0;
  v266 = v281;
  v17 = 0LL;
  if ( v283 )
    v282 = 0LL;
  v851 = v266;
  v891 = v282;
LABEL_344:
  if ( v13 < 0 )
    goto LABEL_508;
  LODWORD(dwBytes) = 4;
  v13 = RtlUIntAdd(4u, v279, &dwBytes);
  if ( v13 < 0
    || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0)
    || (v13 = RtlUIntAdd(dwBytes, v284, &dwBytes), v13 < 0)
    || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
  {
    v285 = v833;
  }
  else
  {
    v13 = RtlUIntAdd(dwBytes, v266, &dwBytes);
    v285 = v833;
    if ( v13 >= 0 )
      v285 = dwBytes;
    v833 = v285;
  }
  if ( v13 < 0 )
    goto LABEL_508;
  if ( v285 <= 0x400000 )
  {
    v795 = v285;
    goto LABEL_357;
  }
  v13 = -2147418113;
LABEL_508:
  v407 = (void *)pcchLength;
  if ( pcchLength )
  {
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v407);
    v17 = 0LL;
  }
  v409 = v845;
  if ( v845 )
  {
    v410 = (void *)*((_QWORD *)v845 + 1);
    if ( v410 )
    {
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v410);
      v409[1] = 0LL;
    }
    v412 = (void *)v409[3];
    if ( v412 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
      v409[3] = 0LL;
    }
    v414 = (void *)v409[5];
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v409[5] = 0LL;
    }
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v409);
    v17 = 0LL;
    v845 = 0LL;
  }
  v417 = v820;
  if ( v820 )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v417);
    v17 = 0LL;
  }
  v419 = v807;
  if ( v807 )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v17 = 0LL;
  }
  v421 = v821;
  if ( v821 )
  {
    v422 = (void *)*((_QWORD *)v821 + 1);
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v421[1] = 0LL;
    }
    v424 = (void *)v421[3];
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v421[3] = 0LL;
    }
    v426 = (void *)v421[5];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v421[5] = 0LL;
    }
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v421);
    v17 = 0LL;
  }
  v429 = v793;
  if ( v793 )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v429);
    v17 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_535;
  if ( !(_DWORD)v808 )
  {
LABEL_534:
    v13 = -1073425151;
    goto LABEL_535;
  }
  if ( *((unsigned int **)&v808 + 1) == v17 || (unsigned int)v808 <= (unsigned int)v17 )
  {
    v13 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v808 + 1);
    v13 = RtlULongLongAdd(*((unsigned __int64 *)&v808 + 1), 4LL, &pcchLength);
    if ( v13 < 0 )
    {
      v431 = v853;
      v432 = v893;
    }
    else
    {
      v432 = (int *)pcchLength;
      v853 = v431;
      if ( !v431 )
        v432 = (int *)v17;
      v893 = v432;
    }
    if ( v13 < 0 )
      goto LABEL_535;
    if ( v431 != 4 )
      goto LABEL_546;
    v811 = *v432;
  }
  if ( v13 < 0 )
    goto LABEL_535;
  v13 = v811;
  if ( v811 == -805306333 )
    v13 = -2147024774;
  v811 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
  {
LABEL_535:
    v6 = n;
    goto LABEL_110;
  }
  if ( (_DWORD)v808 != 6 )
    goto LABEL_534;
  if ( *((unsigned int **)&v808 + 1) == v17 )
  {
    v13 = -1073741811;
    goto LABEL_569;
  }
  v433 = (void *)*((_QWORD *)&v808 + 1);
  v780 = (void *)*((_QWORD *)&v808 + 1);
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &v780);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_565;
    }
    v435 = RtlULongLongAdd((unsigned __int64)v780, v434, &v780);
    v17 = 0LL;
    v13 = v435;
    if ( v435 < 0 )
      goto LABEL_565;
    v433 = v780;
  }
  while ( v436 == -1 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_565:
    v437 = v854;
    v438 = v894;
    goto LABEL_566;
  }
  v438 = v780;
  v854 = v437;
  if ( !v437 )
    v438 = v17;
  v894 = v438;
LABEL_566:
  if ( v13 < 0 )
    goto LABEL_535;
  if ( v437 != 8 )
  {
LABEL_546:
    v13 = -1073741789;
    goto LABEL_535;
  }
  v899 = *v438;
LABEL_569:
  if ( v13 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v808 + 1) == v17 )
  {
    v13 = -1073741811;
    goto LABEL_585;
  }
  v439 = (void *)*((_QWORD *)&v808 + 1);
  v780 = (void *)*((_QWORD *)&v808 + 1);
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v780);
    if ( v13 < 0 )
    {
      v17 = 0LL;
      goto LABEL_581;
    }
    v441 = RtlULongLongAdd((unsigned __int64)v780, v440, &v780);
    v17 = 0LL;
    v13 = v441;
    if ( v441 < 0 )
      goto LABEL_581;
    v439 = v780;
    if ( (unsigned int)(v442 + 1) < 2 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_581:
    v443 = v855;
    v444 = v895;
    goto LABEL_582;
  }
  v444 = v780;
  v855 = v443;
  if ( !v443 )
    v444 = v17;
  v895 = v444;
LABEL_582:
  if ( v13 < 0 )
    goto LABEL_535;
  if ( v443 != 4 )
    goto LABEL_546;
  v861 = *v444;
LABEL_585:
  if ( v13 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v808 + 1) == v17 )
  {
    v13 = -1073741811;
    goto LABEL_535;
  }
  v445 = (void *)*((_QWORD *)&v808 + 1);
  v780 = (void *)*((_QWORD *)&v808 + 1);
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v445, 4LL, &v780);
    if ( v13 < 0 )
      goto LABEL_596;
    v13 = RtlULongLongAdd((unsigned __int64)v780, v446, &v780);
    if ( v13 < 0 )
      goto LABEL_596;
    v445 = v780;
  }
  while ( (unsigned int)(v447 + 1) < 3 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_596:
    v449 = v896;
    goto LABEL_597;
  }
  v449 = v780;
  v856 = v448;
  if ( !v448 )
    v449 = 0LL;
  v896 = v449;
LABEL_597:
  if ( v13 < 0 )
    goto LABEL_610;
  v450 = (void *)*((_QWORD *)&v808 + 1);
  v780 = (void *)*((_QWORD *)&v808 + 1);
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v450, 4LL, &v780);
    if ( v13 < 0 )
      goto LABEL_606;
    v13 = RtlULongLongAdd((unsigned __int64)v780, v451, &v780);
    if ( v13 < 0 )
      goto LABEL_606;
    v450 = v780;
  }
  while ( (unsigned int)(v452 + 1) < 4 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_606:
    v453 = v857;
    v454 = v897;
    goto LABEL_607;
  }
  v454 = v780;
  v857 = v453;
  if ( !v453 )
    v454 = 0LL;
  v897 = v454;
LABEL_607:
  if ( v13 >= 0 )
  {
    if ( v453 != 4 )
      goto LABEL_609;
    v858 = *v454;
  }
  if ( v13 < 0 )
    goto LABEL_610;
  v455 = (unsigned int *)*((_QWORD *)&v808 + 1);
  v780 = (void *)*((_QWORD *)&v808 + 1);
  do
  {
    v456 = *v455;
    v13 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v780);
    if ( v13 < 0 )
      goto LABEL_621;
    v13 = RtlULongLongAdd((unsigned __int64)v780, v456, &v780);
    if ( v13 < 0 )
      goto LABEL_621;
    v455 = (unsigned int *)v780;
  }
  while ( (unsigned int)(v459 + 1) < 5 );
  v13 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v780);
  if ( v13 < 0 )
  {
LABEL_621:
    v460 = v860;
    v461 = v898;
    goto LABEL_622;
  }
  v461 = v780;
  v860 = v460;
  if ( !v460 )
    v461 = 0LL;
  v898 = v461;
LABEL_622:
  if ( v13 < 0 )
  {
    v462 = v834;
LABEL_626:
    if ( v13 < 0 )
      goto LABEL_610;
    if ( v875 != v899 )
    {
      v13 = -1073425151;
      goto LABEL_610;
    }
    v841 = v861;
    v840 = v458;
    v824 = v462;
    if ( v458 > 4 || v457 > 4 )
    {
      v13 = -2147024774;
      goto LABEL_610;
    }
    memcpy_0(v881, v449, v457);
    v17 = 0LL;
    if ( v811 )
      v13 = v811;
    goto LABEL_535;
  }
  if ( v460 == 4 )
  {
    v462 = *v461;
    v834 = *v461;
    goto LABEL_626;
  }
LABEL_609:
  v13 = -1073741789;
LABEL_610:
  v6 = n;
  v17 = 0LL;
LABEL_110:
  v14 = v778;
LABEL_111:
  *(_QWORD *)&v782 = 0LL;
  v84 = (void *)*((_QWORD *)&v782 + 1);
  if ( *((_QWORD *)&v782 + 1) )
  {
    v85 = GetProcessHeap();
    HeapFree(v85, 0, v84);
    v17 = 0LL;
    *((_QWORD *)&v782 + 1) = 0LL;
  }
  *(_QWORD *)&v808 = 0LL;
  v86 = (void *)*((_QWORD *)&v808 + 1);
  if ( *((_QWORD *)&v808 + 1) )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v86);
    v17 = 0LL;
    *((_QWORD *)&v808 + 1) = 0LL;
  }
  if ( v14 )
  {
    v88 = GetProcessHeap();
    HeapFree(v88, 0, v14);
    v17 = 0LL;
  }
  if ( v6 )
  {
    v89 = GetProcessHeap();
    HeapFree(v89, 0, v6);
    v17 = 0LL;
  }
  if ( v13 < 0 )
  {
    v7 = v842;
    v8 = v874;
    goto LABEL_1027;
  }
  if ( v824 == (_DWORD)v17 )
    goto LABEL_1025;
  LODWORD(v792) = (_DWORD)v17;
  *(_QWORD *)((char *)&v792 + 4) = 0LL;
  v90 = v17;
  HIDWORD(v792) = 0;
  v91 = v17;
  *(_QWORD *)((char *)&v830 + 4) = 0LL;
  HIDWORD(v830) = 0;
  LODWORD(v830) = (_DWORD)v17;
  v815 = (int)v17;
  v900 = &unk_1806BB0A0;
  v876 = 160LL;
  v92 = GetProcessHeap();
  v93 = (unsigned int *)HeapAlloc(v92, 8u, 0xA0uLL);
  v17 = 0LL;
  v94 = v93;
  if ( !v93 )
    goto LABEL_1017;
  memcpy_0(v93, v900, v876);
  v95 = (unsigned int)v876;
  v90 = v94;
  v778 = v94;
  v901 = &unk_1806BB090;
  v877 = 8LL;
  v96 = GetProcessHeap();
  v97 = HeapAlloc(v96, 8u, 8uLL);
  v17 = 0LL;
  v98 = v97;
  if ( !v97 )
    goto LABEL_1017;
  memcpy_0(v97, v901, v877);
  v99 = v877;
  v91 = v98;
  v780 = v98;
  v902 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v777) < 0 )
    goto LABEL_1016;
  v825 = v777;
  if ( (int)RtlUIntAdd(0, v777, &dwBytes) < 0 )
    goto LABEL_1016;
  if ( (int)RtlUIntAdd(v100, v95, &v777) < 0 )
    goto LABEL_1016;
  v825 = v777;
  v101 = RtlUIntAdd(dwBytes, v777, &dwBytes);
  if ( (v103 | v101) < 0 )
    goto LABEL_1016;
  if ( (int)RtlUIntAdd(v102, v99, &v777) < 0 )
    goto LABEL_1016;
  v825 = v777;
  v104 = RtlUIntAdd(dwBytes, v777, &dwBytes);
  if ( (v106 | v104) < 0 )
    goto LABEL_1016;
  if ( (int)RtlUIntAdd(v105, (int)v17 + 8, &v777) < 0 )
    goto LABEL_1016;
  v825 = v777;
  v107 = RtlUIntAdd(dwBytes, v777, &dwBytes);
  if ( (v108 | v107) < 0 )
    goto LABEL_1016;
  DWORD1(v792) = dwBytes;
  v109 = dwBytes;
  v110 = GetProcessHeap();
  v111 = HeapAlloc(v110, 8u, v109);
  v17 = 0LL;
  if ( !v111 )
    goto LABEL_1016;
  *((_QWORD *)&v792 + 1) = v111;
  LODWORD(v792) = 0;
  v112 = 4;
  v835 = 4;
  if ( &v835 )
  {
    v113 = RtlULongLongAdd((unsigned __int64)v111, 4LL, &v800);
    if ( v113 >= 0 && v114 + 2 <= (unsigned int *)((char *)v114 + DWORD1(v792)) )
    {
      v115 = v800;
      *v114 = v112;
      *v115 = v835;
      LODWORD(v792) = v792 + 1;
      goto LABEL_636;
    }
    goto LABEL_1016;
  }
  v113 = -1073741811;
LABEL_636:
  if ( v113 < 0 )
  {
LABEL_1016:
    v90 = v94;
    goto LABEL_1017;
  }
  if ( !(_DWORD)v95 )
  {
    v468 = -1073741811;
    goto LABEL_650;
  }
  if ( *((unsigned int **)&v792 + 1) != v17 )
  {
    v463 = (int *)*((_QWORD *)&v792 + 1);
    v793 = (LPVOID)*((_QWORD *)&v792 + 1);
    if ( (_DWORD)v792 )
    {
      while ( (int)RtlUIntAdd(4u, *v463, &v777) >= 0 )
      {
        v862 = v777;
        if ( (int)RtlULongLongAdd(v464, (unsigned int)v777, &v793) < 0 )
          break;
        v463 = (int *)v793;
        if ( v465 + 1 >= (unsigned int)v792 )
          goto LABEL_646;
      }
      goto LABEL_1015;
    }
LABEL_646:
    v466 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v800);
    v17 = 0LL;
    v468 = v466;
    if ( v466 < 0 || (unsigned __int64)v467 + v95 + 4 > *((_QWORD *)&v792 + 1) + (unsigned __int64)DWORD1(v792) )
      goto LABEL_1016;
    v469 = v800;
    *v467 = v95;
    memcpy_0(v469, v94, v95);
    LODWORD(v792) = v792 + 1;
    v17 = 0LL;
    v112 = 4;
LABEL_650:
    if ( v468 < 0 )
      goto LABEL_1016;
    goto LABEL_651;
  }
  if ( (int)RtlUIntAdd(v112, v95, &v777) < 0 )
    goto LABEL_1016;
  v862 = v777;
  if ( (int)RtlUIntAdd(DWORD1(v792), v777, (_DWORD *)&v792 + 1) < 0 )
    goto LABEL_1016;
  LODWORD(v792) = v792 + 1;
LABEL_651:
  if ( !v99 )
  {
    v476 = -1073741811;
    goto LABEL_664;
  }
  if ( *((unsigned int **)&v792 + 1) != v17 )
  {
    v471 = (int *)*((_QWORD *)&v792 + 1);
    v793 = (LPVOID)*((_QWORD *)&v792 + 1);
    if ( (_DWORD)v792 )
    {
      while ( (int)RtlUIntAdd(4u, *v471, &v777) >= 0 )
      {
        v864 = v777;
        if ( (int)RtlULongLongAdd(v472, (unsigned int)v777, &v793) < 0 )
          break;
        v471 = (int *)v793;
        if ( v473 + 1 >= (unsigned int)v792 )
          goto LABEL_660;
      }
      goto LABEL_1015;
    }
LABEL_660:
    v474 = RtlULongLongAdd((unsigned __int64)v471, 4LL, &v800);
    v17 = 0LL;
    v476 = v474;
    if ( v474 < 0 || (unsigned __int64)v475 + v99 + 4 > *((_QWORD *)&v792 + 1) + (unsigned __int64)DWORD1(v792) )
      goto LABEL_1016;
    v477 = v800;
    *v475 = v99;
    memcpy_0(v477, v98, v99);
    LODWORD(v792) = v792 + 1;
    v17 = 0LL;
LABEL_664:
    if ( v476 < 0 )
      goto LABEL_1016;
    v470 = 4;
    goto LABEL_666;
  }
  if ( (int)RtlUIntAdd(v112, v99, &v777) < 0 )
    goto LABEL_1016;
  v864 = v777;
  if ( (int)RtlUIntAdd(DWORD1(v792), v777, (_DWORD *)&v792 + 1) < 0 )
    goto LABEL_1016;
  LODWORD(v792) = v792 + 1;
LABEL_666:
  v878 = v902;
  if ( !&v878 )
  {
    v481 = -1073741811;
    goto LABEL_679;
  }
  if ( *((unsigned int **)&v792 + 1) != v17 )
  {
    v478 = (int *)*((_QWORD *)&v792 + 1);
    v793 = (LPVOID)*((_QWORD *)&v792 + 1);
    if ( (_DWORD)v792 )
    {
      while ( (int)RtlUIntAdd(4u, *v478, &v777) >= 0 )
      {
        v865 = v777;
        if ( (int)RtlULongLongAdd(v479, (unsigned int)v777, &v793) < 0 )
          break;
        v478 = (int *)v793;
        if ( v480 + 1 >= (unsigned int)v792 )
          goto LABEL_675;
      }
LABEL_1015:
      v17 = 0LL;
      goto LABEL_1016;
    }
LABEL_675:
    v481 = RtlULongLongAdd((unsigned __int64)v478, 4LL, &v800);
    v17 = 0LL;
    if ( v481 < 0 || (unsigned __int64)(v482 + 3) > *((_QWORD *)&v792 + 1) + (unsigned __int64)DWORD1(v792) )
      goto LABEL_1016;
    v483 = v800;
    *v482 = 8;
    *v483 = v878;
    LODWORD(v792) = v792 + 1;
LABEL_679:
    if ( v481 < 0 )
      goto LABEL_1016;
    goto LABEL_680;
  }
  if ( (int)RtlUIntAdd(v470, 8, &v777) < 0 )
    goto LABEL_1016;
  v865 = v777;
  if ( (int)RtlUIntAdd(DWORD1(v792), v777, (_DWORD *)&v792 + 1) < 0 )
    goto LABEL_1016;
  LODWORD(v792) = v792 + 1;
LABEL_680:
  if ( (int)RtlUIntAdd(v470, v470, &v777) < 0 )
    goto LABEL_1016;
  v866 = v777;
  if ( (int)RtlUIntAdd(v484, 8, &v798) < 0 )
    goto LABEL_1016;
  v866 = (int)v798;
  if ( (int)RtlUIntAdd(v485, (int)v798, &v777) < 0 )
    goto LABEL_1016;
  v486 = (size_t)v17;
  v846 = v17;
  v781 = (size_t)v17;
  v487 = (unsigned int)v17;
  v793 = v17;
  v488 = (int)v17;
  LODWORD(v798) = (_DWORD)v17;
  v489 = v17;
  v807 = v17;
  v796 = (unsigned int)v17;
  v821 = v17;
  v820 = v17;
  v806 = (unsigned int)v17;
  v879 = __rdtsc();
  v803 = 8;
  v490 = RtlUIntAdd(8u, SDWORD1(v792), &v803);
  if ( v490 >= 0 )
  {
    v491 = (v803 + 7) & 0xFFFFFFF8;
    if ( v491 >= v803 )
    {
      v803 = (v803 + 7) & 0xFFFFFFF8;
      v492 = v491;
      v493 = GetProcessHeap();
      v494 = (char *)HeapAlloc(v493, 8u, v492);
      v17 = 0LL;
      v495 = v494;
      if ( v494 )
      {
        n = v494;
        *(_DWORD *)v494 = v792;
        v490 = RtlULongLongAdd((unsigned __int64)v494, 4LL, &n);
        if ( v490 >= 0 )
        {
          v497 = n;
          *(_DWORD *)n = DWORD1(v792);
          v490 = RtlULongLongAdd((unsigned __int64)v497, v496, &n);
          if ( v490 >= 0 )
          {
            *(_QWORD *)&v495[v803 - 8] = v879;
            memcpy_0(n, *((const void **)&v792 + 1), DWORD1(v792));
            v487 = v803;
            v17 = 0LL;
            v781 = (size_t)v495;
            v495 = 0LL;
          }
        }
        if ( v495 )
        {
          v498 = GetProcessHeap();
          HeapFree(v498, 0, v495);
          v17 = 0LL;
        }
        v486 = v781;
      }
      else
      {
        v490 = -1073741801;
        v486 = (size_t)v489;
      }
    }
    else
    {
      v490 = -1073741675;
    }
  }
  v499 = v490 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_970;
  v904 = (__int64 *)v17;
  v500 = v17;
  v905 = (__int64)v17;
  v906 = v17;
  v907 = (__int64)v17;
  v849 = v17;
  v903 = (SIZE_T)v17;
  pcchLength = (size_t)v17;
  if ( v486 )
  {
    v502 = v487;
    v809 = v487;
    if ( v487
      && (v799 = v487 + 8LL, v503 = DirectUI::HAlloc((DirectUI *)v799), v17 = 0LL, n = v503, (v504 = v503) != 0LL) )
    {
      v505 = 0;
      for ( k = 0LL; k < v487; ++k )
        v505 ^= *(_BYTE *)(k + v486);
      v507 = (unsigned __int8 *)v486;
      v508 = -1;
      v790 = 0;
      v786 = -1;
      LODWORD(dwBytes) = 0;
      v509 = v503;
      v510 = 0;
      v511 = 0;
      v512 = v487 & 7;
      if ( (v487 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v513 = 0;
        v514 = 0;
        v515 = 56;
        do
        {
          v516 = *v507;
          if ( v514 >= 4 )
            v511 |= v516 << v515;
          else
            v513 |= v516 << (v515 - 32);
          ++v507;
          ++v514;
          v515 -= 8;
        }
        while ( v514 < v512 );
        LODWORD(dwBytes) = v513;
        v510 = v513 ^ 0xB17A307A;
        v517 = v511 ^ 0x42F6B18D;
        v790 = v513 ^ 0xB17A307A;
        v518 = 0;
        v786 = v511 ^ 0x42F6B18D;
        if ( (v502 & 7) != 0 )
        {
          do
          {
            if ( v518 >= 4 )
            {
              v517 = __ROL4__(v517, 8);
              *v509 = v517;
            }
            else
            {
              v510 = __ROL4__(v510, 8);
              *v509 = v510;
            }
            ++v509;
            ++v518;
          }
          while ( v518 < v512 );
          v510 = v790;
          v517 = v786;
        }
        v519 = v512 - 4;
        if ( v512 - 4 <= 0 )
        {
          v786 = 0;
          v508 = 0;
          if ( v519 < 0 )
          {
            v510 = v510 >> (-8 * v519) << (-8 * v519);
            v790 = v510;
          }
        }
        else
        {
          v508 = v517 >> (8 * (4 - v519)) << (8 * (4 - v519));
          v786 = v508;
        }
      }
      v520 = v502 >> 3;
      if ( v502 >> 3 )
      {
        v521 = dwBytes;
        v522 = v509 + 7;
        v523 = v507 + 2;
        do
        {
          v524 = *(v523 - 1) | (*(v523 - 2) << 8);
          v525 = v523[2] << 8;
          v526 = *v523;
          v523 += 8;
          v527 = *(v523 - 7) | ((v526 | (v524 << 8)) << 8);
          v528 = *(v523 - 3) | ((*(v523 - 4) | ((*(v523 - 5) | v525) << 8)) << 8);
          v529 = v528 ^ v508;
          v530 = v510 ^ v527 ^ (v529 - 19032) ^ 0xC81ECB17;
          v531 = (__ROR4__(v530, 7) + 45493 * __ROR4__(v510 ^ v527 ^ (v529 - 19032), 15)) ^ v529;
          v532 = (51991 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
          v533 = (__ROL4__(v532, 5) + 51230 * __ROL4__(v532 ^ 0xCB17, 4)) ^ v531;
          v534 = (-937506025 - (v533 ^ 0xB1B54A58)) ^ v532;
          v535 = (45493 * (v534 - 19032) - (v534 >> 6)) ^ v533;
          v536 = (19032 * (__ROR4__(v535, 15) ^ 0xCB17)) ^ v534;
          v537 = (51991 * (__ROR4__(~v536, 3) + 51230)) ^ v535;
          v538 = (v537 + 937486993) ^ v536;
          v539 = (45493 * (v538 ^ 0xC81E)) ^ __ROR4__(v538, 10) ^ v537;
          v540 = __ROR4__(v539, 3) ^ (51991 * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
          v541 = (19032 * (__ROR4__(v540, 15) - 51230)) ^ v539;
          v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - 51991, 3)) ^ (v541 >> 1) ^ (19032 * (v541 ^ 0xC81E)) ^ v540;
          v543 = (45493 * (v542 - 51991) - (v542 >> 13)) ^ v541;
          v544 = __ROR4__(v543, 11) ^ (51991 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
          v545 = (v544 + 1313467786) ^ v543;
          v546 = (19032 * (v545 ^ 0xB1B5) - __ROR4__(v545, 7)) ^ v544;
          v547 = (45493 * __ROL4__(v546 ^ 0xC81E, 4) - __ROR4__(v546, 16)) ^ v545;
          v548 = (__ROR4__(v547, 4) + 51991 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
          v549 = __ROR4__(v548, 9) ^ (51230 * __ROR4__(v548 + 1313519016, 4)) ^ v547;
          v550 = (19032 * __ROL4__(v549 ^ 0xC81ECB17, 8) - __ROL4__(v549, 2)) ^ v548;
          v551 = (45493 * __ROR4__(-937506025 - v550, 11) - __ROR4__(v550, 12)) ^ v549;
          v552 = (v551 >> 8) ^ (51991 * (v551 ^ 0xB1B5)) ^ v550;
          v790 = v521 ^ v552;
          v521 = v527;
          v786 = v511 ^ v552 ^ v551 ^ 0x79AB814F;
          v511 = v528;
          *(v522 - 4) = v790;
          v790 = __ROR4__(v790, 8);
          *v522 = v786;
          v522 += 8;
          v786 = __ROR4__(v786, 8);
          *(v522 - 13) = v790;
          v790 = __ROR4__(v790, 8);
          *(v522 - 9) = v786;
          v786 = __ROR4__(v786, 8);
          *(v522 - 14) = v790;
          v790 = __ROR4__(v790, 8);
          *(v522 - 10) = v786;
          v786 = __ROR4__(v786, 8);
          *(v522 - 15) = v790;
          *(v522 - 11) = v786;
          v510 = __ROR4__(v790, 8);
          v508 = __ROR4__(v786, 8);
          v790 = v510;
          v786 = v508;
          --v520;
        }
        while ( v520 );
        v500 = (_QWORD *)pcchLength;
        v502 = v809;
        v504 = (char *)n;
      }
      *(_QWORD *)&v504[v502] = v505;
      v553 = v799;
      v903 = v799;
      v849 = v504;
      v904 = &qword_1806BB098;
      v905 = 8LL;
      v907 = 160LL;
      v906 = (unsigned int *)xmmword_1806BAFF0;
      v554 = GetProcessHeap();
      v555 = HeapAlloc(v554, 8u, 0x30uLL);
      v17 = 0LL;
      v556 = v555;
      if ( v555 )
      {
        *v555 = v553;
        v557 = GetProcessHeap();
        v558 = HeapAlloc(v557, 8u, v553);
        v17 = 0LL;
        if ( !v558 )
          goto LABEL_724;
        *((_QWORD *)v556 + 1) = v558;
        memcpy_0(v558, v504, v553);
        v556[4] = 160;
        v559 = GetProcessHeap();
        v560 = HeapAlloc(v559, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v560 )
          goto LABEL_724;
        *((_QWORD *)v556 + 3) = v560;
        *v560 = xmmword_1806BAFF0[0];
        v560[1] = xmmword_1806BAFF0[1];
        v560[2] = xmmword_1806BAFF0[2];
        v560[3] = xmmword_1806BAFF0[3];
        v560[4] = xmmword_1806BAFF0[4];
        v560[5] = xmmword_1806BAFF0[5];
        v560[6] = xmmword_1806BAFF0[6];
        v560[7] = xmmword_1806BAFF0[7];
        v560[8] = xmmword_1806BAFF0[8];
        v560[9] = xmmword_1806BAFF0[9];
        v556[8] = 8;
        v561 = GetProcessHeap();
        v562 = HeapAlloc(v561, 8u, 8uLL);
        v17 = 0LL;
        if ( v562 )
        {
          *((_QWORD *)v556 + 5) = v562;
          v500 = v556;
          *v562 = qword_1806BB098;
          v501 = 0;
          v556 = 0LL;
        }
        else
        {
LABEL_724:
          v501 = -1073741801;
        }
        if ( v556 )
        {
          v563 = (void *)*((_QWORD *)v556 + 1);
          if ( v563 )
          {
            v564 = GetProcessHeap();
            HeapFree(v564, 0, v563);
            *((_QWORD *)v556 + 1) = 0LL;
          }
          v565 = (void *)*((_QWORD *)v556 + 3);
          if ( v565 )
          {
            v566 = GetProcessHeap();
            HeapFree(v566, 0, v565);
            *((_QWORD *)v556 + 3) = 0LL;
          }
          v567 = (void *)*((_QWORD *)v556 + 5);
          if ( v567 )
          {
            v568 = GetProcessHeap();
            HeapFree(v568, 0, v567);
            *((_QWORD *)v556 + 5) = 0LL;
          }
          v569 = GetProcessHeap();
          HeapFree(v569, 0, v556);
          v17 = 0LL;
        }
      }
      else
      {
        v501 = -1073741801;
      }
      v488 = (int)v798;
      if ( v501 >= 0 )
      {
        v846 = v500;
        v500 = 0LL;
      }
    }
    else
    {
      v501 = -1073741823;
    }
    v570 = v849;
    if ( v849 )
    {
      v571 = GetProcessHeap();
      HeapFree(v571, 0, v570);
      v17 = 0LL;
      v849 = 0LL;
    }
    if ( v500 )
    {
      v572 = (void *)v500[1];
      if ( v572 )
      {
        v573 = GetProcessHeap();
        HeapFree(v573, 0, v572);
        v500[1] = 0LL;
      }
      v574 = (void *)v500[3];
      if ( v574 )
      {
        v575 = GetProcessHeap();
        HeapFree(v575, 0, v574);
        v500[3] = 0LL;
      }
      v576 = (void *)v500[5];
      if ( v576 )
      {
        v577 = GetProcessHeap();
        HeapFree(v577, 0, v576);
        v500[5] = 0LL;
      }
      v578 = GetProcessHeap();
      HeapFree(v578, 0, v500);
      v17 = 0LL;
    }
    v489 = (unsigned int *)v807;
  }
  else
  {
    v501 = -1073741811;
  }
  v499 = v501 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_970;
  v579 = (const void **)v846;
  LODWORD(dwBytes) = 4;
  v580 = RtlUIntAdd(4u, *(_DWORD *)v846, &dwBytes);
  if ( v580 < 0
    || (v580 = RtlUIntAdd(dwBytes, 4, &dwBytes), v580 < 0)
    || (v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 4), &dwBytes), v580 < 0)
    || (v580 = RtlUIntAdd(dwBytes, 4, &dwBytes), v580 < 0) )
  {
    v581 = v826;
  }
  else
  {
    v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 8), &dwBytes);
    v581 = v826;
    if ( v580 >= 0 )
      v581 = dwBytes;
    v826 = v581;
  }
  if ( v580 >= 0 )
  {
    v582 = v581;
    v583 = GetProcessHeap();
    v584 = HeapAlloc(v583, 8u, v582);
    v17 = 0LL;
    v585 = v584;
    if ( v584 )
    {
      n = v584;
      *v584 = *(_DWORD *)v579;
      v580 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &n);
      if ( v580 >= 0 )
      {
        memcpy_0(n, v579[1], *(unsigned int *)v579);
        v586 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v579, &n);
        v17 = 0LL;
        v580 = v586;
        if ( v586 >= 0 )
        {
          v587 = n;
          *(_DWORD *)n = *((_DWORD *)v579 + 4);
          v580 = RtlULongLongAdd((unsigned __int64)v587, 4LL, &n);
          if ( v580 >= 0 )
          {
            memcpy_0(n, v579[3], *((unsigned int *)v579 + 4));
            v588 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v579 + 4), &n);
            v17 = 0LL;
            v580 = v588;
            if ( v588 >= 0 )
            {
              v589 = n;
              *(_DWORD *)n = *((_DWORD *)v579 + 8);
              v580 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &n);
              if ( v580 >= 0 )
              {
                memcpy_0(n, v579[5], *((unsigned int *)v579 + 8));
                v590 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v579 + 8), &n);
                v17 = 0LL;
                v580 = v590;
                if ( v590 >= 0 )
                {
                  v488 = v826;
                  v793 = v585;
                  v585 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v585 )
      {
        v591 = GetProcessHeap();
        HeapFree(v591, 0, v585);
        v17 = 0LL;
      }
    }
    else
    {
      v580 = -1073741801;
    }
  }
  v499 = v580 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_970;
  v592 = (int)v17;
  v908 = v17;
  v868 = (int)v17;
  v867 = (int)v17;
  v909 = v17;
  v827 = 8;
  v593 = RtlUIntAdd(8u, v777, &v827);
  v499 = v593 | 0x10000000;
  if ( v593 >= 0 )
  {
    v595 = (v827 + 7) & 0xFFFFFFF8;
    if ( v595 >= v827 )
    {
      v837 = (v827 + 7) & 0xFFFFFFF8;
      v596 = RtlUIntAdd(v595, v594, &v837);
      v597 = v838;
      v499 = v596;
      if ( v596 >= 0 )
        v597 = v837;
      v838 = v597;
    }
    else
    {
      v499 = -1073741675;
    }
    if ( v499 < 0 )
      goto LABEL_970;
    if ( *((unsigned int **)&v792 + 1) == v17 || (unsigned int)v792 <= 1 )
    {
      v499 = -1073741811;
    }
    else
    {
      v598 = (unsigned int *)*((_QWORD *)&v792 + 1);
      n = (void *)*((_QWORD *)&v792 + 1);
      do
      {
        v599 = *v598;
        v499 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &n);
        if ( v499 < 0 )
          goto LABEL_790;
        v499 = RtlULongLongAdd((unsigned __int64)n, v599, &n);
        if ( v499 < 0 )
          goto LABEL_790;
        v598 = (unsigned int *)n;
      }
      while ( v600 == -1 );
      v499 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      if ( v499 < 0 )
      {
LABEL_790:
        v17 = 0LL;
        goto LABEL_791;
      }
      v602 = (unsigned int *)n;
      v867 = v601;
      if ( !v601 )
        v602 = 0LL;
      v17 = 0LL;
      v908 = v602;
LABEL_791:
      if ( v499 >= 0 )
      {
        if ( (unsigned int)v792 <= 2 )
        {
          v499 = -1073741811;
          goto LABEL_794;
        }
        v607 = (unsigned int *)*((_QWORD *)&v792 + 1);
        n = (void *)*((_QWORD *)&v792 + 1);
        do
        {
          v608 = *v607;
          v499 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &n);
          if ( v499 < 0 )
            goto LABEL_805;
          v499 = RtlULongLongAdd((unsigned __int64)n, v608, &n);
          if ( v499 < 0 )
            goto LABEL_805;
          v607 = (unsigned int *)n;
        }
        while ( (unsigned int)(v610 + 1) < 2 );
        v499 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
        if ( v499 < 0 )
        {
LABEL_805:
          v17 = 0LL;
          goto LABEL_806;
        }
        v612 = (unsigned int *)n;
        v283 = v611 == 0;
        v592 = v611;
        v17 = 0LL;
        if ( v283 )
          v612 = 0LL;
        v868 = v592;
        v909 = v612;
LABEL_806:
        if ( v499 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v499 = RtlUIntAdd(4u, v609, &dwBytes);
          if ( v499 < 0
            || (v499 = RtlUIntAdd(dwBytes, 4, &dwBytes), v499 < 0)
            || (v499 = RtlUIntAdd(dwBytes, v613, &dwBytes), v499 < 0)
            || (v499 = RtlUIntAdd(dwBytes, 4, &dwBytes), v499 < 0) )
          {
            v614 = v839;
          }
          else
          {
            v499 = RtlUIntAdd(dwBytes, v592, &dwBytes);
            v614 = v839;
            if ( v499 >= 0 )
              v614 = dwBytes;
            v839 = v614;
          }
          if ( v499 >= 0 )
          {
            if ( v614 <= 0x400000 )
            {
              v796 = v614;
              goto LABEL_794;
            }
            v499 = -2147418113;
          }
        }
        goto LABEL_970;
      }
    }
  }
LABEL_794:
  if ( v499 >= 0 )
  {
    v603 = v796;
    v604 = (int)v17;
    v605 = GetProcessHeap();
    v606 = (unsigned int *)HeapAlloc(v605, 8u, v603);
    v17 = 0LL;
    if ( v606 )
    {
      v489 = v606;
      v807 = v606;
    }
    else
    {
      v604 = -1073741801;
    }
    v499 = v604 | 0x10000000;
    if ( v499 >= 0 )
    {
      if ( !v793 || !v489 )
      {
        v499 = -2147024809;
        goto LABEL_970;
      }
      v914[0] = v793;
      v916 = v796;
      v915 = v488;
      v914[1] = v489;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v617 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))v617)(134LL, v914);
        v616 = v796;
        v499 = v618 | 0x10000000;
        if ( v618 >= 0 )
          v616 = v916;
        v796 = v616;
      }
      else
      {
        v615 = GetLastError();
        v499 = v615;
        if ( v615 > 0 )
          v499 = (unsigned __int16)v615 | 0x80070000;
        if ( v499 >= 0 )
          v499 = -2147467259;
        v616 = v796;
      }
      v17 = 0LL;
      if ( v499 == -805306333 )
      {
        v499 = -2147024774;
        goto LABEL_970;
      }
      if ( v499 >= 0 )
      {
        v619 = 0LL;
        if ( v616 < 4 )
          goto LABEL_838;
        v621 = *v489;
        v622 = v489 + 1;
        if ( v489 + 1 < v489 )
          goto LABEL_893;
        if ( v616 - 4 >= (unsigned int)v621 )
        {
          v623 = (unsigned int *)((char *)v622 + v621);
          pcchLength = (size_t)v622 + v621;
          if ( (unsigned int *)((char *)v622 + v621) < v622 || (unsigned int)(v621 + 4) < 4 )
            goto LABEL_893;
          if ( v616 - ((_DWORD)v621 + 4) >= 4 )
          {
            v624 = *v623;
            v625 = v623 + 1;
            if ( v623 + 1 < v623 )
              goto LABEL_893;
            v626 = v621 + 8;
            if ( (int)v621 + 8 < (unsigned int)(v621 + 4) )
              goto LABEL_893;
            if ( v616 - v626 >= (unsigned int)v624 )
            {
              v627 = (unsigned int *)((char *)v625 + v624);
              if ( (unsigned int *)((char *)v625 + v624) >= v625 )
              {
                v628 = v624 + v626;
                if ( (unsigned int)v624 + v626 >= v626 )
                {
                  if ( v616 - v628 < 4 )
                    goto LABEL_850;
                  v629 = *v627;
                  n = v627 + 1;
                  if ( v627 + 1 >= v627 )
                  {
                    v630 = v628 + 4;
                    if ( v628 + 4 >= v628 )
                    {
                      if ( v616 - v630 < (unsigned int)v629 )
                        goto LABEL_850;
                      if ( (unsigned int)v629 + v630 >= v630 )
                      {
                        if ( v616 == (_DWORD)v629 + v630 && (unsigned int)(v621 + v629 + v624) + 12LL == v616 )
                        {
                          v631 = GetProcessHeap();
                          v632 = HeapAlloc(v631, 8u, 0x30uLL);
                          v17 = 0LL;
                          v633 = v632;
                          if ( !v632 )
                          {
                            v620 = -1073741801;
                            goto LABEL_882;
                          }
                          v620 = 0;
                          if ( v807 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)v632 = 0;
                            v632[1] = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v632 = v621;
                            v634 = GetProcessHeap();
                            v635 = HeapAlloc(v634, 8u, v621);
                            v17 = 0LL;
                            if ( !v635 )
                              goto LABEL_862;
                            v633[1] = v635;
                            memcpy_0(v635, (char *)v807 + 4, v621);
                            v17 = 0LL;
                          }
                          v636 = (const void *)(pcchLength + 4);
                          if ( pcchLength == -4LL )
                          {
                            *((_DWORD *)v633 + 4) = 0;
                            v633[3] = 0LL;
LABEL_869:
                            v639 = n;
                            if ( n )
                            {
                              *((_DWORD *)v633 + 8) = v629;
                              v640 = GetProcessHeap();
                              v641 = HeapAlloc(v640, 8u, v629);
                              v17 = 0LL;
                              if ( !v641 )
                                goto LABEL_862;
                              v633[5] = v641;
                              v620 = 0;
                              memcpy_0(v641, v639, v629);
                              v17 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v633 + 8) = 0;
                              v633[5] = 0LL;
                            }
                            v619 = v633;
                            v633 = 0LL;
                          }
                          else
                          {
                            *((_DWORD *)v633 + 4) = v624;
                            v637 = GetProcessHeap();
                            v638 = HeapAlloc(v637, 8u, v624);
                            v17 = 0LL;
                            if ( v638 )
                            {
                              v633[3] = v638;
                              v620 = 0;
                              memcpy_0(v638, v636, v624);
                              v17 = 0LL;
                              goto LABEL_869;
                            }
LABEL_862:
                            v620 = -1073741801;
                          }
                          if ( v633 )
                          {
                            v642 = (void *)v633[1];
                            if ( v642 )
                            {
                              v643 = GetProcessHeap();
                              HeapFree(v643, 0, v642);
                              v633[1] = 0LL;
                            }
                            v644 = (void *)v633[3];
                            if ( v644 )
                            {
                              v645 = GetProcessHeap();
                              HeapFree(v645, 0, v644);
                              v633[3] = 0LL;
                            }
                            v646 = (void *)v633[5];
                            if ( v646 )
                            {
                              v647 = GetProcessHeap();
                              HeapFree(v647, 0, v646);
                              v633[5] = 0LL;
                            }
                            v648 = GetProcessHeap();
                            HeapFree(v648, 0, v633);
                            v17 = 0LL;
                          }
LABEL_882:
                          if ( v620 >= 0 )
                          {
                            v821 = v619;
                            v619 = 0LL;
                          }
                          if ( v619 )
                          {
                            v649 = (void *)v619[1];
                            if ( v649 )
                            {
                              v650 = GetProcessHeap();
                              HeapFree(v650, 0, v649);
                              v619[1] = 0LL;
                            }
                            v651 = (void *)v619[3];
                            if ( v651 )
                            {
                              v652 = GetProcessHeap();
                              HeapFree(v652, 0, v651);
                              v619[3] = 0LL;
                            }
                            v653 = (void *)v619[5];
                            if ( v653 )
                            {
                              v654 = GetProcessHeap();
                              HeapFree(v654, 0, v653);
                              v619[5] = 0LL;
                            }
                            v655 = GetProcessHeap();
                            HeapFree(v655, 0, v619);
LABEL_851:
                            v17 = 0LL;
                          }
LABEL_894:
                          v499 = v620 | 0x10000000;
                          if ( v499 < 0 )
                            goto LABEL_970;
                          v656 = 0LL;
                          v829 = 0LL;
                          v657 = 0;
                          v880 = 0LL;
                          LODWORD(v777) = 0;
                          if ( !v821
                            || (v658 = (unsigned __int8 *)*((_QWORD *)v821 + 1), (n = v658) == 0LL)
                            || !*(_DWORD *)v821 )
                          {
                            v657 = -1073741811;
                            goto LABEL_935;
                          }
                          v659 = *(unsigned int *)v821;
                          LODWORD(v798) = 0;
                          if ( v659 )
                          {
                            v660 = v659 - 8;
                            pcchLength = v660;
                            v661 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v660);
                            v17 = 0LL;
                            v809 = (unsigned __int64)v661;
                            v663 = v661;
                            if ( v661 )
                            {
                              LOBYTE(v662) = 0;
                              v791 = 0;
                              v664 = v658;
                              v665 = v661;
                              v666 = v660 & 7;
                              if ( (v660 & 7) != 0 )
                              {
                                v784 = -1;
                                v667 = 0;
                                v788 = 0;
                                v668 = 0;
                                v812 = 0;
                                v669 = 0;
                                v670 = 56;
                                do
                                {
                                  v671 = *v664;
                                  if ( v669 >= 4 )
                                    v667 |= v671 << v670;
                                  else
                                    v668 |= v671 << (v670 - 32);
                                  ++v664;
                                  ++v669;
                                  v670 -= 8;
                                }
                                while ( v669 < v666 );
                                v812 = v667;
                                v672 = v668 ^ 0x92F65A5;
                                v673 = v667 ^ 0x699A899C;
                                v788 = v668 ^ 0x92F65A5;
                                v674 = 0;
                                v784 = v667 ^ 0x699A899C;
                                if ( (v660 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v674 >= 4 )
                                    {
                                      v673 = __ROL4__(v673, 8);
                                      *(_BYTE *)v665 = v673;
                                    }
                                    else
                                    {
                                      v672 = __ROL4__(v672, 8);
                                      *(_BYTE *)v665 = v672;
                                    }
                                    v665 = (DirectUI *)((char *)v665 + 1);
                                    ++v674;
                                  }
                                  while ( v674 < v666 );
                                  v672 = v788;
                                  v673 = v784;
                                }
                                v675 = v666 - 4;
                                if ( v666 - 4 <= 0 )
                                {
                                  v784 = 0;
                                  v676 = 0;
                                  if ( v675 < 0 )
                                  {
                                    v672 = v672 >> (-8 * v675) << (-8 * v675);
                                    v788 = v672;
                                  }
                                }
                                else
                                {
                                  v676 = v673 >> (8 * (4 - v675)) << (8 * (4 - v675));
                                  v784 = v676;
                                }
                              }
                              else
                              {
                                v668 = 0;
                                v784 = 0;
                                v676 = 0;
                                v788 = 0;
                                v672 = 0;
                              }
                              v677 = v660 >> 3;
                              if ( v660 >> 3 )
                              {
                                v678 = v812;
                                v679 = (char *)v665 + 7;
                                v680 = v664 + 2;
                                v681 = v677;
                                do
                                {
                                  v682 = *(v680 - 1) | (*(v680 - 2) << 8);
                                  v683 = v680[2] << 8;
                                  v684 = *v680;
                                  v680 += 8;
                                  v685 = *(v680 - 7) | ((v684 | (v682 << 8)) << 8);
                                  v686 = v685 ^ v672;
                                  v687 = *(v680 - 3) | ((*(v680 - 4) | ((*(v680 - 5) | v683) << 8)) << 8);
                                  v688 = v687 ^ v676 ^ v686 ^ 0xAC987321;
                                  v689 = (__ROL4__(v688, 10) + 4991 * __ROL4__(v688 + 1419157410, 5)) ^ v686;
                                  v690 = (43881 * __ROR4__(v689 + 133239679, 9) - __ROL4__(v689, 2)) ^ v688;
                                  v691 = (24670 * (v690 - 4991) - (v690 >> 13)) ^ v689;
                                  v692 = (2033 * __ROL4__(v691 ^ 0xAB69, 6) - __ROL4__(v691, 2)) ^ v690;
                                  v693 = (133239679 - (v692 ^ 0xAB69605E)) ^ v691;
                                  v694 = (43881 * (v693 ^ 0x137F)) ^ __ROR4__(v693, 6) ^ v692;
                                  v695 = (__ROL4__(v694, 2) + 24670 * __ROR4__(v694 + 133239679, 15)) ^ v693;
                                  v696 = (2033 * __ROR4__(v695 + 1419157410, 14) - __ROL4__(v695, 8)) ^ v694;
                                  v697 = __ROR4__(v696, 10) ^ (4991 * __ROR4__(v696 ^ 0xAB69605E, 12)) ^ v695;
                                  v698 = (v697 >> 10) ^ (43881 * (v697 ^ 0x7F1)) ^ v696;
                                  v699 = (2033 * (__ROR4__(~v698, 5) + 24670)) ^ v697;
                                  v700 = v698 ^ (v699 - 2033) ^ 0xAB69605E;
                                  v701 = ((v700 >> 2) + 4991 * __ROL4__(v698 ^ (v699 - 2033) ^ 0xAB6967AF, 2)) ^ v699;
                                  v702 = (__ROL4__(v701, 7) + 43881 * __ROR4__(v701 - 133239679, 6)) ^ v700;
                                  v703 = (24670 * (v702 ^ 0x137F) + __ROR4__(v702, 9)) ^ v701;
                                  v704 = (__ROL4__(v703, 7) + 2033 * __ROL4__(v703 ^ 0xAB69, 5)) ^ v702;
                                  v705 = v704 ^ v703 ^ 0xAC987321;
                                  v706 = (4991 * (__ROR4__(v705, 3) - 43881)) ^ v704;
                                  v707 = (24670 * __ROR4__(v706 - 133239679, 1) - __ROR4__(v706, 6)) ^ v705;
                                  v708 = (__ROL4__(v707, 14) + 2033 * __ROL4__(v707 - 1419157410, 3)) ^ v706;
                                  v709 = (4991 * __ROL4__(v708 - 1419157410, 15) - __ROR4__(v708, 14)) ^ v707;
                                  v710 = (v709 >> 3) ^ (43881 * (v709 ^ 0x605E)) ^ v708;
                                  v784 = v678 ^ v710;
                                  v678 = v687;
                                  v711 = v668 ^ v709 ^ __ROL4__(v710, 2) ^ (24670 * __ROL4__(v710 ^ 0x7F1137F, 4));
                                  v668 = v685;
                                  v788 = v711;
                                  *(v679 - 4) = v711;
                                  v788 = __ROR4__(v788, 8);
                                  *v679 = v784;
                                  v679 += 8;
                                  v784 = __ROR4__(v784, 8);
                                  *(v679 - 13) = v788;
                                  v788 = __ROR4__(v788, 8);
                                  *(v679 - 9) = v784;
                                  v784 = __ROR4__(v784, 8);
                                  *(v679 - 14) = v788;
                                  v788 = __ROR4__(v788, 8);
                                  *(v679 - 10) = v784;
                                  v784 = __ROR4__(v784, 8);
                                  *(v679 - 15) = v788;
                                  *(v679 - 11) = v784;
                                  v672 = __ROR4__(v788, 8);
                                  v676 = __ROR4__(v784, 8);
                                  v788 = v672;
                                  v784 = v676;
                                  --v681;
                                }
                                while ( v681 );
                                v662 = v791;
                                v657 = v777;
                                v660 = pcchLength;
                                v663 = (DirectUI *)v809;
                              }
                              v17 = 0LL;
                              for ( m = 0LL; m < v660; ++m )
                                LOBYTE(v662) = *((_BYTE *)v663 + m) ^ v662;
                              if ( (unsigned __int8)v662 == *(_QWORD *)((char *)n + v660) )
                              {
                                v713 = (int)v798;
                                v656 = v663;
                                v829 = v663;
                                v663 = 0LL;
                                v880 = v660;
                              }
                              else
                              {
                                v656 = v829;
                                v713 = -1073425151;
                              }
                              if ( v663 )
                              {
                                DirectUI::HFree(v663, (void *)v662);
                                v656 = v829;
                                v17 = 0LL;
                              }
                              if ( v713 >= 0 )
                              {
                                v820 = v656;
                                v656 = 0LL;
                                v829 = 0LL;
                                v806 = v880;
LABEL_933:
                                if ( v656 )
                                {
                                  v714 = GetProcessHeap();
                                  HeapFree(v714, 0, v656);
                                  v17 = 0LL;
                                  v829 = 0LL;
                                }
LABEL_935:
                                v499 = v657 | 0x10000000;
                                if ( v499 < 0 )
                                  goto LABEL_970;
                                LODWORD(dwBytes) = 0;
                                n = v820;
                                if ( v806 < 4 )
                                  goto LABEL_968;
                                LODWORD(v798) = *(_DWORD *)v820;
                                v716 = RtlULongLongAdd((unsigned __int64)v820, 4LL, &n);
                                if ( v716 >= 0 )
                                {
                                  v716 = RtlUIntAdd(0, v715, &dwBytes);
                                  if ( v716 >= 0 )
                                  {
                                    if ( v806 - (unsigned int)dwBytes < v718 )
                                      goto LABEL_968;
                                    v719 = *(unsigned int *)n;
                                    v716 = RtlULongLongAdd((unsigned __int64)n, v717, &n);
                                    if ( v716 >= 0 )
                                    {
                                      v716 = RtlUIntAdd(dwBytes, v720, &dwBytes);
                                      if ( v716 >= 0 )
                                      {
                                        if ( v806 - (unsigned int)dwBytes < (unsigned int)v719 )
                                          goto LABEL_968;
                                        v716 = RtlUIntAdd(dwBytes, v719, &dwBytes);
                                        if ( v716 >= 0 )
                                        {
                                          v723 = n;
                                          if ( (unsigned __int64)v806 + v721 < (unsigned __int64)n + v719
                                            || v721 + v806 - (_QWORD)n - v719 >= 8 )
                                          {
                                            goto LABEL_968;
                                          }
                                          v724 = v722;
                                          v716 = (int)v722;
                                          v725 = (unsigned int)v722;
                                          if ( !n )
                                            goto LABEL_958;
                                          v716 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v719, &v799);
                                          if ( v716 < 0 )
                                            goto LABEL_966;
                                          v727 = v799;
                                          if ( (unsigned __int64)v723 < v799 )
                                          {
                                            do
                                            {
                                              v716 = RtlULongLongAdd(v726, 4LL, &v799);
                                              if ( v716 < 0 )
                                                goto LABEL_969;
                                              if ( v799 > v729 )
                                                goto LABEL_961;
                                              v730 = RtlUIntAdd(4u, *v728, &v777);
                                              v716 = v730;
                                              if ( v730 >= 0 )
                                                v732 = v777;
                                              v869 = v732;
                                              if ( v730 < 0 )
                                                goto LABEL_969;
                                              v716 = RtlULongLongAdd(v731, v732, &pcchLength);
                                              if ( v716 < 0 )
                                                goto LABEL_969;
                                              v726 = pcchLength;
                                              if ( pcchLength > v727 )
                                                goto LABEL_961;
                                              ++v725;
                                            }
                                            while ( pcchLength < v727 );
                                          }
                                          if ( v726 == v727 )
                                          {
LABEL_958:
                                            if ( (_DWORD)v719 )
                                            {
                                              v733 = GetProcessHeap();
                                              v724 = HeapAlloc(v733, 8u, v719);
                                              if ( !v724 )
                                              {
                                                v716 = -1073741801;
                                                goto LABEL_966;
                                              }
                                              v716 = 0;
                                            }
                                            if ( v723 )
                                              memcpy_0(v724, v723, v719);
                                            *((_QWORD *)&v830 + 1) = v724;
                                            *(_QWORD *)&v830 = __PAIR64__(v719, v725);
LABEL_966:
                                            if ( v716 >= 0 && (_DWORD)v798 != (_DWORD)v830 )
LABEL_968:
                                              v716 = -1073741762;
                                          }
                                          else
                                          {
LABEL_961:
                                            v716 = -1073741811;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_969:
                                v499 = v716 | 0x10000000;
                                v17 = 0LL;
                                goto LABEL_970;
                              }
                            }
                            else
                            {
                              v656 = v829;
                            }
                          }
                          v657 = -1073741823;
                          goto LABEL_933;
                        }
LABEL_850:
                        v620 = -1073741762;
                        goto LABEL_851;
                      }
                    }
                  }
                }
              }
              v17 = 0LL;
LABEL_893:
              v620 = -1073741675;
              goto LABEL_894;
            }
          }
        }
LABEL_838:
        v620 = -1073741762;
        goto LABEL_894;
      }
    }
  }
LABEL_970:
  v734 = (void *)v781;
  if ( v781 )
  {
    v735 = GetProcessHeap();
    HeapFree(v735, 0, v734);
    v17 = 0LL;
  }
  v736 = v846;
  if ( v846 )
  {
    v737 = (void *)*((_QWORD *)v846 + 1);
    if ( v737 )
    {
      v738 = GetProcessHeap();
      HeapFree(v738, 0, v737);
      v736[1] = 0LL;
    }
    v739 = (void *)v736[3];
    if ( v739 )
    {
      v740 = GetProcessHeap();
      HeapFree(v740, 0, v739);
      v736[3] = 0LL;
    }
    v741 = (void *)v736[5];
    if ( v741 )
    {
      v742 = GetProcessHeap();
      HeapFree(v742, 0, v741);
      v736[5] = 0LL;
    }
    v743 = GetProcessHeap();
    HeapFree(v743, 0, v736);
    v17 = 0LL;
    v846 = 0LL;
  }
  v744 = v793;
  if ( v793 )
  {
    v745 = GetProcessHeap();
    HeapFree(v745, 0, v744);
    v17 = 0LL;
  }
  v746 = v807;
  if ( v807 )
  {
    v747 = GetProcessHeap();
    HeapFree(v747, 0, v746);
    v17 = 0LL;
  }
  v748 = v821;
  if ( v821 )
  {
    v749 = (void *)*((_QWORD *)v821 + 1);
    if ( v749 )
    {
      v750 = GetProcessHeap();
      HeapFree(v750, 0, v749);
      v748[1] = 0LL;
    }
    v751 = (void *)v748[3];
    if ( v751 )
    {
      v752 = GetProcessHeap();
      HeapFree(v752, 0, v751);
      v748[3] = 0LL;
    }
    v753 = (void *)v748[5];
    if ( v753 )
    {
      v754 = GetProcessHeap();
      HeapFree(v754, 0, v753);
      v748[5] = 0LL;
    }
    v755 = GetProcessHeap();
    HeapFree(v755, 0, v748);
    v17 = 0LL;
  }
  v756 = v820;
  if ( v820 )
  {
    v757 = GetProcessHeap();
    HeapFree(v757, 0, v756);
    v17 = 0LL;
  }
  if ( v499 >= 0 && (_DWORD)v830 && (v758 = (unsigned int *)*((_QWORD *)&v830 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v830 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v830 + 1), 4LL, &pcchLength) >= 0 )
    {
      v762 = (int *)pcchLength;
      v913 = v760;
      if ( !v760 )
        v762 = 0LL;
      v920 = v762;
      if ( v760 == (_DWORD)v761 )
      {
        v815 = *v762;
        v17 = 0LL;
        if ( v815 >= 0 && v759 > 1 )
        {
          for ( n = v758;
                (int)RtlULongLongAdd((unsigned __int64)v758, v761, &n) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)n, *v758, &n) >= 0;
                v758 = (unsigned int *)n )
          {
            if ( v763 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)n, v761, &n) >= 0 )
              {
                v765 = n;
                v912 = v764;
                if ( !v764 )
                  v765 = v17;
                v921 = v765;
                if ( v764 == 8 )
                  v922 = *v765;
              }
              goto LABEL_1013;
            }
          }
        }
        goto LABEL_1013;
      }
    }
    v90 = v778;
    v17 = 0LL;
    v91 = v780;
  }
  else
  {
LABEL_1013:
    v90 = v778;
    v91 = v780;
  }
LABEL_1017:
  *(_QWORD *)&v792 = 0LL;
  v766 = (void *)*((_QWORD *)&v792 + 1);
  if ( *((_QWORD *)&v792 + 1) )
  {
    v767 = GetProcessHeap();
    HeapFree(v767, 0, v766);
    v17 = 0LL;
    *((_QWORD *)&v792 + 1) = 0LL;
  }
  *(_QWORD *)&v830 = 0LL;
  v768 = (void *)*((_QWORD *)&v830 + 1);
  if ( *((_QWORD *)&v830 + 1) )
  {
    v769 = GetProcessHeap();
    HeapFree(v769, 0, v768);
    v17 = 0LL;
    *((_QWORD *)&v830 + 1) = 0LL;
  }
  if ( v90 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v90);
    v17 = 0LL;
  }
  if ( v91 )
  {
    v771 = GetProcessHeap();
    HeapFree(v771, 0, v91);
    v17 = 0LL;
  }
LABEL_1025:
  v772 = v841;
  v7 = v842;
  v8 = v874;
  v911 = v840;
  v863 = v881;
  v809 = (unsigned __int64)v17;
LABEL_1028:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v809);
  if ( v13 >= 0 )
  {
    if ( v772 != 4 )
      goto LABEL_1038;
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v863) )
      v773 = 0LL;
    v924 = *v773;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v13 = -1073418222;
        goto LABEL_1031;
      case -805306139:
      case -1073425151:
        v13 = -1073418201;
        break;
      case -805306306:
        v13 = -1073418200;
        goto LABEL_1031;
      case -2147024774:
LABEL_1038:
        v810 = -1073418210;
        break;
      default:
LABEL_1031:
        v810 = v13;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v863);
  if ( v810 < 0 || !v924 )
  {
    v11 = Instance;
    goto LABEL_1049;
  }
  v11 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v8, v923, v7, &Instance);
  if ( v11 >= 0 )
  {
    if ( Instance < v7 )
      v11 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v774, v923, v7, Instance);
LABEL_1049:
    v9 = v848;
    v5 = v847;
LABEL_1050:
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v923->lpVtbl->QueryInterface)(
              v923,
              v9,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v923->lpVtbl->Release)(v923);
  return (unsigned int)v11;
}
