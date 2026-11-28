/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180067108
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180066FB0 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18055ABE8 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r14d
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  void *v6; // r12
  int v7; // edi
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  size_t v49; // rdx
  unsigned int v50; // r11d
  unsigned int *v51; // r9
  _DWORD *v52; // rcx
  unsigned int *v53; // r9
  int v54; // eax
  __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // r12d
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  __int64 v69; // r13
  unsigned int *v70; // r9
  int v71; // eax
  __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  unsigned int v77; // r11d
  int v78; // ebx
  unsigned int *v79; // r9
  int v80; // eax
  __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  unsigned int *v86; // r9
  int v87; // eax
  __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rcx
  unsigned int *v93; // r9
  int v94; // eax
  __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  __int64 v101; // rcx
  unsigned int v102; // r10d
  int v103; // eax
  unsigned int v104; // r10d
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned int v113; // r9d
  unsigned int v114; // eax
  unsigned __int8 *v115; // r13
  unsigned int v116; // r15d
  int v117; // edi
  unsigned int v118; // eax
  unsigned int v119; // ebx
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // rbx
  __int64 v123; // rdx
  SIZE_T v124; // rcx
  _QWORD *v125; // rsi
  unsigned __int64 v126; // rdi
  char *v127; // r12
  unsigned __int8 v128; // al
  unsigned __int64 i; // rcx
  unsigned int v130; // edx
  int v131; // ebx
  unsigned __int8 *v132; // r9
  _BYTE *v133; // r10
  int v134; // r13d
  int v135; // r8d
  unsigned __int64 v136; // r15
  int v137; // esi
  _BYTE *v138; // r12
  unsigned __int8 *v139; // rdi
  int v140; // r11d
  int v141; // r10d
  int v142; // ecx
  int v143; // r11d
  int v144; // r10d
  int v145; // ebx
  unsigned int v146; // r9d
  int v147; // ebx
  int v148; // r9d
  int v149; // ebx
  unsigned int v150; // r9d
  int v151; // ebx
  int v152; // r9d
  int v153; // ebx
  int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  unsigned int v158; // r9d
  int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  int v166; // r9d
  unsigned int v167; // ebx
  int v168; // r9d
  unsigned int v169; // edi
  HANDLE v170; // rax
  _DWORD *v171; // rax
  size_t v172; // r13
  _DWORD *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  int v180; // edi
  void *v181; // rbx
  HANDLE v182; // rax
  const void **v183; // rsi
  int v184; // edi
  unsigned int v185; // eax
  unsigned int v186; // ebx
  HANDLE v187; // rax
  _DWORD *v188; // rax
  void *v189; // rbx
  SIZE_T v190; // rcx
  SIZE_T v191; // rcx
  unsigned int v192; // ebx
  int v193; // eax
  unsigned int v194; // ecx
  unsigned int v195; // eax
  int v196; // eax
  unsigned int v197; // r9d
  unsigned int *v198; // rcx
  unsigned int v199; // esi
  int v200; // r10d
  int v201; // r10d
  SIZE_T v202; // rax
  unsigned int *v203; // rcx
  unsigned int v204; // esi
  unsigned int v205; // r9d
  int v206; // r10d
  unsigned int v207; // r10d
  SIZE_T v208; // rax
  unsigned int v209; // r11d
  unsigned int v210; // eax
  unsigned int v211; // ebx
  int v212; // edi
  HANDLE v213; // rax
  unsigned int *v214; // rax
  unsigned int *v215; // rbx
  FARPROC ProcAddress; // rax
  int v217; // eax
  unsigned int v218; // edx
  _QWORD *v219; // rsi
  __int64 v220; // r13
  unsigned int *v221; // rcx
  unsigned int *v222; // r8
  SIZE_T v223; // r12
  unsigned int *v224; // r9
  unsigned int v225; // r8d
  unsigned int *v226; // rcx
  unsigned int v227; // r9d
  SIZE_T v228; // r15
  unsigned int v229; // ecx
  HANDLE v230; // rax
  _QWORD *v231; // rbx
  int v232; // edi
  HANDLE v233; // rax
  void *v234; // rcx
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // rax
  DirectUI *v240; // rbx
  int v241; // edi
  __int64 *v242; // rsi
  __int64 v243; // r15
  SIZE_T v244; // r15
  unsigned __int64 v245; // rdx
  DirectUI *v246; // r12
  unsigned __int8 v247; // al
  unsigned __int8 *v248; // r9
  _BYTE *v249; // r10
  unsigned int v250; // esi
  int v251; // r8d
  SIZE_T v252; // r13
  unsigned int v253; // eax
  _BYTE *v254; // r15
  int v255; // r12d
  unsigned __int8 *v256; // rdi
  int v257; // r11d
  int v258; // r10d
  int v259; // ecx
  int v260; // r11d
  unsigned int v261; // ebx
  int v262; // r10d
  unsigned int v263; // esi
  int v264; // ebx
  unsigned int v265; // esi
  int v266; // ebx
  int v267; // esi
  unsigned int v268; // ebx
  int v269; // esi
  int v270; // ebx
  int v271; // esi
  unsigned int v272; // ebx
  int v273; // esi
  int v274; // ebx
  unsigned int v275; // r9d
  int v276; // ebx
  int v277; // r9d
  int v278; // ebx
  int v279; // r9d
  unsigned int v280; // r8d
  int v281; // r9d
  int v282; // r8d
  int v283; // r9d
  unsigned int v284; // r8d
  int v285; // r9d
  SIZE_T j; // rcx
  int v287; // esi
  __int64 v288; // rdx
  int v289; // edi
  __int64 v290; // rdx
  unsigned int v291; // r10d
  SIZE_T v292; // r15
  __int64 v293; // rdx
  __int64 v294; // r9
  void *v295; // rbx
  void *v296; // r12
  SIZE_T v297; // r9
  SIZE_T v298; // r11
  unsigned int *v299; // r9
  unsigned __int64 v300; // r11
  int v301; // eax
  __int64 v302; // r9
  unsigned int v303; // r10d
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  _QWORD *v307; // rsi
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  _QWORD *v319; // rsi
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  int v329; // r9d
  int *v330; // rax
  SIZE_T v331; // rcx
  unsigned int v332; // r10d
  int v333; // r9d
  int v334; // r9d
  _QWORD *v335; // rax
  SIZE_T v336; // rcx
  unsigned int v337; // r10d
  int v338; // r9d
  int v339; // r9d
  _DWORD *v340; // rax
  SIZE_T v341; // rcx
  unsigned int v342; // r10d
  int v343; // r9d
  int v344; // r10d
  SIZE_T v345; // r11
  unsigned int *v346; // rcx
  unsigned int v347; // ebx
  int v348; // r9d
  int v349; // r9d
  unsigned int *v350; // rax
  unsigned int v351; // ebx
  unsigned int *v352; // rcx
  unsigned int v353; // esi
  unsigned int v354; // r10d
  const void *v355; // r11
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  int v359; // ecx
  void *v360; // rbx
  HANDLE v361; // rax
  void *v362; // rbx
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  int v366; // ebx
  int *v367; // rcx
  int v369; // eax
  int v370; // eax
  int v371; // eax
  int v372; // eax
  __int64 v373; // rdx
  int v374; // eax
  __int64 v375; // rdx
  int v376; // eax
  __int64 v377; // rdx
  HANDLE v378; // rax
  int v379; // r15d
  int v380; // ebx
  char v381; // r11
  int v382; // edx
  unsigned int v383; // ebx
  int v384; // ecx
  int v385; // r8d
  void *v386; // r15
  HANDLE v387; // rax
  void *v388; // r15
  HANDLE v389; // rax
  void *v390; // r15
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  HANDLE v399; // rax
  HANDLE v400; // rax
  signed int LastError; // eax
  void *v402; // r15
  HANDLE v403; // rax
  void *v404; // r15
  HANDLE v405; // rax
  void *v406; // r15
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  int v416; // ebx
  char v417; // r11
  int v418; // edx
  unsigned int v419; // esi
  int v420; // ecx
  HANDLE v421; // rax
  void *v422; // r15
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r12
  size_t v427; // rsi
  HANDLE v428; // rax
  void *v429; // rax
  void *v430; // r13
  unsigned int v431; // r15d
  unsigned int v432; // r11d
  int v433; // eax
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // eax
  unsigned int v437; // r11d
  int v438; // r9d
  int v439; // eax
  int v440; // r9d
  unsigned int v441; // ebx
  HANDLE v442; // rax
  LPVOID v443; // rax
  __int64 v444; // r11
  int v445; // edx
  _DWORD *v446; // r9
  _DWORD *v447; // rcx
  unsigned int *v448; // r9
  __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r9
  void *v453; // rcx
  unsigned int *v454; // r9
  __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  unsigned int *v458; // r9
  void *v459; // rcx
  unsigned int *v460; // r9
  __int64 v461; // r9
  int v462; // r10d
  int v463; // edx
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  __int64 v466; // rcx
  unsigned int v467; // r9d
  unsigned __int8 *v468; // r11
  unsigned __int8 *v469; // rbx
  unsigned int v470; // r12d
  int v471; // r13d
  int v472; // esi
  __int64 *v473; // r11
  unsigned int v474; // eax
  unsigned int v475; // ebx
  HANDLE v476; // rax
  char *v477; // rax
  char *v478; // rbx
  __int64 v479; // rdx
  SIZE_T v480; // rcx
  HANDLE v481; // rax
  int v482; // esi
  __int64 *v483; // r15
  int v484; // esi
  void *v485; // r12
  SIZE_T v486; // rsi
  char *v487; // r13
  unsigned __int8 v488; // al
  SIZE_T v489; // rcx
  unsigned __int8 *v490; // r10
  int v491; // ebx
  unsigned int v492; // edx
  _BYTE *v493; // r9
  int v494; // r8d
  int v495; // ebx
  char v496; // r11
  int v497; // edx
  int v498; // ecx
  unsigned int v499; // ebx
  int v500; // ecx
  int v501; // r8d
  SIZE_T v502; // r12
  int v503; // r15d
  _BYTE *v504; // rsi
  unsigned int v505; // r13d
  unsigned __int8 *v506; // rax
  int v507; // r11d
  int v508; // ecx
  int v509; // r10d
  int v510; // r10d
  int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  unsigned int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  unsigned int v523; // ebx
  unsigned int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  unsigned int v533; // ebx
  int v534; // r9d
  unsigned int v535; // esi
  HANDLE v536; // rax
  _DWORD *v537; // rax
  _DWORD *v538; // rbx
  HANDLE v539; // rax
  void *v540; // rax
  HANDLE v541; // rax
  _OWORD *v542; // rax
  HANDLE v543; // rax
  _QWORD *v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  void *v547; // r12
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  HANDLE v559; // rax
  const void **v560; // r15
  int v561; // esi
  unsigned int v562; // r9d
  unsigned int v563; // r9d
  unsigned int v564; // eax
  unsigned int v565; // ebx
  HANDLE v566; // rax
  _DWORD *v567; // rax
  void *v568; // rbx
  SIZE_T v569; // rcx
  SIZE_T v570; // rcx
  HANDLE v571; // rax
  unsigned int v572; // ebx
  int v573; // eax
  unsigned int v574; // ecx
  unsigned int v575; // eax
  int v576; // eax
  unsigned int v577; // r9d
  unsigned int *v578; // rcx
  unsigned int v579; // r15d
  int v580; // r10d
  int v581; // r10d
  SIZE_T v582; // rax
  unsigned int *v583; // rcx
  unsigned int v584; // r15d
  unsigned int v585; // r9d
  int v586; // r10d
  unsigned int v587; // r10d
  SIZE_T v588; // rax
  unsigned int v589; // ecx
  unsigned int v590; // r11d
  unsigned int v591; // eax
  unsigned int v592; // ebx
  int v593; // esi
  HANDLE v594; // rax
  unsigned int *v595; // rax
  unsigned int *v596; // rbx
  FARPROC v597; // rax
  int v598; // eax
  unsigned int v599; // edx
  signed int v600; // eax
  _QWORD *v601; // r15
  SIZE_T v602; // r13
  unsigned int *v603; // rcx
  _DWORD *v604; // r10
  SIZE_T v605; // rcx
  _DWORD *v606; // r8
  unsigned int v607; // r10d
  unsigned int *v608; // r11
  unsigned int v609; // r9d
  SIZE_T v610; // r12
  unsigned int v611; // r8d
  HANDLE v612; // rax
  _QWORD *v613; // rbx
  int v614; // esi
  HANDLE v615; // rax
  void *v616; // rcx
  const void *v617; // r13
  HANDLE v618; // rax
  void *v619; // rax
  const void *v620; // r13
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  void *v625; // r12
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  HANDLE v635; // rax
  DirectUI *v636; // rbx
  int v637; // esi
  SIZE_T v638; // r15
  unsigned __int64 v639; // r13
  DirectUI *v640; // rax
  unsigned __int64 v641; // rdx
  int v642; // r11d
  DirectUI *v643; // r12
  unsigned __int8 v644; // al
  unsigned __int8 *v645; // r10
  DirectUI *v646; // r9
  unsigned int v647; // ebx
  int v648; // r8d
  int v649; // r15d
  char v650; // di
  int v651; // edx
  unsigned int v652; // r15d
  int v653; // ecx
  int v654; // r15d
  unsigned __int64 v655; // rcx
  int v656; // eax
  _BYTE *v657; // r13
  int v658; // edi
  unsigned __int8 *v659; // rsi
  unsigned __int64 v660; // r12
  int v661; // r11d
  int v662; // r10d
  int v663; // ecx
  int v664; // r11d
  int v665; // ebx
  int v666; // r10d
  unsigned int v667; // r15d
  int v668; // ebx
  unsigned int v669; // r15d
  int v670; // ebx
  int v671; // r15d
  unsigned int v672; // ebx
  int v673; // r15d
  int v674; // ebx
  int v675; // r15d
  unsigned int v676; // ebx
  int v677; // r15d
  int v678; // ebx
  unsigned int v679; // r9d
  int v680; // ebx
  int v681; // r9d
  int v682; // ebx
  int v683; // r9d
  unsigned int v684; // r8d
  int v685; // r9d
  int v686; // r8d
  int v687; // r9d
  unsigned int v688; // r8d
  int v689; // r9d
  unsigned __int64 k; // rcx
  int v691; // r15d
  HANDLE v692; // rax
  __int64 v693; // rdx
  int v694; // esi
  __int64 v695; // rdx
  unsigned int v696; // r11d
  SIZE_T v697; // r12
  __int64 v698; // rdx
  __int64 v699; // r9
  unsigned int v700; // r10d
  const void *v701; // rbx
  unsigned __int64 v702; // r13
  __int64 *v703; // r9
  size_t v704; // r11
  unsigned int *v705; // r9
  SIZE_T v706; // r11
  int v707; // eax
  __int64 v708; // r9
  unsigned int v709; // r10d
  HANDLE v710; // rax
  void *v711; // r15
  HANDLE v712; // rax
  _QWORD *v713; // r15
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  _QWORD *v725; // r15
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  unsigned int *v735; // rbx
  unsigned int v736; // r9d
  int v737; // r10d
  __int64 v738; // r11
  int *v739; // rax
  int v740; // r9d
  int v741; // r9d
  _QWORD *v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  HANDLE v747; // rax
  HANDLE v748; // rax
  LPVOID v749; // [rsp+30h] [rbp-D0h]
  LPVOID v750; // [rsp+30h] [rbp-D0h]
  LPVOID v751; // [rsp+38h] [rbp-C8h]
  int v752; // [rsp+38h] [rbp-C8h]
  int v753; // [rsp+38h] [rbp-C8h]
  unsigned int v754; // [rsp+40h] [rbp-C0h]
  _DWORD v755[3]; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v756; // [rsp+50h] [rbp-B0h]
  _BYTE *v757; // [rsp+58h] [rbp-A8h] BYREF
  void *v758; // [rsp+60h] [rbp-A0h] BYREF
  int v759; // [rsp+68h] [rbp-98h]
  int v760; // [rsp+6Ch] [rbp-94h]
  int v761; // [rsp+70h] [rbp-90h]
  unsigned int v762; // [rsp+74h] [rbp-8Ch]
  unsigned int v763; // [rsp+78h] [rbp-88h]
  unsigned int v764; // [rsp+7Ch] [rbp-84h]
  int v765; // [rsp+80h] [rbp-80h]
  __int128 v766; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v767; // [rsp+98h] [rbp-68h]
  LPVOID v768; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v769; // [rsp+A8h] [rbp-58h]
  unsigned int v770; // [rsp+ACh] [rbp-54h]
  unsigned int v771; // [rsp+B0h] [rbp-50h]
  SIZE_T v772; // [rsp+B8h] [rbp-48h] BYREF
  void *v773; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v774; // [rsp+C8h] [rbp-38h]
  unsigned int v775; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v776; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v777; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v778; // [rsp+E0h] [rbp-20h]
  __int64 *v779; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v780; // [rsp+F8h] [rbp-8h]
  unsigned int v781; // [rsp+FCh] [rbp-4h]
  LPVOID v782; // [rsp+100h] [rbp+0h] BYREF
  SIZE_T v783; // [rsp+108h] [rbp+8h]
  int v784; // [rsp+110h] [rbp+10h]
  int v785; // [rsp+114h] [rbp+14h]
  int v786; // [rsp+118h] [rbp+18h]
  unsigned int v787; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v788; // [rsp+120h] [rbp+20h]
  unsigned int v789; // [rsp+124h] [rbp+24h]
  unsigned int v790; // [rsp+128h] [rbp+28h]
  LPVOID v791; // [rsp+130h] [rbp+30h]
  unsigned int v792; // [rsp+138h] [rbp+38h]
  unsigned int v793; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v794; // [rsp+140h] [rbp+40h]
  unsigned int v795; // [rsp+144h] [rbp+44h]
  unsigned int v796; // [rsp+148h] [rbp+48h] BYREF
  LPVOID v797; // [rsp+150h] [rbp+50h]
  unsigned int v798; // [rsp+158h] [rbp+58h]
  int v799; // [rsp+15Ch] [rbp+5Ch]
  int v800; // [rsp+160h] [rbp+60h]
  DirectUI *v801; // [rsp+168h] [rbp+68h]
  DirectUI *v802; // [rsp+170h] [rbp+70h]
  __int128 v803; // [rsp+178h] [rbp+78h]
  int v804; // [rsp+188h] [rbp+88h]
  unsigned int v805; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v806; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v807; // [rsp+198h] [rbp+98h]
  unsigned int v808; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v809; // [rsp+1A0h] [rbp+A0h]
  unsigned int v810; // [rsp+1A4h] [rbp+A4h]
  unsigned int v811; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v812; // [rsp+1ACh] [rbp+ACh]
  int v813; // [rsp+1B0h] [rbp+B0h] BYREF
  int v814; // [rsp+1B8h] [rbp+B8h] BYREF
  int v815; // [rsp+1C0h] [rbp+C0h] BYREF
  int v816; // [rsp+1C8h] [rbp+C8h]
  LPVOID v817; // [rsp+1D0h] [rbp+D0h]
  LPVOID v818; // [rsp+1D8h] [rbp+D8h]
  int v819; // [rsp+1E0h] [rbp+E0h]
  unsigned int v820; // [rsp+1E4h] [rbp+E4h]
  unsigned int v821; // [rsp+1E8h] [rbp+E8h]
  int v822; // [rsp+1ECh] [rbp+ECh]
  int v823; // [rsp+1F0h] [rbp+F0h]
  int v824; // [rsp+1F4h] [rbp+F4h]
  int v825; // [rsp+1F8h] [rbp+F8h]
  int v826; // [rsp+1FCh] [rbp+FCh]
  unsigned int v827; // [rsp+200h] [rbp+100h]
  LPVOID lpMem; // [rsp+208h] [rbp+108h]
  int v829; // [rsp+210h] [rbp+110h]
  int v830; // [rsp+214h] [rbp+114h]
  int v831; // [rsp+218h] [rbp+118h]
  LPVOID v832; // [rsp+220h] [rbp+120h]
  void *v833; // [rsp+228h] [rbp+128h] BYREF
  int v834; // [rsp+230h] [rbp+130h]
  int v835; // [rsp+234h] [rbp+134h]
  int v836; // [rsp+238h] [rbp+138h]
  int v837; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v838; // [rsp+240h] [rbp+140h]
  unsigned int v839; // [rsp+244h] [rbp+144h]
  int v840; // [rsp+248h] [rbp+148h]
  int v841; // [rsp+24Ch] [rbp+14Ch]
  size_t v842; // [rsp+250h] [rbp+150h]
  unsigned __int64 v843; // [rsp+258h] [rbp+158h] BYREF
  unsigned __int64 v844; // [rsp+260h] [rbp+160h]
  unsigned __int64 v845; // [rsp+268h] [rbp+168h]
  void *v846; // [rsp+270h] [rbp+170h]
  size_t Size; // [rsp+278h] [rbp+178h]
  size_t v848; // [rsp+280h] [rbp+180h]
  unsigned __int64 v849; // [rsp+288h] [rbp+188h]
  SIZE_T v850; // [rsp+290h] [rbp+190h]
  unsigned __int64 v851; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v852; // [rsp+2A0h] [rbp+1A0h]
  size_t v853; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v854; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v855; // [rsp+2B8h] [rbp+1B8h]
  _OWORD *v856; // [rsp+2C0h] [rbp+1C0h]
  __int64 v857; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v858; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v859; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v861; // [rsp+2E8h] [rbp+1E8h]
  int *v862; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v863; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v864; // [rsp+300h] [rbp+200h]
  SIZE_T v865; // [rsp+308h] [rbp+208h]
  unsigned int *v866; // [rsp+310h] [rbp+210h]
  _DWORD *v867; // [rsp+318h] [rbp+218h]
  __int64 v868; // [rsp+320h] [rbp+220h]
  void *v869; // [rsp+328h] [rbp+228h]
  void *v870; // [rsp+330h] [rbp+230h]
  unsigned __int64 v871; // [rsp+338h] [rbp+238h]
  __int64 v872; // [rsp+340h] [rbp+240h]
  SIZE_T v873; // [rsp+348h] [rbp+248h]
  __int64 *v874; // [rsp+350h] [rbp+250h]
  __int64 v875; // [rsp+358h] [rbp+258h]
  __int64 *v876; // [rsp+360h] [rbp+260h]
  __int64 v877; // [rsp+368h] [rbp+268h]
  SIZE_T v878; // [rsp+370h] [rbp+270h]
  SIZE_T v879; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  void *Src; // [rsp+388h] [rbp+288h]
  void *v882; // [rsp+390h] [rbp+290h]
  int v883; // [rsp+398h] [rbp+298h]
  SIZE_T v884; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v885[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v886; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v887; // [rsp+3BCh] [rbp+2BCh]
  int v888; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v889[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v890; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v891; // [rsp+3DCh] [rbp+2DCh]
  int v892; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v893; // [rsp+3E8h] [rbp+2E8h]
  __int64 v894; // [rsp+3F0h] [rbp+2F0h]
  int *v895; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  size_t pcchLength; // [rsp+458h] [rbp+358h] BYREF
  int v898; // [rsp+460h] [rbp+360h]
  int v899; // [rsp+468h] [rbp+368h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v833 = 0LL;
  v784 = 0;
  v816 = 0;
  v782 = 0LL;
  v799 = 0;
  v812 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v782, v1);
  v846 = v782;
  if ( !v782 )
  {
    v7 = -2147024882;
    goto LABEL_1029;
  }
  memset(v755, 0, sizeof(v755));
  v2 = 0LL;
  v778 = 0uLL;
  v3 = 0LL;
  Src = &unk_1806BB0A0;
  v804 = 0;
  v785 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v788 = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( !v5 )
  {
    LODWORD(pcchLength) = -1073741801;
    goto LABEL_441;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v6;
  v749 = v6;
  v848 = 8LL;
  v882 = &unk_1806BB090;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    LODWORD(pcchLength) = -1073741801;
    v3 = 0LL;
    goto LABEL_441;
  }
  memcpy_0(v10, v882, v848);
  v12 = v848;
  v751 = v11;
  v852 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v757);
  v14 = v771;
  v7 = v13;
  LODWORD(pcchLength) = v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)v757;
  v771 = v14;
  if ( v13 < 0 )
    goto LABEL_475;
  v15 = RtlUIntAdd(0LL, v14, &dwBytes);
  v7 = v15 | 0x10000000;
  LODWORD(pcchLength) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_475;
  v17 = RtlUIntAdd(v16, (unsigned int)v8, &v757);
  LODWORD(pcchLength) = v17;
  v7 = v17;
  if ( v17 >= 0 )
    v18 = (unsigned int)v757;
  v771 = v18;
  if ( v17 < 0 )
    goto LABEL_475;
  v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
  v7 = v21 | v19;
  LODWORD(pcchLength) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_475;
  v22 = RtlUIntAdd(v20, v12, &v757);
  LODWORD(pcchLength) = v22;
  v7 = v22;
  if ( v22 >= 0 )
    v23 = (unsigned int)v757;
  v771 = v23;
  if ( v22 < 0 )
    goto LABEL_475;
  v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
  v7 = v26 | v24;
  LODWORD(pcchLength) = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_475;
  v27 = RtlUIntAdd(v25, 8LL, &v757);
  LODWORD(pcchLength) = v27;
  v7 = v27;
  if ( v27 >= 0 )
    v28 = (unsigned int)v757;
  v771 = v28;
  if ( v27 < 0 )
    goto LABEL_475;
  v29 = RtlUIntAdd((unsigned int)dwBytes, v28, &dwBytes);
  v7 = v31 | v29;
  LODWORD(pcchLength) = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_475;
  if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
  {
    v7 = -1073741762;
LABEL_474:
    LODWORD(pcchLength) = v7;
    goto LABEL_475;
  }
  v33 = RtlUIntAdd(v32, (unsigned int)(2 * (pcchLength + 1)), &v757);
  LODWORD(pcchLength) = v33;
  v7 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v757;
  v771 = v34;
  if ( v33 < 0 )
    goto LABEL_475;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v7 = v35 | 0x10000000;
  LODWORD(pcchLength) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_475;
  v37 = RtlUIntAdd(v36, v36, &v757);
  LODWORD(pcchLength) = v37;
  v7 = v37;
  if ( v37 >= 0 )
    v38 = (unsigned int)v757;
  v771 = v38;
  if ( v37 < 0 )
    goto LABEL_475;
  v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
  v7 = v41 | v39;
  LODWORD(pcchLength) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_475;
  v42 = RtlUIntAdd(v40, v40, &v757);
  LODWORD(pcchLength) = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = (unsigned int)v757;
  v771 = v43;
  if ( v42 < 0 )
    goto LABEL_475;
  v44 = RtlUIntAdd((unsigned int)dwBytes, v43, &dwBytes);
  v7 = v45 | v44;
  LODWORD(pcchLength) = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_475;
  v755[0] = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  if ( !v48 )
  {
    v7 = -1073741801;
    goto LABEL_474;
  }
  *(_QWORD *)&v755[1] = v48;
  v754 = 0;
  v815 = 0;
  v50 = 4;
  if ( &v815 )
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v48, 4LL, &v773);
    v7 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      if ( v51 + 2 > (unsigned int *)((char *)v51 + v755[0]) )
      {
LABEL_477:
        v7 = -1073741789;
        goto LABEL_474;
      }
      v52 = v773;
      *v51 = v50;
      *v52 = v815;
      v754 = 1;
    }
  }
  else
  {
    v7 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
  }
  if ( v7 >= 0 )
  {
    if ( !(_DWORD)v8 )
    {
      v7 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
      goto LABEL_51;
    }
    if ( !*(_QWORD *)&v755[1] )
    {
      v369 = RtlUIntAdd(v50, (unsigned int)v8, &dwBytes);
      v49 = v795;
      v60 = 0;
      LODWORD(pcchLength) = v369;
      v7 = v369;
      if ( v369 >= 0 )
        v49 = (unsigned int)dwBytes;
      v795 = v49;
      if ( v369 >= 0 )
      {
        LODWORD(pcchLength) = RtlUIntAdd(v755[0], v49, v755);
        v7 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          ++v754;
LABEL_53:
          if ( !v12 )
          {
            v7 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
            goto LABEL_64;
          }
          if ( !*(_QWORD *)&v755[1] )
          {
            v69 = 4LL;
            v370 = RtlUIntAdd(4LL, v12, &dwBytes);
            v49 = v794;
            v7 = v370;
            LODWORD(pcchLength) = v370;
            if ( v370 >= 0 )
              v49 = (unsigned int)dwBytes;
            v794 = v49;
            if ( v370 >= 0 )
            {
              LODWORD(pcchLength) = RtlUIntAdd(v755[0], v49, v755);
              v7 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                ++v754;
                goto LABEL_66;
              }
            }
LABEL_65:
            if ( v7 < 0 )
              goto LABEL_439;
LABEL_66:
            v851 = v852;
            if ( &v851 )
            {
              if ( *(_QWORD *)&v755[1] )
              {
                v70 = *(unsigned int **)&v755[1];
                v758 = *(void **)&v755[1];
                if ( v754 )
                {
                  while ( 1 )
                  {
                    v71 = RtlUIntAdd((unsigned int)v69, *v70, &dwBytes);
                    LODWORD(pcchLength) = v71;
                    v7 = v71;
                    if ( v71 >= 0 )
                      v73 = dwBytes;
                    v793 = v73;
                    if ( v71 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v72, v73, &v758);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v70 = (unsigned int *)v758;
                    if ( v74 + 1 >= v754 )
                      goto LABEL_74;
                  }
                }
                else
                {
LABEL_74:
                  LODWORD(pcchLength) = RtlULongLongAdd(v70, v69, &v773);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)(v75 + 3) > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                      goto LABEL_500;
                    v76 = v773;
                    *v75 = 8;
                    *v76 = v851;
                    ++v754;
                  }
                }
              }
              else
              {
                v371 = RtlUIntAdd((unsigned int)v69, 8LL, &dwBytes);
                v49 = v793;
                v7 = v371;
                LODWORD(pcchLength) = v371;
                if ( v371 >= 0 )
                  v49 = (unsigned int)dwBytes;
                v793 = v49;
                if ( v371 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(v755[0], v49, v755);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    ++v754;
                    goto LABEL_78;
                  }
                }
              }
            }
            else
            {
              v7 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
            }
            if ( v7 < 0 )
              goto LABEL_439;
