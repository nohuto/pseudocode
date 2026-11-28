/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18025E4E0
 * Callers:
 *     <none>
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
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180264548 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180264728 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // r14d
  CTryHarderFactory *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  int v10; // esi
  HLOCAL v11; // rax
  int v12; // edi
  unsigned int *v13; // r14
  void *v14; // r13
  HANDLE ProcessHeap; // rax
  unsigned int *v16; // rax
  unsigned int *v17; // r11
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
  LPVOID v53; // rax
  size_t v54; // rdx
  _DWORD *v55; // r9
  _DWORD *v56; // rcx
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  int v63; // eax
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
  int v74; // eax
  unsigned int *v75; // r9
  void *v76; // rcx
  int v77; // eax
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  int v83; // eax
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  void *v86; // rbx
  HANDLE v87; // rax
  void *v88; // rbx
  HANDLE v89; // rax
  HANDLE v90; // rax
  HANDLE v91; // rax
  unsigned int *v92; // r14
  void *v93; // r13
  HANDLE v94; // rax
  unsigned int *v95; // rax
  unsigned int *v96; // r15
  size_t v97; // rsi
  HANDLE v98; // rax
  void *v99; // rax
  void *v100; // r12
  unsigned int v101; // r14d
  unsigned int v102; // r9d
  int v103; // eax
  unsigned int v104; // r9d
  int v105; // r10d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // r10d
  int v109; // eax
  int v110; // r10d
  unsigned int v111; // ebx
  HANDLE v112; // rax
  LPVOID v113; // rax
  int v114; // eax
  _DWORD *v115; // r9
  _DWORD *v116; // rdx
  int v117; // r11d
  int v118; // eax
  int v119; // edx
  int v120; // eax
  int v121; // edx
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
  int v135; // eax
  _DWORD *v136; // r9
  _DWORD *v137; // rcx
  int v138; // eax
  int v139; // edx
  int *v140; // r9
  int v141; // eax
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  int v145; // eax
  _DWORD *v146; // r9
  _DWORD *v147; // rcx
  int v148; // eax
  unsigned int v149; // ecx
  int v150; // r10d
  int v151; // eax
  unsigned int v152; // r10d
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  int v158; // eax
  int v159; // r9d
  int v160; // eax
  int v161; // r9d
  int v162; // eax
  unsigned __int8 *v163; // r13
  unsigned __int64 v164; // r14
  int v165; // r15d
  unsigned int *v166; // r12
  int v167; // edi
  unsigned int v168; // eax
  unsigned int v169; // ebx
  HANDLE v170; // rax
  char *v171; // rax
  char *v172; // rbx
  __int64 v173; // rdx
  size_t v174; // rcx
  HANDLE v175; // rax
  _QWORD *v176; // rsi
  int v177; // edi
  _BYTE *v178; // rax
  char *v179; // r12
  unsigned __int8 v180; // dl
  unsigned __int64 i; // rcx
  int v182; // edi
  signed int v183; // ebx
  unsigned __int8 *v184; // r9
  _BYTE *v185; // r10
  int v186; // r13d
  signed int v187; // r8d
  int v188; // edi
  char v189; // r11
  int v190; // eax
  int v191; // eax
  unsigned int v192; // edi
  int v193; // eax
  unsigned __int64 v194; // r15
  int v195; // esi
  _BYTE *v196; // r12
  unsigned __int8 *v197; // r14
  int v198; // r11d
  int v199; // r10d
  int v200; // eax
  int v201; // r11d
  int v202; // r10d
  int v203; // edi
  int v204; // ebx
  int v205; // edi
  unsigned int v206; // ebx
  unsigned int v207; // edi
  unsigned int v208; // ebx
  int v209; // edi
  int v210; // ebx
  unsigned int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  unsigned int v215; // r9d
  unsigned int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  int v222; // ebx
  int v223; // r9d
  int v224; // ebx
  unsigned int v225; // r9d
  int v226; // ebx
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
  void *v261; // rcx
  int v262; // eax
  void *v263; // rcx
  int v264; // eax
  HANDLE v265; // rax
  int v266; // ebx
  int v267; // eax
  int v268; // ecx
  unsigned int v269; // eax
  int v270; // eax
  unsigned int v271; // r9d
  unsigned int v272; // ebx
  int v273; // edi
  HANDLE v274; // rax
  unsigned int *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // esi
  int v278; // r10d
  int v279; // r10d
  unsigned int *v280; // rax
  unsigned int *v281; // rcx
  unsigned int v282; // esi
  int v283; // r9d
  int v284; // r10d
  int v285; // r10d
  void *v286; // rax
  int v287; // r11d
  int v288; // eax
  unsigned int v289; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v292; // edx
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
  unsigned int v339; // esi
  int v340; // ebx
  int v341; // r8d
  int v342; // r13d
  char v343; // r11
  int v344; // eax
  unsigned int v345; // ebx
  int v346; // eax
  int v347; // eax
  unsigned __int64 v348; // r12
  _BYTE *v349; // r15
  unsigned __int8 *v350; // r14
  int v351; // r11d
  int v352; // r10d
  int v353; // eax
  unsigned int v354; // r11d
  int v355; // esi
  int v356; // r10d
  unsigned int v357; // ebx
  int v358; // esi
  unsigned int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // esi
  int v363; // ebx
  int v364; // esi
  int v365; // ebx
  unsigned int v366; // esi
  int v367; // ebx
  int v368; // esi
  unsigned int v369; // ebx
  int v370; // esi
  int v371; // ebx
  int v372; // esi
  int v373; // ebx
  unsigned int v374; // r9d
  unsigned int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  unsigned int v378; // r9d
  unsigned int v379; // ebx
  unsigned int v380; // ecx
  unsigned __int64 j; // rax
  DirectUI *v382; // rbx
  int v383; // esi
  HANDLE v384; // rax
  int v385; // r13d
  int v386; // edx
  int v387; // edi
  __int64 v388; // rdx
  unsigned int v389; // r10d
  SIZE_T v390; // r14
  int v391; // edx
  __int64 v392; // r9
  const void *v393; // rbx
  unsigned int *v394; // r15
  unsigned int v395; // r12d
  void *v396; // r9
  size_t v397; // r11
  int *v398; // r9
  size_t v399; // r11
  int v400; // eax
  unsigned __int64 v401; // r9
  unsigned int v402; // r10d
  HANDLE v403; // rax
  unsigned int *v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  _QWORD *v407; // rsi
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rbx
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
  int v429; // r9d
  int *v430; // rax
  void *v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _QWORD *v435; // rax
  void *v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r9d
  _DWORD *v440; // rax
  void *v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r10d
  void *v445; // rbx
  void *v446; // rcx
  unsigned int v447; // r11d
  int v448; // eax
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  unsigned int v454; // r10d
  unsigned int v455; // r11d
  int v456; // r9d
  int v457; // r9d
  _DWORD *v458; // rax
  int v459; // ecx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  _DWORD *v464; // r9
  void *v465; // rcx
  int *v466; // r9
  unsigned __int64 v467; // r9
  int v468; // r10d
  int v469; // ebx
  unsigned int *v470; // r9
  void *v471; // rcx
  int *v472; // r9
  unsigned __int64 v473; // r9
  int v474; // r10d
  int v475; // eax
  _DWORD *v476; // r9
  _QWORD *v477; // rcx
  unsigned int v478; // ecx
  unsigned int v479; // r9d
  size_t v480; // rbx
  unsigned __int64 v481; // r15
  int v482; // r13d
  unsigned int *v483; // r12
  int v484; // esi
  unsigned int v485; // eax
  unsigned int v486; // ebx
  HANDLE v487; // rax
  char *v488; // rax
  char *v489; // rbx
  __int64 v490; // rdx
  void *v491; // rcx
  HANDLE v492; // rax
  int v493; // esi
  _QWORD *v494; // r14
  int v495; // esi
  _BYTE *v496; // rax
  char *v497; // r13
  unsigned __int8 v498; // dl
  unsigned __int64 v499; // rcx
  int v500; // esi
  unsigned __int8 *v501; // r10
  signed int v502; // ebx
  _BYTE *v503; // r9
  signed int v504; // r8d
  int v505; // esi
  int v506; // r12d
  char v507; // r11
  int v508; // eax
  unsigned int v509; // esi
  int v510; // eax
  int v511; // eax
  unsigned __int64 v512; // r12
  int v513; // r14d
  _BYTE *v514; // r15
  int v515; // r13d
  unsigned __int8 *v516; // rdx
  int v517; // r11d
  int v518; // eax
  int v519; // r10d
  int v520; // r10d
  int v521; // esi
  int v522; // ebx
  int v523; // esi
  unsigned int v524; // ebx
  unsigned int v525; // esi
  unsigned int v526; // ebx
  int v527; // esi
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  unsigned int v533; // r9d
  unsigned int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  unsigned int v543; // r9d
  int v544; // ebx
  unsigned int v545; // esi
  HANDLE v546; // rax
  _DWORD *v547; // rax
  _DWORD *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rax
  HANDLE v551; // rax
  _OWORD *v552; // rax
  HANDLE v553; // rax
  _QWORD *v554; // rax
  void *v555; // r15
  HANDLE v556; // rax
  void *v557; // r15
  HANDLE v558; // rax
  void *v559; // r15
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  HANDLE v570; // rax
  const void **v571; // r14
  int v572; // ecx
  int v573; // esi
  unsigned int v574; // eax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  void *v578; // rbx
  int v579; // eax
  void *v580; // rcx
  int v581; // eax
  void *v582; // rcx
  int v583; // eax
  HANDLE v584; // rax
  int v585; // ebx
  int v586; // eax
  int v587; // ecx
  unsigned int v588; // eax
  int v589; // eax
  unsigned int v590; // r9d
  unsigned int v591; // ebx
  int v592; // esi
  HANDLE v593; // rax
  unsigned int *v594; // rax
  unsigned int *v595; // rcx
  unsigned int v596; // r14d
  int v597; // r10d
  int v598; // r10d
  unsigned int *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r14d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  void *v605; // rax
  int v606; // ecx
  int v607; // r11d
  int v608; // eax
  unsigned int v609; // eax
  FARPROC v610; // rax
  signed int v611; // eax
  unsigned int v612; // edx
  int v613; // eax
  _QWORD *v614; // r14
  int v615; // esi
  SIZE_T v616; // r13
  unsigned int *v617; // rcx
  unsigned int *v618; // r9
  SIZE_T v619; // r12
  unsigned int *v620; // rcx
  unsigned int v621; // r9d
  unsigned int *v622; // r10
  unsigned int v623; // r8d
  SIZE_T v624; // r15
  unsigned int v625; // ecx
  HANDLE v626; // rax
  _QWORD *v627; // rax
  _QWORD *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rax
  char *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r15
  HANDLE v638; // rax
  void *v639; // r15
  HANDLE v640; // rax
  void *v641; // r15
  HANDLE v642; // rax
  HANDLE v643; // rax
  void *v644; // rbx
  HANDLE v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rbx
  HANDLE v649; // rax
  HANDLE v650; // rax
  DirectUI *v651; // rbx
  int v652; // esi
  unsigned __int8 *v653; // r14
  __int64 v654; // r15
  DirectUI *v655; // r15
  void *v656; // rax
  unsigned __int64 v657; // rdx
  DirectUI *v658; // r12
  unsigned __int8 *v659; // r10
  _BYTE *v660; // r9
  int v661; // r13d
  int v662; // r8d
  int v663; // ebx
  char v664; // r14
  int v665; // eax
  unsigned int v666; // ebx
  unsigned int v667; // r14d
  int v668; // eax
  int v669; // eax
  int v670; // ebx
  unsigned __int64 v671; // rax
  int v672; // esi
  _BYTE *v673; // r12
  unsigned __int8 *v674; // r15
  unsigned __int64 v675; // rdx
  int v676; // r11d
  int v677; // r10d
  int v678; // eax
  int v679; // r11d
  int v680; // r14d
  int v681; // r10d
  unsigned int v682; // ebx
  int v683; // r14d
  unsigned int v684; // ebx
  int v685; // r14d
  int v686; // ebx
  unsigned int v687; // r14d
  int v688; // ebx
  int v689; // r14d
  int v690; // ebx
  unsigned int v691; // r14d
  int v692; // ebx
  int v693; // r14d
  unsigned int v694; // ebx
  int v695; // r14d
  int v696; // ebx
  int v697; // r14d
  int v698; // ebx
  unsigned int v699; // r9d
  unsigned int v700; // ebx
  int v701; // r9d
  int v702; // ebx
  unsigned int v703; // r9d
  unsigned int v704; // ebx
  int v705; // ecx
  unsigned __int64 v706; // rax
  int v707; // r14d
  HANDLE v708; // rax
  int v709; // edx
  int v710; // esi
  __int64 v711; // rdx
  SIZE_T v712; // r15
  int v713; // edx
  __int64 v714; // r9
  void *v715; // rbx
  unsigned int *v716; // r12
  unsigned int v717; // r13d
  char *v718; // r9
  size_t v719; // r11
  int *v720; // r9
  size_t v721; // r11
  int v722; // eax
  unsigned __int64 v723; // r9
  unsigned int v724; // r10d
  HANDLE v725; // rax
  unsigned int *v726; // rax
  void *v727; // r14
  HANDLE v728; // rax
  _QWORD *v729; // r14
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  _QWORD *v741; // r14
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  unsigned int *v751; // rbx
  int v752; // edx
  unsigned int v753; // r9d
  int v754; // r10d
  int *v755; // rax
  int v756; // r9d
  int v757; // r9d
  _QWORD *v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  HANDLE v763; // rax
  HANDLE v764; // rax
  int v765; // ebx
  CTryHarderFactory *v766; // rcx
  SIZE_T dwBytes; // [rsp+20h] [rbp-E0h] BYREF
  void *v769; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v770; // [rsp+30h] [rbp-D0h]
  void *k; // [rsp+38h] [rbp-C8h] BYREF
  void *v772; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v773; // [rsp+48h] [rbp-B8h]
  size_t v774; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v775; // [rsp+58h] [rbp-A8h] BYREF
  int v776; // [rsp+68h] [rbp-98h]
  int v777; // [rsp+6Ch] [rbp-94h]
  int v778; // [rsp+70h] [rbp-90h]
  int v779; // [rsp+74h] [rbp-8Ch]
  unsigned int v780; // [rsp+78h] [rbp-88h]
  int v781; // [rsp+7Ch] [rbp-84h]
  unsigned int v782; // [rsp+80h] [rbp-80h]
  int v783; // [rsp+84h] [rbp-7Ch]
  __int128 v784; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  void *v786; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v787; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v788; // [rsp+B0h] [rbp-50h]
  unsigned int v789; // [rsp+B4h] [rbp-4Ch]
  int v790; // [rsp+B8h] [rbp-48h]
  void *v791; // [rsp+C0h] [rbp-40h] BYREF
  int v792; // [rsp+C8h] [rbp-38h]
  unsigned int v793; // [rsp+CCh] [rbp-34h] BYREF
  int Instance; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v795; // [rsp+D4h] [rbp-2Ch] BYREF
  char *v796; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v797; // [rsp+E0h] [rbp-20h]
  unsigned int v798; // [rsp+E4h] [rbp-1Ch]
  __int128 v799; // [rsp+E8h] [rbp-18h]
  LPVOID v800; // [rsp+F8h] [rbp-8h]
  int v801; // [rsp+100h] [rbp+0h]
  int v802; // [rsp+104h] [rbp+4h]
  unsigned __int8 *v803; // [rsp+108h] [rbp+8h]
  int v804; // [rsp+110h] [rbp+10h]
  int v805; // [rsp+114h] [rbp+14h]
  int v806; // [rsp+118h] [rbp+18h]
  unsigned int v807; // [rsp+11Ch] [rbp+1Ch]
  int v808; // [rsp+120h] [rbp+20h]
  int v809; // [rsp+124h] [rbp+24h]
  unsigned int v810; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v811; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v812; // [rsp+130h] [rbp+30h]
  LPVOID v813; // [rsp+138h] [rbp+38h]
  unsigned int v814; // [rsp+140h] [rbp+40h]
  LPVOID v815; // [rsp+148h] [rbp+48h]
  int v816; // [rsp+150h] [rbp+50h]
  int v817; // [rsp+154h] [rbp+54h]
  int v818; // [rsp+158h] [rbp+58h]
  unsigned int v819; // [rsp+15Ch] [rbp+5Ch]
  DirectUI *v820; // [rsp+160h] [rbp+60h]
  DirectUI *v821; // [rsp+168h] [rbp+68h]
  __int128 v822; // [rsp+170h] [rbp+70h]
  int v823; // [rsp+180h] [rbp+80h] BYREF
  int v824; // [rsp+188h] [rbp+88h] BYREF
  int v825; // [rsp+190h] [rbp+90h]
  int v826; // [rsp+194h] [rbp+94h]
  unsigned int v827; // [rsp+198h] [rbp+98h] BYREF
  int v828; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v829; // [rsp+1A0h] [rbp+A0h]
  int v830; // [rsp+1A8h] [rbp+A8h] BYREF
  int v831; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v832; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v833; // [rsp+1BCh] [rbp+BCh]
  unsigned int v834; // [rsp+1C0h] [rbp+C0h]
  unsigned int v835; // [rsp+1C4h] [rbp+C4h]
  unsigned int v836; // [rsp+1C8h] [rbp+C8h]
  LPVOID v837; // [rsp+1D0h] [rbp+D0h]
  LPVOID v838; // [rsp+1D8h] [rbp+D8h]
  __int64 v839; // [rsp+1E0h] [rbp+E0h]
  int v840; // [rsp+1E8h] [rbp+E8h]
  int v841; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  int v843; // [rsp+1F8h] [rbp+F8h]
  int v844; // [rsp+1FCh] [rbp+FCh]
  int v845; // [rsp+200h] [rbp+100h]
  int v846; // [rsp+204h] [rbp+104h]
  int v847; // [rsp+208h] [rbp+108h]
  int v848; // [rsp+20Ch] [rbp+10Ch]
  int v849; // [rsp+210h] [rbp+110h]
  LPVOID v850; // [rsp+218h] [rbp+118h]
  int v851; // [rsp+220h] [rbp+120h]
  int *v852; // [rsp+228h] [rbp+128h] BYREF
  int v853; // [rsp+230h] [rbp+130h]
  int v854; // [rsp+234h] [rbp+134h]
  int v855; // [rsp+238h] [rbp+138h]
  unsigned int v856; // [rsp+23Ch] [rbp+13Ch]
  int v857; // [rsp+240h] [rbp+140h]
  int v858; // [rsp+244h] [rbp+144h]
  int v859; // [rsp+248h] [rbp+148h]
  unsigned int v860; // [rsp+24Ch] [rbp+14Ch]
  size_t Size; // [rsp+250h] [rbp+150h]
  DirectUI *v862; // [rsp+258h] [rbp+158h]
  size_t v863; // [rsp+260h] [rbp+160h]
  void *v864; // [rsp+268h] [rbp+168h]
  size_t v865; // [rsp+270h] [rbp+170h]
  _QWORD *v866; // [rsp+278h] [rbp+178h]
  unsigned __int64 v867; // [rsp+280h] [rbp+180h] BYREF
  CTryHarderFactory *v868; // [rsp+288h] [rbp+188h]
  unsigned __int64 v869; // [rsp+290h] [rbp+190h]
  unsigned __int64 v870; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v871; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v872; // [rsp+2A8h] [rbp+1A8h]
  size_t v873; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v874; // [rsp+2B8h] [rbp+1B8h]
  int v875; // [rsp+2C0h] [rbp+1C0h]
  void *v876; // [rsp+2C8h] [rbp+1C8h]
  void *Src; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v878; // [rsp+2D8h] [rbp+1D8h]
  char *v879; // [rsp+2E0h] [rbp+1E0h]
  char *v880; // [rsp+2E8h] [rbp+1E8h]
  __int64 v881; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v882; // [rsp+2F8h] [rbp+1F8h]
  __int64 v883; // [rsp+300h] [rbp+200h]
  __int64 v884; // [rsp+308h] [rbp+208h]
  void *v885; // [rsp+310h] [rbp+210h]
  unsigned int *v886; // [rsp+318h] [rbp+218h]
  int *v887; // [rsp+320h] [rbp+220h]
  __int64 v888; // [rsp+328h] [rbp+228h]
  _DWORD *v889; // [rsp+330h] [rbp+230h]
  unsigned int *v890; // [rsp+338h] [rbp+238h]
  _DWORD *v891; // [rsp+340h] [rbp+240h]
  void *v892; // [rsp+348h] [rbp+248h]
  __int64 v893; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  void *v895; // [rsp+360h] [rbp+260h]
  _DWORD *v896; // [rsp+368h] [rbp+268h]
  void *v897; // [rsp+370h] [rbp+270h]
  unsigned int *v898; // [rsp+378h] [rbp+278h]
  __int64 *v899; // [rsp+380h] [rbp+280h]
  _QWORD *v900; // [rsp+388h] [rbp+288h]
  unsigned int *v901; // [rsp+390h] [rbp+290h]
  void *v902; // [rsp+398h] [rbp+298h]
  HMODULE phModule; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned int v904; // [rsp+3A8h] [rbp+2A8h]
  int v905; // [rsp+3ACh] [rbp+2ACh]
  _QWORD v906[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v907; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v908; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v909[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v910; // [rsp+3E0h] [rbp+2E0h]
  unsigned __int64 v911; // [rsp+3E4h] [rbp+2E4h]
  int *v912; // [rsp+3F0h] [rbp+2F0h]
  __int64 v913; // [rsp+3F8h] [rbp+2F8h]
  _QWORD *v914; // [rsp+400h] [rbp+300h]
  struct IObjectCollection *v915; // [rsp+408h] [rbp+308h] BYREF
  int v916; // [rsp+410h] [rbp+310h]

  v5 = a5;
  v6 = a3;
  v828 = a3;
  v7 = a1;
  v868 = a1;
  v839 = a4;
  v866 = a5;
  v8 = a4;
  *a5 = 0LL;
  v9 = (char)a2;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v915);
  v10 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v10;
  if ( (v9 & 1) == 0 )
    goto LABEL_1043;
  v852 = 0LL;
  v801 = 0;
  v826 = 0;
  v796 = 0LL;
  v818 = 0;
  v833 = 0;
  v11 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v796, v11);
  v864 = v796;
  if ( !v796 )
  {
    v12 = -2147024882;
LABEL_1022:
    v765 = v808;
    goto LABEL_1023;
  }
  v775 = 0uLL;
  v13 = 0LL;
  v799 = 0uLL;
  v14 = 0LL;
  Src = &unk_180708820;
  v825 = 0;
  v802 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v817 = -1;
  v17 = 0LL;
  v18 = v16;
  v12 = -1073741801;
  if ( !v16 )
    goto LABEL_110;
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v13 = v18;
  v770 = v18;
  v895 = &unk_180708960;
  v863 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
    goto LABEL_110;
  memcpy_0(v21, v895, v863);
  v23 = v863;
  v14 = v22;
  k = v22;
  v869 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, &v769);
  v25 = v790;
  v12 = v24;
  if ( v24 >= 0 )
    v25 = (int)v769;
  v790 = v25;
  if ( v24 < 0 )
    goto LABEL_25;
  v26 = RtlUIntAdd(0, v25, &dwBytes);
  v12 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_25;
  v27 = RtlUIntAdd(4u, v19, &v769);
  v12 = v27;
  if ( v27 >= 0 )
    v28 = (int)v769;
  v790 = v28;
  if ( v27 < 0 )
    goto LABEL_25;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v12 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_25;
  v31 = RtlUIntAdd(4u, v23, &v769);
  v12 = v31;
  if ( v31 >= 0 )
    v32 = (int)v769;
  v790 = v32;
  if ( v31 < 0 )
    goto LABEL_25;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v12 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(4u, (int)v17 + 8, &v769);
  v12 = v35;
  if ( v35 >= 0 )
    v36 = (int)v769;
  v790 = v36;
  if ( v35 < 0 || (v37 = RtlUIntAdd(dwBytes, v36, &dwBytes), v12 = v39 | v37, (v39 | v37) < 0) )
  {
LABEL_25:
    v13 = v18;
    goto LABEL_110;
  }
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v38, &pcchLength) < 0 )
  {
    v12 = -1073741762;
    goto LABEL_25;
  }
  v40 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v769);
  v12 = v40;
  if ( v40 >= 0 )
    v41 = (int)v769;
  v790 = v41;
  if ( v40 < 0 )
    goto LABEL_25;
  v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
  v12 = v42 | 0x10000000;
  if ( v42 < 0 )
    goto LABEL_25;
  v43 = RtlUIntAdd(4u, 4, &v769);
  v12 = v43;
  if ( v43 >= 0 )
    v44 = (int)v769;
  v790 = v44;
  if ( v43 < 0 )
    goto LABEL_25;
  v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
  v12 = v46 | v45;
  if ( (v46 | v45) < 0 )
    goto LABEL_25;
  v47 = RtlUIntAdd(4u, 4, &v769);
  v12 = v47;
  if ( v47 >= 0 )
    v48 = (int)v769;
  v790 = v48;
  if ( v47 < 0 )
    goto LABEL_25;
  v49 = RtlUIntAdd(dwBytes, v48, &dwBytes);
  v12 = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_25;
  DWORD1(v775) = dwBytes;
  v51 = dwBytes;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, v51);
  v17 = 0LL;
  if ( !v53 )
  {
    v12 = -1073741801;
    goto LABEL_25;
  }
  *((_QWORD *)&v775 + 1) = v53;
  LODWORD(v775) = 0;
  v830 = 0;
  if ( &v830 )
  {
    v12 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v786);
    if ( v12 >= 0 )
    {
      if ( v55 + 2 > (_DWORD *)((char *)v55 + DWORD1(v775)) )
      {
LABEL_43:
        v12 = -1073741789;
        goto LABEL_25;
      }
      v56 = v786;
      *v55 = v54;
      *v56 = v830;
      LODWORD(v775) = v775 + 1;
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_25;
  if ( (_DWORD)v19 )
  {
    if ( *((unsigned int **)&v775 + 1) == v17 )
    {
      v57 = RtlUIntAdd(4u, v19, &v769);
      v54 = v814;
      v12 = v57;
      if ( v57 >= 0 )
        v54 = (unsigned int)v769;
      v814 = v54;
      if ( v57 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v775), v54, (_DWORD *)&v775 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v775) = v775 + 1;
          goto LABEL_65;
        }
      }
    }
    else
    {
      v58 = (int *)*((_QWORD *)&v775 + 1);
      v774 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, &v769);
          v12 = v59;
          if ( v59 >= 0 )
            v61 = (unsigned int)v769;
          v814 = v61;
          if ( v59 < 0 )
            break;
          v12 = RtlULongLongAdd(v60, v61, &v774);
          if ( v12 < 0 )
            break;
          v58 = (int *)v774;
          if ( v62 + 1 >= (unsigned int)v775 )
            goto LABEL_60;
        }
      }
      else
      {
LABEL_60:
        v63 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v786);
        v17 = 0LL;
        v12 = v63;
        if ( v63 < 0 )
          goto LABEL_64;
        if ( (unsigned __int64)v64 + v19 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_43;
        v65 = v786;
        *v64 = v19;
        memcpy_0(v65, v18, v19);
        LODWORD(v775) = v775 + 1;
      }
      v17 = 0LL;
    }
  }
  else
  {
    v12 = -1073741811;
  }
LABEL_64:
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_65:
  if ( !v23 )
  {
    v12 = -1073741811;
    goto LABEL_83;
  }
  if ( *((unsigned int **)&v775 + 1) != v17 )
  {
    v68 = (int *)*((_QWORD *)&v775 + 1);
    v774 = *((_QWORD *)&v775 + 1);
    if ( (_DWORD)v775 )
    {
      while ( 1 )
      {
        v69 = RtlUIntAdd(4u, *v68, &v769);
        v12 = v69;
        if ( v69 >= 0 )
          v72 = (unsigned int)v769;
        v807 = v72;
        if ( v69 < 0 )
          break;
        v12 = RtlULongLongAdd(v71, v72, &v774);
        if ( v12 < 0 )
          goto LABEL_82;
        v68 = (int *)v774;
        if ( v73 + 1 >= (unsigned int)v775 )
          goto LABEL_79;
      }
      v17 = 0LL;
      v66 = v70;
      goto LABEL_87;
    }
LABEL_79:
    v74 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v786);
    v17 = 0LL;
    v12 = v74;
    if ( v74 < 0 )
    {
      v66 = v54;
      goto LABEL_87;
    }
    if ( (unsigned __int64)v75 + v23 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
      goto LABEL_43;
    v76 = v786;
    *v75 = v23;
    memcpy_0(v76, v22, v23);
    LODWORD(v775) = v775 + 1;
LABEL_82:
    v17 = 0LL;
LABEL_83:
    v66 = 4LL;
    goto LABEL_87;
  }
  v66 = 4LL;
  v67 = RtlUIntAdd(4u, v23, &v769);
  v54 = v807;
  v12 = v67;
  if ( v67 >= 0 )
    v54 = (unsigned int)v769;
  v807 = v54;
  if ( v67 >= 0 )
  {
    v12 = RtlUIntAdd(DWORD1(v775), v54, (_DWORD *)&v775 + 1);
    if ( v12 >= 0 )
    {
      LODWORD(v775) = v775 + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_88:
  v870 = v869;
  if ( &v870 )
  {
    if ( *((unsigned int **)&v775 + 1) == v17 )
    {
      v77 = RtlUIntAdd(v66, 8, &v769);
      v54 = v819;
      v12 = v77;
      if ( v77 >= 0 )
        v54 = (unsigned int)v769;
      v819 = v54;
      if ( v77 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v775), v54, (_DWORD *)&v775 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v775) = v775 + 1;
          goto LABEL_107;
        }
      }
    }
    else
    {
      v78 = (int *)*((_QWORD *)&v775 + 1);
      v774 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v79 = RtlUIntAdd(v66, *v78, &v769);
          v12 = v79;
          if ( v79 >= 0 )
            v81 = (unsigned int)v769;
          v819 = v81;
          if ( v79 < 0 )
            break;
          v12 = RtlULongLongAdd(v80, v81, &v774);
          if ( v12 < 0 )
            break;
          v78 = (int *)v774;
          if ( v82 + 1 >= (unsigned int)v775 )
            goto LABEL_101;
        }
        v17 = 0LL;
      }
      else
      {
LABEL_101:
        v83 = RtlULongLongAdd((unsigned __int64)v78, v66, &v786);
        v17 = 0LL;
        v12 = v83;
        if ( v83 >= 0 )
        {
          if ( (unsigned __int64)(v84 + 3) > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
            goto LABEL_43;
          v85 = v786;
          *v84 = 8;
          *v85 = v870;
          LODWORD(v775) = v775 + 1;
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_107:
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v54, &v774) < 0 )
  {
    v12 = -1073741762;
    goto LABEL_109;
  }
  v12 = RtlULongLongAdd(v774, 1LL, &v774);
  if ( v12 >= 0 )
  {
    v117 = 2 * v774;
    if ( L"shell32-license-GroupPolicy-TryHarderPinned" )
    {
      if ( !v117 )
        goto LABEL_138;
    }
    else if ( v117 )
    {
LABEL_138:
      v12 = -1073741811;
LABEL_139:
      v17 = 0LL;
      goto LABEL_140;
    }
    if ( *((_QWORD *)&v775 + 1) )
    {
      v122 = 0;
      v123 = (int *)*((_QWORD *)&v775 + 1);
      v774 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v124 = RtlUIntAdd(v66, *v123, &v769);
          v12 = v124;
          if ( v124 >= 0 )
            v126 = (unsigned int)v769;
          v806 = v126;
          if ( v124 < 0 )
            break;
          v12 = RtlULongLongAdd(v125, v126, &v774);
          if ( v12 < 0 )
            break;
          v123 = (int *)v774;
          if ( ++v122 >= (unsigned int)v775 )
            goto LABEL_161;
        }
      }
      else
      {
LABEL_161:
        v12 = RtlULongLongAdd((unsigned __int64)v123, v66, &v786);
        if ( v12 >= 0 )
        {
          if ( (unsigned __int64)v127 + v128 + 4 <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          {
            v129 = v786;
            *v127 = v128;
            memcpy_0(v129, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v128);
            LODWORD(v775) = v775 + 1;
          }
          else
          {
            v12 = -1073741789;
          }
        }
      }
      goto LABEL_139;
    }
    v120 = RtlUIntAdd(v66, v117, &v769);
    v121 = v806;
    v17 = 0LL;
    v12 = v120;
    if ( v120 >= 0 )
      v121 = (int)v769;
    v806 = v121;
    if ( v120 >= 0 )
    {
      v12 = RtlUIntAdd(DWORD1(v775), v121, (_DWORD *)&v775 + 1);
      if ( v12 >= 0 )
      {
        LODWORD(v775) = v775 + 1;
        v12 = (int)v17;
      }
    }
  }