LABEL_78:
            if ( StringCchLengthW(L"Personalization-Enabled", v49, &dwBytes) < 0 )
            {
              v7 = -1073741762;
              goto LABEL_438;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
            v7 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
LABEL_92:
              if ( v7 < 0 )
                goto LABEL_439;
              v814 = v799;
              if ( &v814 )
              {
                if ( *(_QWORD *)&v755[1] )
                {
                  v86 = *(unsigned int **)&v755[1];
                  v758 = *(void **)&v755[1];
                  if ( v754 )
                  {
                    while ( 1 )
                    {
                      v87 = RtlUIntAdd((unsigned int)v69, *v86, &dwBytes);
                      LODWORD(pcchLength) = v87;
                      v7 = v87;
                      if ( v87 >= 0 )
                        v89 = dwBytes;
                      v790 = v89;
                      if ( v87 < 0 )
                        break;
                      LODWORD(pcchLength) = RtlULongLongAdd(v88, v89, &v758);
                      v7 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        break;
                      v86 = (unsigned int *)v758;
                      if ( v90 + 1 >= v754 )
                        goto LABEL_101;
                    }
                  }
                  else
                  {
LABEL_101:
                    LODWORD(pcchLength) = RtlULongLongAdd(v86, v69, &v773);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      if ( (unsigned __int64)(v91 + 2) > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                        goto LABEL_516;
                      v92 = v773;
                      *v91 = v69;
                      *v92 = v814;
                      ++v754;
                    }
                  }
                }
                else
                {
                  v374 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                  v375 = v790;
                  v7 = v374;
                  LODWORD(pcchLength) = v374;
                  if ( v374 >= 0 )
                    v375 = (unsigned int)dwBytes;
                  v790 = v375;
                  if ( v374 >= 0 )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(v755[0], v375, v755);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      ++v754;
LABEL_105:
                      v813 = v69;
                      if ( !&v813 )
                      {
                        v7 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
                        goto LABEL_116;
                      }
                      if ( !*(_QWORD *)&v755[1] )
                      {
                        v376 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                        v377 = v789;
                        v7 = v376;
                        LODWORD(pcchLength) = v376;
                        if ( v376 >= 0 )
                          v377 = (unsigned int)dwBytes;
                        v789 = v377;
                        if ( v376 >= 0 )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(v755[0], v377, v755);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            ++v754;
                            goto LABEL_117;
                          }
                        }
LABEL_116:
                        if ( v7 < 0 )
                          goto LABEL_439;
LABEL_117:
                        v100 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                        v102 = v774;
                        v7 = v100;
                        LODWORD(pcchLength) = v100;
                        if ( v100 >= 0 )
                          v102 = dwBytes;
                        v774 = v102;
                        if ( v100 < 0 )
                          goto LABEL_467;
                        LODWORD(dwBytes) = v102;
                        v103 = RtlUIntAdd(v101, 8LL, &v757);
                        LODWORD(pcchLength) = v103;
                        v105 = v104;
                        v7 = v103;
                        if ( v103 >= 0 )
                          v105 = (unsigned int)v757;
                        v774 = v105;
                        if ( v103 < 0 )
                          goto LABEL_467;
                        LODWORD(pcchLength) = RtlUIntAdd(v104, v105, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_467;
                        v106 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v757);
                        LODWORD(pcchLength) = v106;
                        v7 = v106;
                        if ( v106 >= 0 )
                          v107 = (unsigned int)v757;
                        v774 = v107;
                        if ( v106 < 0 )
                          goto LABEL_467;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_467;
                        v108 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v757);
                        LODWORD(pcchLength) = v108;
                        v7 = v108;
                        if ( v108 >= 0 )
                          v109 = (unsigned int)v757;
                        v774 = v109;
                        if ( v108 < 0 )
                          goto LABEL_467;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_467;
                        v110 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v757);
                        LODWORD(pcchLength) = v110;
                        v7 = v110;
                        if ( v110 >= 0 )
                          v111 = (unsigned int)v757;
                        v774 = v111;
                        if ( v110 < 0 )
                          goto LABEL_467;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_467;
                        v112 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v757);
                        LODWORD(pcchLength) = v112;
                        v7 = v112;
                        if ( v112 >= 0 )
                          v113 = (unsigned int)v757;
                        v774 = v113;
                        if ( v112 < 0 )
                        {
LABEL_467:
                          v114 = dwBytes;
                        }
                        else
                        {
                          v7 = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                          LODWORD(pcchLength) = v7;
                          v114 = dwBytes;
                          if ( v7 >= 0 )
                            v114 = dwBytes;
                        }
                        v767 = v114;
                        if ( v7 < 0 )
                          goto LABEL_439;
                        v783 = 0LL;
                        v756 = 0LL;
                        v115 = 0LL;
                        v769 = 0;
                        v116 = 0;
                        v797 = 0LL;
                        v768 = 0LL;
                        v780 = 0;
                        v817 = 0LL;
                        v791 = 0LL;
                        v765 = 0;
                        v849 = __rdtsc();
                        v775 = 8;
                        v117 = RtlUIntAdd(8LL, v755[0], &v775);
                        if ( v117 >= 0 )
                        {
                          v118 = (v775 + 7) & 0xFFFFFFF8;
                          if ( v118 < v775 )
                          {
                            v117 = -1073741675;
                          }
                          else
                          {
                            v775 = (v775 + 7) & 0xFFFFFFF8;
                            v119 = v118;
                            v120 = GetProcessHeap();
                            v121 = (char *)HeapAlloc(v120, 8u, v119);
                            v122 = v121;
                            if ( v121 )
                            {
                              dwBytes = (SIZE_T)v121;
                              *(_DWORD *)v121 = v754;
                              v117 = RtlULongLongAdd(v121, 4LL, &dwBytes);
                              if ( v117 >= 0 )
                              {
                                v124 = dwBytes;
                                *(_DWORD *)dwBytes = v755[0];
                                v117 = RtlULongLongAdd(v124, v123, &dwBytes);
                                if ( v117 >= 0 )
                                {
                                  *(_QWORD *)&v122[v775 - 8] = v849;
                                  memcpy_0((void *)dwBytes, *(const void **)&v755[1], v755[0]);
                                  v116 = v775;
                                  v115 = (unsigned __int8 *)v122;
                                  v783 = (SIZE_T)v122;
                                  v122 = 0LL;
                                }
                              }
                              if ( v122 )
                              {
                                v378 = GetProcessHeap();
                                HeapFree(v378, 0, v122);
                              }
                            }
                            else
                            {
                              v117 = -1073741801;
                            }
                          }
                        }
                        v7 = v117 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_333;
                        v854 = 0LL;
                        v125 = 0LL;
                        v872 = 0LL;
                        v856 = 0LL;
                        v857 = 0LL;
                        lpMem = 0LL;
                        v884 = 0LL;
                        pcchLength = 0LL;
                        if ( v115 )
                        {
                          v126 = v116;
                          v758 = (void *)v116;
                          if ( v116
                            && (v777 = v116 + 8LL, v757 = DirectUI::HAlloc((DirectUI *)v777), (v127 = v757) != 0LL) )
                          {
                            v128 = 0;
                            for ( i = 0LL; i < v116; ++i )
                              v128 ^= v115[i];
                            v763 = 0;
                            v130 = 0;
                            LODWORD(dwBytes) = 0;
                            v131 = -1;
                            v759 = -1;
                            v132 = v115;
                            v133 = v757;
                            v134 = 0;
                            v135 = v116 & 7;
                            if ( (v116 & 7) != 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v379 = 0;
                              v380 = 0;
                              v381 = 56;
                              do
                              {
                                v382 = *v132;
                                if ( v380 >= 4 )
                                  v134 |= v382 << v381;
                                else
                                  v379 |= v382 << (v381 - 32);
                                ++v132;
                                ++v380;
                                v381 -= 8;
                              }
                              while ( v380 < v135 );
                              LODWORD(dwBytes) = v379;
                              v130 = v379 ^ 0xB17A307A;
                              v383 = v134 ^ 0x42F6B18D;
                              v763 = v379 ^ 0xB17A307A;
                              v384 = 0;
                              v759 = v134 ^ 0x42F6B18D;
                              if ( (v126 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v384 >= 4 )
                                  {
                                    v383 = __ROL4__(v383, 8);
                                    *v133 = v383;
                                  }
                                  else
                                  {
                                    v130 = __ROL4__(v130, 8);
                                    *v133 = v130;
                                  }
                                  ++v133;
                                  ++v384;
                                }
                                while ( v384 < v135 );
                                v130 = v763;
                                v383 = v759;
                              }
                              v385 = v135 - 4;
                              if ( v385 <= 0 )
                              {
                                v131 = 0;
                                v759 = 0;
                                if ( v385 < 0 )
                                {
                                  v130 = v130 >> (-8 * v385) << (-8 * v385);
                                  v763 = v130;
                                }
                              }
                              else
                              {
                                v131 = v383 >> (8 * (4 - v385)) << (8 * (4 - v385));
                                v759 = v131;
                              }
                            }
                            v136 = v126 >> 3;
                            if ( v126 >> 3 )
                            {
                              v137 = dwBytes;
                              v138 = v133 + 7;
                              v139 = v132 + 2;
                              do
                              {
                                v140 = *(v139 - 1) | (*(v139 - 2) << 8);
                                v141 = v139[2] << 8;
                                v142 = *v139;
                                v139 += 8;
                                v143 = *(v139 - 7) | ((v142 | (v140 << 8)) << 8);
                                v144 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v141) << 8)) << 8);
                                v145 = v144 ^ v131;
                                v146 = v130 ^ v143 ^ (v145 - 19032) ^ 0xC81ECB17;
                                v147 = (__ROR4__(v146, 7) + 45493 * __ROR4__(v130 ^ v143 ^ (v145 - 19032), 15)) ^ v145;
                                v148 = (51991 * __ROR4__(v147 - 1313519016, 9) - __ROR4__(v147, 10)) ^ v146;
                                v149 = (__ROL4__(v148, 5) + 51230 * __ROL4__(v148 ^ 0xCB17, 4)) ^ v147;
                                v150 = (-937506025 - (v149 ^ 0xB1B54A58)) ^ v148;
                                v151 = (45493 * (v150 - 19032) - (v150 >> 6)) ^ v149;
                                v152 = (19032 * (__ROR4__(v151, 15) ^ 0xCB17)) ^ v150;
                                v153 = (51991 * (__ROR4__(~v152, 3) + 51230)) ^ v151;
                                v154 = (v153 + 937486993) ^ v152;
                                v155 = (45493 * (v154 ^ 0xC81E)) ^ __ROR4__(v154, 10) ^ v153;
                                v156 = __ROR4__(v155, 3) ^ (51991 * __ROL4__(v155 ^ 0x4A58, 6)) ^ v154;
                                v157 = (19032 * (__ROR4__(v156, 15) - 51230)) ^ v155;
                                v158 = (v157 >> 15) ^ (19032 * __ROL4__(v157 - 51991, 3)) ^ (v157 >> 1) ^ (19032 * (v157 ^ 0xC81E)) ^ v156;
                                v159 = (45493 * (v158 - 51991) - (v158 >> 13)) ^ v157;
                                v160 = __ROR4__(v159, 11) ^ (51991 * __ROR4__(-1313519016 - v159, 9)) ^ v158;
                                v161 = (v160 + 1313467786) ^ v159;
                                v162 = (19032 * (v161 ^ 0xB1B5) - __ROR4__(v161, 7)) ^ v160;
                                v163 = (45493 * __ROL4__(v162 ^ 0xC81E, 4) - __ROR4__(v162, 16)) ^ v161;
                                v164 = (__ROR4__(v163, 4) + 51991 * __ROR4__(-1313519016 - v163, 10)) ^ v162;
                                v165 = __ROR4__(v164, 9) ^ (51230 * __ROR4__(v164 + 1313519016, 4)) ^ v163;
                                v166 = (19032 * __ROL4__(v165 ^ 0xC81ECB17, 8) - __ROL4__(v165, 2)) ^ v164;
                                v167 = (45493 * __ROR4__(-937506025 - v166, 11) - __ROR4__(v166, 12)) ^ v165;
                                v168 = (v167 >> 8) ^ (51991 * (v167 ^ 0xB1B5)) ^ v166;
                                v763 = v137 ^ v168;
                                v137 = v143;
                                v759 = v134 ^ v168 ^ v167 ^ 0x79AB814F;
                                v134 = v144;
                                *(v138 - 4) = v763;
                                v763 = __ROR4__(v763, 8);
                                *v138 = v759;
                                v138 += 8;
                                v759 = __ROR4__(v759, 8);
                                *(v138 - 13) = v763;
                                v763 = __ROR4__(v763, 8);
                                *(v138 - 9) = v759;
                                v759 = __ROR4__(v759, 8);
                                *(v138 - 14) = v763;
                                v763 = __ROR4__(v763, 8);
                                *(v138 - 10) = v759;
                                v759 = __ROR4__(v759, 8);
                                *(v138 - 15) = v763;
                                *(v138 - 11) = v759;
                                v130 = __ROR4__(v763, 8);
                                v131 = __ROR4__(v759, 8);
                                v763 = v130;
                                v759 = v131;
                                --v136;
                              }
                              while ( v136 );
                              v125 = (_QWORD *)pcchLength;
                              v126 = (unsigned __int64)v758;
                              v127 = v757;
                            }
                            *(_QWORD *)&v127[v126] = v128;
                            v169 = v777;
                            v884 = v777;
                            lpMem = v127;
                            v854 = &qword_1806BB098;
                            v872 = 8LL;
                            v857 = 160LL;
                            v856 = xmmword_1806BAFF0;
                            v170 = GetProcessHeap();
                            v171 = HeapAlloc(v170, 8u, 0x30uLL);
                            LODWORD(v172) = 0;
                            v173 = v171;
                            if ( v171 )
                            {
                              *v171 = v169;
                              v174 = GetProcessHeap();
                              v175 = HeapAlloc(v174, 8u, v169);
                              if ( !v175 )
                                goto LABEL_542;
                              *((_QWORD *)v173 + 1) = v175;
                              memcpy_0(v175, v127, v169);
                              v173[4] = 160;
                              v176 = GetProcessHeap();
                              v177 = HeapAlloc(v176, 8u, 0xA0uLL);
                              if ( !v177 )
                                goto LABEL_542;
                              *((_QWORD *)v173 + 3) = v177;
                              *v177 = xmmword_1806BAFF0[0];
                              v177[1] = xmmword_1806BAFF0[1];
                              v177[2] = xmmword_1806BAFF0[2];
                              v177[3] = xmmword_1806BAFF0[3];
                              v177[4] = xmmword_1806BAFF0[4];
                              v177[5] = xmmword_1806BAFF0[5];
                              v177[6] = xmmword_1806BAFF0[6];
                              v177[7] = xmmword_1806BAFF0[7];
                              v177[8] = xmmword_1806BAFF0[8];
                              v177[9] = xmmword_1806BAFF0[9];
                              v173[8] = 8;
                              v178 = GetProcessHeap();
                              v179 = HeapAlloc(v178, 8u, 8uLL);
                              if ( v179 )
                              {
                                *((_QWORD *)v173 + 5) = v179;
                                v125 = v173;
                                *v179 = qword_1806BB098;
                                v180 = 0;
                                v173 = 0LL;
                              }
                              else
                              {
LABEL_542:
                                v180 = -1073741801;
                              }
                              if ( v173 )
                              {
                                v386 = (void *)*((_QWORD *)v173 + 1);
                                if ( v386 )
                                {
                                  v387 = GetProcessHeap();
                                  HeapFree(v387, 0, v386);
                                  *((_QWORD *)v173 + 1) = 0LL;
                                }
                                v388 = (void *)*((_QWORD *)v173 + 3);
                                if ( v388 )
                                {
                                  v389 = GetProcessHeap();
                                  HeapFree(v389, 0, v388);
                                  *((_QWORD *)v173 + 3) = 0LL;
                                }
                                v390 = (void *)*((_QWORD *)v173 + 5);
                                if ( v390 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                  *((_QWORD *)v173 + 5) = 0LL;
                                }
                                v392 = GetProcessHeap();
                                HeapFree(v392, 0, v173);
                              }
                            }
                            else
                            {
                              v180 = -1073741801;
                            }
                            if ( v180 >= 0 )
                            {
                              v817 = v125;
                              v125 = 0LL;
                            }
                          }
                          else
                          {
                            v180 = -1073741823;
                            LODWORD(v172) = 0;
                          }
                          v181 = lpMem;
                          if ( lpMem )
                          {
                            v182 = GetProcessHeap();
                            HeapFree(v182, 0, v181);
                            lpMem = 0LL;
                          }
                          if ( v125 )
                          {
                            v393 = (void *)v125[1];
                            if ( v393 )
                            {
                              v394 = GetProcessHeap();
                              HeapFree(v394, 0, v393);
                              v125[1] = 0LL;
                            }
                            v395 = (void *)v125[3];
                            if ( v395 )
                            {
                              v396 = GetProcessHeap();
                              HeapFree(v396, 0, v395);
                              v125[3] = 0LL;
                            }
                            v397 = (void *)v125[5];
                            if ( v397 )
                            {
                              v398 = GetProcessHeap();
                              HeapFree(v398, 0, v397);
                              v125[5] = 0LL;
                            }
                            v399 = GetProcessHeap();
                            HeapFree(v399, 0, v125);
                          }
                          v60 = v765;
                        }
                        else
                        {
                          v180 = -1073741811;
                          LODWORD(v172) = 0;
                        }
                        v7 = v180 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_333;
                        v183 = (const void **)v817;
                        LODWORD(dwBytes) = 4;
                        v184 = RtlUIntAdd(4LL, *(unsigned int *)v817, &dwBytes);
                        if ( v184 < 0
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v184 < 0)
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v183 + 4), &dwBytes), v184 < 0)
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v184 < 0) )
                        {
                          v185 = v798;
                        }
                        else
                        {
                          v184 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v183 + 8), &dwBytes);
                          v185 = v798;
                          if ( v184 >= 0 )
                            v185 = dwBytes;
                          v798 = v185;
                        }
                        if ( v184 >= 0 )
                        {
                          v186 = v185;
                          v187 = GetProcessHeap();
                          v188 = HeapAlloc(v187, 8u, v186);
                          v189 = v188;
                          if ( v188 )
                          {
                            dwBytes = (SIZE_T)v188;
                            *v188 = *(_DWORD *)v183;
                            v184 = RtlULongLongAdd(v188, 4LL, &dwBytes);
                            if ( v184 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v183[1], *(unsigned int *)v183);
                              v184 = RtlULongLongAdd(dwBytes, *(unsigned int *)v183, &dwBytes);
                              if ( v184 >= 0 )
                              {
                                v190 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v183 + 4);
                                v184 = RtlULongLongAdd(v190, 4LL, &dwBytes);
                                if ( v184 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v183[3], *((unsigned int *)v183 + 4));
                                  v184 = RtlULongLongAdd(dwBytes, *((unsigned int *)v183 + 4), &dwBytes);
                                  if ( v184 >= 0 )
                                  {
                                    v191 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v183 + 8);
                                    v184 = RtlULongLongAdd(v191, 4LL, &dwBytes);
                                    if ( v184 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v183[5], *((unsigned int *)v183 + 8));
                                      v184 = RtlULongLongAdd(dwBytes, *((unsigned int *)v183 + 8), &dwBytes);
                                      if ( v184 >= 0 )
                                      {
                                        v60 = v798;
                                        v791 = v189;
                                        v189 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v189 )
                            {
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v189);
                            }
                          }
                          else
                          {
                            v184 = -1073741801;
                          }
                        }
                        v7 = v184 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_333;
                        v192 = 0;
                        v858 = 0LL;
                        v838 = 0;
                        v837 = 0;
                        v859 = 0LL;
                        v796 = 8;
                        v193 = RtlUIntAdd(8LL, v767, &v796);
                        v7 = v193 | 0x10000000;
                        LODWORD(pcchLength) = v193 | 0x10000000;
                        if ( v193 >= 0 )
                        {
                          v195 = (v796 + 7) & 0xFFFFFFF8;
                          if ( v195 < v796 )
                          {
                            v7 = -1073741675;
                            LODWORD(pcchLength) = -1073741675;
                          }
                          else
                          {
                            v811 = (v796 + 7) & 0xFFFFFFF8;
                            v196 = RtlUIntAdd(v195, v194, &v811);
                            v197 = v810;
                            v7 = v196;
                            LODWORD(pcchLength) = v196;
                            if ( v196 >= 0 )
                              v197 = v811;
                            v810 = v197;
                          }
                          if ( v7 < 0 )
                            goto LABEL_333;
                          if ( !*(_QWORD *)&v755[1] || v754 <= 1 )
                            goto LABEL_561;
                          v198 = *(unsigned int **)&v755[1];
                          dwBytes = *(_QWORD *)&v755[1];
                          while ( 1 )
                          {
                            v199 = *v198;
                            LODWORD(pcchLength) = RtlULongLongAdd(v198, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v199, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v198 = (unsigned int *)dwBytes;
                            if ( v200 != -1 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) == 0LL )
                              {
                                v202 = dwBytes;
                                v837 = v201;
                                if ( !v201 )
                                  v202 = 0LL;
                                v858 = v202;
                              }
                              break;
                            }
                          }
                          if ( v7 < 0 )
                            goto LABEL_333;
                          if ( v754 > 2 )
                          {
                            v203 = *(unsigned int **)&v755[1];
                            dwBytes = *(_QWORD *)&v755[1];
                            while ( 1 )
                            {
                              v204 = *v203;
                              LODWORD(pcchLength) = RtlULongLongAdd(v203, 4LL, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v204, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              v203 = (unsigned int *)dwBytes;
                              if ( (unsigned int)(v206 + 1) >= 2 )
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                v7 = pcchLength;
                                if ( (pcchLength & 0x80000000) == 0LL )
                                {
                                  v208 = dwBytes;
                                  v192 = v207;
                                  if ( !v207 )
                                    v208 = 0LL;
                                  v838 = v207;
                                  v859 = v208;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_333;
                            LODWORD(dwBytes) = 4;
                            LODWORD(pcchLength) = RtlUIntAdd(4LL, v205, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v209, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL) )
                            {
                              v210 = v809;
                            }
                            else
                            {
                              v7 = RtlUIntAdd((unsigned int)dwBytes, v192, &dwBytes);
                              LODWORD(pcchLength) = v7;
                              v210 = v809;
                              if ( v7 >= 0 )
                                v210 = dwBytes;
                              v809 = v210;
                            }
                            if ( v7 < 0 )
                              goto LABEL_333;
                            if ( v210 > 0x400000 )
                            {
                              v7 = -2147418113;
                              goto LABEL_332;
                            }
                            v769 = v210;
                          }
                          else
                          {
LABEL_561:
                            v7 = -1073741811;
                            LODWORD(pcchLength) = -1073741811;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_333;
                        v211 = v769;
                        v212 = 0;
                        v213 = GetProcessHeap();
                        v214 = (unsigned int *)HeapAlloc(v213, 8u, v211);
                        if ( v214 )
                        {
                          v215 = v214;
                          v756 = v214;
                        }
                        else
                        {
                          v215 = (unsigned int *)v756;
                          v212 = -1073741801;
                        }
                        v7 = v212 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_333;
                        if ( !v791 || !v215 )
                        {
                          v7 = -2147024809;
                          goto LABEL_332;
                        }
                        v885[0] = v791;
                        v887 = v769;
                        v886 = v60;
                        v885[1] = v215;
                        v888 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v885);
                          v218 = v769;
                          v7 = v217 | 0x10000000;
                          if ( v217 >= 0 )
                            v218 = v887;
                          v769 = v218;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(pcchLength) = LastError;
                          v7 = LastError;
                          if ( LastError > 0 )
                          {
                            v7 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(pcchLength) = v7;
                          }
                          v218 = v769;
                          if ( v7 < 0 )
                            goto LABEL_242;
                          v7 = -2147467259;
                        }
                        LODWORD(pcchLength) = v7;
LABEL_242:
                        if ( v7 != -805306333 )
                        {
                          if ( v7 < 0 )
                            goto LABEL_333;
                          v219 = 0LL;
                          if ( v218 < 4 )
                          {
                            v232 = -1073741762;
                            goto LABEL_277;
                          }
                          v220 = *v215;
                          v221 = v215 + 1;
                          if ( v215 + 1 < v215 )
                            goto LABEL_465;
                          if ( v218 - 4 >= (unsigned int)v220 )
                          {
                            v222 = (unsigned int *)((char *)v221 + v220);
                            if ( (unsigned int *)((char *)v221 + v220) < v221 || (unsigned int)(v220 + 4) < 4 )
                              goto LABEL_465;
                            if ( v218 - ((_DWORD)v220 + 4) >= 4 )
                            {
                              v223 = *v222;
                              v224 = v222 + 1;
                              pcchLength = (size_t)(v222 + 1);
                              if ( v222 + 1 < v222 )
                                goto LABEL_465;
                              v225 = v220 + 8;
                              if ( (int)v220 + 8 < (unsigned int)(v220 + 4) )
                                goto LABEL_465;
                              if ( v218 - v225 >= (unsigned int)v223 )
                              {
                                v226 = (unsigned int *)((char *)v224 + v223);
                                if ( (unsigned int *)((char *)v224 + v223) < v224 )
                                  goto LABEL_465;
                                v227 = v223 + v225;
                                if ( (unsigned int)v223 + v225 < v225 )
                                  goto LABEL_465;
                                if ( v218 - v227 >= 4 )
                                {
                                  v228 = *v226;
                                  v758 = v226 + 1;
                                  if ( v226 + 1 < v226 )
                                    goto LABEL_465;
                                  v229 = v227 + 4;
                                  if ( v227 + 4 < v227 )
                                    goto LABEL_465;
                                  if ( v218 - v229 >= (unsigned int)v228 )
                                  {
                                    if ( (unsigned int)v228 + v229 >= v229 )
                                    {
                                      if ( v218 == (_DWORD)v228 + v229
                                        && (unsigned int)(v220 + v228 + v223) + 12LL == v218 )
                                      {
                                        v230 = GetProcessHeap();
                                        v231 = HeapAlloc(v230, 8u, 0x30uLL);
                                        if ( !v231 )
                                        {
                                          v232 = -1073741801;
                                          LODWORD(v172) = 0;
LABEL_274:
                                          if ( v232 >= 0 )
                                          {
                                            v797 = v219;
                                            v219 = 0LL;
                                          }
                                          if ( v219 )
                                          {
                                            v409 = (void *)v219[1];
                                            if ( v409 )
                                            {
                                              v410 = GetProcessHeap();
                                              HeapFree(v410, 0, v409);
                                              v219[1] = 0LL;
                                            }
                                            v411 = (void *)v219[3];
                                            if ( v411 )
                                            {
                                              v412 = GetProcessHeap();
                                              HeapFree(v412, 0, v411);
                                              v219[3] = 0LL;
                                            }
                                            v413 = (void *)v219[5];
                                            if ( v413 )
                                            {
                                              v414 = GetProcessHeap();
                                              HeapFree(v414, 0, v413);
                                              v219[5] = 0LL;
                                            }
                                            v415 = GetProcessHeap();
                                            HeapFree(v415, 0, v219);
                                          }
LABEL_277:
                                          v7 = v232 | 0x10000000;
                                          LODWORD(pcchLength) = v7;
                                          if ( v7 < 0 )
                                            goto LABEL_333;
                                          v240 = 0LL;
                                          v802 = 0LL;
                                          v241 = 0;
                                          v850 = 0LL;
                                          LODWORD(pcchLength) = 0;
                                          if ( !v797
                                            || (v242 = (__int64 *)*((_QWORD *)v797 + 1), (v779 = v242) == 0LL)
                                            || !*(_DWORD *)v797 )
                                          {
                                            v241 = -1073741811;
                                            goto LABEL_300;
                                          }
                                          v243 = *(unsigned int *)v797;
                                          LODWORD(v757) = 0;
                                          if ( !v243 )
                                            goto LABEL_610;
                                          v244 = v243 - 8;
                                          v777 = v244;
                                          v758 = DirectUI::HAlloc((DirectUI *)v244);
                                          v246 = (DirectUI *)v758;
                                          if ( !v758 )
                                          {
                                            v240 = v802;
                                            goto LABEL_610;
                                          }
                                          v765 = 0;
                                          v247 = 0;
                                          v248 = (unsigned __int8 *)v242;
                                          LOBYTE(dwBytes) = 0;
                                          v249 = v758;
                                          v250 = 0;
                                          v251 = v244 & 7;
                                          if ( (v244 & 7) == 0 )
                                          {
                                            v767 = -1;
                                            v898 = 0;
LABEL_285:
                                            v761 = (int)v240;
                                            goto LABEL_286;
                                          }
                                          v898 = -1;
                                          v761 = 0;
                                          v416 = 0;
                                          v767 = 0;
                                          v417 = 56;
                                          do
                                          {
                                            v418 = *v248;
                                            if ( v416 >= 4 )
                                              v250 |= v418 << v417;
                                            else
                                              LODWORD(v172) = (v418 << (v417 - 32)) | v172;
                                            ++v248;
                                            ++v416;
                                            v417 -= 8;
                                          }
                                          while ( v416 < v251 );
                                          v765 = v172;
                                          v767 = v250;
                                          v419 = v250 ^ 0x699A899C;
                                          LODWORD(v240) = v172 ^ 0x92F65A5;
                                          v898 = v419;
                                          v761 = v172 ^ 0x92F65A5;
                                          v420 = 0;
                                          if ( (v244 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v420 >= 4 )
                                              {
                                                v419 = __ROL4__(v419, 8);
                                                *v249 = v419;
                                              }
                                              else
                                              {
                                                LODWORD(v240) = __ROL4__((_DWORD)v240, 8);
                                                *v249 = (_BYTE)v240;
                                              }
                                              ++v249;
                                              ++v420;
                                            }
                                            while ( v420 < v251 );
                                            LODWORD(v240) = v761;
                                            v419 = v898;
                                          }
                                          v245 = (unsigned int)(v251 - 4);
                                          if ( v251 - 4 <= 0 )
                                          {
                                            v898 = 0;
                                            v250 = 0;
                                            if ( (v245 & 0x80000000) != 0LL )
                                            {
                                              v245 = (unsigned int)(-8 * v245);
                                              LODWORD(v240) = (unsigned int)v240 >> v245 << v245;
                                              goto LABEL_285;
                                            }
                                          }
                                          else
                                          {
                                            v250 = v419 >> (8 * (4 - (v251 - 4))) << (8 * (4 - (v251 - 4)));
                                            v898 = v250;
                                          }
LABEL_286:
                                          v252 = v244 >> 3;
                                          if ( v244 >> 3 )
                                          {
                                            v253 = v767;
                                            v254 = v249 + 7;
                                            v255 = v765;
                                            v256 = v248 + 2;
                                            do
                                            {
                                              v257 = *(v256 - 1) | (*(v256 - 2) << 8);
                                              v258 = v256[2] << 8;
                                              v259 = *v256;
                                              v256 += 8;
                                              v260 = *(v256 - 7) | ((v259 | (v257 << 8)) << 8);
                                              v261 = v260 ^ (unsigned int)v240;
                                              v262 = *(v256 - 3) | ((*(v256 - 4) | ((*(v256 - 5) | v258) << 8)) << 8);
                                              v263 = v261 ^ v262 ^ v250 ^ 0xAC987321;
                                              v264 = (__ROL4__(v263, 10) + 4991 * __ROL4__(v263 + 1419157410, 5)) ^ v261;
                                              v265 = (43881 * __ROR4__(v264 + 133239679, 9) - __ROL4__(v264, 2)) ^ v263;
                                              v266 = (24670 * (v265 - 4991) - (v265 >> 13)) ^ v264;
                                              v267 = (2033 * __ROL4__(v266 ^ 0xAB69, 6) - __ROL4__(v266, 2)) ^ v265;
                                              v268 = (133239679 - (v267 ^ 0xAB69605E)) ^ v266;
                                              v269 = (43881 * (v268 ^ 0x137F)) ^ __ROR4__(v268, 6) ^ v267;
                                              v270 = (__ROL4__(v269, 2) + 24670 * __ROR4__(v269 + 133239679, 15)) ^ v268;
                                              v271 = (2033 * __ROR4__(v270 + 1419157410, 14) - __ROL4__(v270, 8)) ^ v269;
                                              v272 = __ROR4__(v271, 10) ^ (4991 * __ROR4__(v271 ^ 0xAB69605E, 12)) ^ v270;
                                              v273 = (v272 >> 10) ^ (43881 * (v272 ^ 0x7F1)) ^ v271;
                                              v274 = (2033 * (__ROR4__(~v273, 5) + 24670)) ^ v272;
                                              v275 = v273 ^ (v274 - 2033) ^ 0xAB69605E;
                                              v276 = ((v275 >> 2) + 4991
                                                                  * __ROL4__(v273 ^ (v274 - 2033) ^ 0xAB6967AF, 2)) ^ v274;
                                              v277 = (__ROL4__(v276, 7) + 43881 * __ROR4__(v276 - 133239679, 6)) ^ v275;
                                              v278 = (24670 * (v277 ^ 0x137F) + __ROR4__(v277, 9)) ^ v276;
                                              v279 = (__ROL4__(v278, 7) + 2033 * __ROL4__(v278 ^ 0xAB69, 5)) ^ v277;
                                              v280 = v278 ^ v279 ^ 0xAC987321;
                                              v281 = (4991 * (__ROR4__(v280, 3) - 43881)) ^ v279;
                                              v282 = (24670 * __ROR4__(v281 - 133239679, 1) - __ROR4__(v281, 6)) ^ v280;
                                              v283 = (__ROL4__(v282, 14) + 2033 * __ROL4__(v282 - 1419157410, 3)) ^ v281;
                                              v284 = (4991 * __ROL4__(v283 - 1419157410, 15) - __ROR4__(v283, 14)) ^ v282;
                                              v285 = (v284 >> 3) ^ (43881 * (v284 ^ 0x605E)) ^ v283;
                                              v898 = v253 ^ v285;
                                              v253 = v262;
                                              v245 = v255 ^ __ROL4__(v285, 2) ^ (unsigned int)(24670
                                                                                             * __ROL4__(
                                                                                                 v285 ^ 0x7F1137F,
                                                                                                 4));
                                              v255 = v260;
                                              v761 = v245 ^ v284;
                                              *(v254 - 4) = v245 ^ v284;
                                              v761 = __ROR4__(v761, 8);
                                              *v254 = v898;
                                              v254 += 8;
                                              v898 = __ROR4__(v898, 8);
                                              *(v254 - 13) = v761;
                                              v761 = __ROR4__(v761, 8);
                                              *(v254 - 9) = v898;
                                              v898 = __ROR4__(v898, 8);
                                              *(v254 - 14) = v761;
                                              v761 = __ROR4__(v761, 8);
                                              *(v254 - 10) = v898;
                                              v898 = __ROR4__(v898, 8);
                                              *(v254 - 15) = v761;
                                              *(v254 - 11) = v898;
                                              LODWORD(v240) = __ROR4__(v761, 8);
                                              v250 = __ROR4__(v898, 8);
                                              v761 = (int)v240;
                                              v898 = v250;
                                              --v252;
                                            }
                                            while ( v252 );
                                            v247 = dwBytes;
                                            v241 = pcchLength;
                                            v244 = v777;
                                            v246 = (DirectUI *)v758;
                                          }
                                          LODWORD(v172) = 0;
                                          for ( j = 0LL; j < v244; ++j )
                                            v247 ^= *((_BYTE *)v246 + j);
                                          if ( v247 == *(__int64 *)((char *)v779 + v244) )
                                          {
                                            v287 = (int)v757;
                                            v240 = v246;
                                            v802 = v246;
                                            v246 = 0LL;
                                            v850 = v244;
                                          }
                                          else
                                          {
                                            v240 = v802;
                                            v287 = -1073425151;
                                          }
                                          if ( v246 )
                                          {
                                            DirectUI::HFree(v246, (void *)v245);
                                            v240 = v802;
                                          }
                                          if ( v287 >= 0 )
                                          {
                                            v768 = v240;
                                            v240 = 0LL;
                                            v802 = 0LL;
                                            v780 = v850;
                                            goto LABEL_298;
                                          }
LABEL_610:
                                          v241 = -1073741823;
LABEL_298:
                                          if ( v240 )
                                          {
                                            v421 = GetProcessHeap();
                                            HeapFree(v421, 0, v240);
                                            v802 = 0LL;
                                          }
LABEL_300:
                                          v7 = v241 | 0x10000000;
                                          LODWORD(pcchLength) = v7;
                                          if ( v7 < 0 )
                                            goto LABEL_333;
                                          LODWORD(dwBytes) = 0;
                                          v758 = v768;
                                          if ( v780 >= 4 )
                                          {
                                            LODWORD(pcchLength) = *(_DWORD *)v768;
                                            v289 = RtlULongLongAdd(v768, 4LL, &v758);
                                            if ( v289 < 0 )
                                              goto LABEL_331;
                                            v289 = RtlUIntAdd(0LL, v288, &dwBytes);
                                            if ( v289 < 0 )
                                              goto LABEL_331;
                                            if ( v780 - (unsigned int)dwBytes >= v291 )
                                            {
                                              v292 = *(unsigned int *)v758;
                                              v289 = RtlULongLongAdd(v758, v290, &v758);
                                              if ( v289 < 0 )
                                                goto LABEL_331;
                                              v289 = RtlUIntAdd((unsigned int)dwBytes, v293, &dwBytes);
                                              if ( v289 < 0 )
                                                goto LABEL_331;
                                              if ( v780 - (unsigned int)dwBytes >= (unsigned int)v292 )
                                              {
                                                v289 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v292, &dwBytes);
                                                if ( v289 < 0 )
                                                  goto LABEL_331;
                                                v295 = v758;
                                                if ( (unsigned __int64)v780 + v294 >= (unsigned __int64)v758 + v292
                                                  && v294 + v780 - v292 - (unsigned __int64)v758 < 8 )
                                                {
                                                  v296 = 0LL;
                                                  v289 = 0;
                                                  if ( !v758 )
                                                    goto LABEL_323;
                                                  v289 = RtlULongLongAdd(v758, (unsigned int)v292, &dwBytes);
                                                  if ( v289 < 0 )
                                                    goto LABEL_329;
                                                  v298 = dwBytes;
                                                  if ( (unsigned __int64)v295 < dwBytes )
                                                  {
                                                    do
                                                    {
                                                      v289 = RtlULongLongAdd(v297, 4LL, &v779);
                                                      if ( v289 < 0 )
                                                        goto LABEL_331;
                                                      if ( (unsigned __int64)v779 > v300 )
                                                        goto LABEL_611;
                                                      v301 = RtlUIntAdd(4LL, *v299, &dwBytes);
                                                      v289 = v301;
                                                      if ( v301 >= 0 )
                                                        v303 = dwBytes;
                                                      v839 = v303;
                                                      if ( v301 < 0 )
                                                        goto LABEL_331;
                                                      v289 = RtlULongLongAdd(v302, v303, &v777);
                                                      if ( v289 < 0 )
                                                        goto LABEL_331;
                                                      v297 = v777;
                                                      if ( v777 > v298 )
                                                        goto LABEL_611;
                                                      LODWORD(v172) = v172 + 1;
                                                    }
                                                    while ( v777 < v298 );
                                                  }
                                                  if ( v297 == v298 )
                                                  {
LABEL_323:
                                                    if ( (_DWORD)v292 )
                                                    {
                                                      v304 = GetProcessHeap();
                                                      v296 = HeapAlloc(v304, 8u, v292);
                                                      if ( !v296 )
                                                      {
                                                        v289 = -1073741801;
                                                        goto LABEL_329;
                                                      }
                                                      v289 = 0;
                                                    }
                                                    if ( v295 )
                                                      memcpy_0(v296, v295, v292);
                                                    *((_QWORD *)&v778 + 1) = v296;
                                                    *(_QWORD *)&v778 = __PAIR64__(v292, v172);
LABEL_329:
                                                    if ( v289 < 0 || (_DWORD)pcchLength == (_DWORD)v778 )
                                                      goto LABEL_331;
                                                    goto LABEL_613;
                                                  }
LABEL_611:
                                                  v289 = -1073741811;
LABEL_331:
                                                  v7 = v289 | 0x10000000;
LABEL_332:
                                                  LODWORD(pcchLength) = v7;
                                                  goto LABEL_333;
                                                }
                                              }
                                            }
                                          }
LABEL_613:
                                          v289 = -1073741762;
                                          goto LABEL_331;
                                        }
                                        v232 = 0;
                                        if ( v756 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v231 = 0;
                                          v231[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v231 = v220;
                                          v233 = GetProcessHeap();
                                          v234 = HeapAlloc(v233, 8u, (unsigned int)v220);
                                          if ( !v234 )
                                            goto LABEL_574;
                                          v231[1] = v234;
                                          memcpy_0(v234, (char *)v756 + 4, (unsigned int)v220);
                                        }
                                        v172 = pcchLength;
                                        if ( !pcchLength )
                                        {
                                          *((_DWORD *)v231 + 4) = 0;
                                          v231[3] = 0LL;
                                          goto LABEL_269;
                                        }
                                        *((_DWORD *)v231 + 4) = v223;
                                        v235 = GetProcessHeap();
                                        v236 = HeapAlloc(v235, 8u, v223);
                                        if ( v236 )
                                        {
                                          v231[3] = v236;
                                          v232 = 0;
                                          memcpy_0(v236, (const void *)v172, v223);
                                          LODWORD(v172) = 0;
LABEL_269:
                                          v237 = v758;
                                          if ( !v758 )
                                          {
                                            *((_DWORD *)v231 + 8) = 0;
                                            v231[5] = 0LL;
                                            goto LABEL_272;
                                          }
                                          *((_DWORD *)v231 + 8) = v228;
                                          v238 = GetProcessHeap();
                                          v239 = HeapAlloc(v238, 8u, v228);
                                          if ( v239 )
                                          {
                                            v231[5] = v239;
                                            v232 = 0;
                                            memcpy_0(v239, v237, v228);
LABEL_272:
                                            v219 = v231;
                                            v231 = 0LL;
                                            goto LABEL_273;
                                          }
                                          v232 = -1073741801;
LABEL_273:
                                          if ( v231 )
                                          {
                                            v402 = (void *)v231[1];
                                            if ( v402 )
                                            {
                                              v403 = GetProcessHeap();
                                              HeapFree(v403, 0, v402);
                                              v231[1] = 0LL;
                                            }
                                            v404 = (void *)v231[3];
                                            if ( v404 )
                                            {
                                              v405 = GetProcessHeap();
                                              HeapFree(v405, 0, v404);
                                              v231[3] = 0LL;
                                            }
                                            v406 = (void *)v231[5];
                                            if ( v406 )
                                            {
                                              v407 = GetProcessHeap();
                                              HeapFree(v407, 0, v406);
                                              v231[5] = 0LL;
                                            }
                                            v408 = GetProcessHeap();
                                            HeapFree(v408, 0, v231);
                                          }
                                          goto LABEL_274;
                                        }
LABEL_574:
                                        v232 = -1073741801;
                                        LODWORD(v172) = 0;
                                        goto LABEL_273;
                                      }
                                      goto LABEL_572;
                                    }
LABEL_465:
                                    v232 = -1073741675;
LABEL_466:
                                    LODWORD(v172) = 0;
                                    goto LABEL_277;
                                  }
                                }
                              }
                            }
                          }
LABEL_572:
                          v232 = -1073741762;
                          goto LABEL_466;
                        }
                        v7 = -2147024774;
                        LODWORD(pcchLength) = -2147024774;
LABEL_333:
                        v305 = (void *)v783;
                        if ( v783 )
                        {
                          v306 = GetProcessHeap();
                          HeapFree(v306, 0, v305);
                        }
                        v307 = v817;
                        if ( v817 )
                        {
                          v308 = (void *)*((_QWORD *)v817 + 1);
                          if ( v308 )
                          {
                            v309 = GetProcessHeap();
                            HeapFree(v309, 0, v308);
                            v307[1] = 0LL;
                          }
                          v310 = (void *)v307[3];
                          if ( v310 )
                          {
                            v311 = GetProcessHeap();
                            HeapFree(v311, 0, v310);
                            v307[3] = 0LL;
                          }
                          v312 = (void *)v307[5];
                          if ( v312 )
                          {
                            v313 = GetProcessHeap();
                            HeapFree(v313, 0, v312);
                            v307[5] = 0LL;
                          }
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v307);
                          v817 = 0LL;
                        }
                        v315 = v791;
                        if ( v791 )
                        {
                          v316 = GetProcessHeap();
                          HeapFree(v316, 0, v315);
                        }
                        v317 = v756;
                        if ( v756 )
                        {
                          v318 = GetProcessHeap();
                          HeapFree(v318, 0, v317);
                        }
                        v319 = v797;
                        if ( v797 )
                        {
                          v320 = (void *)*((_QWORD *)v797 + 1);
                          if ( v320 )
                          {
                            v321 = GetProcessHeap();
                            HeapFree(v321, 0, v320);
                            v319[1] = 0LL;
                          }
                          v322 = (void *)v319[3];
                          if ( v322 )
                          {
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, v322);
                            v319[3] = 0LL;
                          }
                          v324 = (void *)v319[5];
                          if ( v324 )
                          {
                            v325 = GetProcessHeap();
                            HeapFree(v325, 0, v324);
                            v319[5] = 0LL;
                          }
                          v326 = GetProcessHeap();
                          HeapFree(v326, 0, v319);
                        }
                        v327 = v768;
                        if ( v768 )
                        {
                          v328 = GetProcessHeap();
                          HeapFree(v328, 0, v327);
                        }
                        if ( v7 < 0 )
                          goto LABEL_439;
                        if ( !(_DWORD)v778 )
                          goto LABEL_614;
                        if ( *((_QWORD *)&v778 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v778 + 1);
                          LODWORD(pcchLength) = RtlULongLongAdd(*((_QWORD *)&v778 + 1), 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
                            v329 = v840;
                            v330 = v862;
                          }
                          else
                          {
                            v330 = (int *)dwBytes;
                            v840 = v329;
                            if ( !v329 )
                              v330 = 0LL;
                            v862 = v330;
                          }
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_439;
                          if ( v329 != 4 )
                            goto LABEL_500;
                          v785 = *v330;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_439;
                        v7 = v785;
                        if ( v785 == -805306333 )
                          v7 = -2147024774;
                        LODWORD(pcchLength) = v7;
                        v785 = v7;
                        if ( v7 != -2147024774 && v7 < 0 )
                          goto LABEL_439;
                        if ( (_DWORD)v778 != 6 )
                        {
LABEL_614:
                          v7 = -1073425151;
                          goto LABEL_438;
                        }
                        if ( *((_QWORD *)&v778 + 1) )
                        {
                          v331 = *((_QWORD *)&v778 + 1);
                          dwBytes = *((_QWORD *)&v778 + 1);
                          do
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(v331, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_618;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v332, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_618;
                            v331 = dwBytes;
                          }
                          while ( v333 == -1 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_618:
                            v334 = v823;
                            v335 = v863;
                            goto LABEL_382;
                          }
                          v335 = (_QWORD *)dwBytes;
                          v823 = v334;
                          if ( !v334 )
                            v335 = 0LL;
                          v863 = v335;
LABEL_382:
                          if ( v7 < 0 )
                            goto LABEL_439;
                          if ( v334 != 8 )
                            goto LABEL_500;
                          v868 = *v335;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_439;
                        if ( *((_QWORD *)&v778 + 1) )
                        {
                          v336 = *((_QWORD *)&v778 + 1);
                          dwBytes = *((_QWORD *)&v778 + 1);
                          do
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(v336, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_620;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v337, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_620;
                            v336 = dwBytes;
                          }
                          while ( (unsigned int)(v338 + 1) < 2 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_620:
                            v339 = v824;
                            v340 = v864;
                            goto LABEL_395;
                          }
                          v340 = (_DWORD *)dwBytes;
                          v824 = v339;
                          if ( !v339 )
                            v340 = 0LL;
                          v864 = v340;
LABEL_395:
                          if ( v7 < 0 )
                            goto LABEL_439;
                          if ( v339 != 4 )
                            goto LABEL_500;
                          v830 = *v340;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_439;
                        if ( !*((_QWORD *)&v778 + 1) )
                        {
                          v7 = -1073741811;
                          goto LABEL_438;
                        }
                        v341 = *((_QWORD *)&v778 + 1);
                        dwBytes = *((_QWORD *)&v778 + 1);
                        while ( 1 )
                        {
                          LODWORD(pcchLength) = RtlULongLongAdd(v341, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v342, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          v341 = dwBytes;
                          if ( (unsigned int)(v343 + 1) >= 3 )
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              v345 = dwBytes;
                              v825 = v344;
                              if ( !v344 )
                                v345 = 0LL;
                              v865 = v345;
                            }
                            break;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_439;
                        v346 = (unsigned int *)*((_QWORD *)&v778 + 1);
                        dwBytes = *((_QWORD *)&v778 + 1);
                        do
                        {
                          v347 = *v346;
                          LODWORD(pcchLength) = RtlULongLongAdd(v346, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_623;
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v347, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_623;
                          v346 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v348 + 1) < 4 );
                        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
LABEL_623:
                          v349 = v826;
                          v350 = v866;
                          goto LABEL_417;
                        }
                        v350 = (unsigned int *)dwBytes;
                        v826 = v349;
                        if ( !v349 )
                          v350 = 0LL;
                        v866 = v350;
LABEL_417:
                        if ( v7 < 0 )
                        {
                          v351 = v827;
                          goto LABEL_420;
                        }
                        if ( v349 == 4 )
                        {
                          v351 = *v350;
                          v827 = *v350;
LABEL_420:
                          if ( v7 < 0 )
                            goto LABEL_439;
                          v352 = (unsigned int *)*((_QWORD *)&v778 + 1);
                          dwBytes = *((_QWORD *)&v778 + 1);
                          do
                          {
                            v353 = *v352;
                            LODWORD(pcchLength) = RtlULongLongAdd(v352, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_625;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v353, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_625;
                            v352 = (unsigned int *)dwBytes;
                          }
                          while ( (unsigned int)(v356 + 1) < 5 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_625:
                            v357 = v829;
                            v358 = v867;
                            goto LABEL_429;
                          }
                          v358 = (_DWORD *)dwBytes;
                          v829 = v357;
                          if ( !v357 )
                            v358 = 0LL;
                          v867 = v358;
LABEL_429:
                          if ( v7 < 0 )
                          {
                            v359 = v804;
LABEL_432:
                            if ( v7 >= 0 )
                            {
                              if ( v852 == v868 )
                              {
                                v816 = v830;
                                v812 = v351;
                                v799 = v359;
                                if ( v351 > 4 || v354 > 4 )
                                {
                                  v7 = -2147024774;
                                  LODWORD(pcchLength) = -2147024774;
                                  goto LABEL_439;
                                }
                                memcpy_0(v846, v355, v354);
                                if ( v785 )
                                  v7 = v785;
                                goto LABEL_438;
                              }
                              goto LABEL_614;
                            }
LABEL_439:
                            v3 = v751;
LABEL_440:
                            v2 = v749;
                            goto LABEL_441;
                          }
                          if ( v357 == 4 )
                          {
                            v359 = *v358;
                            v804 = *v358;
                            goto LABEL_432;
                          }
                        }
LABEL_500:
                        v7 = -1073741789;
LABEL_438:
                        LODWORD(pcchLength) = v7;
                        goto LABEL_439;
                      }
                      v93 = *(unsigned int **)&v755[1];
                      v758 = *(void **)&v755[1];
                      if ( v754 )
                      {
                        do
                        {
                          v94 = RtlUIntAdd((unsigned int)v69, *v93, &dwBytes);
                          LODWORD(pcchLength) = v94;
                          v7 = v94;
                          if ( v94 >= 0 )
                            v96 = dwBytes;
                          v789 = v96;
                          if ( v94 < 0 )
                            goto LABEL_116;
                          LODWORD(pcchLength) = RtlULongLongAdd(v95, v96, &v758);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_116;
                          v93 = (unsigned int *)v758;
                        }
                        while ( v97 + 1 < v754 );
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd(v93, v69, &v773);
                      v7 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_116;
                      if ( (unsigned __int64)(v98 + 2) <= *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                      {
                        v99 = v773;
                        *v98 = v69;
                        *v99 = v813;
                        ++v754;
                        goto LABEL_116;
                      }
LABEL_516:
                      v7 = -1073741789;
                      LODWORD(pcchLength) = -1073741789;
                      goto LABEL_439;
                    }
                  }
                }
              }
              else
              {
                v7 = -1073741811;
                LODWORD(pcchLength) = -1073741811;
              }
              if ( v7 < 0 )
                goto LABEL_439;
              goto LABEL_105;
            }
            v77 = 2 * dwBytes;
            if ( L"Personalization-Enabled" )
            {
              if ( v77 )
                goto LABEL_82;
            }
            else if ( !v77 )
            {
LABEL_82:
              if ( *(_QWORD *)&v755[1] )
              {
                v78 = 0;
                v79 = *(unsigned int **)&v755[1];
                v758 = *(void **)&v755[1];
                if ( v754 )
                {
                  while ( 1 )
                  {
                    v80 = RtlUIntAdd((unsigned int)v69, *v79, &dwBytes);
                    LODWORD(pcchLength) = v80;
                    v7 = v80;
                    if ( v80 >= 0 )
                      v82 = dwBytes;
                    v792 = v82;
                    if ( v80 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v81, v82, &v758);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v79 = (unsigned int *)v758;
                    if ( ++v78 >= v754 )
                      goto LABEL_89;
                  }
                }
                else
                {
LABEL_89:
                  LODWORD(pcchLength) = RtlULongLongAdd(v79, v69, &v773);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)v83 + v84 + 4 > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                    {
                      v7 = -1073741789;
                      LODWORD(pcchLength) = -1073741789;
                    }
                    else
                    {
                      v85 = v773;
                      *v83 = v84;
                      memcpy_0(v85, L"Personalization-Enabled", (unsigned int)v84);
                      ++v754;
                    }
                  }
                }
              }
              else
              {
                v372 = RtlUIntAdd((unsigned int)v69, v77, &dwBytes);
                v373 = v792;
                v7 = v372;
                LODWORD(pcchLength) = v372;
                if ( v372 >= 0 )
                  v373 = (unsigned int)dwBytes;
                v792 = v373;
                if ( v372 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(v755[0], v373, v755);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    ++v754;
                    v7 = 0;
                    LODWORD(pcchLength) = 0;
                  }
                }
              }
              goto LABEL_92;
            }
            v7 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
            goto LABEL_92;
          }
          v61 = *(unsigned int **)&v755[1];
          v758 = *(void **)&v755[1];
          if ( v754 )
          {
            while ( 1 )
            {
              v62 = RtlUIntAdd(4LL, *v61, &dwBytes);
              LODWORD(pcchLength) = v62;
              v7 = v62;
              if ( v62 >= 0 )
                v65 = dwBytes;
              v794 = v65;
              if ( v62 < 0 )
                break;
              LODWORD(pcchLength) = RtlULongLongAdd(v64, v65, &v758);
              v7 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_64;
              v61 = (unsigned int *)v758;
              if ( v66 + 1 >= v754 )
                goto LABEL_61;
            }
            v69 = v63;
            goto LABEL_65;
          }