LABEL_140:
  if ( v12 < 0 )
    goto LABEL_109;
  v823 = v818;
  if ( &v823 )
  {
    if ( *((unsigned int **)&v775 + 1) == v17 )
    {
      v118 = RtlUIntAdd(v66, v66, &v769);
      v119 = v805;
      v12 = v118;
      if ( v118 >= 0 )
        v119 = (int)v769;
      v805 = v119;
      if ( v118 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v775), v119, (_DWORD *)&v775 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v775) = v775 + 1;
          goto LABEL_178;
        }
      }
    }
    else
    {
      v130 = (int *)*((_QWORD *)&v775 + 1);
      v774 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v131 = RtlUIntAdd(v66, *v130, &v769);
          v12 = v131;
          if ( v131 >= 0 )
            v133 = (unsigned int)v769;
          v805 = v133;
          if ( v131 < 0 )
            break;
          v12 = RtlULongLongAdd(v132, v133, &v774);
          if ( v12 < 0 )
            break;
          v130 = (int *)v774;
          if ( v134 + 1 >= (unsigned int)v775 )
            goto LABEL_171;
        }
        v17 = 0LL;
      }
      else
      {
LABEL_171:
        v135 = RtlULongLongAdd((unsigned __int64)v130, v66, &v786);
        v17 = 0LL;
        v12 = v135;
        if ( v135 >= 0 )
        {
          if ( (unsigned __int64)(v136 + 2) > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
            goto LABEL_173;
          v137 = v786;
          *v136 = v66;
          *v137 = v823;
          LODWORD(v775) = v775 + 1;
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_109;
LABEL_178:
  v831 = v66;
  if ( !&v831 )
  {
    v12 = -1073741811;
    goto LABEL_196;
  }
  if ( *((unsigned int **)&v775 + 1) != v17 )
  {
    v140 = (int *)*((_QWORD *)&v775 + 1);
    v774 = *((_QWORD *)&v775 + 1);
    if ( (_DWORD)v775 )
    {
      while ( 1 )
      {
        v141 = RtlUIntAdd(v66, *v140, &v769);
        v12 = v141;
        if ( v141 >= 0 )
          v143 = (unsigned int)v769;
        v816 = v143;
        if ( v141 < 0 )
          break;
        v12 = RtlULongLongAdd(v142, v143, &v774);
        if ( v12 < 0 )
          break;
        v140 = (int *)v774;
        if ( v144 + 1 >= (unsigned int)v775 )
          goto LABEL_191;
      }
      v17 = 0LL;
      goto LABEL_196;
    }
LABEL_191:
    v145 = RtlULongLongAdd((unsigned __int64)v140, v66, &v786);
    v17 = 0LL;
    v12 = v145;
    if ( v145 < 0 )
    {
LABEL_196:
      if ( v12 < 0 )
        goto LABEL_109;
      goto LABEL_197;
    }
    if ( (unsigned __int64)(v146 + 2) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
    {
      v147 = v786;
      *v146 = v66;
      *v147 = v831;
      LODWORD(v775) = v775 + 1;
      goto LABEL_196;
    }
LABEL_173:
    v12 = -1073741789;
    goto LABEL_109;
  }
  v138 = RtlUIntAdd(v66, v66, &v769);
  v139 = v816;
  v12 = v138;
  if ( v138 >= 0 )
    v139 = (int)v769;
  v816 = v139;
  if ( v138 < 0 )
    goto LABEL_196;
  v12 = RtlUIntAdd(DWORD1(v775), v139, (_DWORD *)&v775 + 1);
  if ( v12 < 0 )
    goto LABEL_196;
  LODWORD(v775) = v775 + 1;
LABEL_197:
  v148 = RtlUIntAdd(v66, v66, &v769);
  v150 = v792;
  v12 = v148;
  if ( v148 >= 0 )
    v150 = (int)v769;
  v792 = v150;
  if ( v148 < 0 )
    goto LABEL_222;
  LODWORD(dwBytes) = v150;
  v151 = RtlUIntAdd(v149, 8, &v769);
  v153 = v152;
  v12 = v151;
  if ( v151 >= 0 )
    v153 = (int)v769;
  v792 = v153;
  if ( v151 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(v152, v153, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v154 = RtlUIntAdd(v66, v66, &v769);
  v12 = v154;
  if ( v154 >= 0 )
    v155 = (int)v769;
  v792 = v155;
  if ( v154 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v155, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v156 = RtlUIntAdd(v66, v66, &v769);
  v12 = v156;
  if ( v156 >= 0 )
    v157 = (int)v769;
  v792 = v157;
  if ( v156 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v157, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v158 = RtlUIntAdd(v66, v66, &v769);
  v12 = v158;
  if ( v158 >= 0 )
    v159 = (int)v769;
  v792 = v159;
  if ( v158 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v159, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v160 = RtlUIntAdd(v66, v66, &v769);
  v12 = v160;
  if ( v160 >= 0 )
    v161 = (int)v769;
  v792 = v161;
  if ( v160 < 0 )
  {
LABEL_222:
    v162 = Instance;
  }
  else
  {
    v12 = RtlUIntAdd(dwBytes, v161, &dwBytes);
    v162 = Instance;
    if ( v12 >= 0 )
      v162 = dwBytes;
  }
  LODWORD(v791) = v162;
  if ( v12 < 0 )
    goto LABEL_109;
  v163 = (unsigned __int8 *)v17;
  pcchLength = (size_t)v17;
  v164 = (unsigned int)v17;
  v165 = (int)v17;
  v838 = v17;
  v166 = v17;
  v813 = v17;
  LODWORD(v803) = (_DWORD)v17;
  v800 = v17;
  v789 = (unsigned int)v17;
  v815 = v17;
  v787 = v17;
  v798 = (unsigned int)v17;
  v872 = __rdtsc();
  v795 = 8;
  v167 = RtlUIntAdd(8u, SDWORD1(v775), &v795);
  if ( v167 >= 0 )
  {
    v168 = (v795 + 7) & 0xFFFFFFF8;
    if ( v168 >= v795 )
    {
      v795 = (v795 + 7) & 0xFFFFFFF8;
      v169 = v168;
      v170 = GetProcessHeap();
      v171 = (char *)HeapAlloc(v170, 8u, v169);
      v17 = 0LL;
      v172 = v171;
      if ( v171 )
      {
        v774 = (size_t)v171;
        *(_DWORD *)v171 = v775;
        v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v774);
        if ( v167 >= 0 )
        {
          v174 = v774;
          *(_DWORD *)v774 = DWORD1(v775);
          v167 = RtlULongLongAdd(v174, v173, &v774);
          if ( v167 >= 0 )
          {
            *(_QWORD *)&v172[v795 - 8] = v872;
            memcpy_0((void *)v774, *((const void **)&v775 + 1), DWORD1(v775));
            v164 = v795;
            v17 = 0LL;
            v163 = (unsigned __int8 *)v172;
            pcchLength = (size_t)v172;
            v172 = 0LL;
          }
        }
        if ( v172 )
        {
          v175 = GetProcessHeap();
          HeapFree(v175, 0, v172);
          v17 = 0LL;
        }
      }
      else
      {
        v167 = -1073741801;
      }
    }
    else
    {
      v167 = -1073741675;
    }
  }
  v12 = v167 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v899 = (__int64 *)v17;
  v176 = v17;
  v881 = (__int64)v17;
  v901 = v17;
  v883 = (__int64)v17;
  lpMem = v17;
  v879 = (char *)v17;
  v774 = (size_t)v17;
  if ( v163 )
  {
    v772 = (void *)v164;
    if ( v164 && (v178 = DirectUI::HAlloc((DirectUI *)(v164 + 8)), v17 = 0LL, v769 = v178, (v179 = v178) != 0LL) )
    {
      v180 = 0;
      for ( i = 0LL; i < v164; ++i )
        v180 ^= v163[i];
      v182 = -1;
      LODWORD(dwBytes) = 0;
      v779 = -1;
      v183 = 0;
      v184 = v163;
      v783 = 0;
      v185 = v178;
      v186 = 0;
      v187 = v164 & 7;
      if ( (v164 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v188 = 0;
        v189 = 56;
        do
        {
          v190 = *v184;
          if ( v183 >= 4 )
            v186 |= v190 << v189;
          else
            v188 |= v190 << (v189 - 32);
          ++v184;
          ++v183;
          v189 -= 8;
        }
        while ( v183 < v187 );
        LODWORD(dwBytes) = v188;
        v191 = 0;
        v183 = v188 ^ 0xE0E72D5C;
        v192 = v186 ^ 0x90DDC3B0;
        v783 = v183;
        v779 = v186 ^ 0x90DDC3B0;
        if ( (v164 & 7) != 0 )
        {
          do
          {
            if ( v191 >= 4 )
            {
              v192 = __ROL4__(v192, 8);
              *v185 = v192;
            }
            else
            {
              v183 = __ROL4__(v183, 8);
              *v185 = v183;
            }
            ++v185;
            ++v191;
          }
          while ( v191 < v187 );
          v183 = v783;
          v192 = v779;
        }
        v193 = v187 - 4;
        if ( v187 - 4 <= 0 )
        {
          v779 = 0;
          v182 = 0;
          if ( v193 < 0 )
          {
            v183 = (unsigned int)v183 >> (-8 * v193) << (-8 * v193);
            v783 = v183;
          }
        }
        else
        {
          v182 = v192 >> (8 * (4 - v193)) << (8 * (4 - v193));
          v779 = v182;
        }
      }
      v194 = v164 >> 3;
      if ( v164 >> 3 )
      {
        v195 = dwBytes;
        v196 = v185 + 7;
        v197 = v184 + 2;
        do
        {
          v198 = *(v197 - 1) | (*(v197 - 2) << 8);
          v199 = v197[2] << 8;
          v200 = *v197;
          v197 += 8;
          v201 = *(v197 - 7) | ((v200 | (v198 << 8)) << 8);
          v202 = *(v197 - 3) | ((*(v197 - 4) | ((*(v197 - 5) | v199) << 8)) << 8);
          v203 = v202 ^ v182;
          v204 = v201 ^ (__ROR4__(v203, 5) + 18333 * __ROL4__(-1972736996 - v203, 11)) ^ v183;
          v205 = (47098 * (v204 ^ 0x479D)) ^ __ROR4__(v204, 1) ^ v203;
          v206 = __ROR4__(v205, 1) ^ (27676 * __ROL4__(v205 ^ 0x8A6A, 2)) ^ v204;
          v207 = (35434 * __ROL4__(v206 ^ 0xB7FA479D, 5) - (v206 >> 8)) ^ v205;
          v208 = (v207 >> 1) ^ (18333 * (v207 ^ 0x8A6A)) ^ v206;
          v209 = (v208 >> 2) ^ (47098 * __ROL4__(v208 - 18333, 5)) ^ v207;
          v210 = (__ROL4__(v209, 14) + 27676 * __ROL4__(v209 ^ 0xB7FA, 1)) ^ v208;
          v211 = v209 ^ (v210 - 35434) ^ 0xB7FA479D;
          v212 = (47098 * (__ROR4__(v211, 8) - 18333)) ^ v210;
          v213 = v212 ^ v211 ^ 0x3D902B81;
          v214 = __ROR4__(v213, 9) ^ (27676 * __ROR4__(-1208334435 - v213, 4)) ^ v212;
          v215 = ((v214 >> 13) + 35434 * __ROL4__(v214 ^ 0x479D, 6)) ^ v213;
          v216 = (v215 >> 15) ^ (18333 * __ROL4__(v215 - 27676, 3)) ^ (v215 + 1972718663) ^ v214;
          v217 = (47098 * (v216 - 27676) - (v216 >> 13)) ^ v215;
          v218 = __ROR4__(v217, 11) ^ (27676 * __ROR4__(-1208334435 - v217, 9)) ^ v216;
          v219 = (v218 + 1208299001) ^ v217;
          v220 = (18333 * (v219 ^ 0xB7FA) - __ROR4__(v219, 7)) ^ v218;
          v221 = (47098 * __ROL4__(v220 ^ 0x8A6A, 4) - __ROR4__(v220, 16)) ^ v219;
          v222 = (__ROR4__(v221, 4) + 27676 * __ROR4__(-1208334435 - v221, 10)) ^ v220;
          v223 = __ROR4__(v222, 9) ^ (35434 * __ROR4__(v222 + 1208334435, 4)) ^ v221;
          v224 = (18333 * __ROL4__(v223 ^ 0x8A6A6C1C, 8) - __ROL4__(v223, 2)) ^ v222;
          v225 = (47098 * __ROR4__(-1972736996 - v224, 11) - __ROR4__(v224, 12)) ^ v223;
          v226 = (v225 >> 8) ^ (27676 * (v225 ^ 0xB7FA)) ^ v224;
          v783 = v195 ^ v226;
          v195 = v201;
          v779 = v186 ^ v226 ^ v225 ^ 0x3D902B81;
          v186 = v202;
          *(v196 - 4) = v783;
          v783 = __ROR4__(v783, 8);
          *v196 = v779;
          v196 += 8;
          v779 = __ROR4__(v779, 8);
          *(v196 - 13) = v783;
          v783 = __ROR4__(v783, 8);
          *(v196 - 9) = v779;
          v779 = __ROR4__(v779, 8);
          *(v196 - 14) = v783;
          v783 = __ROR4__(v783, 8);
          *(v196 - 10) = v779;
          v779 = __ROR4__(v779, 8);
          *(v196 - 15) = v783;
          *(v196 - 11) = v779;
          v183 = __ROR4__(v783, 8);
          v182 = __ROR4__(v779, 8);
          v783 = v183;
          v779 = v182;
          --v194;
        }
        while ( v194 );
        v176 = (_QWORD *)v774;
        v164 = (unsigned __int64)v772;
        v179 = (char *)v769;
      }
      v227 = v164 + 8;
      *(_QWORD *)&v179[v164] = v180;
      lpMem = v179;
      v879 = (char *)(v164 + 8);
      v899 = &qword_180708968;
      v881 = 8LL;
      v901 = (unsigned int *)xmmword_1807088C0;
      v883 = 160LL;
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
          goto LABEL_264;
        *((_QWORD *)v230 + 1) = v232;
        memcpy_0(v232, v179, v227);
        v230[4] = 160;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v234 )
          goto LABEL_264;
        *((_QWORD *)v230 + 3) = v234;
        *v234 = xmmword_1807088C0[0];
        v234[1] = xmmword_1807088C0[1];
        v234[2] = xmmword_1807088C0[2];
        v234[3] = xmmword_1807088C0[3];
        v234[4] = xmmword_1807088C0[4];
        v234[5] = xmmword_1807088C0[5];
        v234[6] = xmmword_1807088C0[6];
        v234[7] = xmmword_1807088C0[7];
        v234[8] = xmmword_1807088C0[8];
        v234[9] = xmmword_1807088C0[9];
        v230[8] = 8;
        v235 = GetProcessHeap();
        v236 = HeapAlloc(v235, 8u, 8uLL);
        v17 = 0LL;
        if ( v236 )
        {
          *((_QWORD *)v230 + 5) = v236;
          v176 = v230;
          *v236 = qword_180708968;
          v177 = 0;
          v230 = 0LL;
        }
        else
        {
LABEL_264:
          v177 = -1073741801;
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
        v177 = -1073741801;
      }
      v165 = (int)v803;
      if ( v177 >= 0 )
      {
        v838 = v176;
        v176 = 0LL;
      }
    }
    else
    {
      v177 = -1073741823;
    }
    v244 = lpMem;
    if ( lpMem )
    {
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v244);
      v17 = 0LL;
      lpMem = 0LL;
    }
    if ( v176 )
    {
      v246 = (void *)v176[1];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v176[1] = 0LL;
      }
      v248 = (void *)v176[3];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v176[3] = 0LL;
      }
      v250 = (void *)v176[5];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v176[5] = 0LL;
      }
      v252 = GetProcessHeap();
      HeapFree(v252, 0, v176);
      v17 = 0LL;
    }
    v166 = (unsigned int *)v800;
  }
  else
  {
    v177 = -1073741811;
  }
  v12 = v177 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v253 = (const void **)v838;
  LODWORD(dwBytes) = 4;
  v254 = RtlUIntAdd(4u, *(_DWORD *)v838, &dwBytes);
  if ( v254 < 0
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0) )
  {
    v255 = v804;
  }
  else
  {
    v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), &dwBytes);
    v255 = v804;
    if ( v254 >= 0 )
      v255 = dwBytes;
    v804 = v255;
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
      v769 = v258;
      *v258 = *(_DWORD *)v253;
      v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &v769);
      if ( v254 >= 0 )
      {
        memcpy_0(v769, v253[1], *(unsigned int *)v253);
        v260 = RtlULongLongAdd((unsigned __int64)v769, *(unsigned int *)v253, &v769);
        v17 = 0LL;
        v254 = v260;
        if ( v260 >= 0 )
        {
          v261 = v769;
          *(_DWORD *)v769 = *((_DWORD *)v253 + 4);
          v254 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &v769);
          if ( v254 >= 0 )
          {
            memcpy_0(v769, v253[3], *((unsigned int *)v253 + 4));
            v262 = RtlULongLongAdd((unsigned __int64)v769, *((unsigned int *)v253 + 4), &v769);
            v17 = 0LL;
            v254 = v262;
            if ( v262 >= 0 )
            {
              v263 = v769;
              *(_DWORD *)v769 = *((_DWORD *)v253 + 8);
              v254 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &v769);
              if ( v254 >= 0 )
              {
                memcpy_0(v769, v253[5], *((unsigned int *)v253 + 8));
                v264 = RtlULongLongAdd((unsigned __int64)v769, *((unsigned int *)v253 + 8), &v769);
                v17 = 0LL;
                v254 = v264;
                if ( v264 >= 0 )
                {
                  v165 = v804;
                  v813 = v259;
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
  v12 = v254 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v898 = v17;
  v266 = 0;
  v858 = (int)v17;
  v840 = 0;
  v885 = 0LL;
  v810 = 8;
  v267 = RtlUIntAdd(8u, (int)v791, &v810);
  v12 = v267 | 0x10000000;
  if ( v267 < 0 )
    goto LABEL_321;
  v269 = (v810 + 7) & 0xFFFFFFF8;
  if ( v269 >= v810 )
  {
    v832 = (v810 + 7) & 0xFFFFFFF8;
    v270 = RtlUIntAdd(v269, v268, &v832);
    v271 = v834;
    v12 = v270;
    if ( v270 >= 0 )
      v271 = v832;
    v834 = v271;
  }
  else
  {
    v12 = -1073741675;
  }
  if ( v12 < 0 )
    goto LABEL_321;
  if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
    goto LABEL_320;
  v276 = (unsigned int *)*((_QWORD *)&v775 + 1);
  v772 = (void *)*((_QWORD *)&v775 + 1);
  while ( 1 )
  {
    v277 = *v276;
    v12 = RtlULongLongAdd((unsigned __int64)v276, 4LL, &v772);
    if ( v12 < 0 )
      break;
    v12 = RtlULongLongAdd((unsigned __int64)v772, v277, &v772);
    if ( v12 < 0 )
      break;
    v276 = (unsigned int *)v772;
    if ( v278 != -1 )
    {
      v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
      if ( v12 >= 0 )
      {
        v280 = (unsigned int *)v772;
        v858 = v279;
        if ( !v279 )
          v280 = 0LL;
        v898 = v280;
      }
      break;
    }
  }
  if ( v12 < 0 )
    goto LABEL_321;
  if ( (unsigned int)v775 <= 2 )
  {
LABEL_320:
    v12 = -1073741811;
LABEL_321:
    v17 = 0LL;
    goto LABEL_322;
  }
  v281 = (unsigned int *)*((_QWORD *)&v775 + 1);
  v772 = (void *)*((_QWORD *)&v775 + 1);
  while ( 1 )
  {
    v282 = *v281;
    v12 = RtlULongLongAdd((unsigned __int64)v281, 4LL, &v772);
    if ( v12 < 0 )
      break;
    v12 = RtlULongLongAdd((unsigned __int64)v772, v282, &v772);
    if ( v12 < 0 )
      break;
    v281 = (unsigned int *)v772;
    if ( (unsigned int)(v284 + 1) >= 2 )
    {
      v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
      if ( v12 >= 0 )
      {
        v286 = v772;
        v266 = v285;
        if ( !v285 )
          v286 = 0LL;
        v840 = v285;
        v885 = v286;
      }
      break;
    }
  }
  if ( v12 < 0 )
    goto LABEL_321;
  LODWORD(dwBytes) = 4;
  v12 = RtlUIntAdd(4u, v283, &dwBytes);
  if ( v12 < 0 || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0) )
  {
    v17 = 0LL;
LABEL_353:
    v289 = v836;
    goto LABEL_354;
  }
  v288 = RtlUIntAdd(dwBytes, v287, &dwBytes);
  v17 = 0LL;
  v12 = v288;
  if ( v288 < 0 )
    goto LABEL_353;
  v12 = RtlUIntAdd(dwBytes, 4, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_353;
  v12 = RtlUIntAdd(dwBytes, v266, &dwBytes);
  v289 = v836;
  if ( v12 >= 0 )
    v289 = dwBytes;
  v836 = v289;
LABEL_354:
  if ( v12 >= 0 )
  {
    if ( v289 > 0x400000 )
    {
      v12 = -2147418113;
      goto LABEL_508;
    }
    v789 = v289;
LABEL_322:
    if ( v12 < 0 )
      goto LABEL_508;
    v272 = v789;
    v273 = (int)v17;
    v274 = GetProcessHeap();
    v275 = (unsigned int *)HeapAlloc(v274, 8u, v272);
    v17 = 0LL;
    if ( v275 )
    {
      v166 = v275;
      v800 = v275;
    }
    else
    {
      v273 = -1073741801;
    }
    v12 = v273 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_508;
    if ( !v813 || !v166 )
    {
      v12 = -2147024809;
      goto LABEL_508;
    }
    v909[0] = v813;
    v911 = v789;
    v910 = v165;
    v909[1] = v166;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v293 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v909);
      v292 = v789;
      v17 = 0LL;
      v12 = v293 | 0x10000000;
      if ( v293 >= 0 )
        v292 = v911;
      v789 = v292;
    }
    else
    {
      LastError = GetLastError();
      v17 = 0LL;
      v12 = LastError;
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      if ( v12 >= 0 )
        v12 = -2147467259;
      v292 = v789;
    }
    if ( v12 == -805306333 )
    {
      v12 = -2147024774;
      goto LABEL_508;
    }
    if ( v12 < 0 )
      goto LABEL_508;
    v294 = 0LL;
    if ( v292 < 4 )
      goto LABEL_377;
    v296 = *v166;
    v297 = (char *)(v166 + 1);
    if ( v166 + 1 >= v166 )
    {
      if ( v292 - 4 < (unsigned int)v296 )
        goto LABEL_377;
      v298 = (unsigned int *)&v297[v296];
      if ( &v297[v296] >= v297 && (unsigned int)v296 < 0xFFFFFFFC )
      {
        if ( v292 - ((_DWORD)v296 + 4) < 4 )
          goto LABEL_377;
        v299 = *v298;
        v300 = v298 + 1;
        v772 = v298 + 1;
        if ( v298 + 1 >= v298 )
        {
          v301 = v296 + 8;
          if ( (int)v296 + 8 >= (unsigned int)(v296 + 4) )
          {
            if ( v292 - v301 < (unsigned int)v299 )
              goto LABEL_377;
            v302 = (unsigned int *)((char *)v300 + v299);
            if ( (unsigned int *)((char *)v300 + v299) >= v300 )
            {
              v303 = v299 + v301;
              if ( (unsigned int)v299 + v301 >= v301 )
              {
                if ( v292 - v303 < 4 )
                  goto LABEL_377;
                v304 = *v302;
                v791 = v302 + 1;
                if ( v302 + 1 >= v302 )
                {
                  v305 = v303 + 4;
                  if ( v303 + 4 >= v303 )
                  {
                    if ( v292 - v305 < (unsigned int)v304 )
                      goto LABEL_377;
                    if ( (unsigned int)v304 + v305 >= v305 )
                    {
                      if ( v292 == (_DWORD)v304 + v305 && (unsigned int)(v296 + v304 + v299) + 12LL == v292 )
                      {
                        v306 = GetProcessHeap();
                        v307 = HeapAlloc(v306, 8u, 0x30uLL);
                        v17 = 0LL;
                        v308 = v307;
                        if ( !v307 )
                        {
                          v295 = -1073741801;
LABEL_419:
                          if ( v295 >= 0 )
                          {
                            v815 = v294;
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
LABEL_430:
                          v12 = v295 | 0x10000000;
                          if ( v12 < 0 )
                            goto LABEL_508;
                          v820 = 0LL;
                          v331 = 0;
                          v874 = 0LL;
                          if ( !v815
                            || (v332 = (unsigned __int8 *)*((_QWORD *)v815 + 1), (v791 = v332) == 0LL)
                            || !*(_DWORD *)v815 )
                          {
                            v331 = -1073741811;
                            goto LABEL_471;
                          }
                          v333 = *(unsigned int *)v815 - 8LL;
                          v774 = v333;
                          v334 = DirectUI::HAlloc((DirectUI *)v333);
                          v17 = 0LL;
                          v772 = v334;
                          v336 = (DirectUI *)v334;
                          if ( !v334 )
                          {
                            v382 = v820;
                            goto LABEL_468;
                          }
                          v781 = 0;
                          LODWORD(dwBytes) = 0;
                          LOBYTE(v335) = 0;
                          v773 = 0;
                          v337 = v332;
                          v338 = v334;
                          v339 = 0;
                          v340 = 0;
                          v341 = v333 & 7;
                          if ( (v333 & 7) != 0 )
                          {
                            v776 = -1;
                            v342 = 0;
                            v343 = 56;
                            do
                            {
                              v344 = *v337;
                              if ( v340 >= 4 )
                                v342 |= v344 << v343;
                              else
                                v339 |= v344 << (v343 - 32);
                              ++v337;
                              ++v340;
                              v343 -= 8;
                            }
                            while ( v340 < v341 );
                            LODWORD(dwBytes) = v339;
                            v17 = 0LL;
                            v339 ^= 0x9612A092;
                            v345 = v342 ^ 0xEDC2E29B;
                            v781 = v339;
                            v776 = v342 ^ 0xEDC2E29B;
                            v346 = 0;
                            if ( (v333 & 7) != 0 )
                            {
                              do
                              {
                                if ( v346 >= 4 )
                                {
                                  v345 = __ROL4__(v345, 8);
                                  *v338 = v345;
                                }
                                else
                                {
                                  v339 = __ROL4__(v339, 8);
                                  *v338 = v339;
                                }
                                ++v338;
                                ++v346;
                              }
                              while ( v346 < v341 );
                              v339 = v781;
                              v345 = v776;
                            }
                            v347 = v341 - 4;
                            if ( v341 - 4 <= 0 )
                            {
                              v340 = 0;
                              v776 = 0;
                              if ( v347 < 0 )
                              {
                                v339 = v339 >> (-8 * v347) << (-8 * v347);
                                v781 = v339;
                              }
LABEL_454:
                              v348 = v333 >> 3;
                              if ( v333 >> 3 )
                              {
                                LODWORD(v335) = dwBytes;
                                v349 = v338 + 7;
                                v350 = v337 + 2;
                                do
                                {
                                  v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                                  v352 = v350[2] << 8;
                                  v353 = *v350;
                                  v350 += 8;
                                  v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                                  v355 = v354 ^ v339;
                                  v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                                  v357 = v355 ^ v356 ^ v340 ^ 0xA1FA10AF;
                                  v358 = (__ROL4__(v357, 10) + 3869 * __ROL4__(v357 + 1510006862, 5)) ^ v355;
                                  v359 = (42495 * __ROR4__(v358 + 67440413, 9) - __ROL4__(v358, 2)) ^ v357;
                                  v360 = (8114 * (v359 - 3869) - (v359 >> 13)) ^ v358;
                                  v361 = (1029 * __ROL4__(v360 ^ 0xA5FF, 6) - __ROL4__(v360, 2)) ^ v359;
                                  v362 = (67440413 - (v361 ^ 0xA5FF1FB2)) ^ v360;
                                  v363 = (42495 * (v362 ^ 0xF1D)) ^ __ROR4__(v362, 6) ^ v361;
                                  v364 = (__ROL4__(v363, 2) + 8114 * __ROR4__(v363 + 67440413, 15)) ^ v362;
                                  v365 = (1029 * __ROR4__(v364 + 1510006862, 14) - __ROL4__(v364, 8)) ^ v363;
                                  v366 = __ROR4__(v365, 10) ^ (3869 * __ROR4__(v365 ^ 0xA5FF1FB2, 12)) ^ v364;
                                  v367 = (v366 >> 10) ^ (42495 * (v366 ^ 0x405)) ^ v365;
                                  v368 = (1029 * (__ROR4__(~v367, 5) + 8114)) ^ v366;
                                  v369 = v368 ^ v367 ^ 0xA1FA10AF;
                                  v370 = (__ROR4__(v369, 16) + 3869 * __ROL4__(v369 - 1510006862, 13)) ^ v368;
                                  v371 = (42495 * __ROR4__(v370 - 67440413, 6) - __ROR4__(v370, 4)) ^ v369;
                                  v372 = (8114 * __ROR4__(67440413 - v371, 8) - __ROR4__(v371, 10)) ^ v370;
                                  v373 = (1029 * (v372 ^ 0x1FB2) + __ROR4__(v372, 11)) ^ v371;
                                  v374 = v372 ^ (v373 - 3869) ^ 0xA5FF1FB2;
                                  v375 = (42495 * (v372 ^ (v373 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v374, 7) ^ v373;
                                  v376 = ((v375 >> 5) + 8114 * (v375 ^ 0xA5FF)) ^ v374;
                                  v377 = (1029 * (v376 ^ 0xF1D) - __ROR4__(v376, 11)) ^ v375;
                                  v378 = (__ROL4__(v377, 2) + 3869 * __ROR4__(v377 + 1510006862, 9)) ^ v376;
                                  v379 = (v378 >> 14) ^ (42495 * (v378 ^ 0xF1D)) ^ v377;
                                  v776 = v342 ^ v379;
                                  v342 = v356;
                                  v380 = (unsigned int)v335 ^ (8114 * __ROL4__(v379 ^ 0x4050F1D, 5) - (v379 >> 2));
                                  v335 = (void *)v354;
                                  v781 = v380 ^ v378;
                                  *(v349 - 4) = v380 ^ v378;
                                  v781 = __ROR4__(v781, 8);
                                  *v349 = v776;
                                  v349 += 8;
                                  v776 = __ROR4__(v776, 8);
                                  *(v349 - 13) = v781;
                                  v781 = __ROR4__(v781, 8);
                                  *(v349 - 9) = v776;
                                  v776 = __ROR4__(v776, 8);
                                  *(v349 - 14) = v781;
                                  v781 = __ROR4__(v781, 8);
                                  *(v349 - 10) = v776;
                                  v776 = __ROR4__(v776, 8);
                                  *(v349 - 15) = v781;
                                  *(v349 - 11) = v776;
                                  v339 = __ROR4__(v781, 8);
                                  v340 = __ROR4__(v776, 8);
                                  v781 = v339;
                                  v776 = v340;
                                  --v348;
                                }
                                while ( v348 );
                                LOBYTE(v335) = v773;
                                v17 = 0LL;
                                v333 = v774;
                                v336 = (DirectUI *)v772;
                              }
                              for ( j = 0LL; j < v333; ++j )
                                LOBYTE(v335) = *((_BYTE *)v336 + j) ^ (unsigned __int8)v335;
                              if ( (unsigned __int8)v335 == *(_QWORD *)((char *)v791 + v333) )
                              {
                                v382 = v336;
                                v874 = v333;
                                v820 = v336;
                                v336 = 0LL;
                                v383 = 0;
                              }
                              else
                              {
                                v382 = v820;
                                v383 = -1073425151;
                              }
                              if ( v336 )
                              {
                                DirectUI::HFree(v336, v335);
                                v382 = v820;
                                v17 = 0LL;
                              }
                              if ( v383 >= 0 )
                              {
                                v787 = v382;
                                v382 = 0LL;
                                v820 = 0LL;
                                v798 = v874;
                                goto LABEL_469;
                              }
LABEL_468:
                              v331 = -1073741823;
LABEL_469:
                              if ( v382 )
                              {
                                v384 = GetProcessHeap();
                                HeapFree(v384, 0, v382);
                                v17 = 0LL;
                                v820 = 0LL;
                              }
LABEL_471:
                              v12 = v331 | 0x10000000;
                              if ( v12 < 0 )
                                goto LABEL_508;
                              LODWORD(dwBytes) = 0;
                              v774 = (size_t)v787;
                              if ( v798 >= 4 )
                              {
                                v385 = *(_DWORD *)v787;
                                v387 = RtlULongLongAdd((unsigned __int64)v787, 4LL, &v774);
                                if ( v387 < 0 )
                                  goto LABEL_507;
                                v387 = RtlUIntAdd(0, v386, &dwBytes);
                                if ( v387 < 0 )
                                  goto LABEL_507;
                                if ( v798 - (unsigned int)dwBytes >= v389 )
                                {
                                  v390 = *(unsigned int *)v774;
                                  v387 = RtlULongLongAdd(v774, v388, &v774);
                                  if ( v387 < 0 )
                                    goto LABEL_507;
                                  v387 = RtlUIntAdd(dwBytes, v391, &dwBytes);
                                  if ( v387 < 0 )
                                    goto LABEL_507;
                                  if ( v798 - (unsigned int)dwBytes >= (unsigned int)v390 )
                                  {
                                    v387 = RtlUIntAdd(dwBytes, v390, &dwBytes);
                                    if ( v387 < 0 )
                                      goto LABEL_507;
                                    v393 = (const void *)v774;
                                    if ( v392 + (unsigned __int64)v798 >= v390 + v774 && v798 + v392 - v390 - v774 < 8 )
                                    {
                                      v394 = v17;
                                      v387 = (int)v17;
                                      v395 = (unsigned int)v17;
                                      if ( !v774 )
                                      {
LABEL_495:
                                        if ( (_DWORD)v390 )
                                        {
                                          v403 = GetProcessHeap();
                                          v404 = (unsigned int *)HeapAlloc(v403, 8u, v390);
                                          v17 = 0LL;
                                          v394 = v404;
                                          if ( !v404 )
                                          {
                                            v387 = -1073741801;
                                            goto LABEL_504;
                                          }
                                          v387 = 0;
                                        }
                                        if ( v393 )
                                        {
                                          memcpy_0(v394, v393, v390);
                                          v17 = 0LL;
                                        }
                                        *((_QWORD *)&v799 + 1) = v394;
                                        *(_QWORD *)&v799 = __PAIR64__(v390, v395);
LABEL_504:
                                        if ( v387 < 0 || v385 == (_DWORD)v799 )
                                          goto LABEL_507;
                                        goto LABEL_506;
                                      }
                                      v387 = RtlULongLongAdd(v774, (unsigned int)v390, &v774);
                                      if ( v387 < 0 )
                                        goto LABEL_504;
                                      v397 = v774;
                                      if ( (unsigned __int64)v393 < v774 )
                                      {
                                        while ( 1 )
                                        {
                                          v387 = RtlULongLongAdd((unsigned __int64)v396, 4LL, &v774);
                                          if ( v387 < 0 )
                                            break;
                                          if ( v774 > v399 )
                                            goto LABEL_498;
                                          v400 = RtlUIntAdd(4u, *v398, &v769);
                                          v387 = v400;
                                          if ( v400 >= 0 )
                                            v402 = (unsigned int)v769;
                                          v860 = v402;
                                          if ( v400 < 0 )
                                            break;
                                          v387 = RtlULongLongAdd(v401, v402, &v772);
                                          if ( v387 < 0 )
                                            break;
                                          v396 = v772;
                                          if ( (unsigned __int64)v772 > v397 )
                                            goto LABEL_498;
                                          ++v395;
                                          if ( (unsigned __int64)v772 >= v397 )
                                            goto LABEL_493;
                                        }
                                        v17 = 0LL;
                                        goto LABEL_504;
                                      }
LABEL_493:
                                      if ( v396 == (void *)v397 )
                                      {
                                        v17 = 0LL;
                                        goto LABEL_495;
                                      }
LABEL_498:
                                      v387 = -1073741811;
                                      v17 = 0LL;
LABEL_507:
                                      v12 = v387 | 0x10000000;
                                      goto LABEL_508;
                                    }
                                  }
                                }
                              }
LABEL_506:
                              v387 = -1073741762;
                              goto LABEL_507;
                            }
                            v340 = v345 >> (8 * (4 - v347)) << (8 * (4 - v347));
                          }
                          else
                          {
                            v342 = -1;
                          }
                          v776 = v340;
                          goto LABEL_454;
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
LABEL_399:
                            v295 = -1073741801;
                            goto LABEL_411;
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
                        v311 = v772;
                        if ( v772 )
                        {
                          *((_DWORD *)v308 + 4) = v299;
                          v312 = GetProcessHeap();
                          v313 = HeapAlloc(v312, 8u, v299);
                          v17 = 0LL;
                          if ( !v313 )
                            goto LABEL_399;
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
                        v314 = v791;
                        if ( v791 )
                        {
                          *((_DWORD *)v308 + 8) = v304;
                          v315 = GetProcessHeap();
                          v316 = HeapAlloc(v315, 8u, v304);
                          v17 = 0LL;
                          if ( !v316 )
                            goto LABEL_399;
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
LABEL_411:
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
                        goto LABEL_419;
                      }
LABEL_377:
                      v295 = -1073741762;
                      goto LABEL_430;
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
    goto LABEL_430;
  }
LABEL_508:
  v405 = (void *)pcchLength;
  if ( pcchLength )
  {
    v406 = GetProcessHeap();
    HeapFree(v406, 0, v405);
    v17 = 0LL;
  }
  v407 = v838;
  if ( v838 )
  {
    v408 = (void *)*((_QWORD *)v838 + 1);
    if ( v408 )
    {
      v409 = GetProcessHeap();
      HeapFree(v409, 0, v408);
      v407[1] = 0LL;
    }
    v410 = (void *)v407[3];
    if ( v410 )
    {
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v410);
      v407[3] = 0LL;
    }
    v412 = (void *)v407[5];
    if ( v412 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
      v407[5] = 0LL;
    }
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v407);
    v17 = 0LL;
    v838 = 0LL;
  }
  v415 = v813;
  if ( v813 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v415);
    v17 = 0LL;
  }
  v417 = v800;
  if ( v800 )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v417);
    v17 = 0LL;
  }
  v419 = v815;
  if ( v815 )
  {
    v420 = (void *)*((_QWORD *)v815 + 1);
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
  }
  v427 = v787;
  if ( v787 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
    v17 = 0LL;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( !(_DWORD)v799 )
    goto LABEL_534;
  if ( *((unsigned int **)&v799 + 1) == v17 || (unsigned int)v799 <= (unsigned int)v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v799 + 1);
    v12 = RtlULongLongAdd(*((unsigned __int64 *)&v799 + 1), 4LL, &pcchLength);
    if ( v12 < 0 )
    {
      v429 = v851;
      v430 = v887;
    }
    else
    {
      v430 = (int *)pcchLength;
      v851 = v429;
      if ( !v429 )
        v430 = (int *)v17;
      v887 = v430;
    }
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v429 != 4 )
      goto LABEL_546;
    v802 = *v430;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  v12 = v802;
  if ( v802 == -805306333 )
    v12 = -2147024774;
  v802 = v12;
  if ( v12 != -2147024774 && v12 < 0 )
    goto LABEL_535;
  if ( (_DWORD)v799 != 6 )
  {
LABEL_534:
    v12 = -1073425151;
    goto LABEL_535;
  }
  if ( *((unsigned int **)&v799 + 1) == v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    v431 = (void *)*((_QWORD *)&v799 + 1);
    v772 = (void *)*((_QWORD *)&v799 + 1);
    do
    {
      v12 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &v772);
      if ( v12 < 0 )
        goto LABEL_564;
      v12 = RtlULongLongAdd((unsigned __int64)v772, v432, &v772);
      if ( v12 < 0 )
        goto LABEL_564;
      v431 = v772;
    }
    while ( v433 == -1 );
    v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
    if ( v12 < 0 )
    {
LABEL_564:
      v434 = v854;
      v435 = v900;
      goto LABEL_565;
    }
    v435 = v772;
    v854 = v434;
    if ( !v434 )
      v435 = v17;
    v900 = v435;
LABEL_565:
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v434 != 8 )
      goto LABEL_546;
    v893 = *v435;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v799 + 1) == v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    v436 = (void *)*((_QWORD *)&v799 + 1);
    v772 = (void *)*((_QWORD *)&v799 + 1);
    do
    {
      v12 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &v772);
      if ( v12 < 0 )
        goto LABEL_579;
      v12 = RtlULongLongAdd((unsigned __int64)v772, v437, &v772);
      if ( v12 < 0 )
        goto LABEL_579;
      v436 = v772;
    }
    while ( (unsigned int)(v438 + 1) < 2 );
    v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
    if ( v12 < 0 )
    {
LABEL_579:
      v439 = v843;
      v440 = v889;
      goto LABEL_580;
    }
    v440 = v772;
    v843 = v439;
    if ( !v439 )
      v440 = v17;
    v889 = v440;
LABEL_580:
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v439 != 4 )
      goto LABEL_546;
    v857 = *v440;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v799 + 1) == v17 )
  {
    v12 = -1073741811;
    goto LABEL_535;
  }
  v441 = (void *)*((_QWORD *)&v799 + 1);
  v772 = (void *)*((_QWORD *)&v799 + 1);
  do
  {
    v12 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v772);
    if ( v12 < 0 )
      goto LABEL_594;
    v12 = RtlULongLongAdd((unsigned __int64)v772, v442, &v772);
    if ( v12 < 0 )
      goto LABEL_594;
    v441 = v772;
  }
  while ( (unsigned int)(v443 + 1) < 3 );
  v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
  if ( v12 < 0 )
  {
LABEL_594:
    v445 = v902;
    goto LABEL_595;
  }
  v445 = v772;
  v859 = v444;
  if ( !v444 )
    v445 = v17;
  v902 = v445;
LABEL_595:
  if ( v12 < 0 )
    goto LABEL_535;
  v446 = (void *)*((_QWORD *)&v799 + 1);
  v772 = (void *)*((_QWORD *)&v799 + 1);
  do
  {
    v12 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v772);
    if ( v12 < 0 )
    {
      v17 = 0LL;
      goto LABEL_605;
    }
    v448 = RtlULongLongAdd((unsigned __int64)v772, v447, &v772);
    v17 = 0LL;
    v12 = v448;
    if ( v448 < 0 )
      goto LABEL_605;
    v446 = v772;
  }
  while ( (unsigned int)(v449 + 1) < 4 );
  v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
  if ( v12 < 0 )
  {
LABEL_605:
    v450 = v845;
    v451 = v891;
    goto LABEL_606;
  }
  v451 = v772;
  v845 = v450;
  if ( !v450 )
    v451 = v17;
  v891 = v451;
LABEL_606:
  if ( v12 < 0 )
  {
LABEL_609:
    if ( v12 >= 0 )
    {
      v452 = (unsigned int *)*((_QWORD *)&v799 + 1);
      v772 = (void *)*((_QWORD *)&v799 + 1);
      do
      {
        v453 = *v452;
        v12 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v772);
        if ( v12 < 0 )
          goto LABEL_618;
        v12 = RtlULongLongAdd((unsigned __int64)v772, v453, &v772);
        if ( v12 < 0 )
          goto LABEL_618;
        v452 = (unsigned int *)v772;
      }
      while ( (unsigned int)(v456 + 1) < 5 );
      v12 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
      if ( v12 < 0 )
      {
LABEL_618:
        v457 = v847;
        v458 = v896;
        goto LABEL_619;
      }
      v458 = v772;
      v847 = v457;
      if ( !v457 )
        v458 = 0LL;
      v896 = v458;
LABEL_619:
      if ( v12 < 0 )
      {
        v459 = v825;
      }
      else
      {
        if ( v457 != 4 )
        {
          v12 = -1073741789;
          goto LABEL_622;
        }
        v459 = *v458;
        v825 = *v458;
      }
      if ( v12 >= 0 )
      {
        if ( v869 == v893 )
        {
          v826 = v857;
          v833 = v455;
          v818 = v459;
          if ( v455 <= 4 && v454 <= 4 )
          {
            memcpy_0(v864, v445, v454);
            v17 = 0LL;
            if ( v802 )
              v12 = v802;
            goto LABEL_535;
          }
          v12 = -2147024774;
        }
        else
        {
          v12 = -1073425151;
        }
      }
    }
LABEL_622:
    v14 = k;
    v17 = 0LL;
    goto LABEL_109;
  }
  if ( v450 == 4 )
  {
    v853 = *v451;
    goto LABEL_609;
  }
LABEL_546:
  v12 = -1073741789;
LABEL_535:
  v14 = k;
LABEL_109:
  v13 = v770;
LABEL_110:
  v86 = (void *)*((_QWORD *)&v775 + 1);
  *(_QWORD *)&v775 = 0LL;
  if ( *((_QWORD *)&v775 + 1) )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v86);
    v17 = 0LL;
    *((_QWORD *)&v775 + 1) = 0LL;
  }
  v88 = (void *)*((_QWORD *)&v799 + 1);
  *(_QWORD *)&v799 = 0LL;
  if ( *((_QWORD *)&v799 + 1) )
  {
    v89 = GetProcessHeap();
    HeapFree(v89, 0, v88);
    v17 = 0LL;
    *((_QWORD *)&v799 + 1) = 0LL;
  }
  if ( v13 )
  {
    v90 = GetProcessHeap();
    HeapFree(v90, 0, v13);
    v17 = 0LL;
  }
  if ( v14 )
  {
    v91 = GetProcessHeap();
    HeapFree(v91, 0, v14);
    v17 = 0LL;
  }
  if ( v12 < 0 )
  {
    v6 = v828;
    v5 = v866;
    v7 = v868;
    goto LABEL_1022;
  }
  if ( v818 == (_DWORD)v17 )
    goto LABEL_1020;
  LODWORD(v784) = (_DWORD)v17;
  *(_QWORD *)((char *)&v784 + 4) = 0LL;
  v92 = v17;
  HIDWORD(v784) = 0;
  v93 = v17;
  *(_QWORD *)((char *)&v822 + 4) = 0LL;
  HIDWORD(v822) = 0;
  LODWORD(v822) = (_DWORD)v17;
  v808 = (int)v17;
  v897 = &unk_180708820;
  v865 = 160LL;
  v94 = GetProcessHeap();
  v95 = (unsigned int *)HeapAlloc(v94, 8u, 0xA0uLL);
  v17 = 0LL;
  v96 = v95;
  if ( !v95 )
    goto LABEL_1012;
  memcpy_0(v95, v897, v865);
  v97 = (unsigned int)v865;
  v92 = v96;
  v770 = v96;
  v876 = &unk_180708960;
  v873 = 8LL;
  v98 = GetProcessHeap();
  v99 = HeapAlloc(v98, 8u, 8uLL);
  v17 = 0LL;
  v100 = v99;
  if ( !v99 )
    goto LABEL_1012;
  memcpy_0(v99, v876, v873);
  v101 = v873;
  v93 = v100;
  v772 = v100;
  v878 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v769) < 0 )
    goto LABEL_1011;
  v812 = (int)v769;
  if ( (int)RtlUIntAdd(0, (int)v769, &dwBytes) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v102, v97, &v769) < 0 )
    goto LABEL_1011;
  v812 = (int)v769;
  v103 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
  if ( (v105 | v103) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v104, v101, &v769) < 0 )
    goto LABEL_1011;
  v812 = (int)v769;
  v106 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
  if ( (v108 | v106) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v107, (int)v17 + 8, &v769) < 0 )
    goto LABEL_1011;
  v812 = (int)v769;
  v109 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
  if ( (v110 | v109) < 0 )
    goto LABEL_1011;
  DWORD1(v784) = dwBytes;
  v111 = dwBytes;
  v112 = GetProcessHeap();
  v113 = HeapAlloc(v112, 8u, v111);
  v17 = 0LL;
  if ( !v113 )
    goto LABEL_1011;
  *((_QWORD *)&v784 + 1) = v113;
  LODWORD(v784) = 0;
  v824 = 4;
  if ( &v824 )
  {
    v114 = RtlULongLongAdd((unsigned __int64)v113, 4LL, &v786);
    if ( v114 >= 0 && v115 + 2 <= (_DWORD *)((char *)v115 + DWORD1(v784)) )
    {
      v116 = v786;
      *v115 = 4;
      *v116 = v824;
      LODWORD(v784) = v784 + 1;
      goto LABEL_635;
    }
    goto LABEL_1011;
  }
  v114 = -1073741811;