LABEL_61:
          LODWORD(pcchLength) = RtlULongLongAdd(v61, 4LL, &v773);
          v7 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            v69 = v49;
            goto LABEL_65;
          }
          if ( (unsigned __int64)v67 + v12 + 4 <= *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
          {
            v68 = v773;
            *v67 = v12;
            memcpy_0(v68, v11, v12);
            ++v754;
LABEL_64:
            v69 = 4LL;
            goto LABEL_65;
          }
          v7 = -1073741789;
          LODWORD(pcchLength) = -1073741789;
LABEL_491:
          v3 = v11;
          goto LABEL_440;
        }
      }
LABEL_52:
      if ( v7 < 0 )
        goto LABEL_491;
      goto LABEL_53;
    }
    v53 = *(unsigned int **)&v755[1];
    v758 = *(void **)&v755[1];
    if ( v754 )
    {
      do
      {
        v54 = RtlUIntAdd(4LL, *v53, &dwBytes);
        LODWORD(pcchLength) = v54;
        v7 = v54;
        if ( v54 >= 0 )
          v56 = dwBytes;
        v795 = v56;
        if ( v54 < 0 )
          goto LABEL_51;
        LODWORD(pcchLength) = RtlULongLongAdd(v55, v56, &v758);
        v7 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_51;
        v53 = (unsigned int *)v758;
      }
      while ( v57 + 1 < v754 );
    }
    LODWORD(pcchLength) = RtlULongLongAdd(v53, 4LL, &v773);
    v7 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_51:
      v60 = 0;
      goto LABEL_52;
    }
    if ( (unsigned __int64)v58 + v8 + 4 <= *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
    {
      v59 = v773;
      *v58 = v8;
      memcpy_0(v59, v6, v8);
      ++v754;
      goto LABEL_51;
    }
    goto LABEL_477;
  }