LABEL_635:
  if ( v114 < 0 )
  {
LABEL_1011:
    v92 = v96;
    goto LABEL_1012;
  }
  if ( !(_DWORD)v97 )
  {
    v463 = -1073741811;
LABEL_649:
    if ( v463 < 0 )
      goto LABEL_1011;
    goto LABEL_650;
  }
  if ( *((unsigned int **)&v784 + 1) != v17 )
  {
    v460 = (int *)*((_QWORD *)&v784 + 1);
    v787 = (LPVOID)*((_QWORD *)&v784 + 1);
    if ( (unsigned int)v784 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v460, &v769) >= 0 )
      {
        v849 = (int)v769;
        if ( (int)RtlULongLongAdd(v461, (unsigned int)v769, &v787) < 0 )
          break;
        v460 = (int *)v787;
        if ( v462 + 1 >= (unsigned int)v784 )
          goto LABEL_645;
      }
      goto LABEL_1011;
    }
LABEL_645:
    v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v786);
    if ( v463 < 0 || (unsigned __int64)v464 + v97 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
      goto LABEL_1011;
    v465 = v786;
    *v464 = v97;
    memcpy_0(v465, v96, v97);
    LODWORD(v784) = v784 + 1;
    v17 = 0LL;
    goto LABEL_649;
  }
  if ( (int)RtlUIntAdd(4u, v97, &v769) < 0 )
    goto LABEL_1011;
  v849 = (int)v769;
  if ( (int)RtlUIntAdd(DWORD1(v784), (int)v769, (_DWORD *)&v784 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v784) = v784 + 1;
LABEL_650:
  if ( !v101 )
  {
    v469 = -1073741811;
LABEL_663:
    if ( v469 < 0 )
      goto LABEL_1011;
    goto LABEL_664;
  }
  if ( *((unsigned int **)&v784 + 1) != v17 )
  {
    v466 = (int *)*((_QWORD *)&v784 + 1);
    v787 = (LPVOID)*((_QWORD *)&v784 + 1);
    if ( (unsigned int)v784 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, &v769) >= 0 )
      {
        v855 = (int)v769;
        if ( (int)RtlULongLongAdd(v467, (unsigned int)v769, &v787) < 0 )
          break;
        v466 = (int *)v787;
        if ( v468 + 1 >= (unsigned int)v784 )
          goto LABEL_659;
      }
      goto LABEL_1011;
    }