LABEL_475:
  v2 = v6;
  v3 = v11;
LABEL_441:
  v755[0] = 0;
  v360 = *(void **)&v755[1];
  if ( *(_QWORD *)&v755[1] )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
    *(_QWORD *)&v755[1] = 0LL;
  }
  *(_QWORD *)&v778 = 0LL;
  v362 = (void *)*((_QWORD *)&v778 + 1);
  if ( *((_QWORD *)&v778 + 1) )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v362);
    *((_QWORD *)&v778 + 1) = 0LL;
  }
  if ( v2 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v2);
  }
  if ( v3 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v3);
  }
  if ( v7 >= 0 )
  {
    if ( !v799 )
    {
LABEL_451:
      v366 = v816;
      v855 = v812;
      v833 = v846;
      v782 = 0LL;
      goto LABEL_452;
    }
    v766 = 0uLL;
    v422 = 0LL;
    v423 = 0LL;
    v803 = 0uLL;
    v822 = 0;
    v869 = &unk_1806BB0A0;
    v853 = 160LL;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 0xA0uLL);
    v426 = v425;
    if ( !v425 )
    {
LABEL_1021:
      *(_QWORD *)&v766 = 0LL;
      v743 = (void *)*((_QWORD *)&v766 + 1);
      if ( *((_QWORD *)&v766 + 1) )
      {
        v744 = GetProcessHeap();
        HeapFree(v744, 0, v743);
        *((_QWORD *)&v766 + 1) = 0LL;
      }
      *(_QWORD *)&v803 = 0LL;
      v745 = (void *)*((_QWORD *)&v803 + 1);
      if ( *((_QWORD *)&v803 + 1) )
      {
        v746 = GetProcessHeap();
        HeapFree(v746, 0, v745);
        *((_QWORD *)&v803 + 1) = 0LL;
      }
      if ( v422 )
      {
        v747 = GetProcessHeap();
        HeapFree(v747, 0, v422);
      }
      if ( v423 )
      {
        v748 = GetProcessHeap();
        HeapFree(v748, 0, v423);
      }
      goto LABEL_451;
    }
    memcpy_0(v425, v869, v853);
    v427 = (unsigned int)v853;
    v422 = v426;
    v756 = v426;
    v842 = 8LL;
    v870 = &unk_1806BB090;
    v428 = GetProcessHeap();
    v429 = HeapAlloc(v428, 8u, 8uLL);
    v430 = v429;
    if ( !v429 )
    {
      v423 = 0LL;
      goto LABEL_1021;
    }
    memcpy_0(v429, v870, v842);
    v431 = v842;
    v750 = v430;
    v871 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v757) < 0 )
      goto LABEL_643;
    v800 = (int)v757;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v757, &dwBytes) < 0 )
      goto LABEL_643;
    if ( (int)RtlUIntAdd(v432, (unsigned int)v427, &v757) < 0 )
      goto LABEL_643;
    v800 = (int)v757;
    v433 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v435 | v433) < 0 )
      goto LABEL_643;
    if ( (int)RtlUIntAdd(v434, v431, &v757) < 0 )
      goto LABEL_643;
    v800 = (int)v757;
    v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v438 | v436) < 0 )
      goto LABEL_643;
    if ( (int)RtlUIntAdd(v437, 8LL, &v757) < 0 )
      goto LABEL_643;
    v800 = (int)v757;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v440 | v439) < 0 )
      goto LABEL_643;
    DWORD1(v766) = dwBytes;
    v441 = dwBytes;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    v444 = 0LL;
    if ( !v443 )
      goto LABEL_643;
    *((_QWORD *)&v766 + 1) = v443;
    LODWORD(v766) = 0;
    v806 = 4;
    if ( &v806 )
    {
      v445 = RtlULongLongAdd(v443, 4LL, &v773);
      if ( v445 < 0 || v446 + 2 > (_DWORD *)((char *)v446 + DWORD1(v766)) )
        goto LABEL_643;
      v447 = v773;
      *v446 = 4;
      *v447 = v806;
      LODWORD(v766) = v766 + 1;
    }
    else
    {
      v445 = -1073741811;
    }
    if ( v445 < 0 )
      goto LABEL_643;
    if ( (_DWORD)v427 )
    {
      if ( *((_QWORD *)&v766 + 1) == v444 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v427, &dwBytes) < 0 )
          goto LABEL_643;
        v831 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v766), (unsigned int)dwBytes, (char *)&v766 + 4) < 0 )
          goto LABEL_643;
        LODWORD(v766) = v766 + 1;
        goto LABEL_660;
      }
      v448 = (unsigned int *)*((_QWORD *)&v766 + 1);
      v768 = (LPVOID)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 > (unsigned int)v444 )
      {
        while ( (int)RtlUIntAdd(4LL, *v448, &dwBytes) >= 0 )
        {
          v831 = dwBytes;
          if ( (int)RtlULongLongAdd(v449, (unsigned int)dwBytes, &v768) < 0 )
            break;
          v448 = (unsigned int *)v768;
          if ( v450 + 1 >= (unsigned int)v766 )
            goto LABEL_655;
        }
        goto LABEL_643;
      }
LABEL_655:
      v451 = RtlULongLongAdd(v448, 4LL, &v773);
      if ( v451 < 0 || (unsigned __int64)v452 + v427 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        goto LABEL_643;
      v453 = v773;
      *v452 = v427;
      memcpy_0(v453, v426, v427);
      LODWORD(v766) = v766 + 1;
      v444 = 0LL;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_643;
LABEL_660:
    if ( v431 )
    {
      if ( *((_QWORD *)&v766 + 1) == v444 )
      {
        if ( (int)RtlUIntAdd(4LL, v431, &dwBytes) < 0 )
          goto LABEL_643;
        v834 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v766), (unsigned int)dwBytes, (char *)&v766 + 4) < 0 )
          goto LABEL_643;
        LODWORD(v766) = v766 + 1;
LABEL_674:
        v843 = v871;
        if ( !&v843 )
        {
          v463 = -1073741811;
LABEL_687:
          if ( v463 >= 0 )
            goto LABEL_688;
          goto LABEL_643;
        }
        if ( *((_QWORD *)&v766 + 1) == v444 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v766), (unsigned int)dwBytes, (char *)&v766 + 4) >= 0 )
            {
              LODWORD(v766) = v766 + 1;
LABEL_688:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v836 = dwBytes;
                LODWORD(v757) = dwBytes;
                if ( (int)RtlUIntAdd(v466, 8LL, &dwBytes) >= 0 )
                {
                  v836 = dwBytes;
                  if ( (int)RtlUIntAdd(v467, (unsigned int)dwBytes, &v757) >= 0 )
                  {
                    v469 = v468;
                    v818 = v468;
                    v782 = v468;
                    v470 = (unsigned int)v468;
                    v768 = v468;
                    v471 = (int)v468;
                    v752 = (int)v468;
                    v758 = v468;
                    v770 = (unsigned int)v468;
                    v797 = v468;
                    v791 = v468;
                    v781 = (unsigned int)v468;
                    v844 = __rdtsc();
                    v776 = 8;
                    v472 = RtlUIntAdd(8LL, DWORD1(v766), &v776);
                    if ( v472 >= 0 )
                    {
                      v474 = (v776 + 7) & 0xFFFFFFF8;
                      if ( v474 >= v776 )
                      {
                        v776 = (v776 + 7) & 0xFFFFFFF8;
                        v475 = v474;
                        v476 = GetProcessHeap();
                        v477 = (char *)HeapAlloc(v476, 8u, v475);
                        v473 = 0LL;
                        v478 = v477;
                        if ( v477 )
                        {
                          dwBytes = (SIZE_T)v477;
                          *(_DWORD *)v477 = v766;
                          v472 = RtlULongLongAdd(v477, 4LL, &dwBytes);
                          if ( v472 >= 0 )
                          {
                            v480 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v766);
                            v472 = RtlULongLongAdd(v480, v479, &dwBytes);
                            if ( v472 >= 0 )
                            {
                              *(_QWORD *)&v478[v776 - 8] = v844;
                              memcpy_0((void *)dwBytes, *((const void **)&v766 + 1), DWORD1(v766));
                              v470 = v776;
                              v473 = 0LL;
                              v782 = v478;
                              v478 = 0LL;
                            }
                          }
                          if ( v478 )
                          {
                            v481 = GetProcessHeap();
                            HeapFree(v481, 0, v478);
                            v473 = 0LL;
                          }
                        }
                        else
                        {
                          v472 = -1073741801;
                        }
                        v469 = (unsigned __int8 *)v782;
                      }
                      else
                      {
                        v472 = -1073741675;
                      }
                    }
                    v482 = v472 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_976;
                    v874 = v473;
                    v483 = v473;
                    v875 = (__int64)v473;
                    v876 = v473;
                    v877 = (__int64)v473;
                    v832 = v473;
                    v873 = (SIZE_T)v473;
                    v779 = v473;
                    if ( v469 )
                    {
                      v486 = v470;
                      v485 = 0LL;
                      v777 = v486;
                      if ( v486
                        && (v772 = v486 + 8,
                            v783 = (SIZE_T)DirectUI::HAlloc((DirectUI *)(v486 + 8)),
                            (v487 = (char *)v783) != 0LL) )
                      {
                        v488 = 0;
                        v489 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        do
                          v488 ^= v469[v489++];
                        while ( v489 < v486 );
                        LOBYTE(dwBytes) = v488;
                        v490 = v469;
                        v765 = 0;
                        v491 = -1;
                        v767 = 0;
                        v760 = -1;
                        v492 = 0;
                        v493 = (_BYTE *)v783;
                        v764 = 0;
                        v494 = v486 & 7;
                        if ( (v486 & 7) != 0 )
                        {
                          v765 = 0;
                          v495 = 0;
                          v767 = 0;
                          v496 = 56;
                          do
                          {
                            v497 = *v490;
                            if ( v495 >= 4 )
                            {
                              v498 = v767;
                              LODWORD(v485) = (v497 << v496) | (unsigned int)v485;
                            }
                            else
                            {
                              v498 = (v497 << (v496 - 32)) | v767;
                              v767 = v498;
                            }
                            ++v490;
                            ++v495;
                            v496 -= 8;
                          }
                          while ( v495 < v494 );
                          v765 = (int)v485;
                          v492 = v498 ^ 0xB17A307A;
                          v499 = (unsigned int)v485 ^ 0x42F6B18D;
                          v764 = v498 ^ 0xB17A307A;
                          v500 = 0;
                          v760 = (unsigned int)v485 ^ 0x42F6B18D;
                          if ( (v486 & 7) != 0 )
                          {
                            do
                            {
                              if ( v500 >= 4 )
                              {
                                v499 = __ROL4__(v499, 8);
                                *v493 = v499;
                              }
                              else
                              {
                                v492 = __ROL4__(v492, 8);
                                *v493 = v492;
                              }
                              ++v493;
                              ++v500;
                            }
                            while ( v500 < v494 );
                            v492 = v764;
                            v499 = v760;
                          }
                          v501 = v494 - 4;
                          if ( v501 <= 0 )
                          {
                            v491 = 0;
                            v760 = 0;
                            if ( v501 < 0 )
                            {
                              v492 = v492 >> (-8 * v501) << (-8 * v501);
                              v764 = v492;
                            }
                          }
                          else
                          {
                            v491 = v499 >> (8 * (4 - v501)) << (8 * (4 - v501));
                            v760 = v491;
                          }
                        }
                        v502 = v486 >> 3;
                        if ( v486 >> 3 )
                        {
                          v503 = v765;
                          v504 = v493 + 7;
                          v505 = v767;
                          v506 = v490 + 2;
                          do
                          {
                            v507 = v506[1] | ((*v506 | ((*(v506 - 1) | (*(v506 - 2) << 8)) << 8)) << 8);
                            v508 = v506[5];
                            v509 = (v506[4] | ((v506[3] | (v506[2] << 8)) << 8)) << 8;
                            v506 += 8;
                            v510 = v508 | v509;
                            v511 = v510 ^ v491;
                            v512 = v492 ^ v507 ^ (v511 - 19032) ^ 0xC81ECB17;
                            v513 = (__ROR4__(v512, 7) + 45493 * __ROR4__(v492 ^ v507 ^ (v511 - 19032), 15)) ^ v511;
                            v514 = (51991 * __ROR4__(v513 - 1313519016, 9) - __ROR4__(v513, 10)) ^ v512;
                            v515 = (__ROL4__(v514, 5) + 51230 * __ROL4__(v514 ^ 0xCB17, 4)) ^ v513;
                            v516 = (-937506025 - (v515 ^ 0xB1B54A58)) ^ v514;
                            v517 = (45493 * (v516 - 19032) - (v516 >> 6)) ^ v515;
                            v518 = (19032 * (__ROR4__(v517, 15) ^ 0xCB17)) ^ v516;
                            v519 = (51991 * (__ROR4__(~v518, 3) + 51230)) ^ v517;
                            v520 = (v519 + 937486993) ^ v518;
                            v521 = (45493 * (v520 ^ 0xC81E)) ^ __ROR4__(v520, 10) ^ v519;
                            v522 = __ROR4__(v521, 3) ^ (51991 * __ROL4__(v521 ^ 0x4A58, 6)) ^ v520;
                            v523 = (19032 * (__ROR4__(v522, 15) - 51230)) ^ v521;
                            v524 = (v523 >> 15) ^ (19032 * __ROL4__(v523 - 51991, 3)) ^ (v523 >> 1) ^ (19032 * (v523 ^ 0xC81E)) ^ v522;
                            v525 = (45493 * (v524 - 51991) - (v524 >> 13)) ^ v523;
                            v526 = __ROR4__(v525, 11) ^ (51991 * __ROR4__(-1313519016 - v525, 9)) ^ v524;
                            v527 = (v526 + 1313467786) ^ v525;
                            v528 = (19032 * (v527 ^ 0xB1B5) - __ROR4__(v527, 7)) ^ v526;
                            v529 = (45493 * __ROL4__(v528 ^ 0xC81E, 4) - __ROR4__(v528, 16)) ^ v527;
                            v530 = (__ROR4__(v529, 4) + 51991 * __ROR4__(-1313519016 - v529, 10)) ^ v528;
                            v531 = __ROR4__(v530, 9) ^ (51230 * __ROR4__(v530 + 1313519016, 4)) ^ v529;
                            v532 = (19032 * __ROL4__(v531 ^ 0xC81ECB17, 8) - __ROL4__(v531, 2)) ^ v530;
                            v533 = (45493 * __ROR4__(-937506025 - v532, 11) - __ROR4__(v532, 12)) ^ v531;
                            v534 = (v533 >> 8) ^ (51991 * (v533 ^ 0xB1B5)) ^ v532;
                            v764 = v505 ^ v534;
                            v505 = v507;
                            v760 = v503 ^ v534 ^ v533 ^ 0x79AB814F;
                            v503 = v510;
                            *(v504 - 4) = v764;
                            v764 = __ROR4__(v764, 8);
                            *v504 = v760;
                            v504 += 8;
                            v760 = __ROR4__(v760, 8);
                            *(v504 - 13) = v764;
                            v764 = __ROR4__(v764, 8);
                            *(v504 - 9) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v504 - 14) = v764;
                            v764 = __ROR4__(v764, 8);
                            *(v504 - 10) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v504 - 15) = v764;
                            *(v504 - 11) = v760;
                            v492 = __ROR4__(v764, 8);
                            v491 = __ROR4__(v760, 8);
                            v764 = v492;
                            v760 = v491;
                            --v502;
                          }
                          while ( v502 );
                          v488 = dwBytes;
                          v483 = v779;
                          v486 = v777;
                          v487 = (char *)v783;
                        }
                        *(_QWORD *)&v487[v486] = v488;
                        v535 = v772;
                        v873 = v772;
                        v832 = v487;
                        v874 = &qword_1806BB098;
                        v875 = 8LL;
                        v877 = 160LL;
                        v876 = (__int64 *)xmmword_1806BAFF0;
                        v536 = GetProcessHeap();
                        v537 = HeapAlloc(v536, 8u, 0x30uLL);
                        v538 = v537;
                        if ( v537 )
                        {
                          *v537 = v535;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, v535);
                          if ( v540
                            && (*((_QWORD *)v538 + 1) = v540,
                                memcpy_0(v540, v487, v535),
                                v538[4] = 160,
                                v541 = GetProcessHeap(),
                                (v542 = HeapAlloc(v541, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v538 + 3) = v542;
                            *v542 = xmmword_1806BAFF0[0];
                            v542[1] = xmmword_1806BAFF0[1];
                            v542[2] = xmmword_1806BAFF0[2];
                            v542[3] = xmmword_1806BAFF0[3];
                            v542[4] = xmmword_1806BAFF0[4];
                            v542[5] = xmmword_1806BAFF0[5];
                            v542[6] = xmmword_1806BAFF0[6];
                            v542[7] = xmmword_1806BAFF0[7];
                            v542[8] = xmmword_1806BAFF0[8];
                            v542[9] = xmmword_1806BAFF0[9];
                            v538[8] = 8;
                            v543 = GetProcessHeap();
                            v544 = HeapAlloc(v543, 8u, 8uLL);
                            v485 = 0LL;
                            if ( v544 )
                            {
                              *((_QWORD *)v538 + 5) = v544;
                              v483 = (__int64 *)v538;
                              *v544 = qword_1806BB098;
                              v484 = 0;
                              v538 = 0LL;
                            }
                            else
                            {
                              v484 = -1073741801;
                            }
                          }
                          else
                          {
                            v484 = -1073741801;
                            v485 = 0LL;
                          }
                          if ( v538 )
                          {
                            v545 = (void *)*((_QWORD *)v538 + 1);
                            if ( v545 )
                            {
                              v546 = GetProcessHeap();
                              HeapFree(v546, 0, v545);
                              *((_QWORD *)v538 + 1) = 0LL;
                            }
                            v547 = (void *)*((_QWORD *)v538 + 3);
                            if ( v547 )
                            {
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v547);
                              *((_QWORD *)v538 + 3) = 0LL;
                            }
                            v485 = (void *)*((_QWORD *)v538 + 5);
                            if ( v485 )
                            {
                              v549 = GetProcessHeap();
                              HeapFree(v549, 0, v485);
                              v485 = 0LL;
                              *((_QWORD *)v538 + 5) = 0LL;
                            }
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v538);
                          }
                        }
                        else
                        {
                          v484 = -1073741801;
                          v485 = 0LL;
                        }
                        if ( v484 >= 0 )
                        {
                          v818 = v483;
                          v483 = (__int64 *)v485;
                        }
                      }
                      else
                      {
                        v484 = -1073741823;
                      }
                      v551 = v832;
                      if ( v832 )
                      {
                        v552 = GetProcessHeap();
                        HeapFree(v552, 0, v551);
                        v832 = v485;
                      }
                      if ( v483 )
                      {
                        v553 = (void *)v483[1];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v483[1] = (__int64)v485;
                        }
                        v555 = (void *)v483[3];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v483[3] = (__int64)v485;
                        }
                        v557 = (void *)v483[5];
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v483[5] = (__int64)v485;
                        }
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, v483);
                      }
                      v471 = v752;
                    }
                    else
                    {
                      v484 = -1073741811;
                      v485 = 0LL;
                    }
                    v482 = v484 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_976;
                    v560 = (const void **)v818;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4LL, *(unsigned int *)v818, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, v562, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v560 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, v563, &dwBytes), v561 < 0) )
                    {
                      v564 = v786;
                    }
                    else
                    {
                      v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v560 + 8), &dwBytes);
                      v564 = v786;
                      if ( v561 >= 0 )
                        v564 = dwBytes;
                      v786 = v564;
                    }
                    if ( v561 >= 0 )
                    {
                      v565 = v564;
                      v566 = GetProcessHeap();
                      v567 = HeapAlloc(v566, 8u, v565);
                      v568 = v567;
                      if ( v567 )
                      {
                        dwBytes = (SIZE_T)v567;
                        *v567 = *(_DWORD *)v560;
                        v561 = RtlULongLongAdd(v567, 4LL, &dwBytes);
                        if ( v561 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v560[1], *(unsigned int *)v560);
                          v561 = RtlULongLongAdd(dwBytes, *(unsigned int *)v560, &dwBytes);
                          if ( v561 >= 0 )
                          {
                            v569 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v560 + 4);
                            v561 = RtlULongLongAdd(v569, 4LL, &dwBytes);
                            if ( v561 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v560[3], *((unsigned int *)v560 + 4));
                              v561 = RtlULongLongAdd(dwBytes, *((unsigned int *)v560 + 4), &dwBytes);
                              if ( v561 >= 0 )
                              {
                                v570 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v560 + 8);
                                v561 = RtlULongLongAdd(v570, 4LL, &dwBytes);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v560[5], *((unsigned int *)v560 + 8));
                                  v561 = RtlULongLongAdd(dwBytes, *((unsigned int *)v560 + 8), &dwBytes);
                                  if ( v561 >= 0 )
                                  {
                                    v471 = v786;
                                    v768 = v568;
                                    v568 = v485;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v568 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v568);
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v482 = v561 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_976;
                    v572 = (unsigned int)v485;
                    v878 = (SIZE_T)v485;
                    v820 = (unsigned int)v485;
                    v819 = (int)v485;
                    v879 = (SIZE_T)v485;
                    v787 = 8;
                    v573 = RtlUIntAdd(8LL, (unsigned int)v757, &v787);
                    v482 = v573 | 0x10000000;
                    if ( v573 >= 0 )
                    {
                      v575 = (v787 + 7) & 0xFFFFFFF8;
                      if ( v575 >= v787 )
                      {
                        v805 = (v787 + 7) & 0xFFFFFFF8;
                        v576 = RtlUIntAdd(v575, v574, &v805);
                        v577 = v808;
                        v482 = v576;
                        if ( v576 >= 0 )
                          v577 = v805;
                        v808 = v577;
                      }
                      else
                      {
                        v482 = -1073741675;
                      }
                      if ( v482 < 0 )
                        goto LABEL_976;
                      if ( *((void **)&v766 + 1) == v485 || (unsigned int)v766 <= 1 )
                        goto LABEL_816;
                      v578 = (unsigned int *)*((_QWORD *)&v766 + 1);
                      dwBytes = *((_QWORD *)&v766 + 1);
                      while ( 1 )
                      {
                        v579 = *v578;
                        v482 = RtlULongLongAdd(v578, 4LL, &dwBytes);
                        if ( v482 < 0 )
                          break;
                        v482 = RtlULongLongAdd(dwBytes, v579, &dwBytes);
                        if ( v482 < 0 )
                          break;
                        v578 = (unsigned int *)dwBytes;
                        if ( v580 != -1 )
                        {
                          v482 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v482 >= 0 )
                          {
                            v582 = dwBytes;
                            v819 = v581;
                            if ( !v581 )
                              v582 = (SIZE_T)v485;
                            v878 = v582;
                          }
                          break;
                        }
                      }
                      if ( v482 < 0 )
                        goto LABEL_976;
                      if ( (unsigned int)v766 <= 2 )
                      {
LABEL_816:
                        v482 = -1073741811;
                      }
                      else
                      {
                        v583 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        dwBytes = *((_QWORD *)&v766 + 1);
                        while ( 1 )
                        {
                          v584 = *v583;
                          v482 = RtlULongLongAdd(v583, 4LL, &dwBytes);
                          if ( v482 < 0 )
                            break;
                          v482 = RtlULongLongAdd(dwBytes, v584, &dwBytes);
                          if ( v482 < 0 )
                            break;
                          v583 = (unsigned int *)dwBytes;
                          if ( (unsigned int)(v586 + 1) >= 2 )
                          {
                            v482 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v482 >= 0 )
                            {
                              v588 = dwBytes;
                              v572 = v587;
                              if ( !v587 )
                                v588 = (SIZE_T)v485;
                              v820 = v587;
                              v879 = v588;
                            }
                            break;
                          }
                        }
                        if ( v482 < 0 )
                          goto LABEL_976;
                        LODWORD(dwBytes) = 4;
                        v482 = RtlUIntAdd(4LL, v585, &dwBytes);
                        if ( v482 < 0
                          || (v482 = RtlUIntAdd((unsigned int)dwBytes, v589, &dwBytes), v482 < 0)
                          || (v482 = RtlUIntAdd((unsigned int)dwBytes, v590, &dwBytes), v482 < 0)
                          || (v482 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v482 < 0) )
                        {
                          v591 = v807;
                        }
                        else
                        {
                          v482 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                          v591 = v807;
                          if ( v482 >= 0 )
                            v591 = dwBytes;
                          v807 = v591;
                        }
                        if ( v482 < 0 )
                          goto LABEL_976;
                        if ( v591 > 0x400000 )
                        {
                          v482 = -2147418113;
LABEL_976:
                          v711 = v782;
                          if ( v782 )
                          {
                            v712 = GetProcessHeap();
                            HeapFree(v712, 0, v711);
                          }
                          v713 = v818;
                          if ( v818 )
                          {
                            v714 = (void *)*((_QWORD *)v818 + 1);
                            if ( v714 )
                            {
                              v715 = GetProcessHeap();
                              HeapFree(v715, 0, v714);
                              v713[1] = 0LL;
                            }
                            v716 = (void *)v713[3];
                            if ( v716 )
                            {
                              v717 = GetProcessHeap();
                              HeapFree(v717, 0, v716);
                              v713[3] = 0LL;
                            }
                            v718 = (void *)v713[5];
                            if ( v718 )
                            {
                              v719 = GetProcessHeap();
                              HeapFree(v719, 0, v718);
                              v713[5] = 0LL;
                            }
                            v720 = GetProcessHeap();
                            HeapFree(v720, 0, v713);
                            v818 = 0LL;
                          }
                          v721 = v768;
                          if ( v768 )
                          {
                            v722 = GetProcessHeap();
                            HeapFree(v722, 0, v721);
                          }
                          v723 = v758;
                          if ( v758 )
                          {
                            v724 = GetProcessHeap();
                            HeapFree(v724, 0, v723);
                          }
                          v725 = v797;
                          if ( v797 )
                          {
                            v726 = (void *)*((_QWORD *)v797 + 1);
                            if ( v726 )
                            {
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v726);
                              v725[1] = 0LL;
                            }
                            v728 = (void *)v725[3];
                            if ( v728 )
                            {
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v728);
                              v725[3] = 0LL;
                            }
                            v730 = (void *)v725[5];
                            if ( v730 )
                            {
                              v731 = GetProcessHeap();
                              HeapFree(v731, 0, v730);
                              v725[5] = 0LL;
                            }
                            v732 = GetProcessHeap();
                            HeapFree(v732, 0, v725);
                          }
                          v733 = v791;
                          if ( v791 )
                          {
                            v734 = GetProcessHeap();
                            HeapFree(v734, 0, v733);
                          }
                          if ( v482 >= 0 )
                          {
                            if ( (_DWORD)v803 )
                            {
                              v735 = (unsigned int *)*((_QWORD *)&v803 + 1);
                              if ( *((_QWORD *)&v803 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v803 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v803 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v739 = (int *)dwBytes;
                                  v883 = v737;
                                  if ( !v737 )
                                    v739 = 0LL;
                                  v895 = v739;
                                  if ( v737 == (_DWORD)v738 )
                                  {
                                    v822 = *v739;
                                    if ( v822 >= 0 && v736 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v735;
                                            (int)RtlULongLongAdd(v735, v738, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v735, &dwBytes) >= 0;
                                            v735 = (unsigned int *)dwBytes )
                                      {
                                        if ( v740 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, v738, &dwBytes) >= 0 )
                                          {
                                            v742 = (_QWORD *)dwBytes;
                                            v861 = v741;
                                            if ( !v741 )
                                              v742 = 0LL;
                                            v893 = v742;
                                            if ( v741 == 8 )
                                              v894 = *v742;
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
                          v422 = v756;
                          v423 = v750;
                          goto LABEL_1021;
                        }
                        v770 = v591;
                      }
                    }
                    if ( v482 < 0 )
                      goto LABEL_976;
                    v592 = v770;
                    v593 = (int)v485;
                    v594 = GetProcessHeap();
                    v595 = (unsigned int *)HeapAlloc(v594, 8u, v592);
                    if ( v595 )
                    {
                      v596 = v595;
                      v758 = v595;
                    }
                    else
                    {
                      v596 = (unsigned int *)v758;
                      v593 = -1073741801;
                    }
                    v482 = v593 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_976;
                    if ( !v768 || !v596 )
                    {
                      v482 = -2147024809;
                      goto LABEL_976;
                    }
                    v889[0] = v768;
                    v891 = v770;
                    v890 = v471;
                    v889[1] = v596;
                    v892 = (int)v485;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v597 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v598 = ((__int64 (__fastcall *)(__int64, _QWORD *))v597)(134LL, v889);
                      v599 = v770;
                      v482 = v598 | 0x10000000;
                      if ( v598 >= 0 )
                        v599 = v891;
                      v770 = v599;
                    }
                    else
                    {
                      v600 = GetLastError();
                      v482 = v600;
                      if ( v600 > 0 )
                        v482 = (unsigned __int16)v600 | 0x80070000;
                      if ( v482 >= 0 )
                        v482 = -2147467259;
                      v599 = v770;
                    }
                    if ( v482 == -805306333 )
                    {
                      v482 = -2147024774;
                      goto LABEL_976;
                    }
                    if ( v482 < 0 )
                      goto LABEL_976;
                    v601 = v485;
                    if ( v599 >= 4 )
                    {
                      v602 = *v596;
                      v603 = v596 + 1;
                      if ( v596 + 1 < v596 )
                        goto LABEL_898;
                      if ( v599 - 4 >= (unsigned int)v602 )
                      {
                        v604 = (unsigned int *)((char *)v603 + v602);
                        v779 = (__int64 *)((char *)v603 + v602);
                        if ( (unsigned int *)((char *)v603 + v602) < v603 || (unsigned int)v602 >= 0xFFFFFFFC )
                          goto LABEL_898;
                        if ( v599 - ((_DWORD)v602 + 4) >= 4 )
                        {
                          v605 = (unsigned int)*v604;
                          v606 = v604 + 1;
                          LODWORD(dwBytes) = *v604;
                          if ( v604 + 1 < v604 )
                            goto LABEL_898;
                          v607 = v602 + 8;
                          if ( (int)v602 + 8 < (unsigned int)(v602 + 4) )
                            goto LABEL_898;
                          if ( v599 - v607 >= (unsigned int)v605 )
                          {
                            v608 = (_DWORD *)((char *)v606 + v605);
                            v783 = v605;
                            if ( (_DWORD *)((char *)v606 + v605) < v606 )
                              goto LABEL_898;
                            v609 = v605 + v607;
                            if ( (unsigned int)v605 + v607 < v607 )
                              goto LABEL_898;
                            if ( v599 - v609 >= 4 )
                            {
                              v610 = *v608;
                              v777 = (SIZE_T)(v608 + 1);
                              if ( v608 + 1 >= v608 )
                              {
                                v611 = v609 + 4;
                                if ( v609 + 4 >= v609 )
                                {
                                  if ( v599 - v611 < (unsigned int)v610 )
                                    goto LABEL_864;
                                  if ( (unsigned int)v610 + v611 >= v611 )
                                  {
                                    if ( v599 == (_DWORD)v610 + v611
                                      && (unsigned int)(v602 + v610 + v605) + 12LL == v599 )
                                    {
                                      v612 = GetProcessHeap();
                                      v613 = HeapAlloc(v612, 8u, 0x30uLL);
                                      if ( !v613 )
                                      {
                                        v614 = -1073741801;
                                        v485 = 0LL;
LABEL_887:
                                        if ( v614 >= 0 )
                                        {
                                          v797 = v601;
                                          v601 = v485;
                                        }
                                        if ( v601 )
                                        {
                                          v629 = (void *)v601[1];
                                          if ( v629 )
                                          {
                                            v630 = GetProcessHeap();
                                            HeapFree(v630, 0, v629);
                                            v601[1] = v485;
                                          }
                                          v631 = (void *)v601[3];
                                          if ( v631 )
                                          {
                                            v632 = GetProcessHeap();
                                            HeapFree(v632, 0, v631);
                                            v601[3] = v485;
                                          }
                                          v633 = (void *)v601[5];
                                          if ( v633 )
                                          {
                                            v634 = GetProcessHeap();
                                            HeapFree(v634, 0, v633);
                                            v601[5] = v485;
                                          }
                                          v635 = GetProcessHeap();
                                          HeapFree(v635, 0, v601);
                                        }
LABEL_899:
                                        v482 = v614 | 0x10000000;
                                        if ( v482 < 0 )
                                          goto LABEL_976;
                                        v636 = (DirectUI *)v485;
                                        v801 = (DirectUI *)v485;
                                        v637 = (int)v485;
                                        v845 = (unsigned __int64)v485;
                                        LODWORD(v757) = (_DWORD)v485;
                                        if ( !v797
                                          || (v638 = *((_QWORD *)v797 + 1), (v783 = v638) == 0)
                                          || *(_DWORD *)v797 == (_DWORD)v485 )
                                        {
                                          v637 = -1073741811;
                                          goto LABEL_941;
                                        }
                                        v753 = (int)v485;
                                        if ( !*(_DWORD *)v797 )
                                          goto LABEL_938;
                                        v639 = *(unsigned int *)v797 - 8LL;
                                        v777 = v639;
                                        v640 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v639);
                                        v642 = 0;
                                        v779 = (__int64 *)v640;
                                        v643 = v640;
                                        if ( !v640 )
                                        {
                                          v636 = v801;
                                          v485 = 0LL;
                                          goto LABEL_938;
                                        }
                                        v644 = 0;
                                        LOBYTE(dwBytes) = 0;
                                        v645 = (unsigned __int8 *)v638;
                                        v646 = v643;
                                        v647 = 0;
                                        v648 = v639 & 7;
                                        if ( (v639 & 7) != 0 )
                                        {
                                          v762 = 0;
                                          v899 = -1;
                                          v649 = 0;
                                          v788 = 0;
                                          v765 = 0;
                                          v650 = 56;
                                          do
                                          {
                                            v651 = *v645;
                                            if ( v642 >= 4 )
                                              v649 |= v651 << v650;
                                            else
                                              v647 |= v651 << (v650 - 32);
                                            ++v645;
                                            ++v642;
                                            v650 -= 8;
                                          }
                                          while ( v642 < v648 );
                                          v7 = pcchLength;
                                          v788 = v649;
                                          v765 = v647;
                                          v647 ^= 0x92F65A5u;
                                          v652 = v649 ^ 0x699A899C;
                                          v762 = v647;
                                          v899 = v652;
                                          v653 = 0;
                                          if ( (v639 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v653 >= 4 )
                                              {
                                                v652 = __ROL4__(v652, 8);
                                                *(_BYTE *)v646 = v652;
                                              }
                                              else
                                              {
                                                v647 = __ROL4__(v647, 8);
                                                *(_BYTE *)v646 = v647;
                                              }
                                              v646 = (DirectUI *)((char *)v646 + 1);
                                              ++v653;
                                            }
                                            while ( v653 < v648 );
                                            v647 = v762;
                                            v652 = v899;
                                          }
                                          v641 = (unsigned int)(v648 - 4);
                                          if ( v648 - 4 > 0 )
                                          {
                                            v654 = v652 >> (8 * (4 - (v648 - 4))) << (8 * (4 - (v648 - 4)));
                                            v899 = v654;
                                            goto LABEL_924;
                                          }
                                          v899 = 0;
                                          v654 = 0;
                                          if ( (v641 & 0x80000000) == 0LL )
                                          {
LABEL_924:
                                            v655 = v639 >> 3;
                                            if ( v639 >> 3 )
                                            {
                                              v656 = v765;
                                              v657 = (char *)v646 + 7;
                                              v658 = v788;
                                              v659 = v645 + 2;
                                              v660 = v655;
                                              do
                                              {
                                                v661 = *(v659 - 1) | (*(v659 - 2) << 8);
                                                v662 = v659[2] << 8;
                                                v663 = *v659;
                                                v659 += 8;
                                                v664 = *(v659 - 7) | ((v663 | (v661 << 8)) << 8);
                                                v665 = v664 ^ v647;
                                                v666 = *(v659 - 3) | ((*(v659 - 4) | ((*(v659 - 5) | v662) << 8)) << 8);
                                                v667 = v665 ^ v666 ^ v654 ^ 0xAC987321;
                                                v668 = (__ROL4__(v667, 10) + 4991 * __ROL4__(v667 + 1419157410, 5)) ^ v665;
                                                v669 = (43881 * __ROR4__(v668 + 133239679, 9) - __ROL4__(v668, 2)) ^ v667;
                                                v670 = (24670 * (v669 - 4991) - (v669 >> 13)) ^ v668;
                                                v671 = (2033 * __ROL4__(v670 ^ 0xAB69, 6) - __ROL4__(v670, 2)) ^ v669;
                                                v672 = (133239679 - (v671 ^ 0xAB69605E)) ^ v670;
                                                v673 = (43881 * (v672 ^ 0x137F)) ^ __ROR4__(v672, 6) ^ v671;
                                                v674 = (__ROL4__(v673, 2) + 24670 * __ROR4__(v673 + 133239679, 15)) ^ v672;
                                                v675 = (2033 * __ROR4__(v674 + 1419157410, 14) - __ROL4__(v674, 8)) ^ v673;
                                                v676 = __ROR4__(v675, 10) ^ (4991 * __ROR4__(v675 ^ 0xAB69605E, 12)) ^ v674;
                                                v677 = (v676 >> 10) ^ (43881 * (v676 ^ 0x7F1)) ^ v675;
                                                v678 = (2033 * (__ROR4__(~v677, 5) + 24670)) ^ v676;
                                                v679 = v677 ^ (v678 - 2033) ^ 0xAB69605E;
                                                v680 = ((v679 >> 2)
                                                      + 4991 * __ROL4__(v677 ^ (v678 - 2033) ^ 0xAB6967AF, 2)) ^ v678;
                                                v681 = (__ROL4__(v680, 7) + 43881 * __ROR4__(v680 - 133239679, 6)) ^ v679;
                                                v682 = (24670 * (v681 ^ 0x137F) + __ROR4__(v681, 9)) ^ v680;
                                                v683 = (__ROL4__(v682, 7) + 2033 * __ROL4__(v682 ^ 0xAB69, 5)) ^ v681;
                                                v684 = v682 ^ v683 ^ 0xAC987321;
                                                v685 = (4991 * (__ROR4__(v684, 3) - 43881)) ^ v683;
                                                v686 = (24670 * __ROR4__(v685 - 133239679, 1) - __ROR4__(v685, 6)) ^ v684;
                                                v687 = (__ROL4__(v686, 14) + 2033 * __ROL4__(v686 - 1419157410, 3)) ^ v685;
                                                v688 = (4991 * __ROL4__(v687 - 1419157410, 15) - __ROR4__(v687, 14)) ^ v686;
                                                v689 = (v688 >> 3) ^ (43881 * (v688 ^ 0x605E)) ^ v687;
                                                v899 = v658 ^ v689;
                                                v658 = v666;
                                                v641 = v656 ^ __ROL4__(v689, 2) ^ (unsigned int)(24670
                                                                                               * __ROL4__(
                                                                                                   v689 ^ 0x7F1137F,
                                                                                                   4));
                                                v656 = v664;
                                                v762 = v641 ^ v688;
                                                *(v657 - 4) = v641 ^ v688;
                                                v762 = __ROR4__(v762, 8);
                                                *v657 = v899;
                                                v657 += 8;
                                                v899 = __ROR4__(v899, 8);
                                                *(v657 - 13) = v762;
                                                v762 = __ROR4__(v762, 8);
                                                *(v657 - 9) = v899;
                                                v899 = __ROR4__(v899, 8);
                                                *(v657 - 14) = v762;
                                                v762 = __ROR4__(v762, 8);
                                                *(v657 - 10) = v899;
                                                v899 = __ROR4__(v899, 8);
                                                *(v657 - 15) = v762;
                                                *(v657 - 11) = v899;
                                                v647 = __ROR4__(v762, 8);
                                                v654 = __ROR4__(v899, 8);
                                                v762 = v647;
                                                v899 = v654;
                                                --v660;
                                              }
                                              while ( v660 );
                                              v644 = dwBytes;
                                              v7 = pcchLength;
                                              v637 = (int)v757;
                                              v643 = (DirectUI *)v779;
                                              v639 = v777;
                                            }
                                            for ( k = 0LL; k < v639; ++k )
                                              v644 ^= *((_BYTE *)v643 + k);
                                            if ( v644 == *(_QWORD *)(v783 + v639) )
                                            {
                                              v691 = v753;
                                              v636 = v643;
                                              v801 = v643;
                                              v643 = 0LL;
                                              v845 = v639;
                                            }
                                            else
                                            {
                                              v636 = v801;
                                              v691 = -1073425151;
                                            }
                                            if ( v643 )
                                            {
                                              DirectUI::HFree(v643, (void *)v641);
                                              v636 = v801;
                                            }
                                            v485 = 0LL;
                                            if ( v691 >= 0 )
                                            {
                                              v791 = v636;
                                              v636 = 0LL;
                                              v801 = 0LL;
                                              v781 = v845;
                                              goto LABEL_939;
                                            }
LABEL_938:
                                            v637 = -1073741823;
LABEL_939:
                                            if ( v636 )
                                            {
                                              v692 = GetProcessHeap();
                                              HeapFree(v692, 0, v636);
                                              v801 = (DirectUI *)v485;
                                            }
LABEL_941:
                                            v482 = v637 | 0x10000000;
                                            if ( v482 < 0 )
                                              goto LABEL_976;
                                            LODWORD(dwBytes) = (_DWORD)v485;
                                            pcchLength = (size_t)v791;
                                            if ( v781 >= 4 )
                                            {
                                              LODWORD(v757) = *(_DWORD *)v791;
                                              v694 = RtlULongLongAdd(v791, 4LL, &pcchLength);
                                              if ( v694 < 0 )
                                                goto LABEL_975;
                                              v694 = RtlUIntAdd(0LL, v693, &dwBytes);
                                              if ( v694 < 0 )
                                                goto LABEL_975;
                                              if ( v781 - (unsigned int)dwBytes >= v696 )
                                              {
                                                v697 = *(unsigned int *)pcchLength;
                                                v694 = RtlULongLongAdd(pcchLength, v695, &pcchLength);
                                                if ( v694 < 0 )
                                                  goto LABEL_975;
                                                v694 = RtlUIntAdd((unsigned int)dwBytes, v698, &dwBytes);
                                                if ( v694 < 0 )
                                                  goto LABEL_975;
                                                if ( v781 - (unsigned int)dwBytes >= (unsigned int)v697 )
                                                {
                                                  v694 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v697, &dwBytes);
                                                  if ( v694 < 0 )
                                                    goto LABEL_975;
                                                  v701 = (const void *)pcchLength;
                                                  if ( (unsigned __int64)v781 + v699 >= v697 + pcchLength
                                                    && v699 + v781 - v697 - pcchLength < 8 )
                                                  {
                                                    LODWORD(dwBytes) = v700;
                                                    v702 = v700;
                                                    v694 = v700;
                                                    if ( !pcchLength )
                                                      goto LABEL_964;
                                                    v694 = RtlULongLongAdd(pcchLength, (unsigned int)v697, &pcchLength);
                                                    if ( v694 < 0 )
                                                      goto LABEL_972;
                                                    v704 = pcchLength;
                                                    if ( (unsigned __int64)v701 < pcchLength )
                                                    {
                                                      do
                                                      {
                                                        v694 = RtlULongLongAdd(v703, 4LL, &v772);
                                                        if ( v694 < 0 )
                                                          goto LABEL_975;
                                                        if ( v772 > v706 )
                                                          goto LABEL_967;
                                                        v707 = RtlUIntAdd(4LL, *v705, &pcchLength);
                                                        v694 = v707;
                                                        if ( v707 >= 0 )
                                                          v709 = pcchLength;
                                                        v821 = v709;
                                                        if ( v707 < 0 )
                                                          goto LABEL_975;
                                                        v694 = RtlULongLongAdd(v708, v709, &v779);
                                                        if ( v694 < 0 )
                                                          goto LABEL_975;
                                                        v703 = v779;
                                                        if ( (unsigned __int64)v779 > v704 )
                                                          goto LABEL_967;
                                                        LODWORD(dwBytes) = dwBytes + 1;
                                                      }
                                                      while ( (unsigned __int64)v779 < v704 );
                                                    }
                                                    if ( v703 == (__int64 *)v704 )
                                                    {
LABEL_964:
                                                      if ( (_DWORD)v697 )
                                                      {
                                                        v710 = GetProcessHeap();
                                                        v702 = (unsigned __int64)HeapAlloc(v710, 8u, v697);
                                                        if ( !v702 )
                                                        {
                                                          v694 = -1073741801;
                                                          goto LABEL_972;
                                                        }
                                                        v694 = 0;
                                                      }
                                                      if ( v701 )
                                                        memcpy_0((void *)v702, v701, v697);
                                                      *(_QWORD *)&v803 = __PAIR64__(v697, dwBytes);
                                                      *((_QWORD *)&v803 + 1) = v702;
LABEL_972:
                                                      if ( v694 < 0 || (_DWORD)v757 == (_DWORD)v803 )
                                                        goto LABEL_975;
                                                      goto LABEL_974;
                                                    }
LABEL_967:
                                                    v694 = -1073741811;
LABEL_975:
                                                    v482 = v694 | 0x10000000;
                                                    goto LABEL_976;
                                                  }
                                                }
                                              }
                                            }
LABEL_974:
                                            v694 = -1073741762;
                                            goto LABEL_975;
                                          }
                                          v641 = (unsigned int)(-8 * v641);
                                          v647 = v647 >> v641 << v641;
                                        }
                                        else
                                        {
                                          v765 = 0;
                                          v654 = 0;
                                          v899 = 0;
                                        }
                                        v762 = v647;
                                        goto LABEL_924;
                                      }
                                      v614 = 0;
                                      if ( v758 == (void *)-4LL )
                                      {
                                        *(_DWORD *)v613 = 0;
                                        v613[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v613 = v602;
                                        v615 = GetProcessHeap();
                                        v616 = HeapAlloc(v615, 8u, v602);
                                        if ( !v616 )
                                          goto LABEL_868;
                                        v613[1] = v616;
                                        memcpy_0(v616, (char *)v758 + 4, v602);
                                      }
                                      v617 = (char *)v779 + 4;
                                      if ( v779 == (__int64 *)-4LL )
                                      {
                                        *((_DWORD *)v613 + 4) = 0;
                                        v613[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v613 + 4) = dwBytes;
                                        v618 = GetProcessHeap();
                                        v619 = HeapAlloc(v618, 8u, v783);
                                        if ( !v619 )
                                          goto LABEL_868;
                                        v613[3] = v619;
                                        v614 = 0;
                                        memcpy_0(v619, v617, v783);
                                      }
                                      v620 = (const void *)v777;
                                      if ( !v777 )
                                      {
                                        v485 = 0LL;
                                        *((_DWORD *)v613 + 8) = 0;
                                        v613[5] = 0LL;
                                        goto LABEL_878;
                                      }
                                      *((_DWORD *)v613 + 8) = v610;
                                      v621 = GetProcessHeap();
                                      v622 = HeapAlloc(v621, 8u, v610);
                                      if ( v622 )
                                      {
                                        v613[5] = v622;
                                        v614 = 0;
                                        memcpy_0(v622, v620, v610);
                                        v485 = 0LL;
LABEL_878:
                                        v601 = v613;
                                        v613 = 0LL;
LABEL_879:
                                        if ( v613 )
                                        {
                                          v623 = (void *)v613[1];
                                          if ( v623 )
                                          {
                                            v624 = GetProcessHeap();
                                            HeapFree(v624, 0, v623);
                                            v613[1] = 0LL;
                                          }
                                          v625 = (void *)v613[3];
                                          if ( v625 )
                                          {
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, v625);
                                            v613[3] = 0LL;
                                          }
                                          v485 = (void *)v613[5];
                                          if ( v485 )
                                          {
                                            v627 = GetProcessHeap();
                                            HeapFree(v627, 0, v485);
                                            v485 = 0LL;
                                            v613[5] = 0LL;
                                          }
                                          v628 = GetProcessHeap();
                                          HeapFree(v628, 0, v613);
                                        }
                                        goto LABEL_887;
                                      }
LABEL_868:
                                      v614 = -1073741801;
                                      v485 = 0LL;
                                      goto LABEL_879;
                                    }
LABEL_864:
                                    v614 = -1073741762;
                                    v485 = 0LL;
                                    goto LABEL_899;
                                  }
                                }
                              }
                              v485 = 0LL;
LABEL_898:
                              v614 = -1073741675;
                              goto LABEL_899;
                            }
                          }
                        }
                      }
                    }
                    v614 = -1073741762;
                    goto LABEL_899;
                  }
                }
              }
              goto LABEL_643;
            }
          }
          goto LABEL_643;
        }
        v460 = (unsigned int *)*((_QWORD *)&v766 + 1);
        v768 = (LPVOID)*((_QWORD *)&v766 + 1);
        if ( (unsigned int)v766 > (unsigned int)v444 )
        {
          while ( (int)RtlUIntAdd(4LL, *v460, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)dwBytes, &v768) < 0 )
              break;
            v460 = (unsigned int *)v768;
            if ( v462 + 1 >= (unsigned int)v766 )
              goto LABEL_683;
          }
          goto LABEL_643;
        }