LABEL_659:
    v469 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v786);
    if ( v469 < 0 || (unsigned __int64)v470 + v101 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
      goto LABEL_1011;
    v471 = v786;
    *v470 = v101;
    memcpy_0(v471, v100, v101);
    LODWORD(v784) = v784 + 1;
    v17 = 0LL;
    goto LABEL_663;
  }
  if ( (int)RtlUIntAdd(4u, v101, &v769) < 0 )
    goto LABEL_1011;
  v855 = (int)v769;
  if ( (int)RtlUIntAdd(DWORD1(v784), (int)v769, (_DWORD *)&v784 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v784) = v784 + 1;
LABEL_664:
  v867 = v878;
  if ( !&v867 )
  {
    v475 = -1073741811;
LABEL_677:
    if ( v475 < 0 )
      goto LABEL_1011;
    goto LABEL_678;
  }
  if ( *((unsigned int **)&v784 + 1) != v17 )
  {
    v472 = (int *)*((_QWORD *)&v784 + 1);
    v787 = (LPVOID)*((_QWORD *)&v784 + 1);
    if ( (unsigned int)v784 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v472, &v769) >= 0 )
      {
        v841 = (int)v769;
        if ( (int)RtlULongLongAdd(v473, (unsigned int)v769, &v787) < 0 )
          break;
        v472 = (int *)v787;
        if ( v474 + 1 >= (unsigned int)v784 )
          goto LABEL_673;
      }
      goto LABEL_1011;
    }
LABEL_673:
    v475 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v786);
    if ( v475 < 0 || (unsigned __int64)(v476 + 3) > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
      goto LABEL_1011;
    v477 = v786;
    *v476 = 8;
    *v477 = v867;
    LODWORD(v784) = v784 + 1;
    goto LABEL_677;
  }
  if ( (int)RtlUIntAdd(4u, 8, &v769) < 0 )
    goto LABEL_1011;
  v841 = (int)v769;
  if ( (int)RtlUIntAdd(DWORD1(v784), (int)v769, (_DWORD *)&v784 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v784) = v784 + 1;
LABEL_678:
  if ( (int)RtlUIntAdd(4u, 4, &v769) < 0 )
    goto LABEL_1011;
  v844 = (int)v769;
  if ( (int)RtlUIntAdd(v478, 8, &v791) < 0 )
    goto LABEL_1011;
  v844 = (int)v791;
  if ( (int)RtlUIntAdd(v479, (int)v791, &v769) < 0 )
    goto LABEL_1011;
  v480 = (size_t)v17;
  v481 = (unsigned int)v17;
  v774 = (size_t)v17;
  v482 = (int)v17;
  v837 = v17;
  v483 = v17;
  v787 = v17;
  LODWORD(v791) = (_DWORD)v17;
  v800 = v17;
  v788 = (unsigned int)v17;
  v815 = v17;
  v813 = v17;
  v797 = (unsigned int)v17;
  v871 = __rdtsc();
  v793 = 8;
  v484 = RtlUIntAdd(8u, SDWORD1(v784), &v793);
  if ( v484 >= 0 )
  {
    v485 = (v793 + 7) & 0xFFFFFFF8;
    if ( v485 >= v793 )
    {
      v793 = (v793 + 7) & 0xFFFFFFF8;
      v486 = v485;
      v487 = GetProcessHeap();
      v488 = (char *)HeapAlloc(v487, 8u, v486);
      v17 = 0LL;
      v489 = v488;
      if ( v488 )
      {
        k = v488;
        *(_DWORD *)v488 = v784;
        v484 = RtlULongLongAdd((unsigned __int64)v488, 4LL, &k);
        if ( v484 >= 0 )
        {
          v491 = k;
          *(_DWORD *)k = DWORD1(v784);
          v484 = RtlULongLongAdd((unsigned __int64)v491, v490, &k);
          if ( v484 >= 0 )
          {
            *(_QWORD *)&v489[v793 - 8] = v871;
            memcpy_0(k, *((const void **)&v784 + 1), DWORD1(v784));
            v481 = v793;
            v17 = 0LL;
            v774 = (size_t)v489;
            v489 = 0LL;
          }
        }
        if ( v489 )
        {
          v492 = GetProcessHeap();
          HeapFree(v492, 0, v489);
          v17 = 0LL;
        }
        v480 = v774;
      }
      else
      {
        v484 = -1073741801;
        v480 = (size_t)v483;
      }
    }
    else
    {
      v484 = -1073741675;
    }
  }
  v493 = v484 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  v882 = (__int64 *)v17;
  v494 = v17;
  v884 = (__int64)v17;
  v886 = v17;
  v888 = (__int64)v17;
  v850 = v17;
  v880 = (char *)v17;
  pcchLength = (size_t)v17;
  if ( v480 )
  {
    v796 = (char *)v481;
    if ( v481 && (v496 = DirectUI::HAlloc((DirectUI *)(v481 + 8)), v17 = 0LL, k = v496, (v497 = v496) != 0LL) )
    {
      v498 = 0;
      v499 = 0LL;
      v773 = 0;
      do
      {
        v498 ^= *(_BYTE *)(v499 + v480);
        ++v499;
      }
      while ( v499 < v481 );
      v773 = v498;
      v500 = -1;
      LODWORD(dwBytes) = 0;
      v501 = (unsigned __int8 *)v480;
      v778 = -1;
      LODWORD(v803) = 0;
      v502 = 0;
      v503 = v496;
      v782 = 0;
      v504 = v481 & 7;
      if ( (v481 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v505 = 0;
        LODWORD(v803) = 0;
        v506 = 0;
        v507 = 56;
        do
        {
          v508 = *v501;
          if ( v502 >= 4 )
            v505 |= v508 << v507;
          else
            v506 |= v508 << (v507 - 32);
          ++v501;
          ++v502;
          v507 -= 8;
        }
        while ( v502 < v504 );
        LODWORD(v803) = v506;
        LODWORD(dwBytes) = v505;
        v509 = v505 ^ 0x90DDC3B0;
        v502 = v506 ^ 0xE0E72D5C;
        v778 = v509;
        v782 = v506 ^ 0xE0E72D5C;
        v510 = 0;
        if ( (v481 & 7) != 0 )
        {
          do
          {
            if ( v510 >= 4 )
            {
              v509 = __ROL4__(v509, 8);
              *v503 = v509;
            }
            else
            {
              v502 = __ROL4__(v502, 8);
              *v503 = v502;
            }
            ++v503;
            ++v510;
          }
          while ( v510 < v504 );
          v502 = v782;
          v509 = v778;
        }
        v511 = v504 - 4;
        if ( v504 - 4 <= 0 )
        {
          v778 = 0;
          v500 = 0;
          if ( v511 < 0 )
          {
            v502 = (unsigned int)v502 >> (-8 * v511) << (-8 * v511);
            v782 = v502;
          }
        }
        else
        {
          v500 = v509 >> (8 * (4 - v511)) << (8 * (4 - v511));
          v778 = v500;
        }
      }
      v512 = v481 >> 3;
      if ( v481 >> 3 )
      {
        v513 = dwBytes;
        v514 = v503 + 7;
        v515 = (int)v803;
        v516 = v501 + 2;
        do
        {
          v517 = v516[1] | ((*v516 | ((*(v516 - 1) | (*(v516 - 2) << 8)) << 8)) << 8);
          v518 = v516[5];
          v519 = (v516[4] | ((v516[3] | (v516[2] << 8)) << 8)) << 8;
          v516 += 8;
          v520 = v518 | v519;
          v521 = v520 ^ v500;
          v522 = v517 ^ (__ROR4__(v521, 5) + 18333 * __ROL4__(-1972736996 - v521, 11)) ^ v502;
          v523 = (47098 * (v522 ^ 0x479D)) ^ __ROR4__(v522, 1) ^ v521;
          v524 = __ROR4__(v523, 1) ^ (27676 * __ROL4__(v523 ^ 0x8A6A, 2)) ^ v522;
          v525 = (35434 * __ROL4__(v524 ^ 0xB7FA479D, 5) - (v524 >> 8)) ^ v523;
          v526 = (v525 >> 1) ^ (18333 * (v525 ^ 0x8A6A)) ^ v524;
          v527 = (v526 >> 2) ^ (47098 * __ROL4__(v526 - 18333, 5)) ^ v525;
          v528 = (__ROL4__(v527, 14) + 27676 * __ROL4__(v527 ^ 0xB7FA, 1)) ^ v526;
          v529 = v527 ^ (v528 - 35434) ^ 0xB7FA479D;
          v530 = (47098 * (__ROR4__(v529, 8) - 18333)) ^ v528;
          v531 = v530 ^ v529 ^ 0x3D902B81;
          v532 = __ROR4__(v531, 9) ^ (27676 * __ROR4__(-1208334435 - v531, 4)) ^ v530;
          v533 = ((v532 >> 13) + 35434 * __ROL4__(v532 ^ 0x479D, 6)) ^ v531;
          v534 = (v533 >> 15) ^ (18333 * __ROL4__(v533 - 27676, 3)) ^ (v533 + 1972718663) ^ v532;
          v535 = (47098 * (v534 - 27676) - (v534 >> 13)) ^ v533;
          v536 = __ROR4__(v535, 11) ^ (27676 * __ROR4__(-1208334435 - v535, 9)) ^ v534;
          v537 = (v536 + 1208299001) ^ v535;
          v538 = (18333 * (v537 ^ 0xB7FA) - __ROR4__(v537, 7)) ^ v536;
          v539 = (47098 * __ROL4__(v538 ^ 0x8A6A, 4) - __ROR4__(v538, 16)) ^ v537;
          v540 = (__ROR4__(v539, 4) + 27676 * __ROR4__(-1208334435 - v539, 10)) ^ v538;
          v541 = __ROR4__(v540, 9) ^ (35434 * __ROR4__(v540 + 1208334435, 4)) ^ v539;
          v542 = (18333 * __ROL4__(v541 ^ 0x8A6A6C1C, 8) - __ROL4__(v541, 2)) ^ v540;
          v543 = (47098 * __ROR4__(-1972736996 - v542, 11) - __ROR4__(v542, 12)) ^ v541;
          v544 = (v543 >> 8) ^ (27676 * (v543 ^ 0xB7FA)) ^ v542;
          v782 = v515 ^ v544;
          v515 = v517;
          v778 = v513 ^ v544 ^ v543 ^ 0x3D902B81;
          v513 = v520;
          *(v514 - 4) = v782;
          v782 = __ROR4__(v782, 8);
          *v514 = v778;
          v514 += 8;
          v778 = __ROR4__(v778, 8);
          *(v514 - 13) = v782;
          v782 = __ROR4__(v782, 8);
          *(v514 - 9) = v778;
          v778 = __ROR4__(v778, 8);
          *(v514 - 14) = v782;
          v782 = __ROR4__(v782, 8);
          *(v514 - 10) = v778;
          v778 = __ROR4__(v778, 8);
          *(v514 - 15) = v782;
          *(v514 - 11) = v778;
          v502 = __ROR4__(v782, 8);
          v500 = __ROR4__(v778, 8);
          v782 = v502;
          v778 = v500;
          --v512;
        }
        while ( v512 );
        v498 = v773;
        v494 = (_QWORD *)pcchLength;
        v481 = (unsigned __int64)v796;
        v497 = (char *)k;
      }
      v545 = v481 + 8;
      *(_QWORD *)&v497[v481] = v498;
      v850 = v497;
      v880 = (char *)(v481 + 8);
      v882 = &qword_180708968;
      v884 = 8LL;
      v888 = 160LL;
      v886 = (unsigned int *)xmmword_1807088C0;
      v546 = GetProcessHeap();
      v547 = HeapAlloc(v546, 8u, 0x30uLL);
      v17 = 0LL;
      v548 = v547;
      if ( v547 )
      {
        *v547 = v545;
        v549 = GetProcessHeap();
        v550 = HeapAlloc(v549, 8u, v545);
        v17 = 0LL;
        if ( !v550 )
          goto LABEL_722;
        *((_QWORD *)v548 + 1) = v550;
        memcpy_0(v550, v497, v545);
        v548[4] = 160;
        v551 = GetProcessHeap();
        v552 = HeapAlloc(v551, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v552 )
          goto LABEL_722;
        *((_QWORD *)v548 + 3) = v552;
        *v552 = xmmword_1807088C0[0];
        v552[1] = xmmword_1807088C0[1];
        v552[2] = xmmword_1807088C0[2];
        v552[3] = xmmword_1807088C0[3];
        v552[4] = xmmword_1807088C0[4];
        v552[5] = xmmword_1807088C0[5];
        v552[6] = xmmword_1807088C0[6];
        v552[7] = xmmword_1807088C0[7];
        v552[8] = xmmword_1807088C0[8];
        v552[9] = xmmword_1807088C0[9];
        v548[8] = 8;
        v553 = GetProcessHeap();
        v554 = HeapAlloc(v553, 8u, 8uLL);
        v17 = 0LL;
        if ( v554 )
        {
          *((_QWORD *)v548 + 5) = v554;
          v494 = v548;
          *v554 = qword_180708968;
          v495 = 0;
          v548 = 0LL;
        }
        else
        {
LABEL_722:
          v495 = -1073741801;
        }
        if ( v548 )
        {
          v555 = (void *)*((_QWORD *)v548 + 1);
          if ( v555 )
          {
            v556 = GetProcessHeap();
            HeapFree(v556, 0, v555);
            *((_QWORD *)v548 + 1) = 0LL;
          }
          v557 = (void *)*((_QWORD *)v548 + 3);
          if ( v557 )
          {
            v558 = GetProcessHeap();
            HeapFree(v558, 0, v557);
            *((_QWORD *)v548 + 3) = 0LL;
          }
          v559 = (void *)*((_QWORD *)v548 + 5);
          if ( v559 )
          {
            v560 = GetProcessHeap();
            HeapFree(v560, 0, v559);
            *((_QWORD *)v548 + 5) = 0LL;
          }
          v561 = GetProcessHeap();
          HeapFree(v561, 0, v548);
          v17 = 0LL;
        }
      }
      else
      {
        v495 = -1073741801;
      }
      v483 = (unsigned int *)v800;
      if ( v495 >= 0 )
      {
        v837 = v494;
        v494 = 0LL;
      }
    }
    else
    {
      v495 = -1073741823;
    }
    v562 = v850;
    if ( v850 )
    {
      v563 = GetProcessHeap();
      HeapFree(v563, 0, v562);
      v17 = 0LL;
      v850 = 0LL;
    }
    if ( v494 )
    {
      v564 = (void *)v494[1];
      if ( v564 )
      {
        v565 = GetProcessHeap();
        HeapFree(v565, 0, v564);
        v494[1] = 0LL;
      }
      v566 = (void *)v494[3];
      if ( v566 )
      {
        v567 = GetProcessHeap();
        HeapFree(v567, 0, v566);
        v494[3] = 0LL;
      }
      v568 = (void *)v494[5];
      if ( v568 )
      {
        v569 = GetProcessHeap();
        HeapFree(v569, 0, v568);
        v494[5] = 0LL;
      }
      v570 = GetProcessHeap();
      HeapFree(v570, 0, v494);
      v17 = 0LL;
    }
    v482 = (int)v791;
  }
  else
  {
    v495 = -1073741811;
  }
  v493 = v495 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  v571 = (const void **)v837;
  LODWORD(dwBytes) = 4;
  v573 = RtlUIntAdd(4u, *(_DWORD *)v837, &dwBytes);
  if ( v573 < 0
    || (v573 = RtlUIntAdd(dwBytes, v572, &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 4), &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0) )
  {
    v574 = v809;
  }
  else
  {
    v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 8), &dwBytes);
    v574 = v809;
    if ( v573 >= 0 )
      v574 = dwBytes;
    v809 = v574;
  }
  if ( v573 >= 0 )
  {
    v575 = v574;
    v576 = GetProcessHeap();
    v577 = HeapAlloc(v576, 8u, v575);
    v17 = 0LL;
    v578 = v577;
    if ( v577 )
    {
      k = v577;
      *v577 = *(_DWORD *)v571;
      v573 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &k);
      if ( v573 >= 0 )
      {
        memcpy_0(k, v571[1], *(unsigned int *)v571);
        v579 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v571, &k);
        v17 = 0LL;
        v573 = v579;
        if ( v579 >= 0 )
        {
          v580 = k;
          *(_DWORD *)k = *((_DWORD *)v571 + 4);
          v573 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &k);
          if ( v573 >= 0 )
          {
            memcpy_0(k, v571[3], *((unsigned int *)v571 + 4));
            v581 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v571 + 4), &k);
            v17 = 0LL;
            v573 = v581;
            if ( v581 >= 0 )
            {
              v582 = k;
              *(_DWORD *)k = *((_DWORD *)v571 + 8);
              v573 = RtlULongLongAdd((unsigned __int64)v582, 4LL, &k);
              if ( v573 >= 0 )
              {
                memcpy_0(k, v571[5], *((unsigned int *)v571 + 8));
                v583 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v571 + 8), &k);
                v17 = 0LL;
                v573 = v583;
                if ( v583 >= 0 )
                {
                  v482 = v809;
                  v787 = v578;
                  v578 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v578 )
      {
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v578);
        v17 = 0LL;
      }
    }
    else
    {
      v573 = -1073741801;
    }
  }
  v493 = v573 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  v890 = v17;
  v585 = 0;
  v846 = (int)v17;
  v848 = 0;
  v892 = 0LL;
  v811 = 8;
  v586 = RtlUIntAdd(8u, (int)v769, &v811);
  v493 = v586 | 0x10000000;
  if ( v586 < 0 )
    goto LABEL_779;
  v588 = (v811 + 7) & 0xFFFFFFF8;
  if ( v588 >= v811 )
  {
    v827 = (v811 + 7) & 0xFFFFFFF8;
    v589 = RtlUIntAdd(v588, v587, &v827);
    v590 = v835;
    v493 = v589;
    if ( v589 >= 0 )
      v590 = v827;
    v835 = v590;
  }
  else
  {
    v493 = -1073741675;
  }
  if ( v493 < 0 )
  {
LABEL_779:
    v17 = 0LL;
    goto LABEL_780;
  }
  if ( !*((_QWORD *)&v784 + 1) || (unsigned int)v784 <= 1 )
    goto LABEL_778;
  v595 = (unsigned int *)*((_QWORD *)&v784 + 1);
  k = (void *)*((_QWORD *)&v784 + 1);
  while ( 1 )
  {
    v596 = *v595;
    v493 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &k);
    if ( v493 < 0 )
      break;
    v493 = RtlULongLongAdd((unsigned __int64)k, v596, &k);
    if ( v493 < 0 )
      break;
    v595 = (unsigned int *)k;
    if ( v597 != -1 )
    {
      v493 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
      if ( v493 >= 0 )
      {
        v599 = (unsigned int *)k;
        v846 = v598;
        if ( !v598 )
          v599 = 0LL;
        v890 = v599;
      }
      break;
    }
  }
  if ( v493 < 0 )
    goto LABEL_779;
  if ( (unsigned int)v784 <= 2 )
  {
LABEL_778:
    v493 = -1073741811;
    goto LABEL_779;
  }
  v600 = (unsigned int *)*((_QWORD *)&v784 + 1);
  k = (void *)*((_QWORD *)&v784 + 1);
  while ( 1 )
  {
    v601 = *v600;
    v493 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &k);
    if ( v493 < 0 )
      break;
    v493 = RtlULongLongAdd((unsigned __int64)k, v601, &k);
    if ( v493 < 0 )
      break;
    v600 = (unsigned int *)k;
    if ( (unsigned int)(v603 + 1) >= 2 )
    {
      v493 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
      if ( v493 >= 0 )
      {
        v605 = k;
        v585 = v604;
        if ( !v604 )
          v605 = 0LL;
        v848 = v604;
        v892 = v605;
      }
      break;
    }
  }
  if ( v493 < 0 )
    goto LABEL_779;
  LODWORD(dwBytes) = 4;
  v493 = RtlUIntAdd(4u, v602, &dwBytes);
  if ( v493 < 0 || (v493 = RtlUIntAdd(dwBytes, v606, &dwBytes), v493 < 0) )
  {
    v17 = 0LL;
LABEL_811:
    v609 = v829;
    goto LABEL_812;
  }
  v608 = RtlUIntAdd(dwBytes, v607, &dwBytes);
  v17 = 0LL;
  v493 = v608;
  if ( v608 < 0 )
    goto LABEL_811;
  v493 = RtlUIntAdd(dwBytes, 4, &dwBytes);
  if ( v493 < 0 )
    goto LABEL_811;
  v493 = RtlUIntAdd(dwBytes, v585, &dwBytes);
  v609 = v829;
  if ( v493 >= 0 )
    v609 = dwBytes;
  v829 = v609;