LABEL_683:
        v463 = RtlULongLongAdd(v460, 4LL, &v773);
        if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        {
          v465 = v773;
          *v464 = 8;
          *v465 = v843;
          LODWORD(v766) = v766 + 1;
          goto LABEL_687;
        }
LABEL_643:
        v422 = v426;
        v423 = v430;
        goto LABEL_1021;
      }
      v454 = (unsigned int *)*((_QWORD *)&v766 + 1);
      v768 = (LPVOID)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 > (unsigned int)v444 )
      {
        while ( (int)RtlUIntAdd(4LL, *v454, &dwBytes) >= 0 )
        {
          v834 = dwBytes;
          if ( (int)RtlULongLongAdd(v455, (unsigned int)dwBytes, &v768) < 0 )
            break;
          v454 = (unsigned int *)v768;
          if ( v456 + 1 >= (unsigned int)v766 )
            goto LABEL_669;
        }
        goto LABEL_643;
      }
LABEL_669:
      v457 = RtlULongLongAdd(v454, 4LL, &v773);
      if ( v457 < 0 || (unsigned __int64)v458 + v431 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        goto LABEL_643;
      v459 = v773;
      *v458 = v431;
      memcpy_0(v459, v430, v431);
      LODWORD(v766) = v766 + 1;
      v444 = 0LL;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_643;
    goto LABEL_674;
  }
LABEL_1029:
  v366 = dwBytes;
LABEL_452:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v782);
  if ( v7 >= 0 )
  {
    if ( v366 == 4 )
    {
      if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v833) )
        v367 = 0LL;
      v841 = *v367;
      goto LABEL_457;
    }
    goto LABEL_1039;
  }
  switch ( v7 )
  {
    case -805306316:
      v7 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v7 = -1073418201;
      break;
    case -805306306:
      v7 = -1073418200;
      break;
    case -2147024774:
LABEL_1039:
      v784 = -1073418210;
      goto LABEL_457;
  }
  v784 = v7;
LABEL_457:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v833);
  if ( v841
    && v784 >= 0
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&dwBytes) >= 0
     && (_DWORD)dwBytes) )
  {
    return 0;
  }
  return v0;
}