LABEL_812:
  if ( v493 < 0 )
    goto LABEL_967;
  if ( v609 > 0x400000 )
  {
    v493 = -2147418113;
    goto LABEL_967;
  }
  v788 = v609;
LABEL_780:
  if ( v493 < 0 )
    goto LABEL_967;
  v591 = v788;
  v592 = (int)v17;
  v593 = GetProcessHeap();
  v594 = (unsigned int *)HeapAlloc(v593, 8u, v591);
  v17 = 0LL;
  if ( v594 )
  {
    v483 = v594;
    v800 = v594;
  }
  else
  {
    v592 = -1073741801;
  }
  v493 = v592 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  if ( !v787 || !v483 )
  {
    v493 = -2147024809;
    goto LABEL_967;
  }
  v906[0] = v787;
  v908 = v788;
  v907 = v482;
  v906[1] = v483;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v610 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v613 = ((__int64 (__fastcall *)(__int64, _QWORD *))v610)(134LL, v906);
    v612 = v788;
    v17 = 0LL;
    v493 = v613 | 0x10000000;
    if ( v613 >= 0 )
      v612 = v908;
    v788 = v612;
  }
  else
  {
    v611 = GetLastError();
    v17 = 0LL;
    v493 = v611;
    if ( v611 > 0 )
      v493 = (unsigned __int16)v611 | 0x80070000;
    if ( v493 >= 0 )
      v493 = -2147467259;
    v612 = v788;
  }
  if ( v493 == -805306333 )
  {
    v493 = -2147024774;
    goto LABEL_967;
  }
  if ( v493 < 0 )
    goto LABEL_967;
  v614 = 0LL;
  if ( v612 < 4 )
    goto LABEL_835;
  v616 = *v483;
  v617 = v483 + 1;
  if ( v483 + 1 < v483 )
    goto LABEL_887;
  if ( v612 - 4 < (unsigned int)v616 )
    goto LABEL_835;
  v618 = (unsigned int *)((char *)v617 + v616);
  v796 = (char *)v617 + v616;
  if ( (unsigned int *)((char *)v617 + v616) < v617 || (unsigned int)v616 >= 0xFFFFFFFC )
    goto LABEL_887;
  if ( v612 - ((_DWORD)v616 + 4) < 4 )
    goto LABEL_835;
  v619 = *v618;
  v620 = v618 + 1;
  if ( v618 + 1 < v618 )
    goto LABEL_887;
  v621 = v616 + 8;
  if ( (int)v616 + 8 < (unsigned int)(v616 + 4) )
    goto LABEL_887;
  if ( v612 - v621 < (unsigned int)v619 )
    goto LABEL_835;
  v622 = (unsigned int *)((char *)v620 + v619);
  if ( (unsigned int *)((char *)v620 + v619) < v620 )
    goto LABEL_887;
  v623 = v619 + v621;
  if ( (unsigned int)v619 + v621 < v621 )
    goto LABEL_887;
  if ( v612 - v623 < 4 )
    goto LABEL_835;
  v624 = *v622;
  v769 = v622 + 1;
  if ( v622 + 1 < v622 )
    goto LABEL_887;
  v625 = v623 + 4;
  if ( v623 + 4 < v623 )
    goto LABEL_887;
  if ( v612 - v625 < (unsigned int)v624 )
  {
LABEL_835:
    v615 = -1073741762;
    goto LABEL_888;
  }
  if ( (unsigned int)v624 + v625 < v625 )
  {
LABEL_887:
    v615 = -1073741675;
    goto LABEL_888;
  }
  if ( v612 != (_DWORD)v624 + v625 || (unsigned int)(v616 + v624 + v619) + 12LL != v612 )
    goto LABEL_835;
  v626 = GetProcessHeap();
  v627 = HeapAlloc(v626, 8u, 0x30uLL);
  v17 = 0LL;
  v628 = v627;
  if ( !v627 )
  {
    v615 = -1073741801;
    goto LABEL_877;
  }
  v615 = 0;
  if ( v800 == (LPVOID)-4LL )
  {
    *(_DWORD *)v627 = 0;
    v627[1] = 0LL;
  }
  else
  {
    *(_DWORD *)v627 = v616;
    v629 = GetProcessHeap();
    v630 = HeapAlloc(v629, 8u, v616);
    v17 = 0LL;
    if ( !v630 )
      goto LABEL_857;
    v628[1] = v630;
    memcpy_0(v630, (char *)v800 + 4, v616);
    v17 = 0LL;
  }
  v631 = v796 + 4;
  if ( v796 == (char *)-4LL )
  {
    *((_DWORD *)v628 + 4) = 0;
    v628[3] = 0LL;
LABEL_864:
    v634 = v769;
    if ( v769 )
    {
      *((_DWORD *)v628 + 8) = v624;
      v635 = GetProcessHeap();
      v636 = HeapAlloc(v635, 8u, v624);
      v17 = 0LL;
      if ( !v636 )
        goto LABEL_857;
      v628[5] = v636;
      v615 = 0;
      memcpy_0(v636, v634, v624);
      v17 = 0LL;
    }
    else
    {
      *((_DWORD *)v628 + 8) = 0;
      v628[5] = 0LL;
    }
    v614 = v628;
    v628 = 0LL;
  }
  else
  {
    *((_DWORD *)v628 + 4) = v619;
    v632 = GetProcessHeap();
    v633 = HeapAlloc(v632, 8u, v619);
    v17 = 0LL;
    if ( v633 )
    {
      v628[3] = v633;
      v615 = 0;
      memcpy_0(v633, v631, v619);
      v17 = 0LL;
      goto LABEL_864;
    }
LABEL_857:
    v615 = -1073741801;
  }
  if ( v628 )
  {
    v637 = (void *)v628[1];
    if ( v637 )
    {
      v638 = GetProcessHeap();
      HeapFree(v638, 0, v637);
      v628[1] = 0LL;
    }
    v639 = (void *)v628[3];
    if ( v639 )
    {
      v640 = GetProcessHeap();
      HeapFree(v640, 0, v639);
      v628[3] = 0LL;
    }
    v641 = (void *)v628[5];
    if ( v641 )
    {
      v642 = GetProcessHeap();
      HeapFree(v642, 0, v641);
      v628[5] = 0LL;
    }
    v643 = GetProcessHeap();
    HeapFree(v643, 0, v628);
    v17 = 0LL;
  }
LABEL_877:
  if ( v615 >= 0 )
  {
    v815 = v614;
    v614 = 0LL;
  }
  if ( v614 )
  {
    v644 = (void *)v614[1];
    if ( v644 )
    {
      v645 = GetProcessHeap();
      HeapFree(v645, 0, v644);
      v614[1] = 0LL;
    }
    v646 = (void *)v614[3];
    if ( v646 )
    {
      v647 = GetProcessHeap();
      HeapFree(v647, 0, v646);
      v614[3] = 0LL;
    }
    v648 = (void *)v614[5];
    if ( v648 )
    {
      v649 = GetProcessHeap();
      HeapFree(v649, 0, v648);
      v614[5] = 0LL;
    }
    v650 = GetProcessHeap();
    HeapFree(v650, 0, v614);
    v17 = 0LL;
  }
LABEL_888:
  v493 = v615 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  v651 = 0LL;
  v821 = 0LL;
  v652 = 0;
  v862 = 0LL;
  LODWORD(v769) = 0;
  if ( !v815 || (v653 = (unsigned __int8 *)*((_QWORD *)v815 + 1), (v803 = v653) == 0LL) || !*(_DWORD *)v815 )
  {
    v652 = -1073741811;
    goto LABEL_930;
  }
  v654 = *(unsigned int *)v815;
  LODWORD(v791) = 0;
  if ( !v654 )
  {
LABEL_927:
    v652 = -1073741823;
    goto LABEL_928;
  }
  v655 = (DirectUI *)(v654 - 8);
  v796 = (char *)v655;
  v656 = DirectUI::HAlloc(v655);
  v17 = 0LL;
  k = v656;
  v658 = (DirectUI *)v656;
  if ( !v656 )
  {
    v651 = v821;
    goto LABEL_927;
  }
  v780 = 0;
  LOBYTE(v657) = 0;
  v659 = v653;
  v773 = 0;
  v660 = v656;
  v661 = 0;
  v662 = (unsigned __int8)v655 & 7;
  if ( ((unsigned __int8)v655 & 7) != 0 )
  {
    v777 = -1;
    v663 = 0;
    v817 = 0;
    v664 = 56;
    do
    {
      v665 = *v659;
      if ( (int)v17 >= 4 )
        v663 |= v665 << v664;
      else
        v661 |= v665 << (v664 - 32);
      ++v659;
      LODWORD(v17) = (_DWORD)v17 + 1;
      v664 -= 8;
    }
    while ( (int)v17 < v662 );
    v817 = v663;
    v666 = v663 ^ 0xEDC2E29B;
    v17 = 0LL;
    v777 = v666;
    v667 = v661 ^ 0x9612A092;
    v668 = 0;
    v780 = v661 ^ 0x9612A092;
    if ( ((unsigned __int8)v655 & 7) != 0 )
    {
      do
      {
        if ( v668 >= 4 )
        {
          v666 = __ROL4__(v666, 8);
          *v660 = v666;
        }
        else
        {
          v667 = __ROL4__(v667, 8);
          *v660 = v667;
        }
        ++v660;
        ++v668;
      }
      while ( v668 < v662 );
      v667 = v780;
      v666 = v777;
    }
    v669 = v662 - 4;
    if ( v662 - 4 > 0 )
    {
      v670 = v666 >> (8 * (4 - v669)) << (8 * (4 - v669));
      goto LABEL_912;
    }
    v670 = 0;
    v777 = 0;
    if ( v669 < 0 )
    {
      v667 = v667 >> (-8 * v669) << (-8 * v669);
      v780 = v667;
    }
  }
  else
  {
    v670 = 0;
    v667 = 0;
LABEL_912:
    v777 = v670;
  }
  v671 = (unsigned __int64)v655 >> 3;
  if ( (unsigned __int64)v655 >> 3 )
  {
    v672 = v817;
    v673 = v660 + 7;
    v674 = v659 + 2;
    v675 = v671;
    do
    {
      v676 = *(v674 - 1) | (*(v674 - 2) << 8);
      v677 = v674[2] << 8;
      v678 = *v674;
      v674 += 8;
      v679 = *(v674 - 7) | ((v678 | (v676 << 8)) << 8);
      v680 = v679 ^ v667;
      v681 = *(v674 - 3) | ((*(v674 - 4) | ((*(v674 - 5) | v677) << 8)) << 8);
      v682 = v680 ^ v681 ^ v670 ^ 0xA1FA10AF;
      v683 = (__ROL4__(v682, 10) + 3869 * __ROL4__(v682 + 1510006862, 5)) ^ v680;
      v684 = (42495 * __ROR4__(v683 + 67440413, 9) - __ROL4__(v683, 2)) ^ v682;
      v685 = (8114 * (v684 - 3869) - (v684 >> 13)) ^ v683;
      v686 = (1029 * __ROL4__(v685 ^ 0xA5FF, 6) - __ROL4__(v685, 2)) ^ v684;
      v687 = (67440413 - (v686 ^ 0xA5FF1FB2)) ^ v685;
      v688 = (42495 * (v687 ^ 0xF1D)) ^ __ROR4__(v687, 6) ^ v686;
      v689 = (__ROL4__(v688, 2) + 8114 * __ROR4__(v688 + 67440413, 15)) ^ v687;
      v690 = (1029 * __ROR4__(v689 + 1510006862, 14) - __ROL4__(v689, 8)) ^ v688;
      v691 = __ROR4__(v690, 10) ^ (3869 * __ROR4__(v690 ^ 0xA5FF1FB2, 12)) ^ v689;
      v692 = (v691 >> 10) ^ (42495 * (v691 ^ 0x405)) ^ v690;
      v693 = (1029 * (__ROR4__(~v692, 5) + 8114)) ^ v691;
      v694 = v693 ^ v692 ^ 0xA1FA10AF;
      v695 = (__ROR4__(v694, 16) + 3869 * __ROL4__(v694 - 1510006862, 13)) ^ v693;
      v696 = (42495 * __ROR4__(v695 - 67440413, 6) - __ROR4__(v695, 4)) ^ v694;
      v697 = (8114 * __ROR4__(67440413 - v696, 8) - __ROR4__(v696, 10)) ^ v695;
      v698 = (1029 * (v697 ^ 0x1FB2) + __ROR4__(v697, 11)) ^ v696;
      v699 = v697 ^ (v698 - 3869) ^ 0xA5FF1FB2;
      v700 = (42495 * (v697 ^ (v698 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v699, 7) ^ v698;
      v701 = ((v700 >> 5) + 8114 * (v700 ^ 0xA5FF)) ^ v699;
      v702 = (1029 * (v701 ^ 0xF1D) - __ROR4__(v701, 11)) ^ v700;
      v703 = (__ROL4__(v702, 2) + 3869 * __ROR4__(v702 + 1510006862, 9)) ^ v701;
      v704 = (v703 >> 14) ^ (42495 * (v703 ^ 0xF1D)) ^ v702;
      v777 = v672 ^ v704;
      v672 = v681;
      v705 = v661 ^ (8114 * __ROL4__(v704 ^ 0x4050F1D, 5) - (v704 >> 2));
      v661 = v679;
      v780 = v705 ^ v703;
      *(v673 - 4) = v705 ^ v703;
      v780 = __ROR4__(v780, 8);
      *v673 = v777;
      v673 += 8;
      v777 = __ROR4__(v777, 8);
      *(v673 - 13) = v780;
      v780 = __ROR4__(v780, 8);
      *(v673 - 9) = v777;
      v777 = __ROR4__(v777, 8);
      *(v673 - 14) = v780;
      v780 = __ROR4__(v780, 8);
      *(v673 - 10) = v777;
      v777 = __ROR4__(v777, 8);
      *(v673 - 15) = v780;
      *(v673 - 11) = v777;
      v667 = __ROR4__(v780, 8);
      v670 = __ROR4__(v777, 8);
      v780 = v667;
      v777 = v670;
      --v675;
    }
    while ( v675 );
    v657 = v773;
    v17 = 0LL;
    v652 = (int)v769;
    v655 = (DirectUI *)v796;
    v658 = (DirectUI *)k;
  }
  v706 = 0LL;
  if ( v655 )
  {
    do
      LOBYTE(v657) = *((_BYTE *)v658 + v706++) ^ v657;
    while ( v706 < (unsigned __int64)v655 );
  }
  if ( (unsigned __int8)v657 == *(_QWORD *)&v803[(_QWORD)v655] )
  {
    v707 = (int)v791;
    v651 = v658;
    v821 = v658;
    v658 = 0LL;
    v862 = v655;
  }
  else
  {
    v651 = v821;
    v707 = -1073425151;
  }
  if ( v658 )
  {
    DirectUI::HFree(v658, (void *)v657);
    v651 = v821;
    v17 = 0LL;
  }
  if ( v707 < 0 )
    goto LABEL_927;
  v813 = v651;
  v651 = 0LL;
  v821 = 0LL;
  v797 = (unsigned int)v862;
LABEL_928:
  if ( v651 )
  {
    v708 = GetProcessHeap();
    HeapFree(v708, 0, v651);
    v17 = 0LL;
    v821 = 0LL;
  }
LABEL_930:
  v493 = v652 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_967;
  k = v813;
  LODWORD(dwBytes) = 0;
  if ( v797 < 4 )
    goto LABEL_965;
  LODWORD(v791) = *(_DWORD *)v813;
  v710 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &k);
  if ( v710 < 0 )
    goto LABEL_966;
  v710 = RtlUIntAdd(0, v709, &dwBytes);
  if ( v710 < 0 )
    goto LABEL_966;
  if ( v797 - (unsigned int)dwBytes < (unsigned int)v711 )
    goto LABEL_965;
  v712 = *(unsigned int *)k;
  v710 = RtlULongLongAdd((unsigned __int64)k, v711, &k);
  if ( v710 < 0 )
    goto LABEL_966;
  v710 = RtlUIntAdd(dwBytes, v713, &dwBytes);
  if ( v710 < 0 )
    goto LABEL_966;
  if ( v797 - (unsigned int)dwBytes < (unsigned int)v712 )
    goto LABEL_965;
  v710 = RtlUIntAdd(dwBytes, v712, &dwBytes);
  if ( v710 < 0 )
    goto LABEL_966;
  v715 = k;
  if ( v714 + (unsigned __int64)v797 < (unsigned __int64)k + v712 || v797 + v714 - v712 - (unsigned __int64)k >= 8 )
  {
LABEL_965:
    v710 = -1073741762;
    goto LABEL_966;
  }
  v716 = v17;
  v710 = (int)v17;
  v717 = (unsigned int)v17;
  if ( !k )
  {
LABEL_954:
    if ( (_DWORD)v712 )
    {
      v725 = GetProcessHeap();
      v726 = (unsigned int *)HeapAlloc(v725, 8u, v712);
      v17 = 0LL;
      v716 = v726;
      if ( !v726 )
      {
        v710 = -1073741801;
        goto LABEL_963;
      }
      v710 = 0;
    }
    if ( v715 )
    {
      memcpy_0(v716, v715, v712);
      v17 = 0LL;
    }
    *((_QWORD *)&v822 + 1) = v716;
    *(_QWORD *)&v822 = __PAIR64__(v712, v717);
LABEL_963:
    if ( v710 < 0 || (_DWORD)v791 == (_DWORD)v822 )
      goto LABEL_966;
    goto LABEL_965;
  }
  v710 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v712, &pcchLength);
  if ( v710 < 0 )
    goto LABEL_963;
  v719 = pcchLength;
  if ( (unsigned __int64)v715 < pcchLength )
  {
    while ( 1 )
    {
      v710 = RtlULongLongAdd((unsigned __int64)v718, 4LL, &pcchLength);
      if ( v710 < 0 )
        break;
      if ( pcchLength > v721 )
        goto LABEL_957;
      v722 = RtlUIntAdd(4u, *v720, &v769);
      v710 = v722;
      if ( v722 >= 0 )
        v724 = (unsigned int)v769;
      v856 = v724;
      if ( v722 < 0 )
        break;
      v710 = RtlULongLongAdd(v723, v724, &v796);
      if ( v710 < 0 )
        break;
      v718 = v796;
      if ( (unsigned __int64)v796 > v719 )
        goto LABEL_957;
      ++v717;
      if ( (unsigned __int64)v796 >= v719 )
        goto LABEL_952;
    }
    v17 = 0LL;
    goto LABEL_963;
  }
LABEL_952:
  if ( v718 == (char *)v719 )
  {
    v17 = 0LL;
    goto LABEL_954;
  }
LABEL_957:
  v710 = -1073741811;
  v17 = 0LL;
LABEL_966:
  v493 = v710 | 0x10000000;
LABEL_967:
  v727 = (void *)v774;
  if ( v774 )
  {
    v728 = GetProcessHeap();
    HeapFree(v728, 0, v727);
    v17 = 0LL;
  }
  v729 = v837;
  if ( v837 )
  {
    v730 = (void *)*((_QWORD *)v837 + 1);
    if ( v730 )
    {
      v731 = GetProcessHeap();
      HeapFree(v731, 0, v730);
      v729[1] = 0LL;
    }
    v732 = (void *)v729[3];
    if ( v732 )
    {
      v733 = GetProcessHeap();
      HeapFree(v733, 0, v732);
      v729[3] = 0LL;
    }
    v734 = (void *)v729[5];
    if ( v734 )
    {
      v735 = GetProcessHeap();
      HeapFree(v735, 0, v734);
      v729[5] = 0LL;
    }
    v736 = GetProcessHeap();
    HeapFree(v736, 0, v729);
    v17 = 0LL;
    v837 = 0LL;
  }
  v737 = v787;
  if ( v787 )
  {
    v738 = GetProcessHeap();
    HeapFree(v738, 0, v737);
    v17 = 0LL;
  }
  v739 = v800;
  if ( v800 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v17 = 0LL;
  }
  v741 = v815;
  if ( v815 )
  {
    v742 = (void *)*((_QWORD *)v815 + 1);
    if ( v742 )
    {
      v743 = GetProcessHeap();
      HeapFree(v743, 0, v742);
      v741[1] = 0LL;
    }
    v744 = (void *)v741[3];
    if ( v744 )
    {
      v745 = GetProcessHeap();
      HeapFree(v745, 0, v744);
      v741[3] = 0LL;
    }
    v746 = (void *)v741[5];
    if ( v746 )
    {
      v747 = GetProcessHeap();
      HeapFree(v747, 0, v746);
      v741[5] = 0LL;
    }
    v748 = GetProcessHeap();
    HeapFree(v748, 0, v741);
    v17 = 0LL;
  }
  v749 = v813;
  if ( v813 )
  {
    v750 = GetProcessHeap();
    HeapFree(v750, 0, v749);
    v17 = 0LL;
  }
  if ( v493 >= 0 )
  {
    if ( (_DWORD)v822 )
    {
      v751 = (unsigned int *)*((_QWORD *)&v822 + 1);
      if ( *((_QWORD *)&v822 + 1) )
      {
        pcchLength = *((_QWORD *)&v822 + 1);
        if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v822 + 1), 4LL, &pcchLength) >= 0 )
        {
          v755 = (int *)pcchLength;
          v875 = v754;
          if ( !v754 )
            v755 = (int *)v17;
          v912 = v755;
          if ( v754 == v752 )
          {
            v808 = *v755;
            if ( v808 >= 0 && v753 > 1 )
            {
              for ( k = v751;
                    (int)RtlULongLongAdd((unsigned __int64)v751, 4LL, &k) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)k, *v751, &k) >= 0;
                    v751 = (unsigned int *)k )
              {
                if ( v756 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, &k) >= 0 )
                  {
                    v758 = k;
                    v905 = v757;
                    if ( !v757 )
                      v758 = v17;
                    v914 = v758;
                    if ( v757 == 8 )
                      v913 = *v758;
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
  v92 = v770;
  v93 = v772;
LABEL_1012:
  v759 = (void *)*((_QWORD *)&v784 + 1);
  *(_QWORD *)&v784 = 0LL;
  if ( *((_QWORD *)&v784 + 1) )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v759);
    v17 = 0LL;
    *((_QWORD *)&v784 + 1) = 0LL;
  }
  v761 = (void *)*((_QWORD *)&v822 + 1);
  *(_QWORD *)&v822 = 0LL;
  if ( *((_QWORD *)&v822 + 1) )
  {
    v762 = GetProcessHeap();
    HeapFree(v762, 0, v761);
    v17 = 0LL;
    *((_QWORD *)&v822 + 1) = 0LL;
  }
  if ( v92 )
  {
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v92);
    v17 = 0LL;
  }
  if ( v93 )
  {
    v764 = GetProcessHeap();
    HeapFree(v764, 0, v93);
    v17 = 0LL;
  }
LABEL_1020:
  v765 = v826;
  v6 = v828;
  v5 = v866;
  v7 = v868;
  v904 = v833;
  v852 = (int *)v864;
  v796 = (char *)v17;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v796);
  if ( v12 >= 0 )
  {
    if ( v765 != 4 )
      goto LABEL_1033;
    v916 = *v852;
  }
  else
  {
    switch ( v12 )
    {
      case -805306316:
        v12 = -1073418222;
        goto LABEL_1026;
      case -805306139:
      case -1073425151:
        v12 = -1073418201;
        break;
      case -805306306:
        v12 = -1073418200;
        goto LABEL_1026;
      case -2147024774:
LABEL_1033:
        v801 = -1073418210;
        break;
      default:
LABEL_1026:
        v801 = v12;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v852);
  if ( v801 < 0 || !v916 )
  {
    v10 = Instance;
    goto LABEL_1042;
  }
  v10 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v7, v915, v6, &Instance);
  if ( v10 >= 0 )
  {
    if ( Instance < v6 )
      v10 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v766, v915, v6, Instance);
LABEL_1042:
    v8 = v839;
LABEL_1043:
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v915->lpVtbl->QueryInterface)(
              v915,
              v8,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v915->lpVtbl->Release)(v915);
  return (unsigned int)v10;
}
