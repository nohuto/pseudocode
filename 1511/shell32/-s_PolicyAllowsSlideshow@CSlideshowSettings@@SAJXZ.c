/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180093B68
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180090584 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180582B08 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r14d
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  unsigned __int8 *v6; // r11
  void *v7; // r12
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  int v40; // r9d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  size_t v44; // rdx
  _DWORD *v45; // r9
  _DWORD *v46; // rcx
  unsigned int *v47; // r9
  int v48; // eax
  __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  _DWORD *v53; // r9
  void *v54; // rcx
  unsigned int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  int v61; // eax
  unsigned int *v62; // r9
  void *v63; // rcx
  __int64 v64; // r13
  unsigned int *v65; // r9
  int v66; // eax
  __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  int v70; // eax
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  unsigned int v73; // r11d
  int v74; // ebx
  unsigned int *v75; // r9
  int v76; // eax
  __int64 v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r9
  __int64 v80; // r11
  void *v81; // rcx
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  int v87; // eax
  _DWORD *v88; // r9
  _DWORD *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  int v95; // eax
  _DWORD *v96; // r9
  _DWORD *v97; // rcx
  int v98; // eax
  __int64 v99; // rcx
  unsigned int v100; // r10d
  int v101; // eax
  unsigned int v102; // r10d
  unsigned int v103; // r9d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned __int8 *v113; // rbx
  unsigned __int64 v114; // r15
  SIZE_T v115; // r13
  int v116; // r12d
  unsigned __int64 v117; // rdx
  int v118; // edi
  unsigned int v119; // eax
  unsigned int v120; // ebx
  HANDLE v121; // rax
  char *v122; // rax
  char *v123; // rbx
  SIZE_T v124; // rcx
  _QWORD *v125; // rsi
  DirectUI *v126; // rax
  DirectUI *v127; // r13
  unsigned __int8 v128; // al
  unsigned __int64 v129; // rcx
  int v130; // edi
  unsigned __int8 *v131; // r9
  signed int v132; // ebx
  DirectUI *v133; // r10
  signed int v134; // r8d
  unsigned __int64 v135; // r12
  int v136; // esi
  _BYTE *v137; // r15
  int v138; // r13d
  unsigned __int8 *v139; // rax
  int v140; // r11d
  int v141; // ecx
  int v142; // r10d
  int v143; // r10d
  int v144; // edi
  int v145; // ebx
  int v146; // edi
  unsigned int v147; // ebx
  unsigned int v148; // edi
  unsigned int v149; // ebx
  int v150; // edi
  int v151; // ebx
  unsigned int v152; // r9d
  int v153; // ebx
  int v154; // r9d
  unsigned int v155; // ebx
  unsigned int v156; // r9d
  unsigned int v157; // ebx
  int v158; // r9d
  int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  unsigned int v166; // r9d
  int v167; // ebx
  unsigned int v168; // edi
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rbx
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // edi
  void *v179; // rbx
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  unsigned int v193; // ebx
  int v194; // eax
  unsigned int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // esi
  int v201; // r10d
  int v202; // r10d
  SIZE_T v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  unsigned int v206; // r9d
  int v207; // r10d
  unsigned int v208; // r10d
  SIZE_T v209; // rax
  unsigned int v210; // ecx
  unsigned int v211; // r11d
  int v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // ebx
  int v215; // edi
  HANDLE v216; // rax
  unsigned int *v217; // rax
  unsigned int *v218; // r15
  FARPROC ProcAddress; // rax
  int v220; // eax
  unsigned __int64 v221; // rdx
  _QWORD *v222; // rsi
  __int64 v223; // r13
  unsigned int *v224; // rcx
  unsigned int *v225; // r8
  SIZE_T v226; // r12
  unsigned int *v227; // r9
  unsigned int v228; // r8d
  unsigned int *v229; // rcx
  unsigned int v230; // r9d
  SIZE_T v231; // r15
  unsigned int v232; // ecx
  HANDLE v233; // rax
  _QWORD *v234; // rax
  _QWORD *v235; // rbx
  int v236; // edi
  HANDLE v237; // rax
  void *v238; // rax
  const void *v239; // r13
  HANDLE v240; // rax
  void *v241; // rax
  void *v242; // r12
  HANDLE v243; // rax
  void *v244; // rax
  DirectUI *v245; // rbx
  int v246; // edi
  unsigned __int8 *v247; // rsi
  __int64 v248; // r15
  DirectUI *v249; // r15
  void *v250; // rax
  unsigned __int64 v251; // rdx
  DirectUI *v252; // r12
  unsigned __int8 v253; // al
  unsigned __int8 *v254; // r9
  DirectUI *v255; // r10
  unsigned int v256; // esi
  int v257; // ebx
  int v258; // r8d
  unsigned __int64 v259; // r13
  int v260; // eax
  _BYTE *v261; // rdi
  int v262; // r12d
  unsigned __int8 *v263; // r15
  int v264; // r11d
  int v265; // r10d
  int v266; // ecx
  int v267; // r11d
  int v268; // esi
  int v269; // r10d
  unsigned int v270; // ebx
  int v271; // esi
  unsigned int v272; // ebx
  int v273; // esi
  int v274; // ebx
  unsigned int v275; // esi
  int v276; // ebx
  int v277; // esi
  int v278; // ebx
  unsigned int v279; // esi
  int v280; // ebx
  int v281; // esi
  unsigned int v282; // ebx
  int v283; // esi
  int v284; // ebx
  int v285; // esi
  int v286; // ebx
  unsigned int v287; // r9d
  unsigned int v288; // ebx
  int v289; // r9d
  int v290; // ebx
  unsigned int v291; // r9d
  unsigned int v292; // ebx
  unsigned __int64 v293; // rcx
  int v294; // esi
  __int64 v295; // rdx
  int v296; // edi
  __int64 v297; // rdx
  SIZE_T v298; // r15
  __int64 v299; // rdx
  __int64 v300; // r9
  void *v301; // rbx
  unsigned __int8 *v302; // r12
  unsigned int v303; // r13d
  void *v304; // r9
  SIZE_T v305; // r11
  unsigned int *v306; // r9
  unsigned __int64 v307; // r11
  int v308; // eax
  __int64 v309; // r9
  unsigned int v310; // r10d
  HANDLE v311; // rax
  unsigned __int8 *v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  _QWORD *v315; // rsi
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  _QWORD *v327; // rsi
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  HANDLE v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  int v337; // r9d
  int *v338; // rax
  SIZE_T v339; // rcx
  unsigned int v340; // r10d
  int v341; // r9d
  int v342; // r9d
  _QWORD *v343; // rax
  SIZE_T v344; // rcx
  unsigned int v345; // r10d
  int v346; // r9d
  int v347; // r9d
  _DWORD *v348; // rax
  SIZE_T v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r10d
  SIZE_T v353; // r11
  unsigned int *v354; // rcx
  unsigned int v355; // ebx
  int v356; // r9d
  int v357; // r9d
  unsigned int *v358; // rax
  unsigned int v359; // ebx
  unsigned int *v360; // rcx
  unsigned int v361; // esi
  unsigned int v362; // r10d
  const void *v363; // r11
  int v364; // r9d
  int v365; // r9d
  _DWORD *v366; // rax
  int v367; // ecx
  void *v368; // rbx
  HANDLE v369; // rax
  void *v370; // rbx
  HANDLE v371; // rax
  HANDLE v372; // rax
  HANDLE v373; // rax
  int v374; // ebx
  int v375; // r9d
  int v377; // eax
  int v378; // eax
  int v379; // eax
  int v380; // eax
  __int64 v381; // rdx
  int v382; // eax
  __int64 v383; // rdx
  int v384; // eax
  __int64 v385; // rdx
  HANDLE v386; // rax
  int v387; // edi
  int v388; // r12d
  char v389; // r11
  int v390; // edx
  unsigned int v391; // edi
  int v392; // ecx
  int v393; // edx
  void *v394; // r15
  HANDLE v395; // rax
  void *v396; // r15
  HANDLE v397; // rax
  void *v398; // r15
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  HANDLE v408; // rax
  signed int LastError; // eax
  void *v410; // r15
  HANDLE v411; // rax
  void *v412; // r15
  HANDLE v413; // rax
  void *v414; // r15
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  HANDLE v423; // rax
  int v424; // r13d
  char v425; // r11
  int v426; // edx
  unsigned int v427; // ebx
  int v428; // ecx
  HANDLE v429; // rax
  unsigned __int8 *v430; // r15
  unsigned __int8 *v431; // rsi
  HANDLE v432; // rax
  unsigned __int8 *v433; // rax
  unsigned __int8 *v434; // r12
  size_t v435; // rsi
  HANDLE v436; // rax
  unsigned __int8 *v437; // rax
  unsigned __int8 *v438; // r13
  unsigned int v439; // r15d
  unsigned int v440; // r9d
  int v441; // eax
  unsigned int v442; // r9d
  int v443; // r10d
  int v444; // eax
  unsigned int v445; // r9d
  int v446; // r10d
  int v447; // eax
  int v448; // r10d
  unsigned int v449; // ebx
  HANDLE v450; // rax
  LPVOID v451; // rax
  int v452; // edx
  _DWORD *v453; // r9
  _DWORD *v454; // rcx
  unsigned int *v455; // r9
  __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  _DWORD *v459; // r9
  void *v460; // rcx
  unsigned int *v461; // r9
  __int64 v462; // r9
  int v463; // r10d
  int v464; // ebx
  unsigned int *v465; // r9
  void *v466; // rcx
  unsigned int *v467; // r9
  __int64 v468; // r9
  int v469; // r10d
  int v470; // edx
  _DWORD *v471; // r9
  _QWORD *v472; // rcx
  __int64 v473; // rcx
  unsigned int v474; // r9d
  unsigned __int8 *v475; // rbx
  unsigned int v476; // r12d
  int v477; // r13d
  unsigned __int64 v478; // rdx
  int v479; // esi
  unsigned int v480; // eax
  unsigned int v481; // ebx
  HANDLE v482; // rax
  char *v483; // rax
  char *v484; // rbx
  SIZE_T v485; // rcx
  HANDLE v486; // rax
  int v487; // esi
  _QWORD *v488; // r15
  int v489; // esi
  SIZE_T v490; // r13
  _BYTE *v491; // rax
  _BYTE *v492; // r12
  unsigned __int8 v493; // al
  SIZE_T v494; // rcx
  int v495; // esi
  unsigned __int8 *v496; // r10
  signed int v497; // ebx
  _BYTE *v498; // r9
  signed int v499; // r8d
  int v500; // esi
  char v501; // r11
  int v502; // edx
  int v503; // ecx
  unsigned int v504; // esi
  int v505; // ecx
  int v506; // edx
  SIZE_T v507; // rcx
  int v508; // r12d
  _BYTE *v509; // rax
  int v510; // r13d
  unsigned __int8 *v511; // rdi
  SIZE_T v512; // r15
  int v513; // r11d
  int v514; // r10d
  int v515; // ecx
  int v516; // r11d
  int v517; // r10d
  int v518; // esi
  int v519; // ebx
  int v520; // esi
  unsigned int v521; // ebx
  unsigned int v522; // esi
  unsigned int v523; // ebx
  int v524; // esi
  int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  unsigned int v529; // ebx
  unsigned int v530; // r9d
  unsigned int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  unsigned int v542; // esi
  HANDLE v543; // rax
  _DWORD *v544; // rax
  _DWORD *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  _QWORD *v551; // rax
  void *v552; // r12
  HANDLE v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  HANDLE v567; // rax
  const void **v568; // r15
  unsigned int v569; // ecx
  int v570; // esi
  unsigned int v571; // eax
  unsigned int v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  void *v575; // rbx
  int v576; // eax
  SIZE_T v577; // rcx
  int v578; // eax
  SIZE_T v579; // rcx
  int v580; // eax
  HANDLE v581; // rax
  unsigned int v582; // ebx
  int v583; // eax
  unsigned int v584; // ecx
  unsigned int v585; // eax
  int v586; // eax
  unsigned int v587; // r9d
  unsigned int *v588; // rcx
  unsigned int v589; // r15d
  int v590; // r10d
  int v591; // r10d
  SIZE_T v592; // rax
  unsigned int *v593; // rcx
  unsigned int v594; // r15d
  unsigned int v595; // r9d
  int v596; // r10d
  unsigned int v597; // r10d
  SIZE_T v598; // rax
  unsigned int v599; // ecx
  unsigned int v600; // r11d
  int v601; // eax
  unsigned int v602; // eax
  unsigned int v603; // ebx
  int v604; // esi
  HANDLE v605; // rax
  unsigned int *v606; // rax
  unsigned int *v607; // r12
  FARPROC v608; // rax
  int v609; // eax
  unsigned __int64 v610; // rdx
  signed int v611; // eax
  _QWORD *v612; // r15
  SIZE_T v613; // r13
  unsigned int *v614; // rcx
  _DWORD *v615; // r10
  SIZE_T v616; // rcx
  _DWORD *v617; // r8
  unsigned int v618; // r10d
  unsigned int *v619; // r11
  unsigned int v620; // r9d
  SIZE_T v621; // r12
  unsigned int v622; // r8d
  HANDLE v623; // rax
  _QWORD *v624; // rax
  _QWORD *v625; // rbx
  int v626; // esi
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rax
  const void *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r13
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r12
  HANDLE v638; // rax
  void *v639; // r12
  HANDLE v640; // rax
  void *v641; // r12
  HANDLE v642; // rax
  HANDLE v643; // rax
  void *v644; // rbx
  HANDLE v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rbx
  DirectUI *v649; // rbx
  int v650; // esi
  SIZE_T v651; // r15
  __int64 v652; // r13
  unsigned __int64 v653; // r13
  DirectUI *v654; // rax
  unsigned __int64 v655; // rdx
  DirectUI *v656; // r12
  unsigned __int8 v657; // al
  unsigned __int8 *v658; // r10
  DirectUI *v659; // r9
  int v660; // ebx
  int v661; // r8d
  int v662; // r15d
  char v663; // di
  int v664; // edx
  unsigned int v665; // r15d
  unsigned int v666; // ebx
  int v667; // ecx
  unsigned __int64 v668; // rcx
  int v669; // eax
  _BYTE *v670; // r13
  int v671; // edi
  unsigned __int8 *v672; // rsi
  unsigned __int64 v673; // r12
  int v674; // r11d
  int v675; // r10d
  int v676; // ecx
  int v677; // r11d
  int v678; // r15d
  int v679; // r10d
  unsigned int v680; // ebx
  int v681; // r15d
  unsigned int v682; // ebx
  int v683; // r15d
  int v684; // ebx
  unsigned int v685; // r15d
  int v686; // ebx
  int v687; // r15d
  int v688; // ebx
  unsigned int v689; // r15d
  int v690; // ebx
  int v691; // r15d
  unsigned int v692; // ebx
  int v693; // r15d
  int v694; // ebx
  int v695; // r15d
  int v696; // ebx
  unsigned int v697; // r9d
  unsigned int v698; // ebx
  int v699; // r9d
  int v700; // ebx
  unsigned int v701; // r9d
  unsigned int v702; // ebx
  unsigned __int64 i; // rcx
  int v704; // r15d
  HANDLE v705; // rax
  __int64 v706; // rdx
  int v707; // esi
  __int64 v708; // rdx
  SIZE_T v709; // r12
  __int64 v710; // rdx
  __int64 v711; // r9
  const void *v712; // rbx
  unsigned __int8 *v713; // r13
  DirectUI *v714; // r9
  size_t v715; // r11
  unsigned int *v716; // r9
  unsigned __int64 v717; // r11
  int v718; // eax
  __int64 v719; // r9
  unsigned int v720; // r10d
  HANDLE v721; // rax
  unsigned __int8 *v722; // rax
  void *v723; // r15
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
  void *v735; // rbx
  HANDLE v736; // rax
  _QWORD *v737; // r15
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  unsigned int *v747; // rbx
  int v748; // edx
  unsigned int v749; // r9d
  int v750; // r10d
  int *v751; // rax
  int v752; // r9d
  int v753; // r9d
  _QWORD *v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  HANDLE v760; // rax
  LPVOID v761; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v762; // [rsp+30h] [rbp-D0h]
  LPVOID v763; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v764; // [rsp+38h] [rbp-C8h]
  void *v765; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v766; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v767; // [rsp+58h] [rbp-A8h] BYREF
  int v768; // [rsp+60h] [rbp-A0h]
  int v769; // [rsp+64h] [rbp-9Ch]
  unsigned int v770; // [rsp+68h] [rbp-98h]
  unsigned int v771; // [rsp+6Ch] [rbp-94h]
  unsigned int v772; // [rsp+70h] [rbp-90h]
  unsigned int v773; // [rsp+74h] [rbp-8Ch]
  int v774; // [rsp+78h] [rbp-88h]
  __int128 v775; // [rsp+80h] [rbp-80h] BYREF
  int v776; // [rsp+90h] [rbp-70h]
  LPVOID v777; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v778; // [rsp+A0h] [rbp-60h]
  unsigned int v779; // [rsp+A4h] [rbp-5Ch]
  DirectUI *v780; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v781; // [rsp+B0h] [rbp-50h]
  _BYTE *v782; // [rsp+B8h] [rbp-48h] BYREF
  void *v783; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v784; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v785; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v786; // [rsp+D0h] [rbp-30h]
  void *v787; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v788; // [rsp+E0h] [rbp-20h]
  __int128 v789; // [rsp+E8h] [rbp-18h]
  LPVOID v790; // [rsp+F8h] [rbp-8h]
  unsigned int v791; // [rsp+100h] [rbp+0h]
  LPVOID v792; // [rsp+108h] [rbp+8h]
  int v793; // [rsp+110h] [rbp+10h]
  unsigned __int8 *v794; // [rsp+118h] [rbp+18h]
  int v795; // [rsp+120h] [rbp+20h]
  int v796; // [rsp+124h] [rbp+24h]
  LPVOID v797; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v798; // [rsp+130h] [rbp+30h]
  int v799; // [rsp+134h] [rbp+34h]
  unsigned int v800; // [rsp+138h] [rbp+38h]
  int v801; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v802; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v803; // [rsp+148h] [rbp+48h]
  unsigned int v804; // [rsp+150h] [rbp+50h]
  unsigned int v805; // [rsp+154h] [rbp+54h]
  unsigned int v806; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v807; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v808; // [rsp+160h] [rbp+60h]
  int v809; // [rsp+164h] [rbp+64h]
  unsigned int v810; // [rsp+168h] [rbp+68h]
  DirectUI *v811; // [rsp+170h] [rbp+70h]
  DirectUI *v812; // [rsp+178h] [rbp+78h]
  __int128 v813; // [rsp+180h] [rbp+80h]
  int v814; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v815; // [rsp+198h] [rbp+98h]
  unsigned int v816; // [rsp+19Ch] [rbp+9Ch]
  int v817; // [rsp+1A0h] [rbp+A0h] BYREF
  int v818; // [rsp+1A8h] [rbp+A8h]
  unsigned int v819; // [rsp+1ACh] [rbp+ACh]
  int v820; // [rsp+1B0h] [rbp+B0h] BYREF
  int v821; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v822; // [rsp+1C0h] [rbp+C0h] BYREF
  int v823; // [rsp+1C4h] [rbp+C4h]
  unsigned int v824; // [rsp+1C8h] [rbp+C8h]
  unsigned int v825; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v826; // [rsp+1D0h] [rbp+D0h]
  LPVOID v827; // [rsp+1D8h] [rbp+D8h]
  LPVOID v828; // [rsp+1E0h] [rbp+E0h]
  int v829; // [rsp+1E8h] [rbp+E8h]
  int v830; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  unsigned int v832; // [rsp+1F8h] [rbp+F8h]
  int v833; // [rsp+1FCh] [rbp+FCh]
  int v834; // [rsp+200h] [rbp+100h]
  int v835; // [rsp+204h] [rbp+104h]
  int v836; // [rsp+208h] [rbp+108h]
  LPVOID v837; // [rsp+210h] [rbp+110h]
  unsigned int v838; // [rsp+218h] [rbp+118h]
  int *v839; // [rsp+220h] [rbp+120h] BYREF
  int v840; // [rsp+228h] [rbp+128h]
  unsigned int v841; // [rsp+22Ch] [rbp+12Ch]
  int v842; // [rsp+230h] [rbp+130h]
  int v843; // [rsp+234h] [rbp+134h]
  int v844; // [rsp+238h] [rbp+138h]
  int v845; // [rsp+23Ch] [rbp+13Ch]
  int v846; // [rsp+240h] [rbp+140h]
  unsigned int v847; // [rsp+244h] [rbp+144h]
  int v848; // [rsp+248h] [rbp+148h]
  unsigned int v849; // [rsp+24Ch] [rbp+14Ch]
  int v850; // [rsp+250h] [rbp+150h]
  int v851; // [rsp+254h] [rbp+154h]
  size_t Size; // [rsp+258h] [rbp+158h]
  size_t v853; // [rsp+260h] [rbp+160h]
  size_t v854; // [rsp+268h] [rbp+168h]
  unsigned __int64 v855; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v856; // [rsp+278h] [rbp+178h]
  unsigned __int64 v857; // [rsp+280h] [rbp+180h]
  void *v858; // [rsp+288h] [rbp+188h]
  DirectUI *v859; // [rsp+290h] [rbp+190h]
  unsigned __int64 v860; // [rsp+298h] [rbp+198h]
  unsigned __int64 v861; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v862; // [rsp+2A8h] [rbp+1A8h] BYREF
  size_t v863; // [rsp+2B0h] [rbp+1B0h]
  int v864; // [rsp+2B8h] [rbp+1B8h]
  void *Src; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v866; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int8 *v867; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int8 *v868; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v869; // [rsp+2E0h] [rbp+1E0h]
  SIZE_T v870; // [rsp+2E8h] [rbp+1E8h]
  __int64 v871; // [rsp+2F0h] [rbp+1F0h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned __int8 *v873; // [rsp+300h] [rbp+200h]
  _QWORD *v874; // [rsp+308h] [rbp+208h]
  __int64 v875; // [rsp+310h] [rbp+210h]
  SIZE_T v876; // [rsp+318h] [rbp+218h]
  SIZE_T v877; // [rsp+320h] [rbp+220h]
  _DWORD *v878; // [rsp+328h] [rbp+228h]
  SIZE_T v879; // [rsp+330h] [rbp+230h]
  void *v880; // [rsp+338h] [rbp+238h]
  HMODULE hModule; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int64 v882; // [rsp+348h] [rbp+248h]
  void *v883; // [rsp+350h] [rbp+250h]
  __int64 v884; // [rsp+358h] [rbp+258h]
  SIZE_T v885; // [rsp+360h] [rbp+260h]
  __int64 v886; // [rsp+368h] [rbp+268h]
  _DWORD *v887; // [rsp+370h] [rbp+270h]
  void *v888; // [rsp+378h] [rbp+278h]
  __int64 v889; // [rsp+380h] [rbp+280h]
  unsigned int v890; // [rsp+388h] [rbp+288h]
  int *v891; // [rsp+390h] [rbp+290h]
  int v892; // [rsp+398h] [rbp+298h]
  char *v893; // [rsp+3A0h] [rbp+2A0h]
  unsigned int *v894; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v895[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v896; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v897; // [rsp+3C4h] [rbp+2C4h]
  int v898; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v899[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v900; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v901; // [rsp+3E4h] [rbp+2E4h]
  int v902; // [rsp+3E8h] [rbp+2E8h]
  int *v903; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v904; // [rsp+3F8h] [rbp+2F8h]
  __int64 v905; // [rsp+400h] [rbp+300h]
  SIZE_T dwBytes; // [rsp+460h] [rbp+360h] BYREF
  size_t pcchLength; // [rsp+468h] [rbp+368h] BYREF
  int v908; // [rsp+470h] [rbp+370h]
  int v909; // [rsp+478h] [rbp+378h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v839 = 0LL;
  v795 = 0;
  v818 = 0;
  v797 = 0LL;
  v809 = 0;
  v816 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v797, v1);
  v858 = v797;
  if ( !v797 )
  {
    v15 = -2147024882;
    goto LABEL_1044;
  }
  v766 = 0uLL;
  v2 = 0LL;
  v789 = 0uLL;
  v3 = 0LL;
  Src = &unk_180708820;
  v823 = 0;
  v796 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v793 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    goto LABEL_446;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v761 = v7;
  v888 = &unk_180708960;
  v853 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    v3 = 0LL;
    goto LABEL_446;
  }
  memcpy_0(v10, v888, v853);
  v12 = v853;
  v763 = v11;
  v861 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v765);
  v14 = v781;
  v15 = v13;
  LODWORD(pcchLength) = v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)v765;
  v781 = v14;
  if ( v13 < 0 )
    goto LABEL_474;
  v16 = RtlUIntAdd(0LL, v14, &dwBytes);
  v15 = v16 | 0x10000000;
  LODWORD(pcchLength) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_474;
  v17 = RtlUIntAdd(4LL, (unsigned int)v8, &v765);
  LODWORD(pcchLength) = v17;
  v15 = v17;
  if ( v17 >= 0 )
    v18 = (unsigned int)v765;
  v781 = v18;
  if ( v17 < 0 )
    goto LABEL_474;
  v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
  v15 = v20 | v19;
  LODWORD(pcchLength) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_474;
  v21 = RtlUIntAdd(4LL, v12, &v765);
  LODWORD(pcchLength) = v21;
  v15 = v21;
  if ( v21 >= 0 )
    v22 = (unsigned int)v765;
  v781 = v22;
  if ( v21 < 0 )
    goto LABEL_474;
  v23 = RtlUIntAdd((unsigned int)dwBytes, v22, &dwBytes);
  v15 = v24 | v23;
  LODWORD(pcchLength) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_474;
  v25 = RtlUIntAdd(4LL, 8LL, &v765);
  LODWORD(pcchLength) = v25;
  v15 = v25;
  if ( v25 >= 0 )
    v26 = (unsigned int)v765;
  v781 = v26;
  if ( v25 < 0 )
    goto LABEL_474;
  v27 = RtlUIntAdd((unsigned int)dwBytes, v26, &dwBytes);
  v15 = v29 | v27;
  LODWORD(pcchLength) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_474;
  if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
  {
    v15 = -1073741762;
LABEL_473:
    LODWORD(pcchLength) = v15;
    goto LABEL_474;
  }
  v30 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v765);
  LODWORD(pcchLength) = v30;
  v15 = v30;
  if ( v30 >= 0 )
    v31 = (unsigned int)v765;
  v781 = v31;
  if ( v30 < 0 )
    goto LABEL_474;
  v32 = RtlUIntAdd((unsigned int)dwBytes, v31, &dwBytes);
  v15 = v32 | 0x10000000;
  LODWORD(pcchLength) = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_474;
  v33 = RtlUIntAdd(4LL, 4LL, &v765);
  LODWORD(pcchLength) = v33;
  v15 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v765;
  v781 = v34;
  if ( v33 < 0 )
    goto LABEL_474;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v15 = v36 | v35;
  LODWORD(pcchLength) = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_474;
  v37 = RtlUIntAdd(4LL, 4LL, &v765);
  LODWORD(pcchLength) = v37;
  v15 = v37;
  if ( v37 >= 0 )
    v38 = (unsigned int)v765;
  v781 = v38;
  if ( v37 < 0 )
    goto LABEL_474;
  v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
  v15 = v40 | v39;
  LODWORD(pcchLength) = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_474;
  DWORD1(v766) = dwBytes;
  v41 = dwBytes;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v6 = 0LL;
  if ( !v43 )
  {
    v15 = -1073741801;
    goto LABEL_473;
  }
  *((_QWORD *)&v766 + 1) = v43;
  LODWORD(v766) = 0;
  v820 = 0;
  if ( &v820 )
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v43, 4LL, &v783);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      if ( v45 + 2 > (_DWORD *)((char *)v45 + DWORD1(v766)) )
        goto LABEL_472;
      v46 = v783;
      *v45 = v44;
      *v46 = v820;
      LODWORD(v766) = v766 + 1;
    }
  }
  else
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_474;
  if ( (_DWORD)v8 )
  {
    if ( *((unsigned __int8 **)&v766 + 1) == v6 )
    {
      v377 = RtlUIntAdd(4LL, (unsigned int)v8, &dwBytes);
      v44 = v807;
      v15 = v377;
      LODWORD(pcchLength) = v377;
      if ( v377 >= 0 )
        v44 = (unsigned int)dwBytes;
      v807 = v44;
      if ( v377 >= 0 )
      {
        LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v44, (char *)&v766 + 4);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          LODWORD(v766) = v766 + 1;
          goto LABEL_53;
        }
      }
      goto LABEL_52;
    }
    v47 = (unsigned int *)*((_QWORD *)&v766 + 1);
    v767 = *((_QWORD *)&v766 + 1);
    if ( (_DWORD)v766 )
    {
      do
      {
        v48 = RtlUIntAdd(4LL, *v47, &dwBytes);
        LODWORD(pcchLength) = v48;
        v15 = v48;
        if ( v48 >= 0 )
          v50 = dwBytes;
        v807 = v50;
        if ( v48 < 0 )
          goto LABEL_51;
        LODWORD(pcchLength) = RtlULongLongAdd(v49, v50, &v767);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_51;
        v47 = (unsigned int *)v767;
      }
      while ( v51 + 1 < (unsigned int)v766 );
    }
    v52 = RtlULongLongAdd(v47, 4LL, &v783);
    v6 = 0LL;
    LODWORD(pcchLength) = v52;
    v15 = v52;
    if ( v52 < 0 )
      goto LABEL_52;
    if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
    {
      v54 = v783;
      *v53 = v8;
      memcpy_0(v54, v7, v8);
      LODWORD(v766) = v766 + 1;
LABEL_51:
      v6 = 0LL;
      goto LABEL_52;
    }
LABEL_472:
    v15 = -1073741789;
    goto LABEL_473;
  }
  v15 = -1073741811;
  LODWORD(pcchLength) = -1073741811;
LABEL_52:
  if ( v15 >= 0 )
  {
LABEL_53:
    if ( !v12 )
    {
      v15 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
LABEL_65:
      v64 = 4LL;
      goto LABEL_66;
    }
    if ( *((unsigned __int8 **)&v766 + 1) == v6 )
    {
      v64 = 4LL;
      v378 = RtlUIntAdd(4LL, v12, &dwBytes);
      v44 = v804;
      v15 = v378;
      LODWORD(pcchLength) = v378;
      if ( v378 >= 0 )
        v44 = (unsigned int)dwBytes;
      v804 = v44;
      if ( v378 >= 0 )
      {
        LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v44, (char *)&v766 + 4);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          LODWORD(v766) = v766 + 1;
LABEL_67:
          v855 = v861;
          if ( &v855 )
          {
            if ( *((unsigned __int8 **)&v766 + 1) == v6 )
            {
              v379 = RtlUIntAdd((unsigned int)v64, 8LL, &dwBytes);
              v44 = v808;
              v15 = v379;
              LODWORD(pcchLength) = v379;
              if ( v379 >= 0 )
                v44 = (unsigned int)dwBytes;
              v808 = v44;
              if ( v379 >= 0 )
              {
                LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v44, (char *)&v766 + 4);
                v15 = pcchLength;
                if ( (pcchLength & 0x80000000) == 0LL )
                {
                  LODWORD(v766) = v766 + 1;
LABEL_79:
                  if ( StringCchLengthW(L"Personalization-Enabled", v44, &dwBytes) < 0 )
                  {
                    v15 = -1073741762;
                    goto LABEL_443;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
                  v15 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_94;
                  v73 = 2 * dwBytes;
                  if ( L"Personalization-Enabled" )
                  {
                    if ( v73 )
                    {
LABEL_83:
                      if ( *((_QWORD *)&v766 + 1) )
                      {
                        v74 = 0;
                        v75 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        v767 = *((_QWORD *)&v766 + 1);
                        if ( (_DWORD)v766 )
                        {
                          while ( 1 )
                          {
                            v76 = RtlUIntAdd((unsigned int)v64, *v75, &dwBytes);
                            LODWORD(pcchLength) = v76;
                            v15 = v76;
                            if ( v76 >= 0 )
                              v78 = dwBytes;
                            v810 = v78;
                            if ( v76 < 0 )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(v77, v78, &v767);
                            v15 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v75 = (unsigned int *)v767;
                            if ( ++v74 >= (unsigned int)v766 )
                              goto LABEL_90;
                          }
                        }
                        else
                        {
LABEL_90:
                          LODWORD(pcchLength) = RtlULongLongAdd(v75, v64, &v783);
                          v15 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            if ( (unsigned __int64)v79 + v80 + 4 > *((_QWORD *)&v766 + 1)
                                                                 + (unsigned __int64)DWORD1(v766) )
                            {
                              v15 = -1073741789;
                              LODWORD(pcchLength) = -1073741789;
                            }
                            else
                            {
                              v81 = v783;
                              *v79 = v80;
                              memcpy_0(v81, L"Personalization-Enabled", (unsigned int)v80);
                              LODWORD(v766) = v766 + 1;
                            }
                          }
                        }
                        goto LABEL_93;
                      }
                      v380 = RtlUIntAdd((unsigned int)v64, v73, &dwBytes);
                      v381 = v810;
                      v6 = 0LL;
                      LODWORD(pcchLength) = v380;
                      v15 = v380;
                      if ( v380 >= 0 )
                        v381 = (unsigned int)dwBytes;
                      v810 = v381;
                      if ( v380 >= 0 )
                      {
                        LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v381, (char *)&v766 + 4);
                        v15 = pcchLength;
                        if ( (pcchLength & 0x80000000) == 0LL )
                        {
                          LODWORD(v766) = v766 + 1;
                          v15 = (int)v6;
                          LODWORD(pcchLength) = (_DWORD)v6;
                        }
                      }
LABEL_94:
                      if ( v15 < 0 )
                        goto LABEL_444;
                      v814 = v809;
                      if ( &v814 )
                      {
                        if ( *((unsigned __int8 **)&v766 + 1) == v6 )
                        {
                          v382 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
                          v383 = v805;
                          v15 = v382;
                          LODWORD(pcchLength) = v382;
                          if ( v382 >= 0 )
                            v383 = (unsigned int)dwBytes;
                          v805 = v383;
                          if ( v382 >= 0 )
                          {
                            LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v383, (char *)&v766 + 4);
                            v15 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              LODWORD(v766) = v766 + 1;
LABEL_107:
                              v817 = v64;
                              if ( !&v817 )
                              {
                                v15 = -1073741811;
                                LODWORD(pcchLength) = -1073741811;
                                goto LABEL_118;
                              }
                              if ( *((unsigned __int8 **)&v766 + 1) == v6 )
                              {
                                v384 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
                                v385 = v800;
                                v15 = v384;
                                LODWORD(pcchLength) = v384;
                                if ( v384 >= 0 )
                                  v385 = (unsigned int)dwBytes;
                                v800 = v385;
                                if ( v384 >= 0 )
                                {
                                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v766), v385, (char *)&v766 + 4);
                                  v15 = pcchLength;
                                  if ( (pcchLength & 0x80000000) == 0LL )
                                  {
                                    LODWORD(v766) = v766 + 1;
LABEL_119:
                                    v98 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
                                    v100 = v786;
                                    v15 = v98;
                                    LODWORD(pcchLength) = v98;
                                    if ( v98 >= 0 )
                                      v100 = dwBytes;
                                    v786 = v100;
                                    if ( v98 < 0 )
                                      goto LABEL_524;
                                    LODWORD(dwBytes) = v100;
                                    v101 = RtlUIntAdd(v99, 8LL, &v765);
                                    LODWORD(pcchLength) = v101;
                                    v103 = v102;
                                    v15 = v101;
                                    if ( v101 >= 0 )
                                      v103 = (unsigned int)v765;
                                    v786 = v103;
                                    if ( v101 < 0 )
                                      goto LABEL_524;
                                    LODWORD(pcchLength) = RtlUIntAdd(v102, v103, &dwBytes);
                                    v15 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_524;
                                    v104 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v765);
                                    LODWORD(pcchLength) = v104;
                                    v15 = v104;
                                    if ( v104 >= 0 )
                                      v105 = (unsigned int)v765;
                                    v786 = v105;
                                    if ( v104 < 0 )
                                      goto LABEL_524;
                                    LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
                                    v15 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_524;
                                    v106 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v765);
                                    LODWORD(pcchLength) = v106;
                                    v15 = v106;
                                    if ( v106 >= 0 )
                                      v107 = (unsigned int)v765;
                                    v786 = v107;
                                    if ( v106 < 0 )
                                      goto LABEL_524;
                                    LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                    v15 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_524;
                                    v108 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v765);
                                    LODWORD(pcchLength) = v108;
                                    v15 = v108;
                                    if ( v108 >= 0 )
                                      v109 = (unsigned int)v765;
                                    v786 = v109;
                                    if ( v108 < 0 )
                                      goto LABEL_524;
                                    LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                                    v15 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_524;
                                    v110 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v765);
                                    LODWORD(pcchLength) = v110;
                                    v15 = v110;
                                    if ( v110 >= 0 )
                                      v111 = (unsigned int)v765;
                                    v786 = v111;
                                    if ( v110 < 0 )
                                    {
LABEL_524:
                                      v112 = dwBytes;
                                    }
                                    else
                                    {
                                      v15 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                      LODWORD(pcchLength) = v15;
                                      v112 = dwBytes;
                                      if ( v15 >= 0 )
                                        v112 = dwBytes;
                                    }
                                    LODWORD(v794) = v112;
                                    if ( v15 < 0 )
                                      goto LABEL_444;
                                    v113 = v6;
                                    v114 = (unsigned int)v6;
                                    v790 = v6;
                                    v115 = (SIZE_T)v6;
                                    v827 = v6;
                                    v116 = (int)v6;
                                    v767 = (SIZE_T)v6;
                                    v774 = (int)v6;
                                    v792 = v6;
                                    v779 = (unsigned int)v6;
                                    v803 = v6;
                                    v777 = v6;
                                    v791 = (unsigned int)v6;
                                    v857 = __rdtsc();
                                    v785 = 8;
                                    v118 = RtlUIntAdd(8LL, DWORD1(v766), &v785);
                                    if ( v118 >= 0 )
                                    {
                                      v119 = (v785 + 7) & 0xFFFFFFF8;
                                      if ( v119 < v785 )
                                      {
                                        v118 = -1073741675;
                                      }
                                      else
                                      {
                                        v785 = (v785 + 7) & 0xFFFFFFF8;
                                        v120 = v119;
                                        v121 = GetProcessHeap();
                                        v122 = (char *)HeapAlloc(v121, 8u, v120);
                                        v6 = 0LL;
                                        v123 = v122;
                                        if ( v122 )
                                        {
                                          dwBytes = (SIZE_T)v122;
                                          *(_DWORD *)v122 = v766;
                                          v118 = RtlULongLongAdd(v122, 4LL, &dwBytes);
                                          if ( v118 >= 0 )
                                          {
                                            v124 = dwBytes;
                                            *(_DWORD *)dwBytes = DWORD1(v766);
                                            v118 = RtlULongLongAdd(v124, v117, &dwBytes);
                                            if ( v118 >= 0 )
                                            {
                                              *(_QWORD *)&v123[v785 - 8] = v857;
                                              memcpy_0((void *)dwBytes, *((const void **)&v766 + 1), DWORD1(v766));
                                              v114 = v785;
                                              v6 = 0LL;
                                              v790 = v123;
                                              v123 = 0LL;
                                            }
                                          }
                                          if ( v123 )
                                          {
                                            v386 = GetProcessHeap();
                                            HeapFree(v386, 0, v123);
                                            v6 = 0LL;
                                          }
                                          v113 = (unsigned __int8 *)v790;
                                        }
                                        else
                                        {
                                          v118 = -1073741801;
                                          v113 = (unsigned __int8 *)v115;
                                        }
                                      }
                                    }
                                    v15 = v118 | 0x10000000;
                                    LODWORD(pcchLength) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_337;
                                    v866 = (__int64 *)v6;
                                    v125 = v6;
                                    v884 = (__int64)v6;
                                    v868 = v6;
                                    v886 = (__int64)v6;
                                    lpMem = v6;
                                    v893 = (char *)v6;
                                    v765 = v6;
                                    if ( v113 )
                                    {
                                      v787 = (void *)v114;
                                      if ( v114
                                        && (v126 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v114 + 8), v117),
                                            v6 = 0LL,
                                            v780 = v126,
                                            (v127 = v126) != 0LL) )
                                      {
                                        v128 = 0;
                                        v129 = 0LL;
                                        LOBYTE(dwBytes) = 0;
                                        do
                                          v128 ^= v113[v129++];
                                        while ( v129 < v114 );
                                        LOBYTE(dwBytes) = v128;
                                        v130 = -1;
                                        LODWORD(pcchLength) = 0;
                                        v131 = v113;
                                        v769 = -1;
                                        v776 = 0;
                                        v132 = 0;
                                        v133 = v127;
                                        v773 = 0;
                                        v134 = v114 & 7;
                                        if ( (v114 & 7) != 0 )
                                        {
                                          LODWORD(pcchLength) = 0;
                                          v387 = 0;
                                          v776 = 0;
                                          v388 = 0;
                                          v389 = 56;
                                          do
                                          {
                                            v390 = *v131;
                                            if ( v132 >= 4 )
                                              v387 |= v390 << v389;
                                            else
                                              v388 |= v390 << (v389 - 32);
                                            ++v131;
                                            ++v132;
                                            v389 -= 8;
                                          }
                                          while ( v132 < v134 );
                                          v776 = v388;
                                          LODWORD(pcchLength) = v387;
                                          v391 = v387 ^ 0x90DDC3B0;
                                          v132 = v388 ^ 0xE0E72D5C;
                                          v769 = v391;
                                          v773 = v388 ^ 0xE0E72D5C;
                                          v392 = 0;
                                          if ( (v114 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v392 >= 4 )
                                              {
                                                v391 = __ROL4__(v391, 8);
                                                *(_BYTE *)v133 = v391;
                                              }
                                              else
                                              {
                                                v132 = __ROL4__(v132, 8);
                                                *(_BYTE *)v133 = v132;
                                              }
                                              v133 = (DirectUI *)((char *)v133 + 1);
                                              ++v392;
                                            }
                                            while ( v392 < v134 );
                                            v132 = v773;
                                            v391 = v769;
                                          }
                                          v393 = v134 - 4;
                                          if ( v134 - 4 <= 0 )
                                          {
                                            v769 = 0;
                                            v130 = 0;
                                            if ( v393 < 0 )
                                            {
                                              v132 = (unsigned int)v132 >> (-8 * v393) << (-8 * v393);
                                              v773 = v132;
                                            }
                                          }
                                          else
                                          {
                                            v130 = v391 >> (8 * (4 - v393)) << (8 * (4 - v393));
                                            v769 = v130;
                                          }
                                        }
                                        v135 = v114 >> 3;
                                        if ( v114 >> 3 )
                                        {
                                          v136 = pcchLength;
                                          v137 = (char *)v133 + 7;
                                          v138 = v776;
                                          v139 = v131 + 2;
                                          do
                                          {
                                            v140 = v139[1] | ((*v139 | ((*(v139 - 1) | (*(v139 - 2) << 8)) << 8)) << 8);
                                            v141 = v139[5];
                                            v142 = (v139[4] | ((v139[3] | (v139[2] << 8)) << 8)) << 8;
                                            v139 += 8;
                                            v143 = v141 | v142;
                                            v144 = v143 ^ v130;
                                            v145 = v140 ^ (__ROR4__(v144, 5) + 18333 * __ROL4__(-1972736996 - v144, 11)) ^ v132;
                                            v146 = (47098 * (v145 ^ 0x479D)) ^ __ROR4__(v145, 1) ^ v144;
                                            v147 = __ROR4__(v146, 1) ^ (27676 * __ROL4__(v146 ^ 0x8A6A, 2)) ^ v145;
                                            v148 = (35434 * __ROL4__(v147 ^ 0xB7FA479D, 5) - (v147 >> 8)) ^ v146;
                                            v149 = (v148 >> 1) ^ (18333 * (v148 ^ 0x8A6A)) ^ v147;
                                            v150 = (v149 >> 2) ^ (47098 * __ROL4__(v149 - 18333, 5)) ^ v148;
                                            v151 = (__ROL4__(v150, 14) + 27676 * __ROL4__(v150 ^ 0xB7FA, 1)) ^ v149;
                                            v152 = v150 ^ (v151 - 35434) ^ 0xB7FA479D;
                                            v153 = (47098 * (__ROR4__(v152, 8) - 18333)) ^ v151;
                                            v154 = v153 ^ v152 ^ 0x3D902B81;
                                            v155 = __ROR4__(v154, 9) ^ (27676 * __ROR4__(-1208334435 - v154, 4)) ^ v153;
                                            v156 = ((v155 >> 13) + 35434 * __ROL4__(v155 ^ 0x479D, 6)) ^ v154;
                                            v157 = (v156 >> 15) ^ (18333 * __ROL4__(v156 - 27676, 3)) ^ (v156 + 1972718663) ^ v155;
                                            v158 = (47098 * (v157 - 27676) - (v157 >> 13)) ^ v156;
                                            v159 = __ROR4__(v158, 11) ^ (27676 * __ROR4__(-1208334435 - v158, 9)) ^ v157;
                                            v160 = (v159 + 1208299001) ^ v158;
                                            v161 = (18333 * (v160 ^ 0xB7FA) - __ROR4__(v160, 7)) ^ v159;
                                            v162 = (47098 * __ROL4__(v161 ^ 0x8A6A, 4) - __ROR4__(v161, 16)) ^ v160;
                                            v163 = (__ROR4__(v162, 4) + 27676 * __ROR4__(-1208334435 - v162, 10)) ^ v161;
                                            v164 = __ROR4__(v163, 9) ^ (35434 * __ROR4__(v163 + 1208334435, 4)) ^ v162;
                                            v165 = (18333 * __ROL4__(v164 ^ 0x8A6A6C1C, 8) - __ROL4__(v164, 2)) ^ v163;
                                            v166 = (47098 * __ROR4__(-1972736996 - v165, 11) - __ROR4__(v165, 12)) ^ v164;
                                            v167 = (v166 >> 8) ^ (27676 * (v166 ^ 0xB7FA)) ^ v165;
                                            v773 = v138 ^ v167;
                                            v138 = v140;
                                            v769 = v136 ^ v167 ^ v166 ^ 0x3D902B81;
                                            v136 = v143;
                                            *(v137 - 4) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *v137 = v769;
                                            v137 += 8;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 13) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v137 - 9) = v769;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 14) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v137 - 10) = v769;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 15) = v773;
                                            *(v137 - 11) = v769;
                                            v132 = __ROR4__(v773, 8);
                                            v130 = __ROR4__(v769, 8);
                                            v773 = v132;
                                            v769 = v130;
                                            --v135;
                                          }
                                          while ( v135 );
                                          v128 = dwBytes;
                                          v125 = v765;
                                          v114 = (unsigned __int64)v787;
                                          v127 = v780;
                                        }
                                        v168 = v114 + 8;
                                        *(_QWORD *)((char *)v127 + v114) = v128;
                                        lpMem = v127;
                                        v893 = (char *)(v114 + 8);
                                        v866 = &qword_180708968;
                                        v884 = 8LL;
                                        v886 = 160LL;
                                        v868 = (unsigned __int8 *)xmmword_1807088C0;
                                        v169 = GetProcessHeap();
                                        v170 = HeapAlloc(v169, 8u, 0x30uLL);
                                        v6 = 0LL;
                                        v171 = v170;
                                        if ( v170 )
                                        {
                                          *v170 = v168;
                                          v172 = GetProcessHeap();
                                          v173 = HeapAlloc(v172, 8u, v168);
                                          v6 = 0LL;
                                          if ( !v173 )
                                            goto LABEL_544;
                                          *((_QWORD *)v171 + 1) = v173;
                                          memcpy_0(v173, v127, v168);
                                          v171[4] = 160;
                                          v174 = GetProcessHeap();
                                          v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                                          v6 = 0LL;
                                          if ( !v175 )
                                            goto LABEL_544;
                                          *((_QWORD *)v171 + 3) = v175;
                                          *v175 = xmmword_1807088C0[0];
                                          v175[1] = xmmword_1807088C0[1];
                                          v175[2] = xmmword_1807088C0[2];
                                          v175[3] = xmmword_1807088C0[3];
                                          v175[4] = xmmword_1807088C0[4];
                                          v175[5] = xmmword_1807088C0[5];
                                          v175[6] = xmmword_1807088C0[6];
                                          v175[7] = xmmword_1807088C0[7];
                                          v175[8] = xmmword_1807088C0[8];
                                          v175[9] = xmmword_1807088C0[9];
                                          v171[8] = 8;
                                          v176 = GetProcessHeap();
                                          v177 = HeapAlloc(v176, 8u, 8uLL);
                                          v6 = 0LL;
                                          if ( v177 )
                                          {
                                            *((_QWORD *)v171 + 5) = v177;
                                            v125 = v171;
                                            *v177 = qword_180708968;
                                            v178 = 0;
                                            v171 = 0LL;
                                          }
                                          else
                                          {
LABEL_544:
                                            v178 = -1073741801;
                                          }
                                          if ( v171 )
                                          {
                                            v394 = (void *)*((_QWORD *)v171 + 1);
                                            if ( v394 )
                                            {
                                              v395 = GetProcessHeap();
                                              HeapFree(v395, 0, v394);
                                              *((_QWORD *)v171 + 1) = 0LL;
                                            }
                                            v396 = (void *)*((_QWORD *)v171 + 3);
                                            if ( v396 )
                                            {
                                              v397 = GetProcessHeap();
                                              HeapFree(v397, 0, v396);
                                              *((_QWORD *)v171 + 3) = 0LL;
                                            }
                                            v398 = (void *)*((_QWORD *)v171 + 5);
                                            if ( v398 )
                                            {
                                              v399 = GetProcessHeap();
                                              HeapFree(v399, 0, v398);
                                              *((_QWORD *)v171 + 5) = 0LL;
                                            }
                                            v400 = GetProcessHeap();
                                            HeapFree(v400, 0, v171);
                                            v6 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v178 = -1073741801;
                                        }
                                        v116 = v774;
                                        if ( v178 >= 0 )
                                        {
                                          v827 = v125;
                                          v125 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v178 = -1073741823;
                                      }
                                      v179 = lpMem;
                                      if ( lpMem )
                                      {
                                        v180 = GetProcessHeap();
                                        HeapFree(v180, 0, v179);
                                        v6 = 0LL;
                                        lpMem = 0LL;
                                      }
                                      if ( v125 )
                                      {
                                        v401 = (void *)v125[1];
                                        if ( v401 )
                                        {
                                          v402 = GetProcessHeap();
                                          HeapFree(v402, 0, v401);
                                          v125[1] = 0LL;
                                        }
                                        v403 = (void *)v125[3];
                                        if ( v403 )
                                        {
                                          v404 = GetProcessHeap();
                                          HeapFree(v404, 0, v403);
                                          v125[3] = 0LL;
                                        }
                                        v405 = (void *)v125[5];
                                        if ( v405 )
                                        {
                                          v406 = GetProcessHeap();
                                          HeapFree(v406, 0, v405);
                                          v125[5] = 0LL;
                                        }
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v125);
                                        v6 = 0LL;
                                      }
                                      v115 = v767;
                                    }
                                    else
                                    {
                                      v178 = -1073741811;
                                    }
                                    v15 = v178 | 0x10000000;
                                    LODWORD(pcchLength) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_337;
                                    v181 = (const void **)v827;
                                    LODWORD(dwBytes) = 4;
                                    v182 = RtlUIntAdd(4LL, *(unsigned int *)v827, &dwBytes);
                                    if ( v182 < 0
                                      || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0)
                                      || (v182 = RtlUIntAdd(
                                                   (unsigned int)dwBytes,
                                                   *((unsigned int *)v181 + 4),
                                                   &dwBytes),
                                          v182 < 0)
                                      || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0) )
                                    {
                                      v183 = v798;
                                    }
                                    else
                                    {
                                      v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                                      v183 = v798;
                                      if ( v182 >= 0 )
                                        v183 = dwBytes;
                                      v798 = v183;
                                    }
                                    if ( v182 >= 0 )
                                    {
                                      v184 = v183;
                                      v185 = GetProcessHeap();
                                      v186 = HeapAlloc(v185, 8u, v184);
                                      v6 = 0LL;
                                      v187 = v186;
                                      if ( v186 )
                                      {
                                        dwBytes = (SIZE_T)v186;
                                        *v186 = *(_DWORD *)v181;
                                        v182 = RtlULongLongAdd(v186, 4LL, &dwBytes);
                                        if ( v182 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
                                          v188 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
                                          v6 = 0LL;
                                          v182 = v188;
                                          if ( v188 >= 0 )
                                          {
                                            v189 = dwBytes;
                                            *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
                                            v182 = RtlULongLongAdd(v189, 4LL, &dwBytes);
                                            if ( v182 >= 0 )
                                            {
                                              memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
                                              v190 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
                                              v6 = 0LL;
                                              v182 = v190;
                                              if ( v190 >= 0 )
                                              {
                                                v191 = dwBytes;
                                                *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8);
                                                v182 = RtlULongLongAdd(v191, 4LL, &dwBytes);
                                                if ( v182 >= 0 )
                                                {
                                                  memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8));
                                                  v192 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                                                  v6 = 0LL;
                                                  v182 = v192;
                                                  if ( v192 >= 0 )
                                                  {
                                                    v116 = v798;
                                                    v115 = (SIZE_T)v187;
                                                    v767 = (SIZE_T)v187;
                                                    v187 = 0LL;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        if ( v187 )
                                        {
                                          v408 = GetProcessHeap();
                                          HeapFree(v408, 0, v187);
                                          v6 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v182 = -1073741801;
                                      }
                                    }
                                    v15 = v182 | 0x10000000;
                                    LODWORD(pcchLength) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_337;
                                    v870 = (SIZE_T)v6;
                                    v193 = 0;
                                    v842 = (int)v6;
                                    v841 = 0;
                                    v885 = 0LL;
                                    v802 = 8;
                                    v194 = RtlUIntAdd(8LL, (unsigned int)v794, &v802);
                                    v15 = v194 | 0x10000000;
                                    LODWORD(pcchLength) = v194 | 0x10000000;
                                    if ( v194 < 0 )
                                      goto LABEL_564;
                                    v196 = (v802 + 7) & 0xFFFFFFF8;
                                    if ( v196 < v802 )
                                    {
                                      v15 = -1073741675;
                                      LODWORD(pcchLength) = -1073741675;
                                    }
                                    else
                                    {
                                      v822 = (v802 + 7) & 0xFFFFFFF8;
                                      v197 = RtlUIntAdd(v196, v195, &v822);
                                      v198 = v824;
                                      v15 = v197;
                                      LODWORD(pcchLength) = v197;
                                      if ( v197 >= 0 )
                                        v198 = v822;
                                      v824 = v198;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_564;
                                    if ( !*((_QWORD *)&v766 + 1) || (unsigned int)v766 <= 1 )
                                      goto LABEL_563;
                                    v199 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                    dwBytes = *((_QWORD *)&v766 + 1);
                                    while ( 1 )
                                    {
                                      v200 = *v199;
                                      LODWORD(pcchLength) = RtlULongLongAdd(v199, 4LL, &dwBytes);
                                      v15 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v200, &dwBytes);
                                      v15 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        break;
                                      v199 = (unsigned int *)dwBytes;
                                      if ( v201 != -1 )
                                      {
                                        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                        v15 = pcchLength;
                                        if ( (pcchLength & 0x80000000) == 0LL )
                                        {
                                          v203 = dwBytes;
                                          v842 = v202;
                                          if ( !v202 )
                                            v203 = 0LL;
                                          v870 = v203;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_564;
                                    if ( (unsigned int)v766 > 2 )
                                    {
                                      v204 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                      dwBytes = *((_QWORD *)&v766 + 1);
                                      while ( 1 )
                                      {
                                        v205 = *v204;
                                        LODWORD(pcchLength) = RtlULongLongAdd(v204, 4LL, &dwBytes);
                                        v15 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v205, &dwBytes);
                                        v15 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL )
                                          break;
                                        v204 = (unsigned int *)dwBytes;
                                        if ( (unsigned int)(v207 + 1) >= 2 )
                                        {
                                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                          v15 = pcchLength;
                                          if ( (pcchLength & 0x80000000) == 0LL )
                                          {
                                            v209 = dwBytes;
                                            v193 = v208;
                                            if ( !v208 )
                                              v209 = 0LL;
                                            v841 = v208;
                                            v885 = v209;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v15 >= 0 )
                                      {
                                        LODWORD(dwBytes) = 4;
                                        LODWORD(pcchLength) = RtlUIntAdd(4LL, v206, &dwBytes);
                                        v15 = pcchLength;
                                        if ( (pcchLength & 0x80000000) != 0LL
                                          || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v210, &dwBytes),
                                              v15 = pcchLength,
                                              (pcchLength & 0x80000000) != 0LL) )
                                        {
                                          v6 = 0LL;
                                        }
                                        else
                                        {
                                          v212 = RtlUIntAdd((unsigned int)dwBytes, v211, &dwBytes);
                                          v6 = 0LL;
                                          LODWORD(pcchLength) = v212;
                                          v15 = v212;
                                          if ( v212 >= 0 )
                                          {
                                            LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                            v15 = pcchLength;
                                            if ( (pcchLength & 0x80000000) == 0LL )
                                            {
                                              v15 = RtlUIntAdd((unsigned int)dwBytes, v193, &dwBytes);
                                              LODWORD(pcchLength) = v15;
                                              v213 = v826;
                                              if ( v15 >= 0 )
                                                v213 = dwBytes;
                                              v826 = v213;
                                              goto LABEL_230;
                                            }
                                          }
                                        }
                                        v213 = v826;
LABEL_230:
                                        if ( v15 < 0 )
                                          goto LABEL_337;
                                        if ( v213 > 0x400000 )
                                        {
                                          v15 = -2147418113;
                                          goto LABEL_336;
                                        }
                                        v779 = v213;
LABEL_233:
                                        if ( v15 < 0 )
                                          goto LABEL_337;
                                        v214 = v779;
                                        v215 = (int)v6;
                                        v216 = GetProcessHeap();
                                        v217 = (unsigned int *)HeapAlloc(v216, 8u, v214);
                                        v6 = 0LL;
                                        if ( v217 )
                                        {
                                          v218 = v217;
                                          v792 = v217;
                                        }
                                        else
                                        {
                                          v218 = (unsigned int *)v792;
                                          v215 = -1073741801;
                                        }
                                        v15 = v215 | 0x10000000;
                                        LODWORD(pcchLength) = v15;
                                        if ( v15 < 0 )
                                          goto LABEL_337;
                                        if ( !v115 || !v218 )
                                        {
                                          v15 = -2147024809;
                                          goto LABEL_336;
                                        }
                                        v901 = v779;
                                        v899[0] = v115;
                                        v900 = v116;
                                        v899[1] = v218;
                                        v902 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v220 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v899);
                                          v221 = v779;
                                          v6 = 0LL;
                                          v15 = v220 | 0x10000000;
                                          if ( v220 >= 0 )
                                            v221 = v901;
                                          v779 = v221;
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v6 = 0LL;
                                          LODWORD(pcchLength) = LastError;
                                          v15 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v15 = (unsigned __int16)LastError | 0x80070000;
                                            LODWORD(pcchLength) = v15;
                                          }
                                          v221 = v779;
                                          if ( v15 < 0 )
                                          {
LABEL_245:
                                            if ( v15 == -805306333 )
                                            {
                                              v15 = -2147024774;
                                              LODWORD(pcchLength) = -2147024774;
                                              goto LABEL_337;
                                            }
                                            if ( v15 < 0 )
                                              goto LABEL_337;
                                            v222 = 0LL;
                                            if ( (unsigned int)v221 < 4 )
                                              goto LABEL_575;
                                            v223 = *v218;
                                            v224 = v218 + 1;
                                            if ( v218 + 1 >= v218 )
                                            {
                                              if ( (int)v221 - 4 < (unsigned int)v223 )
                                                goto LABEL_575;
                                              v225 = (unsigned int *)((char *)v224 + v223);
                                              if ( (unsigned int *)((char *)v224 + v223) >= v224
                                                && (unsigned int)v223 < 0xFFFFFFFC )
                                              {
                                                if ( (unsigned int)(v221 - (v223 + 4)) < 4 )
                                                  goto LABEL_575;
                                                v226 = *v225;
                                                v227 = v225 + 1;
                                                pcchLength = (size_t)(v225 + 1);
                                                if ( v225 + 1 >= v225 )
                                                {
                                                  v228 = v223 + 8;
                                                  if ( (int)v223 + 8 >= (unsigned int)(v223 + 4) )
                                                  {
                                                    if ( (unsigned int)v221 - v228 < (unsigned int)v226 )
                                                      goto LABEL_575;
                                                    v229 = (unsigned int *)((char *)v227 + v226);
                                                    if ( (unsigned int *)((char *)v227 + v226) >= v227 )
                                                    {
                                                      v230 = v226 + v228;
                                                      if ( (unsigned int)v226 + v228 >= v228 )
                                                      {
                                                        if ( (unsigned int)v221 - v230 < 4 )
                                                          goto LABEL_575;
                                                        v231 = *v229;
                                                        v787 = v229 + 1;
                                                        if ( v229 + 1 >= v229 )
                                                        {
                                                          v232 = v230 + 4;
                                                          if ( v230 + 4 >= v230 )
                                                          {
                                                            if ( (unsigned int)v221 - v232 < (unsigned int)v231 )
                                                              goto LABEL_575;
                                                            if ( (unsigned int)v231 + v232 >= v232 )
                                                            {
                                                              if ( (_DWORD)v221 == (_DWORD)v231 + v232
                                                                && (unsigned int)(v223 + v231 + v226) + 12LL == (unsigned int)v221 )
                                                              {
                                                                v233 = GetProcessHeap();
                                                                v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                                                v6 = 0LL;
                                                                v235 = v234;
                                                                if ( !v234 )
                                                                {
                                                                  v236 = -1073741801;
LABEL_277:
                                                                  if ( v236 >= 0 )
                                                                  {
                                                                    v803 = v222;
                                                                    v222 = 0LL;
                                                                  }
                                                                  if ( v222 )
                                                                  {
                                                                    v417 = (void *)v222[1];
                                                                    if ( v417 )
                                                                    {
                                                                      v418 = GetProcessHeap();
                                                                      HeapFree(v418, 0, v417);
                                                                      v222[1] = 0LL;
                                                                    }
                                                                    v419 = (void *)v222[3];
                                                                    if ( v419 )
                                                                    {
                                                                      v420 = GetProcessHeap();
                                                                      HeapFree(v420, 0, v419);
                                                                      v222[3] = 0LL;
                                                                    }
                                                                    v421 = (void *)v222[5];
                                                                    if ( v421 )
                                                                    {
                                                                      v422 = GetProcessHeap();
                                                                      HeapFree(v422, 0, v421);
                                                                      v222[5] = 0LL;
                                                                    }
                                                                    v423 = GetProcessHeap();
                                                                    HeapFree(v423, 0, v222);
                                                                    v6 = 0LL;
                                                                  }
LABEL_280:
                                                                  v15 = v236 | 0x10000000;
                                                                  LODWORD(pcchLength) = v15;
                                                                  if ( v15 < 0 )
                                                                    goto LABEL_337;
                                                                  v245 = 0LL;
                                                                  v812 = 0LL;
                                                                  v246 = 0;
                                                                  v859 = 0LL;
                                                                  LODWORD(pcchLength) = 0;
                                                                  if ( !v803
                                                                    || (v247 = (unsigned __int8 *)*((_QWORD *)v803 + 1),
                                                                        (v794 = v247) == 0LL)
                                                                    || !*(_DWORD *)v803 )
                                                                  {
                                                                    v246 = -1073741811;
                                                                    goto LABEL_303;
                                                                  }
                                                                  v248 = *(unsigned int *)v803;
                                                                  LODWORD(v765) = 0;
                                                                  if ( !v248 )
                                                                    goto LABEL_614;
                                                                  v249 = (DirectUI *)(v248 - 8);
                                                                  v780 = v249;
                                                                  v250 = DirectUI::HAlloc(v249, v221);
                                                                  v6 = 0LL;
                                                                  v787 = v250;
                                                                  v252 = (DirectUI *)v250;
                                                                  if ( !v250 )
                                                                  {
                                                                    v245 = v812;
                                                                    goto LABEL_614;
                                                                  }
                                                                  v770 = 0;
                                                                  v253 = 0;
                                                                  v254 = v247;
                                                                  LOBYTE(dwBytes) = 0;
                                                                  v255 = v252;
                                                                  v256 = 0;
                                                                  v257 = 0;
                                                                  v258 = (unsigned __int8)v249 & 7;
                                                                  if ( ((unsigned __int8)v249 & 7) != 0 )
                                                                  {
                                                                    v908 = -1;
                                                                    v424 = 0;
                                                                    v776 = 0;
                                                                    v774 = 0;
                                                                    v425 = 56;
                                                                    do
                                                                    {
                                                                      v426 = *v254;
                                                                      if ( v257 >= 4 )
                                                                        v424 |= v426 << v425;
                                                                      else
                                                                        v256 |= v426 << (v425 - 32);
                                                                      ++v254;
                                                                      ++v257;
                                                                      v425 -= 8;
                                                                    }
                                                                    while ( v257 < v258 );
                                                                    v774 = v256;
                                                                    v6 = 0LL;
                                                                    v776 = v424;
                                                                    v256 ^= 0x9612A092;
                                                                    v427 = v424 ^ 0xEDC2E29B;
                                                                    v770 = v256;
                                                                    v908 = v424 ^ 0xEDC2E29B;
                                                                    v428 = 0;
                                                                    if ( ((unsigned __int8)v249 & 7) != 0 )
                                                                    {
                                                                      do
                                                                      {
                                                                        if ( v428 >= 4 )
                                                                        {
                                                                          v427 = __ROL4__(v427, 8);
                                                                          *(_BYTE *)v255 = v427;
                                                                        }
                                                                        else
                                                                        {
                                                                          v256 = __ROL4__(v256, 8);
                                                                          *(_BYTE *)v255 = v256;
                                                                        }
                                                                        v255 = (DirectUI *)((char *)v255 + 1);
                                                                        ++v428;
                                                                      }
                                                                      while ( v428 < v258 );
                                                                      v256 = v770;
                                                                      v427 = v908;
                                                                    }
                                                                    v251 = (unsigned int)(v258 - 4);
                                                                    if ( v258 - 4 <= 0 )
                                                                    {
                                                                      v257 = 0;
                                                                      v908 = 0;
                                                                      if ( (v251 & 0x80000000) != 0LL )
                                                                      {
                                                                        v251 = (unsigned int)(-8 * v251);
                                                                        v256 = v256 >> v251 << v251;
                                                                        v770 = v256;
                                                                      }
LABEL_289:
                                                                      v259 = (unsigned __int64)v249 >> 3;
                                                                      if ( (unsigned __int64)v249 >> 3 )
                                                                      {
                                                                        v260 = v776;
                                                                        v261 = (char *)v255 + 7;
                                                                        v262 = v774;
                                                                        v263 = v254 + 2;
                                                                        do
                                                                        {
                                                                          v264 = *(v263 - 1) | (*(v263 - 2) << 8);
                                                                          v265 = v263[2] << 8;
                                                                          v266 = *v263;
                                                                          v263 += 8;
                                                                          v267 = *(v263 - 7) | ((v266 | (v264 << 8)) << 8);
                                                                          v268 = v267 ^ v256;
                                                                          v269 = *(v263 - 3) | ((*(v263 - 4) | ((*(v263 - 5) | v265) << 8)) << 8);
                                                                          v270 = v268 ^ v269 ^ v257 ^ 0xA1FA10AF;
                                                                          v271 = (__ROL4__(v270, 10)
                                                                                + 3869 * __ROL4__(v270 + 1510006862, 5)) ^ v268;
                                                                          v272 = (42495 * __ROR4__(v271 + 67440413, 9)
                                                                                - __ROL4__(v271, 2)) ^ v270;
                                                                          v273 = (8114 * (v272 - 3869) - (v272 >> 13)) ^ v271;
                                                                          v274 = (1029 * __ROL4__(v273 ^ 0xA5FF, 6)
                                                                                - __ROL4__(v273, 2)) ^ v272;
                                                                          v275 = (67440413 - (v274 ^ 0xA5FF1FB2)) ^ v273;
                                                                          v276 = (42495 * (v275 ^ 0xF1D)) ^ __ROR4__(v275, 6) ^ v274;
                                                                          v277 = (__ROL4__(v276, 2)
                                                                                + 8114 * __ROR4__(v276 + 67440413, 15)) ^ v275;
                                                                          v278 = (1029 * __ROR4__(v277 + 1510006862, 14)
                                                                                - __ROL4__(v277, 8)) ^ v276;
                                                                          v279 = __ROR4__(v278, 10) ^ (3869 * __ROR4__(v278 ^ 0xA5FF1FB2, 12)) ^ v277;
                                                                          v280 = (v279 >> 10) ^ (42495 * (v279 ^ 0x405)) ^ v278;
                                                                          v281 = (1029 * (__ROR4__(~v280, 5) + 8114)) ^ v279;
                                                                          v282 = v281 ^ v280 ^ 0xA1FA10AF;
                                                                          v283 = (__ROR4__(v282, 16)
                                                                                + 3869 * __ROL4__(v282 - 1510006862, 13)) ^ v281;
                                                                          v284 = (42495 * __ROR4__(v283 - 67440413, 6)
                                                                                - __ROR4__(v283, 4)) ^ v282;
                                                                          v285 = (8114 * __ROR4__(67440413 - v284, 8)
                                                                                - __ROR4__(v284, 10)) ^ v283;
                                                                          v286 = (1029 * (v285 ^ 0x1FB2)
                                                                                + __ROR4__(v285, 11)) ^ v284;
                                                                          v287 = v285 ^ (v286 - 3869) ^ 0xA5FF1FB2;
                                                                          v288 = (42495
                                                                                * (v285 ^ (v286 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v287, 7) ^ v286;
                                                                          v289 = ((v288 >> 5) + 8114 * (v288 ^ 0xA5FF)) ^ v287;
                                                                          v290 = (1029 * (v289 ^ 0xF1D)
                                                                                - __ROR4__(v289, 11)) ^ v288;
                                                                          v291 = (__ROL4__(v290, 2)
                                                                                + 3869 * __ROR4__(v290 + 1510006862, 9)) ^ v289;
                                                                          v292 = (v291 >> 14) ^ (42495 * (v291 ^ 0xF1D)) ^ v290;
                                                                          v908 = v260 ^ v292;
                                                                          v260 = v269;
                                                                          v251 = v262 ^ (8114
                                                                                       * __ROL4__(v292 ^ 0x4050F1D, 5)
                                                                                       - (v292 >> 2));
                                                                          v262 = v267;
                                                                          v770 = v251 ^ v291;
                                                                          *(v261 - 4) = v251 ^ v291;
                                                                          v770 = __ROR4__(v770, 8);
                                                                          *v261 = v908;
                                                                          v261 += 8;
                                                                          v908 = __ROR4__(v908, 8);
                                                                          *(v261 - 13) = v770;
                                                                          v770 = __ROR4__(v770, 8);
                                                                          *(v261 - 9) = v908;
                                                                          v908 = __ROR4__(v908, 8);
                                                                          *(v261 - 14) = v770;
                                                                          v770 = __ROR4__(v770, 8);
                                                                          *(v261 - 10) = v908;
                                                                          v908 = __ROR4__(v908, 8);
                                                                          *(v261 - 15) = v770;
                                                                          *(v261 - 11) = v908;
                                                                          v256 = __ROR4__(v770, 8);
                                                                          v257 = __ROR4__(v908, 8);
                                                                          v770 = v256;
                                                                          v908 = v257;
                                                                          --v259;
                                                                        }
                                                                        while ( v259 );
                                                                        v253 = dwBytes;
                                                                        v6 = 0LL;
                                                                        v246 = pcchLength;
                                                                        v249 = v780;
                                                                        v252 = (DirectUI *)v787;
                                                                      }
                                                                      v293 = 0LL;
                                                                      if ( v249 )
                                                                      {
                                                                        do
                                                                          v253 ^= *((_BYTE *)v252 + v293++);
                                                                        while ( v293 < (unsigned __int64)v249 );
                                                                      }
                                                                      if ( v253 == *(_QWORD *)&v794[(_QWORD)v249] )
                                                                      {
                                                                        v294 = (int)v765;
                                                                        v245 = v252;
                                                                        v812 = v252;
                                                                        v252 = 0LL;
                                                                        v859 = v249;
                                                                      }
                                                                      else
                                                                      {
                                                                        v245 = v812;
                                                                        v294 = -1073425151;
                                                                      }
                                                                      if ( v252 )
                                                                      {
                                                                        DirectUI::HFree(v252, (void *)v251);
                                                                        v245 = v812;
                                                                        v6 = 0LL;
                                                                      }
                                                                      if ( v294 >= 0 )
                                                                      {
                                                                        v777 = v245;
                                                                        v245 = 0LL;
                                                                        v812 = 0LL;
                                                                        v791 = (unsigned int)v859;
                                                                        goto LABEL_301;
                                                                      }
LABEL_614:
                                                                      v246 = -1073741823;
LABEL_301:
                                                                      if ( v245 )
                                                                      {
                                                                        v429 = GetProcessHeap();
                                                                        HeapFree(v429, 0, v245);
                                                                        v6 = 0LL;
                                                                        v812 = 0LL;
                                                                      }
LABEL_303:
                                                                      v15 = v246 | 0x10000000;
                                                                      LODWORD(pcchLength) = v15;
                                                                      if ( v15 >= 0 )
                                                                      {
                                                                        LODWORD(dwBytes) = 0;
                                                                        v765 = v777;
                                                                        if ( v791 >= 4 )
                                                                        {
                                                                          LODWORD(pcchLength) = *(_DWORD *)v777;
                                                                          v296 = RtlULongLongAdd(v777, 4LL, &v765);
                                                                          if ( v296 < 0 )
                                                                            goto LABEL_335;
                                                                          v296 = RtlUIntAdd(0LL, v295, &dwBytes);
                                                                          if ( v296 < 0 )
                                                                            goto LABEL_335;
                                                                          if ( v791 - (unsigned int)dwBytes >= 4 )
                                                                          {
                                                                            v298 = *(unsigned int *)v765;
                                                                            v296 = RtlULongLongAdd(v765, v297, &v765);
                                                                            if ( v296 < 0 )
                                                                              goto LABEL_335;
                                                                            v296 = RtlUIntAdd(
                                                                                     (unsigned int)dwBytes,
                                                                                     v299,
                                                                                     &dwBytes);
                                                                            if ( v296 < 0 )
                                                                              goto LABEL_335;
                                                                            if ( v791 - (unsigned int)dwBytes >= (unsigned int)v298 )
                                                                            {
                                                                              v296 = RtlUIntAdd(
                                                                                       (unsigned int)dwBytes,
                                                                                       (unsigned int)v298,
                                                                                       &dwBytes);
                                                                              if ( v296 < 0 )
                                                                                goto LABEL_335;
                                                                              v301 = v765;
                                                                              if ( v300 + (unsigned __int64)v791 >= (unsigned __int64)v765 + v298
                                                                                && v791
                                                                                 + v300
                                                                                 - v298
                                                                                 - (unsigned __int64)v765 < 8 )
                                                                              {
                                                                                v302 = v6;
                                                                                v296 = (int)v6;
                                                                                v303 = (unsigned int)v6;
                                                                                if ( !v765 )
                                                                                {
LABEL_327:
                                                                                  if ( (_DWORD)v298 )
                                                                                  {
                                                                                    v311 = GetProcessHeap();
                                                                                    v312 = (unsigned __int8 *)HeapAlloc(v311, 8u, v298);
                                                                                    v6 = 0LL;
                                                                                    v302 = v312;
                                                                                    if ( !v312 )
                                                                                    {
                                                                                      v296 = -1073741801;
                                                                                      goto LABEL_333;
                                                                                    }
                                                                                    v296 = 0;
                                                                                  }
                                                                                  if ( v301 )
                                                                                  {
                                                                                    memcpy_0(v302, v301, v298);
                                                                                    v6 = 0LL;
                                                                                  }
                                                                                  *((_QWORD *)&v789 + 1) = v302;
                                                                                  *(_QWORD *)&v789 = __PAIR64__(v298, v303);
LABEL_333:
                                                                                  if ( v296 < 0
                                                                                    || (_DWORD)pcchLength == (_DWORD)v789 )
                                                                                  {
                                                                                    goto LABEL_335;
                                                                                  }
                                                                                  goto LABEL_618;
                                                                                }
                                                                                v296 = RtlULongLongAdd(
                                                                                         v765,
                                                                                         (unsigned int)v298,
                                                                                         &dwBytes);
                                                                                if ( v296 < 0 )
                                                                                  goto LABEL_333;
                                                                                v305 = dwBytes;
                                                                                if ( (unsigned __int64)v301 < dwBytes )
                                                                                {
                                                                                  while ( 1 )
                                                                                  {
                                                                                    v296 = RtlULongLongAdd(
                                                                                             v304,
                                                                                             4LL,
                                                                                             &v780);
                                                                                    if ( v296 < 0 )
                                                                                      break;
                                                                                    if ( (unsigned __int64)v780 > v307 )
                                                                                      goto LABEL_615;
                                                                                    v308 = RtlUIntAdd(
                                                                                             4LL,
                                                                                             *v306,
                                                                                             &dwBytes);
                                                                                    v296 = v308;
                                                                                    if ( v308 >= 0 )
                                                                                      v310 = dwBytes;
                                                                                    v832 = v310;
                                                                                    if ( v308 < 0 )
                                                                                      break;
                                                                                    v296 = RtlULongLongAdd(
                                                                                             v309,
                                                                                             v310,
                                                                                             &v787);
                                                                                    if ( v296 < 0 )
                                                                                      break;
                                                                                    v304 = v787;
                                                                                    if ( (unsigned __int64)v787 > v305 )
                                                                                      goto LABEL_615;
                                                                                    ++v303;
                                                                                    if ( (unsigned __int64)v787 >= v305 )
                                                                                      goto LABEL_325;
                                                                                  }
                                                                                  v6 = 0LL;
                                                                                  goto LABEL_333;
                                                                                }
LABEL_325:
                                                                                if ( v304 == (void *)v305 )
                                                                                {
                                                                                  v6 = 0LL;
                                                                                  goto LABEL_327;
                                                                                }
LABEL_615:
                                                                                v296 = -1073741811;
                                                                                v6 = 0LL;
LABEL_335:
                                                                                v15 = v296 | 0x10000000;
LABEL_336:
                                                                                LODWORD(pcchLength) = v15;
                                                                                goto LABEL_337;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_618:
                                                                        v296 = -1073741762;
                                                                        goto LABEL_335;
                                                                      }
LABEL_337:
                                                                      v313 = v790;
                                                                      if ( v790 )
                                                                      {
                                                                        v314 = GetProcessHeap();
                                                                        HeapFree(v314, 0, v313);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v315 = v827;
                                                                      if ( v827 )
                                                                      {
                                                                        v316 = (void *)*((_QWORD *)v827 + 1);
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
                                                                        v6 = 0LL;
                                                                        v827 = 0LL;
                                                                      }
                                                                      v323 = (void *)v767;
                                                                      if ( v767 )
                                                                      {
                                                                        v324 = GetProcessHeap();
                                                                        HeapFree(v324, 0, v323);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v325 = v792;
                                                                      if ( v792 )
                                                                      {
                                                                        v326 = GetProcessHeap();
                                                                        HeapFree(v326, 0, v325);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v327 = v803;
                                                                      if ( v803 )
                                                                      {
                                                                        v328 = (void *)*((_QWORD *)v803 + 1);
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
                                                                        v6 = 0LL;
                                                                      }
                                                                      v335 = v777;
                                                                      if ( v777 )
                                                                      {
                                                                        v336 = GetProcessHeap();
                                                                        HeapFree(v336, 0, v335);
                                                                        v6 = 0LL;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_444;
                                                                      if ( !(_DWORD)v789 )
                                                                        goto LABEL_619;
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6
                                                                        || (unsigned int)v789 <= (unsigned int)v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(pcchLength) = -1073741811;
                                                                      }
                                                                      else
                                                                      {
                                                                        dwBytes = *((_QWORD *)&v789 + 1);
                                                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                *((_QWORD *)&v789 + 1),
                                                                                                4LL,
                                                                                                &dwBytes);
                                                                        v15 = pcchLength;
                                                                        if ( (pcchLength & 0x80000000) != 0LL )
                                                                        {
                                                                          v337 = v829;
                                                                          v338 = v891;
                                                                        }
                                                                        else
                                                                        {
                                                                          v338 = (int *)dwBytes;
                                                                          v829 = v337;
                                                                          if ( !v337 )
                                                                            v338 = (int *)v6;
                                                                          v891 = v338;
                                                                        }
                                                                        if ( (pcchLength & 0x80000000) != 0LL )
                                                                          goto LABEL_444;
                                                                        if ( v337 != 4 )
                                                                          goto LABEL_622;
                                                                        v796 = *v338;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_444;
                                                                      v15 = v796;
                                                                      if ( v796 == -805306333 )
                                                                        v15 = -2147024774;
                                                                      LODWORD(pcchLength) = v15;
                                                                      v796 = v15;
                                                                      if ( v15 != -2147024774 && v15 < 0 )
                                                                        goto LABEL_444;
                                                                      if ( (_DWORD)v789 != 6 )
                                                                      {
LABEL_619:
                                                                        v15 = -1073425151;
                                                                        goto LABEL_443;
                                                                      }
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(pcchLength) = -1073741811;
                                                                      }
                                                                      else
                                                                      {
                                                                        v339 = *((_QWORD *)&v789 + 1);
                                                                        dwBytes = *((_QWORD *)&v789 + 1);
                                                                        do
                                                                        {
                                                                          LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                  v339,
                                                                                                  4LL,
                                                                                                  &dwBytes);
                                                                          v15 = pcchLength;
                                                                          if ( (pcchLength & 0x80000000) != 0LL )
                                                                            goto LABEL_624;
                                                                          LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                  dwBytes,
                                                                                                  v340,
                                                                                                  &dwBytes);
                                                                          v15 = pcchLength;
                                                                          if ( (pcchLength & 0x80000000) != 0LL )
                                                                            goto LABEL_624;
                                                                          v339 = dwBytes;
                                                                        }
                                                                        while ( v341 == -1 );
                                                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                dwBytes,
                                                                                                4LL,
                                                                                                &dwBytes);
                                                                        v15 = pcchLength;
                                                                        if ( (pcchLength & 0x80000000) != 0LL )
                                                                        {
LABEL_624:
                                                                          v342 = v834;
                                                                          v343 = v874;
                                                                          goto LABEL_387;
                                                                        }
                                                                        v343 = (_QWORD *)dwBytes;
                                                                        v834 = v342;
                                                                        if ( !v342 )
                                                                          v343 = v6;
                                                                        v874 = v343;
LABEL_387:
                                                                        if ( v15 < 0 )
                                                                          goto LABEL_444;
                                                                        if ( v342 != 8 )
                                                                          goto LABEL_622;
                                                                        v889 = *v343;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_444;
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(pcchLength) = -1073741811;
LABEL_403:
                                                                        if ( v15 >= 0 )
                                                                        {
                                                                          if ( *((unsigned __int8 **)&v789 + 1) != v6 )
                                                                          {
                                                                            v349 = *((_QWORD *)&v789 + 1);
                                                                            dwBytes = *((_QWORD *)&v789 + 1);
                                                                            while ( 1 )
                                                                            {
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(v349, 4LL, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                break;
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v350, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                break;
                                                                              v349 = dwBytes;
                                                                              if ( (unsigned int)(v351 + 1) >= 3 )
                                                                              {
                                                                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                                                v15 = pcchLength;
                                                                                if ( (pcchLength & 0x80000000) == 0LL )
                                                                                {
                                                                                  v353 = dwBytes;
                                                                                  v836 = v352;
                                                                                  if ( !v352 )
                                                                                    v353 = 0LL;
                                                                                  v876 = v353;
                                                                                }
                                                                                break;
                                                                              }
                                                                            }
                                                                            if ( v15 < 0 )
                                                                              goto LABEL_634;
                                                                            v354 = (unsigned int *)*((_QWORD *)&v789 + 1);
                                                                            dwBytes = *((_QWORD *)&v789 + 1);
                                                                            do
                                                                            {
                                                                              v355 = *v354;
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(v354, 4LL, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                goto LABEL_629;
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v355, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                goto LABEL_629;
                                                                              v354 = (unsigned int *)dwBytes;
                                                                            }
                                                                            while ( (unsigned int)(v356 + 1) < 4 );
                                                                            LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                    dwBytes,
                                                                                                    4LL,
                                                                                                    &dwBytes);
                                                                            v15 = pcchLength;
                                                                            if ( (pcchLength & 0x80000000) != 0LL )
                                                                            {
LABEL_629:
                                                                              v357 = v844;
                                                                              v358 = v894;
                                                                              goto LABEL_422;
                                                                            }
                                                                            v358 = (unsigned int *)dwBytes;
                                                                            v844 = v357;
                                                                            if ( !v357 )
                                                                              v358 = 0LL;
                                                                            v894 = v358;
LABEL_422:
                                                                            if ( v15 < 0 )
                                                                            {
                                                                              v359 = v838;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( v357 != 4 )
                                                                                goto LABEL_630;
                                                                              v359 = *v358;
                                                                              v838 = *v358;
                                                                            }
                                                                            if ( v15 < 0 )
                                                                              goto LABEL_634;
                                                                            v360 = (unsigned int *)*((_QWORD *)&v789 + 1);
                                                                            dwBytes = *((_QWORD *)&v789 + 1);
                                                                            do
                                                                            {
                                                                              v361 = *v360;
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(v360, 4LL, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                goto LABEL_636;
                                                                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v361, &dwBytes);
                                                                              v15 = pcchLength;
                                                                              if ( (pcchLength & 0x80000000) != 0LL )
                                                                                goto LABEL_636;
                                                                              v360 = (unsigned int *)dwBytes;
                                                                            }
                                                                            while ( (unsigned int)(v364 + 1) < 5 );
                                                                            LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                    dwBytes,
                                                                                                    4LL,
                                                                                                    &dwBytes);
                                                                            v15 = pcchLength;
                                                                            if ( (pcchLength & 0x80000000) != 0LL )
                                                                            {
LABEL_636:
                                                                              v365 = v848;
                                                                              v366 = v878;
                                                                              goto LABEL_434;
                                                                            }
                                                                            v366 = (_DWORD *)dwBytes;
                                                                            v848 = v365;
                                                                            if ( !v365 )
                                                                              v366 = 0LL;
                                                                            v878 = v366;
LABEL_434:
                                                                            if ( v15 < 0 )
                                                                            {
                                                                              v367 = v823;
                                                                              goto LABEL_437;
                                                                            }
                                                                            if ( v365 == 4 )
                                                                            {
                                                                              v367 = *v366;
                                                                              v823 = *v366;
LABEL_437:
                                                                              if ( v15 < 0 )
                                                                                goto LABEL_634;
                                                                              if ( v861 == v889 )
                                                                              {
                                                                                v818 = v840;
                                                                                v816 = v359;
                                                                                v809 = v367;
                                                                                if ( v359 <= 4 && v362 <= 4 )
                                                                                {
                                                                                  memcpy_0(v858, v363, v362);
                                                                                  v6 = 0LL;
                                                                                  if ( v796 )
                                                                                    v15 = v796;
                                                                                  goto LABEL_443;
                                                                                }
                                                                                v15 = -2147024774;
                                                                                LODWORD(pcchLength) = -2147024774;
LABEL_634:
                                                                                v6 = 0LL;
                                                                                goto LABEL_444;
                                                                              }
                                                                              v15 = -1073425151;
LABEL_632:
                                                                              LODWORD(pcchLength) = v15;
                                                                              goto LABEL_634;
                                                                            }
LABEL_630:
                                                                            v15 = -1073741789;
                                                                            goto LABEL_632;
                                                                          }
                                                                          v15 = -1073741811;
LABEL_443:
                                                                          LODWORD(pcchLength) = v15;
                                                                        }
LABEL_444:
                                                                        v2 = v761;
LABEL_445:
                                                                        v3 = v763;
                                                                        goto LABEL_446;
                                                                      }
                                                                      v344 = *((_QWORD *)&v789 + 1);
                                                                      dwBytes = *((_QWORD *)&v789 + 1);
                                                                      do
                                                                      {
                                                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                v344,
                                                                                                4LL,
                                                                                                &dwBytes);
                                                                        v15 = pcchLength;
                                                                        if ( (pcchLength & 0x80000000) != 0LL )
                                                                          goto LABEL_626;
                                                                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                                dwBytes,
                                                                                                v345,
                                                                                                &dwBytes);
                                                                        v15 = pcchLength;
                                                                        if ( (pcchLength & 0x80000000) != 0LL )
                                                                          goto LABEL_626;
                                                                        v344 = dwBytes;
                                                                      }
                                                                      while ( (unsigned int)(v346 + 1) < 2 );
                                                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                                                              dwBytes,
                                                                                              4LL,
                                                                                              &dwBytes);
                                                                      v15 = pcchLength;
                                                                      if ( (pcchLength & 0x80000000) != 0LL )
                                                                      {
LABEL_626:
                                                                        v347 = v850;
                                                                        v348 = v887;
                                                                        goto LABEL_400;
                                                                      }
                                                                      v348 = (_DWORD *)dwBytes;
                                                                      v850 = v347;
                                                                      if ( !v347 )
                                                                        v348 = v6;
                                                                      v887 = v348;
LABEL_400:
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_444;
                                                                      if ( v347 == 4 )
                                                                      {
                                                                        v840 = *v348;
                                                                        goto LABEL_403;
                                                                      }
LABEL_622:
                                                                      v15 = -1073741789;
                                                                      goto LABEL_443;
                                                                    }
                                                                    v257 = v427 >> (8 * (4 - (v258 - 4))) << (8 * (4 - (v258 - 4)));
                                                                  }
                                                                  else
                                                                  {
                                                                    v776 = -1;
                                                                    v774 = 0;
                                                                  }
                                                                  v908 = v257;
                                                                  goto LABEL_289;
                                                                }
                                                                v236 = 0;
                                                                if ( v792 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)v234 = 0;
                                                                  v234[1] = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)v234 = v223;
                                                                  v237 = GetProcessHeap();
                                                                  v238 = HeapAlloc(v237, 8u, (unsigned int)v223);
                                                                  v6 = 0LL;
                                                                  if ( !v238 )
                                                                    goto LABEL_577;
                                                                  v235[1] = v238;
                                                                  memcpy_0(v238, (char *)v792 + 4, (unsigned int)v223);
                                                                  v6 = 0LL;
                                                                }
                                                                v239 = (const void *)pcchLength;
                                                                if ( pcchLength )
                                                                {
                                                                  *((_DWORD *)v235 + 4) = v226;
                                                                  v240 = GetProcessHeap();
                                                                  v241 = HeapAlloc(v240, 8u, v226);
                                                                  v6 = 0LL;
                                                                  if ( !v241 )
                                                                    goto LABEL_577;
                                                                  v235[3] = v241;
                                                                  v236 = 0;
                                                                  memcpy_0(v241, v239, v226);
                                                                  v6 = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *((_DWORD *)v235 + 4) = 0;
                                                                  v235[3] = 0LL;
                                                                }
                                                                v242 = v787;
                                                                if ( !v787 )
                                                                {
                                                                  *((_DWORD *)v235 + 8) = 0;
                                                                  v235[5] = 0LL;
                                                                  goto LABEL_275;
                                                                }
                                                                *((_DWORD *)v235 + 8) = v231;
                                                                v243 = GetProcessHeap();
                                                                v244 = HeapAlloc(v243, 8u, v231);
                                                                v6 = 0LL;
                                                                if ( v244 )
                                                                {
                                                                  v235[5] = v244;
                                                                  v236 = 0;
                                                                  memcpy_0(v244, v242, v231);
                                                                  v6 = 0LL;
LABEL_275:
                                                                  v222 = v235;
                                                                  v235 = 0LL;
                                                                  goto LABEL_276;
                                                                }
LABEL_577:
                                                                v236 = -1073741801;
LABEL_276:
                                                                if ( v235 )
                                                                {
                                                                  v410 = (void *)v235[1];
                                                                  if ( v410 )
                                                                  {
                                                                    v411 = GetProcessHeap();
                                                                    HeapFree(v411, 0, v410);
                                                                    v235[1] = 0LL;
                                                                  }
                                                                  v412 = (void *)v235[3];
                                                                  if ( v412 )
                                                                  {
                                                                    v413 = GetProcessHeap();
                                                                    HeapFree(v413, 0, v412);
                                                                    v235[3] = 0LL;
                                                                  }
                                                                  v414 = (void *)v235[5];
                                                                  if ( v414 )
                                                                  {
                                                                    v415 = GetProcessHeap();
                                                                    HeapFree(v415, 0, v414);
                                                                    v235[5] = 0LL;
                                                                  }
                                                                  v416 = GetProcessHeap();
                                                                  HeapFree(v416, 0, v235);
                                                                  v6 = 0LL;
                                                                }
                                                                goto LABEL_277;
                                                              }
LABEL_575:
                                                              v236 = -1073741762;
                                                              goto LABEL_280;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v236 = -1073741675;
                                            goto LABEL_280;
                                          }
                                          v15 = -2147467259;
                                        }
                                        LODWORD(pcchLength) = v15;
                                        goto LABEL_245;
                                      }
                                    }
                                    else
                                    {
LABEL_563:
                                      v15 = -1073741811;
                                      LODWORD(pcchLength) = -1073741811;
                                    }
LABEL_564:
                                    v6 = 0LL;
                                    goto LABEL_233;
                                  }
                                }
LABEL_118:
                                if ( v15 < 0 )
                                  goto LABEL_444;
                                goto LABEL_119;
                              }
                              v90 = (unsigned int *)*((_QWORD *)&v766 + 1);
                              v767 = *((_QWORD *)&v766 + 1);
                              if ( (_DWORD)v766 )
                              {
                                while ( 1 )
                                {
                                  v91 = RtlUIntAdd((unsigned int)v64, *v90, &dwBytes);
                                  LODWORD(pcchLength) = v91;
                                  v15 = v91;
                                  if ( v91 >= 0 )
                                    v93 = dwBytes;
                                  v800 = v93;
                                  if ( v91 < 0 )
                                    break;
                                  LODWORD(pcchLength) = RtlULongLongAdd(v92, v93, &v767);
                                  v15 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    break;
                                  v90 = (unsigned int *)v767;
                                  if ( v94 + 1 >= (unsigned int)v766 )
                                    goto LABEL_115;
                                }
                                v6 = 0LL;
                                goto LABEL_118;
                              }
LABEL_115:
                              v95 = RtlULongLongAdd(v90, v64, &v783);
                              v6 = 0LL;
                              LODWORD(pcchLength) = v95;
                              v15 = v95;
                              if ( v95 < 0 )
                                goto LABEL_118;
                              if ( (unsigned __int64)(v96 + 2) <= *((_QWORD *)&v766 + 1)
                                                                + (unsigned __int64)DWORD1(v766) )
                              {
                                v97 = v783;
                                *v96 = v64;
                                *v97 = v817;
                                LODWORD(v766) = v766 + 1;
                                goto LABEL_118;
                              }
LABEL_514:
                              v15 = -1073741789;
                              LODWORD(pcchLength) = -1073741789;
                              goto LABEL_444;
                            }
                          }
                        }
                        else
                        {
                          v82 = (unsigned int *)*((_QWORD *)&v766 + 1);
                          v767 = *((_QWORD *)&v766 + 1);
                          if ( (_DWORD)v766 )
                          {
                            while ( 1 )
                            {
                              v83 = RtlUIntAdd((unsigned int)v64, *v82, &dwBytes);
                              LODWORD(pcchLength) = v83;
                              v15 = v83;
                              if ( v83 >= 0 )
                                v85 = dwBytes;
                              v805 = v85;
                              if ( v83 < 0 )
                                break;
                              LODWORD(pcchLength) = RtlULongLongAdd(v84, v85, &v767);
                              v15 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              v82 = (unsigned int *)v767;
                              if ( v86 + 1 >= (unsigned int)v766 )
                                goto LABEL_103;
                            }
                            v6 = 0LL;
                          }
                          else
                          {
LABEL_103:
                            v87 = RtlULongLongAdd(v82, v64, &v783);
                            v6 = 0LL;
                            LODWORD(pcchLength) = v87;
                            v15 = v87;
                            if ( v87 >= 0 )
                            {
                              if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
                                goto LABEL_514;
                              v89 = v783;
                              *v88 = v64;
                              *v89 = v814;
                              LODWORD(v766) = v766 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v15 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
                      }
                      if ( v15 < 0 )
                        goto LABEL_444;
                      goto LABEL_107;
                    }
                  }
                  else if ( !v73 )
                  {
                    goto LABEL_83;
                  }
                  v15 = -1073741811;
                  LODWORD(pcchLength) = -1073741811;
LABEL_93:
                  v6 = 0LL;
                  goto LABEL_94;
                }
              }
            }
            else
            {
              v65 = (unsigned int *)*((_QWORD *)&v766 + 1);
              v767 = *((_QWORD *)&v766 + 1);
              if ( (_DWORD)v766 )
              {
                while ( 1 )
                {
                  v66 = RtlUIntAdd((unsigned int)v64, *v65, &dwBytes);
                  LODWORD(pcchLength) = v66;
                  v15 = v66;
                  if ( v66 >= 0 )
                    v68 = dwBytes;
                  v808 = v68;
                  if ( v66 < 0 )
                    break;
                  LODWORD(pcchLength) = RtlULongLongAdd(v67, v68, &v767);
                  v15 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    break;
                  v65 = (unsigned int *)v767;
                  if ( v69 + 1 >= (unsigned int)v766 )
                    goto LABEL_75;
                }
                v6 = 0LL;
              }
              else
              {
LABEL_75:
                v70 = RtlULongLongAdd(v65, v64, &v783);
                v6 = 0LL;
                LODWORD(pcchLength) = v70;
                v15 = v70;
                if ( v70 >= 0 )
                {
                  if ( (unsigned __int64)(v71 + 3) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
                  {
                    v15 = -1073741789;
                    LODWORD(pcchLength) = -1073741789;
                    goto LABEL_497;
                  }
                  v72 = v783;
                  *v71 = 8;
                  *v72 = v855;
                  LODWORD(v766) = v766 + 1;
                }
              }
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
          }
          if ( v15 >= 0 )
            goto LABEL_79;
LABEL_497:
          v2 = v7;
          goto LABEL_445;
        }
      }
LABEL_66:
      if ( v15 < 0 )
        goto LABEL_497;
      goto LABEL_67;
    }
    v55 = (unsigned int *)*((_QWORD *)&v766 + 1);
    v767 = *((_QWORD *)&v766 + 1);
    if ( (_DWORD)v766 )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4LL, *v55, &dwBytes);
        LODWORD(pcchLength) = v56;
        v15 = v56;
        if ( v56 >= 0 )
          v59 = dwBytes;
        v804 = v59;
        if ( v56 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v58, v59, &v767);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_64;
        v55 = (unsigned int *)v767;
        if ( v60 + 1 >= (unsigned int)v766 )
          goto LABEL_61;
      }
      v6 = 0LL;
      v64 = v57;
      goto LABEL_66;
    }
LABEL_61:
    v61 = RtlULongLongAdd(v55, 4LL, &v783);
    v6 = 0LL;
    LODWORD(pcchLength) = v61;
    v15 = v61;
    if ( v61 < 0 )
    {
      v64 = v44;
      goto LABEL_66;
    }
    if ( (unsigned __int64)v62 + v12 + 4 <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
    {
      v63 = v783;
      *v62 = v12;
      memcpy_0(v63, v11, v12);
      LODWORD(v766) = v766 + 1;
LABEL_64:
      v6 = 0LL;
      goto LABEL_65;
    }
    goto LABEL_472;
  }
LABEL_474:
  v2 = v7;
  v3 = v11;
LABEL_446:
  v368 = (void *)*((_QWORD *)&v766 + 1);
  *(_QWORD *)&v766 = 0LL;
  if ( *((_QWORD *)&v766 + 1) )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    v6 = 0LL;
    *((_QWORD *)&v766 + 1) = 0LL;
  }
  v370 = (void *)*((_QWORD *)&v789 + 1);
  *(_QWORD *)&v789 = 0LL;
  if ( *((_QWORD *)&v789 + 1) )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v370);
    v6 = 0LL;
    *((_QWORD *)&v789 + 1) = 0LL;
  }
  if ( v2 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v373 = GetProcessHeap();
    HeapFree(v373, 0, v3);
    v6 = 0LL;
  }
  if ( v15 >= 0 )
  {
    if ( v809 == (_DWORD)v6 )
    {
LABEL_456:
      v374 = v818;
      v890 = v816;
      v839 = (int *)v858;
      v797 = v6;
      goto LABEL_457;
    }
    v762 = v6;
    *(_QWORD *)((char *)&v775 + 4) = 0LL;
    v430 = v6;
    HIDWORD(v775) = 0;
    v431 = v6;
    *(_QWORD *)((char *)&v813 + 4) = 0LL;
    HIDWORD(v813) = 0;
    LODWORD(v775) = (_DWORD)v6;
    LODWORD(v813) = (_DWORD)v6;
    v851 = (int)v6;
    v880 = &unk_180708820;
    v863 = 160LL;
    v432 = GetProcessHeap();
    v433 = (unsigned __int8 *)HeapAlloc(v432, 8u, 0xA0uLL);
    v6 = 0LL;
    v434 = v433;
    if ( !v433 )
    {
LABEL_1036:
      v755 = (void *)*((_QWORD *)&v775 + 1);
      *(_QWORD *)&v775 = 0LL;
      if ( *((_QWORD *)&v775 + 1) )
      {
        v756 = GetProcessHeap();
        HeapFree(v756, 0, v755);
        v6 = 0LL;
        *((_QWORD *)&v775 + 1) = 0LL;
      }
      v757 = (void *)*((_QWORD *)&v813 + 1);
      *(_QWORD *)&v813 = 0LL;
      if ( *((_QWORD *)&v813 + 1) )
      {
        v758 = GetProcessHeap();
        HeapFree(v758, 0, v757);
        v6 = 0LL;
        *((_QWORD *)&v813 + 1) = 0LL;
      }
      if ( v430 )
      {
        v759 = GetProcessHeap();
        HeapFree(v759, 0, v430);
        v6 = 0LL;
      }
      if ( v431 )
      {
        v760 = GetProcessHeap();
        HeapFree(v760, 0, v431);
        v6 = 0LL;
      }
      goto LABEL_456;
    }
    memcpy_0(v433, v880, v863);
    v435 = (unsigned int)v863;
    v430 = v434;
    v764 = v434;
    v854 = 8LL;
    v883 = &unk_180708960;
    v436 = GetProcessHeap();
    v437 = (unsigned __int8 *)HeapAlloc(v436, 8u, 8uLL);
    v6 = 0LL;
    v438 = v437;
    if ( !v437 )
    {
LABEL_1035:
      v431 = v762;
      goto LABEL_1036;
    }
    memcpy_0(v437, v883, v854);
    v439 = v854;
    v762 = v438;
    v882 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v765) < 0 )
      goto LABEL_688;
    v799 = (int)v765;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v765, &dwBytes) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v440, (unsigned int)v435, &v765) < 0 )
      goto LABEL_688;
    v799 = (int)v765;
    v441 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v765, &dwBytes);
    if ( (v443 | v441) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v442, v439, &v765) < 0 )
      goto LABEL_688;
    v799 = (int)v765;
    v444 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v765, &dwBytes);
    if ( (v446 | v444) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v445, (unsigned int)((_DWORD)v6 + 8), &v765) < 0 )
      goto LABEL_688;
    v799 = (int)v765;
    v447 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v765, &dwBytes);
    if ( (v448 | v447) < 0 )
      goto LABEL_688;
    DWORD1(v775) = dwBytes;
    v449 = dwBytes;
    v450 = GetProcessHeap();
    v451 = HeapAlloc(v450, 8u, v449);
    v6 = 0LL;
    if ( !v451 )
      goto LABEL_688;
    *((_QWORD *)&v775 + 1) = v451;
    LODWORD(v775) = 0;
    v821 = 4;
    if ( &v821 )
    {
      v452 = RtlULongLongAdd(v451, 4LL, &v783);
      if ( v452 < 0 || v453 + 2 > (_DWORD *)((char *)v453 + DWORD1(v775)) )
        goto LABEL_688;
      v454 = v783;
      *v453 = 4;
      *v454 = v821;
      LODWORD(v775) = v775 + 1;
    }
    else
    {
      v452 = -1073741811;
    }
    if ( v452 < 0 )
      goto LABEL_688;
    if ( (_DWORD)v435 )
    {
      if ( *((unsigned __int8 **)&v775 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v435, &dwBytes) < 0 )
          goto LABEL_688;
        v830 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)dwBytes, (char *)&v775 + 4) < 0 )
          goto LABEL_688;
        LODWORD(v775) = v775 + 1;
        goto LABEL_669;
      }
      v455 = (unsigned int *)*((_QWORD *)&v775 + 1);
      v777 = (LPVOID)*((_QWORD *)&v775 + 1);
      if ( (unsigned int)v775 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v455, &dwBytes) >= 0 )
        {
          v830 = dwBytes;
          if ( (int)RtlULongLongAdd(v456, (unsigned int)dwBytes, &v777) < 0 )
            break;
          v455 = (unsigned int *)v777;
          if ( v457 + 1 >= (unsigned int)v775 )
            goto LABEL_664;
        }
        goto LABEL_688;
      }
LABEL_664:
      v458 = RtlULongLongAdd(v455, 4LL, &v783);
      if ( v458 < 0 || (unsigned __int64)v459 + v435 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        goto LABEL_688;
      v460 = v783;
      *v459 = v435;
      memcpy_0(v460, v434, v435);
      LODWORD(v775) = v775 + 1;
      v6 = 0LL;
    }
    else
    {
      v458 = -1073741811;
    }
    if ( v458 < 0 )
      goto LABEL_688;
LABEL_669:
    if ( v439 )
    {
      if ( *((unsigned __int8 **)&v775 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, v439, &dwBytes) < 0 )
          goto LABEL_688;
        v833 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)dwBytes, (char *)&v775 + 4) < 0 )
          goto LABEL_688;
        LODWORD(v775) = v775 + 1;
LABEL_683:
        v862 = v882;
        if ( !&v862 )
        {
          v470 = -1073741811;
LABEL_697:
          if ( v470 >= 0 )
            goto LABEL_698;
          goto LABEL_688;
        }
        if ( *((unsigned __int8 **)&v775 + 1) == v6 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)dwBytes, (char *)&v775 + 4) >= 0 )
            {
              LODWORD(v775) = v775 + 1;
LABEL_698:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v843 = dwBytes;
                LODWORD(v765) = dwBytes;
                if ( (int)RtlUIntAdd(v473, 8LL, &dwBytes) >= 0 )
                {
                  v843 = dwBytes;
                  if ( (int)RtlUIntAdd(v474, (unsigned int)dwBytes, &v765) >= 0 )
                  {
                    v475 = v6;
                    v828 = v6;
                    v792 = v6;
                    v476 = (unsigned int)v6;
                    v777 = v6;
                    v477 = (int)v6;
                    LODWORD(v794) = (_DWORD)v6;
                    v790 = v6;
                    v778 = (unsigned int)v6;
                    v803 = v6;
                    v797 = v6;
                    v788 = (unsigned int)v6;
                    v856 = __rdtsc();
                    v784 = 8;
                    v479 = RtlUIntAdd(8LL, DWORD1(v775), &v784);
                    if ( v479 >= 0 )
                    {
                      v480 = (v784 + 7) & 0xFFFFFFF8;
                      if ( v480 >= v784 )
                      {
                        v784 = (v784 + 7) & 0xFFFFFFF8;
                        v481 = v480;
                        v482 = GetProcessHeap();
                        v483 = (char *)HeapAlloc(v482, 8u, v481);
                        v6 = 0LL;
                        v484 = v483;
                        if ( v483 )
                        {
                          dwBytes = (SIZE_T)v483;
                          *(_DWORD *)v483 = v775;
                          v479 = RtlULongLongAdd(v483, 4LL, &dwBytes);
                          if ( v479 >= 0 )
                          {
                            v485 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v775);
                            v479 = RtlULongLongAdd(v485, v478, &dwBytes);
                            if ( v479 >= 0 )
                            {
                              *(_QWORD *)&v484[v784 - 8] = v856;
                              memcpy_0((void *)dwBytes, *((const void **)&v775 + 1), DWORD1(v775));
                              v476 = v784;
                              v6 = 0LL;
                              v792 = v484;
                              v484 = 0LL;
                            }
                          }
                          if ( v484 )
                          {
                            v486 = GetProcessHeap();
                            HeapFree(v486, 0, v484);
                            v6 = 0LL;
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                        }
                        v475 = (unsigned __int8 *)v792;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                    }
                    v487 = v479 | 0x10000000;
                    if ( v487 < 0 )
                      goto LABEL_991;
                    v869 = (__int64 *)v6;
                    v488 = v6;
                    v871 = (__int64)v6;
                    v873 = v6;
                    v875 = (__int64)v6;
                    v837 = v6;
                    v867 = v6;
                    v787 = v6;
                    if ( v475 )
                    {
                      v490 = v476;
                      v767 = v476;
                      if ( v476
                        && (v491 = DirectUI::HAlloc((DirectUI *)(v476 + 8LL), v478),
                            v6 = 0LL,
                            v782 = v491,
                            (v492 = v491) != 0LL) )
                      {
                        v493 = 0;
                        v494 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        if ( v490 )
                        {
                          do
                            v493 ^= v475[v494++];
                          while ( v494 < v490 );
                          LOBYTE(dwBytes) = v493;
                        }
                        v495 = -1;
                        v774 = 0;
                        v496 = v475;
                        v768 = -1;
                        v776 = 0;
                        v497 = 0;
                        v498 = v492;
                        v772 = 0;
                        v499 = v490 & 7;
                        if ( (v490 & 7) != 0 )
                        {
                          v774 = 0;
                          v776 = 0;
                          v500 = 0;
                          v501 = 56;
                          do
                          {
                            v502 = *v496;
                            if ( v497 >= 4 )
                            {
                              v503 = v776;
                              v500 |= v502 << v501;
                            }
                            else
                            {
                              v503 = (v502 << (v501 - 32)) | v776;
                              v776 = v503;
                            }
                            ++v496;
                            ++v497;
                            v501 -= 8;
                          }
                          while ( v497 < v499 );
                          v774 = v500;
                          v504 = v500 ^ 0x90DDC3B0;
                          v497 = v503 ^ 0xE0E72D5C;
                          v768 = v504;
                          v772 = v503 ^ 0xE0E72D5C;
                          v505 = 0;
                          if ( (v490 & 7) != 0 )
                          {
                            do
                            {
                              if ( v505 >= 4 )
                              {
                                v504 = __ROL4__(v504, 8);
                                *v498 = v504;
                              }
                              else
                              {
                                v497 = __ROL4__(v497, 8);
                                *v498 = v497;
                              }
                              ++v498;
                              ++v505;
                            }
                            while ( v505 < v499 );
                            v497 = v772;
                            v504 = v768;
                          }
                          v506 = v499 - 4;
                          if ( v499 - 4 <= 0 )
                          {
                            v768 = 0;
                            v495 = 0;
                            if ( v506 < 0 )
                            {
                              v497 = (unsigned int)v497 >> (-8 * v506) << (-8 * v506);
                              v772 = v497;
                            }
                          }
                          else
                          {
                            v495 = v504 >> (8 * (4 - v506)) << (8 * (4 - v506));
                            v768 = v495;
                          }
                        }
                        v507 = v490 >> 3;
                        if ( v490 >> 3 )
                        {
                          v508 = v774;
                          v509 = v498 + 7;
                          v510 = v776;
                          v511 = v496 + 2;
                          v512 = v507;
                          do
                          {
                            v513 = *(v511 - 1) | (*(v511 - 2) << 8);
                            v514 = v511[2] << 8;
                            v515 = *v511;
                            v511 += 8;
                            v516 = *(v511 - 7) | ((v515 | (v513 << 8)) << 8);
                            v517 = *(v511 - 3) | ((*(v511 - 4) | ((*(v511 - 5) | v514) << 8)) << 8);
                            v518 = v517 ^ v495;
                            v519 = v516 ^ (__ROR4__(v518, 5) + 18333 * __ROL4__(-1972736996 - v518, 11)) ^ v497;
                            v520 = (47098 * (v519 ^ 0x479D)) ^ __ROR4__(v519, 1) ^ v518;
                            v521 = __ROR4__(v520, 1) ^ (27676 * __ROL4__(v520 ^ 0x8A6A, 2)) ^ v519;
                            v522 = (35434 * __ROL4__(v521 ^ 0xB7FA479D, 5) - (v521 >> 8)) ^ v520;
                            v523 = (v522 >> 1) ^ (18333 * (v522 ^ 0x8A6A)) ^ v521;
                            v524 = (v523 >> 2) ^ (47098 * __ROL4__(v523 - 18333, 5)) ^ v522;
                            v525 = (__ROL4__(v524, 14) + 27676 * __ROL4__(v524 ^ 0xB7FA, 1)) ^ v523;
                            v526 = v524 ^ (v525 - 35434) ^ 0xB7FA479D;
                            v527 = (47098 * (__ROR4__(v526, 8) - 18333)) ^ v525;
                            v528 = v527 ^ v526 ^ 0x3D902B81;
                            v529 = __ROR4__(v528, 9) ^ (27676 * __ROR4__(-1208334435 - v528, 4)) ^ v527;
                            v530 = ((v529 >> 13) + 35434 * __ROL4__(v529 ^ 0x479D, 6)) ^ v528;
                            v531 = (v530 >> 15) ^ (18333 * __ROL4__(v530 - 27676, 3)) ^ (v530 + 1972718663) ^ v529;
                            v532 = (47098 * (v531 - 27676) - (v531 >> 13)) ^ v530;
                            v533 = __ROR4__(v532, 11) ^ (27676 * __ROR4__(-1208334435 - v532, 9)) ^ v531;
                            v534 = (v533 + 1208299001) ^ v532;
                            v535 = (18333 * (v534 ^ 0xB7FA) - __ROR4__(v534, 7)) ^ v533;
                            v536 = (47098 * __ROL4__(v535 ^ 0x8A6A, 4) - __ROR4__(v535, 16)) ^ v534;
                            v537 = (__ROR4__(v536, 4) + 27676 * __ROR4__(-1208334435 - v536, 10)) ^ v535;
                            v538 = __ROR4__(v537, 9) ^ (35434 * __ROR4__(v537 + 1208334435, 4)) ^ v536;
                            v539 = (18333 * __ROL4__(v538 ^ 0x8A6A6C1C, 8) - __ROL4__(v538, 2)) ^ v537;
                            v540 = (47098 * __ROR4__(-1972736996 - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                            v541 = (v540 >> 8) ^ (27676 * (v540 ^ 0xB7FA)) ^ v539;
                            v772 = v510 ^ v541;
                            v510 = v516;
                            v768 = v508 ^ v541 ^ v540 ^ 0x3D902B81;
                            v508 = v517;
                            *(v509 - 4) = v772;
                            v772 = __ROR4__(v772, 8);
                            *v509 = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v509 - 5) = v772;
                            v772 = __ROR4__(v772, 8);
                            *(v509 - 1) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v509 - 6) = v772;
                            v772 = __ROR4__(v772, 8);
                            *(v509 - 2) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v509 - 7) = v772;
                            *(v509 - 3) = v768;
                            v509 += 8;
                            v497 = __ROR4__(v772, 8);
                            v495 = __ROR4__(v768, 8);
                            v772 = v497;
                            v768 = v495;
                            --v512;
                          }
                          while ( v512 );
                          v493 = dwBytes;
                          v15 = pcchLength;
                          v488 = v787;
                          v490 = v767;
                          v492 = v782;
                        }
                        v542 = v490 + 8;
                        *(_QWORD *)&v492[v490] = v493;
                        v837 = v492;
                        v867 = (unsigned __int8 *)(v490 + 8);
                        v869 = &qword_180708968;
                        v871 = 8LL;
                        v875 = 160LL;
                        v873 = (unsigned __int8 *)xmmword_1807088C0;
                        v543 = GetProcessHeap();
                        v544 = HeapAlloc(v543, 8u, 0x30uLL);
                        v6 = 0LL;
                        v545 = v544;
                        if ( v544 )
                        {
                          *v544 = v542;
                          v546 = GetProcessHeap();
                          v547 = HeapAlloc(v546, 8u, v542);
                          v6 = 0LL;
                          if ( !v547 )
                            goto LABEL_746;
                          *((_QWORD *)v545 + 1) = v547;
                          memcpy_0(v547, v492, v542);
                          v545[4] = 160;
                          v548 = GetProcessHeap();
                          v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                          v6 = 0LL;
                          if ( !v549 )
                            goto LABEL_746;
                          *((_QWORD *)v545 + 3) = v549;
                          *v549 = xmmword_1807088C0[0];
                          v549[1] = xmmword_1807088C0[1];
                          v549[2] = xmmword_1807088C0[2];
                          v549[3] = xmmword_1807088C0[3];
                          v549[4] = xmmword_1807088C0[4];
                          v549[5] = xmmword_1807088C0[5];
                          v549[6] = xmmword_1807088C0[6];
                          v549[7] = xmmword_1807088C0[7];
                          v549[8] = xmmword_1807088C0[8];
                          v549[9] = xmmword_1807088C0[9];
                          v545[8] = 8;
                          v550 = GetProcessHeap();
                          v551 = HeapAlloc(v550, 8u, 8uLL);
                          v6 = 0LL;
                          if ( v551 )
                          {
                            *((_QWORD *)v545 + 5) = v551;
                            v488 = v545;
                            *v551 = qword_180708968;
                            v489 = 0;
                            v545 = 0LL;
                          }
                          else
                          {
LABEL_746:
                            v489 = -1073741801;
                          }
                          if ( v545 )
                          {
                            v552 = (void *)*((_QWORD *)v545 + 1);
                            if ( v552 )
                            {
                              v553 = GetProcessHeap();
                              HeapFree(v553, 0, v552);
                              *((_QWORD *)v545 + 1) = 0LL;
                            }
                            v554 = (void *)*((_QWORD *)v545 + 3);
                            if ( v554 )
                            {
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, v554);
                              *((_QWORD *)v545 + 3) = 0LL;
                            }
                            v556 = (void *)*((_QWORD *)v545 + 5);
                            if ( v556 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v556);
                              *((_QWORD *)v545 + 5) = 0LL;
                            }
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v545);
                            v6 = 0LL;
                          }
                        }
                        else
                        {
                          v489 = -1073741801;
                        }
                        if ( v489 >= 0 )
                        {
                          v828 = v488;
                          v488 = 0LL;
                        }
                      }
                      else
                      {
                        v489 = -1073741823;
                      }
                      v559 = v837;
                      if ( v837 )
                      {
                        v560 = GetProcessHeap();
                        HeapFree(v560, 0, v559);
                        v6 = 0LL;
                        v837 = 0LL;
                      }
                      if ( v488 )
                      {
                        v561 = (void *)v488[1];
                        if ( v561 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          v488[1] = 0LL;
                        }
                        v563 = (void *)v488[3];
                        if ( v563 )
                        {
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v563);
                          v488[3] = 0LL;
                        }
                        v565 = (void *)v488[5];
                        if ( v565 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v565);
                          v488[5] = 0LL;
                        }
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, v488);
                        v6 = 0LL;
                      }
                      v477 = (int)v794;
                    }
                    else
                    {
                      v489 = -1073741811;
                    }
                    v487 = v489 | 0x10000000;
                    if ( v487 < 0 )
                      goto LABEL_991;
                    v568 = (const void **)v828;
                    LODWORD(dwBytes) = 4;
                    v570 = RtlUIntAdd(4LL, *(unsigned int *)v828, &dwBytes);
                    if ( v570 < 0
                      || (v570 = RtlUIntAdd((unsigned int)dwBytes, v569, &dwBytes), v570 < 0)
                      || (v570 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v568 + 4), &dwBytes), v570 < 0)
                      || (v570 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v570 < 0) )
                    {
                      v571 = v801;
                    }
                    else
                    {
                      v570 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v568 + 8), &dwBytes);
                      v571 = v801;
                      if ( v570 >= 0 )
                        v571 = dwBytes;
                      v801 = v571;
                    }
                    if ( v570 >= 0 )
                    {
                      v572 = v571;
                      v573 = GetProcessHeap();
                      v574 = HeapAlloc(v573, 8u, v572);
                      v6 = 0LL;
                      v575 = v574;
                      if ( v574 )
                      {
                        dwBytes = (SIZE_T)v574;
                        *v574 = *(_DWORD *)v568;
                        v570 = RtlULongLongAdd(v574, 4LL, &dwBytes);
                        if ( v570 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v568[1], *(unsigned int *)v568);
                          v576 = RtlULongLongAdd(dwBytes, *(unsigned int *)v568, &dwBytes);
                          v6 = 0LL;
                          v570 = v576;
                          if ( v576 >= 0 )
                          {
                            v577 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v568 + 4);
                            v570 = RtlULongLongAdd(v577, 4LL, &dwBytes);
                            if ( v570 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v568[3], *((unsigned int *)v568 + 4));
                              v578 = RtlULongLongAdd(dwBytes, *((unsigned int *)v568 + 4), &dwBytes);
                              v6 = 0LL;
                              v570 = v578;
                              if ( v578 >= 0 )
                              {
                                v579 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v568 + 8);
                                v570 = RtlULongLongAdd(v579, 4LL, &dwBytes);
                                if ( v570 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v568[5], *((unsigned int *)v568 + 8));
                                  v580 = RtlULongLongAdd(dwBytes, *((unsigned int *)v568 + 8), &dwBytes);
                                  v6 = 0LL;
                                  v570 = v580;
                                  if ( v580 >= 0 )
                                  {
                                    v477 = v801;
                                    v777 = v575;
                                    v575 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v575 )
                        {
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v575);
                          v6 = 0LL;
                        }
                      }
                      else
                      {
                        v570 = -1073741801;
                      }
                    }
                    v487 = v570 | 0x10000000;
                    if ( v487 < 0 )
                      goto LABEL_991;
                    v877 = (SIZE_T)v6;
                    v582 = 0;
                    v845 = (int)v6;
                    v847 = 0;
                    v879 = 0LL;
                    v806 = 8;
                    v583 = RtlUIntAdd(8LL, (unsigned int)v765, &v806);
                    v487 = v583 | 0x10000000;
                    if ( v583 < 0 )
                      goto LABEL_827;
                    v585 = (v806 + 7) & 0xFFFFFFF8;
                    if ( v585 >= v806 )
                    {
                      v825 = (v806 + 7) & 0xFFFFFFF8;
                      v586 = RtlUIntAdd(v585, v584, &v825);
                      v587 = v819;
                      v487 = v586;
                      if ( v586 >= 0 )
                        v587 = v825;
                      v819 = v587;
                    }
                    else
                    {
                      v487 = -1073741675;
                    }
                    if ( v487 < 0 )
                      goto LABEL_827;
                    if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                      goto LABEL_826;
                    v588 = (unsigned int *)*((_QWORD *)&v775 + 1);
                    dwBytes = *((_QWORD *)&v775 + 1);
                    while ( 1 )
                    {
                      v589 = *v588;
                      v487 = RtlULongLongAdd(v588, 4LL, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v487 = RtlULongLongAdd(dwBytes, v589, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v588 = (unsigned int *)dwBytes;
                      if ( v590 != -1 )
                      {
                        v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v487 >= 0 )
                        {
                          v592 = dwBytes;
                          v845 = v591;
                          if ( !v591 )
                            v592 = 0LL;
                          v877 = v592;
                        }
                        break;
                      }
                    }
                    if ( v487 < 0 )
                      goto LABEL_827;
                    if ( (unsigned int)v775 > 2 )
                    {
                      v593 = (unsigned int *)*((_QWORD *)&v775 + 1);
                      dwBytes = *((_QWORD *)&v775 + 1);
                      while ( 1 )
                      {
                        v594 = *v593;
                        v487 = RtlULongLongAdd(v593, 4LL, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v487 = RtlULongLongAdd(dwBytes, v594, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v593 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v596 + 1) >= 2 )
                        {
                          v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v487 >= 0 )
                          {
                            v598 = dwBytes;
                            v582 = v597;
                            if ( !v597 )
                              v598 = 0LL;
                            v847 = v597;
                            v879 = v598;
                          }
                          break;
                        }
                      }
                      if ( v487 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v487 = RtlUIntAdd(4LL, v595, &dwBytes);
                        if ( v487 < 0 || (v487 = RtlUIntAdd((unsigned int)dwBytes, v599, &dwBytes), v487 < 0) )
                        {
                          v6 = 0LL;
                        }
                        else
                        {
                          v601 = RtlUIntAdd((unsigned int)dwBytes, v600, &dwBytes);
                          v6 = 0LL;
                          v487 = v601;
                          if ( v601 >= 0 )
                          {
                            v487 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v487 >= 0 )
                            {
                              v487 = RtlUIntAdd((unsigned int)dwBytes, v582, &dwBytes);
                              v602 = v815;
                              if ( v487 >= 0 )
                                v602 = dwBytes;
                              v815 = v602;
                              goto LABEL_833;
                            }
                          }
                        }
                        v602 = v815;
LABEL_833:
                        if ( v487 < 0 )
                        {
LABEL_991:
                          v723 = v792;
                          if ( v792 )
                          {
                            v724 = GetProcessHeap();
                            HeapFree(v724, 0, v723);
                            v6 = 0LL;
                          }
                          v725 = v828;
                          if ( v828 )
                          {
                            v726 = (void *)*((_QWORD *)v828 + 1);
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
                            v6 = 0LL;
                            v828 = 0LL;
                          }
                          v733 = v777;
                          if ( v777 )
                          {
                            v734 = GetProcessHeap();
                            HeapFree(v734, 0, v733);
                            v6 = 0LL;
                          }
                          v735 = v790;
                          if ( v790 )
                          {
                            v736 = GetProcessHeap();
                            HeapFree(v736, 0, v735);
                            v6 = 0LL;
                          }
                          v737 = v803;
                          if ( v803 )
                          {
                            v738 = (void *)*((_QWORD *)v803 + 1);
                            if ( v738 )
                            {
                              v739 = GetProcessHeap();
                              HeapFree(v739, 0, v738);
                              v737[1] = 0LL;
                            }
                            v740 = (void *)v737[3];
                            if ( v740 )
                            {
                              v741 = GetProcessHeap();
                              HeapFree(v741, 0, v740);
                              v737[3] = 0LL;
                            }
                            v742 = (void *)v737[5];
                            if ( v742 )
                            {
                              v743 = GetProcessHeap();
                              HeapFree(v743, 0, v742);
                              v737[5] = 0LL;
                            }
                            v744 = GetProcessHeap();
                            HeapFree(v744, 0, v737);
                            v6 = 0LL;
                          }
                          v745 = v797;
                          if ( v797 )
                          {
                            v746 = GetProcessHeap();
                            HeapFree(v746, 0, v745);
                            v6 = 0LL;
                          }
                          if ( v487 >= 0 )
                          {
                            if ( (_DWORD)v813 )
                            {
                              v747 = (unsigned int *)*((_QWORD *)&v813 + 1);
                              if ( *((_QWORD *)&v813 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v813 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v813 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v751 = (int *)dwBytes;
                                  v892 = v750;
                                  if ( !v750 )
                                    v751 = (int *)v6;
                                  v903 = v751;
                                  if ( v750 == v748 )
                                  {
                                    v851 = *v751;
                                    if ( v851 >= 0 && v749 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v747;
                                            (int)RtlULongLongAdd(v747, 4LL, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v747, &dwBytes) >= 0;
                                            v747 = (unsigned int *)dwBytes )
                                      {
                                        if ( v752 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, 4LL, &dwBytes) >= 0 )
                                          {
                                            v754 = (_QWORD *)dwBytes;
                                            v864 = v753;
                                            if ( !v753 )
                                              v754 = v6;
                                            v904 = v754;
                                            if ( v753 == 8 )
                                              v905 = *v754;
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
                          v430 = v764;
                          goto LABEL_1035;
                        }
                        if ( v602 > 0x400000 )
                        {
                          v487 = -2147418113;
                          goto LABEL_991;
                        }
                        v778 = v602;
LABEL_828:
                        if ( v487 < 0 )
                          goto LABEL_991;
                        v603 = v778;
                        v604 = (int)v6;
                        v605 = GetProcessHeap();
                        v606 = (unsigned int *)HeapAlloc(v605, 8u, v603);
                        v6 = 0LL;
                        if ( v606 )
                        {
                          v607 = v606;
                          v790 = v606;
                        }
                        else
                        {
                          v607 = (unsigned int *)v790;
                          v604 = -1073741801;
                        }
                        v487 = v604 | 0x10000000;
                        if ( v487 < 0 )
                          goto LABEL_991;
                        if ( !v777 || !v607 )
                        {
                          v487 = -2147024809;
                          goto LABEL_991;
                        }
                        v895[0] = v777;
                        v897 = v778;
                        v896 = v477;
                        v895[1] = v607;
                        v898 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v608 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v609 = ((__int64 (__fastcall *)(__int64, _QWORD *))v608)(134LL, v895);
                          v610 = v778;
                          v6 = 0LL;
                          v487 = v609 | 0x10000000;
                          if ( v609 >= 0 )
                            v610 = v897;
                          v778 = v610;
                        }
                        else
                        {
                          v611 = GetLastError();
                          v6 = 0LL;
                          v487 = v611;
                          if ( v611 > 0 )
                            v487 = (unsigned __int16)v611 | 0x80070000;
                          if ( v487 >= 0 )
                            v487 = -2147467259;
                          v610 = v778;
                        }
                        if ( v487 == -805306333 )
                        {
                          v487 = -2147024774;
                          goto LABEL_991;
                        }
                        if ( v487 < 0 )
                          goto LABEL_991;
                        v612 = 0LL;
                        if ( (unsigned int)v610 >= 4 )
                        {
                          v613 = *v607;
                          v614 = v607 + 1;
                          if ( v607 + 1 < v607 )
                            goto LABEL_911;
                          if ( (int)v610 - 4 >= (unsigned int)v613 )
                          {
                            v615 = (unsigned int *)((char *)v614 + v613);
                            v780 = (DirectUI *)((char *)v614 + v613);
                            if ( (unsigned int *)((char *)v614 + v613) < v614 || (unsigned int)v613 >= 0xFFFFFFFC )
                              goto LABEL_911;
                            if ( (unsigned int)(v610 - (v613 + 4)) >= 4 )
                            {
                              v616 = (unsigned int)*v615;
                              v617 = v615 + 1;
                              LODWORD(dwBytes) = *v615;
                              if ( v615 + 1 < v615 )
                                goto LABEL_911;
                              v618 = v613 + 8;
                              if ( (int)v613 + 8 < (unsigned int)(v613 + 4) )
                                goto LABEL_911;
                              if ( (unsigned int)v610 - v618 >= (unsigned int)v616 )
                              {
                                v619 = (_DWORD *)((char *)v617 + v616);
                                v767 = v616;
                                if ( (_DWORD *)((char *)v617 + v616) >= v617 )
                                {
                                  v620 = v616 + v618;
                                  if ( (unsigned int)v616 + v618 >= v618 )
                                  {
                                    if ( (unsigned int)v610 - v620 < 4 )
                                      goto LABEL_876;
                                    v621 = *v619;
                                    v787 = v619 + 1;
                                    if ( v619 + 1 >= v619 )
                                    {
                                      v622 = v620 + 4;
                                      if ( v620 + 4 >= v620 )
                                      {
                                        if ( (unsigned int)v610 - v622 < (unsigned int)v621 )
                                          goto LABEL_876;
                                        if ( (unsigned int)v621 + v622 >= v622 )
                                        {
                                          if ( (_DWORD)v610 == (_DWORD)v621 + v622
                                            && (unsigned int)(v613 + v621 + v616) + 12LL == (unsigned int)v610 )
                                          {
                                            v623 = GetProcessHeap();
                                            v624 = HeapAlloc(v623, 8u, 0x30uLL);
                                            v6 = 0LL;
                                            v625 = v624;
                                            if ( !v624 )
                                            {
                                              v626 = -1073741801;
                                              goto LABEL_901;
                                            }
                                            v626 = 0;
                                            if ( v790 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v624 = 0;
                                              v624[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v624 = v613;
                                              v629 = GetProcessHeap();
                                              v630 = HeapAlloc(v629, 8u, v613);
                                              v6 = 0LL;
                                              if ( !v630 )
                                                goto LABEL_882;
                                              v625[1] = v630;
                                              memcpy_0(v630, (char *)v790 + 4, v613);
                                              v6 = 0LL;
                                            }
                                            v631 = (char *)v780 + 4;
                                            if ( v780 == (DirectUI *)-4LL )
                                            {
                                              *((_DWORD *)v625 + 4) = 0;
                                              v625[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v625 + 4) = dwBytes;
                                              v632 = GetProcessHeap();
                                              v633 = HeapAlloc(v632, 8u, v767);
                                              v6 = 0LL;
                                              if ( !v633 )
                                                goto LABEL_882;
                                              v625[3] = v633;
                                              v626 = 0;
                                              memcpy_0(v633, v631, v767);
                                              v6 = 0LL;
                                            }
                                            v634 = v787;
                                            if ( !v787 )
                                            {
                                              *((_DWORD *)v625 + 8) = 0;
                                              v625[5] = 0LL;
                                              goto LABEL_892;
                                            }
                                            *((_DWORD *)v625 + 8) = v621;
                                            v635 = GetProcessHeap();
                                            v636 = HeapAlloc(v635, 8u, v621);
                                            v6 = 0LL;
                                            if ( v636 )
                                            {
                                              v625[5] = v636;
                                              v626 = 0;
                                              memcpy_0(v636, v634, v621);
                                              v6 = 0LL;
LABEL_892:
                                              v612 = v625;
                                              v625 = 0LL;
LABEL_893:
                                              if ( v625 )
                                              {
                                                v637 = (void *)v625[1];
                                                if ( v637 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v637);
                                                  v625[1] = 0LL;
                                                }
                                                v639 = (void *)v625[3];
                                                if ( v639 )
                                                {
                                                  v640 = GetProcessHeap();
                                                  HeapFree(v640, 0, v639);
                                                  v625[3] = 0LL;
                                                }
                                                v641 = (void *)v625[5];
                                                if ( v641 )
                                                {
                                                  v642 = GetProcessHeap();
                                                  HeapFree(v642, 0, v641);
                                                  v625[5] = 0LL;
                                                }
                                                v643 = GetProcessHeap();
                                                HeapFree(v643, 0, v625);
                                                v6 = 0LL;
                                              }
LABEL_901:
                                              if ( v626 >= 0 )
                                              {
                                                v803 = v612;
                                                v612 = 0LL;
                                              }
                                              if ( v612 )
                                              {
                                                v644 = (void *)v612[1];
                                                if ( v644 )
                                                {
                                                  v645 = GetProcessHeap();
                                                  HeapFree(v645, 0, v644);
                                                  v612[1] = 0LL;
                                                }
                                                v646 = (void *)v612[3];
                                                if ( v646 )
                                                {
                                                  v647 = GetProcessHeap();
                                                  HeapFree(v647, 0, v646);
                                                  v612[3] = 0LL;
                                                }
                                                v648 = (void *)v612[5];
                                                if ( v648 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v648);
                                                  v612[5] = 0LL;
                                                }
                                                v628 = GetProcessHeap();
                                                HeapFree(v628, 0, v612);
                                                goto LABEL_878;
                                              }
LABEL_912:
                                              v487 = v626 | 0x10000000;
                                              if ( v487 < 0 )
                                                goto LABEL_991;
                                              v649 = 0LL;
                                              v811 = 0LL;
                                              v650 = 0;
                                              v860 = 0LL;
                                              LODWORD(v765) = 0;
                                              if ( !v803
                                                || (v651 = *((_QWORD *)v803 + 1), (v767 = v651) == 0)
                                                || !*(_DWORD *)v803 )
                                              {
                                                v650 = -1073741811;
                                                goto LABEL_954;
                                              }
                                              v652 = *(unsigned int *)v803;
                                              LODWORD(v794) = 0;
                                              if ( !v652 )
                                                goto LABEL_951;
                                              v653 = v652 - 8;
                                              v787 = (void *)v653;
                                              v654 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v653, v610);
                                              v6 = 0LL;
                                              v780 = v654;
                                              v656 = v654;
                                              if ( !v654 )
                                              {
                                                v649 = v811;
                                                goto LABEL_951;
                                              }
                                              v771 = 0;
                                              v657 = 0;
                                              v658 = (unsigned __int8 *)v651;
                                              LOBYTE(dwBytes) = 0;
                                              v659 = v656;
                                              v660 = 0;
                                              v661 = v653 & 7;
                                              if ( (v653 & 7) != 0 )
                                              {
                                                v793 = 0;
                                                v909 = -1;
                                                v662 = 0;
                                                v774 = 0;
                                                v663 = 56;
                                                do
                                                {
                                                  v664 = *v658;
                                                  if ( (int)v6 >= 4 )
                                                    v662 |= v664 << v663;
                                                  else
                                                    v660 |= v664 << (v663 - 32);
                                                  ++v658;
                                                  LODWORD(v6) = (_DWORD)v6 + 1;
                                                  v663 -= 8;
                                                }
                                                while ( (int)v6 < v661 );
                                                v15 = pcchLength;
                                                v793 = v662;
                                                v774 = v660;
                                                v6 = 0LL;
                                                v665 = v660 ^ 0x9612A092;
                                                v666 = v793 ^ 0xEDC2E29B;
                                                v771 = v665;
                                                v909 = v793 ^ 0xEDC2E29B;
                                                v667 = 0;
                                                if ( (v653 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v667 >= 4 )
                                                    {
                                                      v666 = __ROL4__(v666, 8);
                                                      *(_BYTE *)v659 = v666;
                                                    }
                                                    else
                                                    {
                                                      v665 = __ROL4__(v665, 8);
                                                      *(_BYTE *)v659 = v665;
                                                    }
                                                    v659 = (DirectUI *)((char *)v659 + 1);
                                                    ++v667;
                                                  }
                                                  while ( v667 < v661 );
                                                  v665 = v771;
                                                  v666 = v909;
                                                }
                                                v655 = (unsigned int)(v661 - 4);
                                                if ( v661 - 4 <= 0 )
                                                {
                                                  v660 = 0;
                                                  v909 = 0;
                                                  if ( (v655 & 0x80000000) != 0LL )
                                                  {
                                                    v655 = (unsigned int)(-8 * v655);
                                                    v665 = v665 >> v655 << v655;
                                                    v771 = v665;
                                                  }
LABEL_937:
                                                  v668 = v653 >> 3;
                                                  if ( v653 >> 3 )
                                                  {
                                                    v669 = v774;
                                                    v670 = (char *)v659 + 7;
                                                    v671 = v793;
                                                    v672 = v658 + 2;
                                                    v673 = v668;
                                                    do
                                                    {
                                                      v674 = *(v672 - 1) | (*(v672 - 2) << 8);
                                                      v675 = v672[2] << 8;
                                                      v676 = *v672;
                                                      v672 += 8;
                                                      v677 = *(v672 - 7) | ((v676 | (v674 << 8)) << 8);
                                                      v678 = v677 ^ v665;
                                                      v679 = *(v672 - 3) | ((*(v672 - 4) | ((*(v672 - 5) | v675) << 8)) << 8);
                                                      v680 = v678 ^ v679 ^ v660 ^ 0xA1FA10AF;
                                                      v681 = (__ROL4__(v680, 10) + 3869 * __ROL4__(v680 + 1510006862, 5)) ^ v678;
                                                      v682 = (42495 * __ROR4__(v681 + 67440413, 9) - __ROL4__(v681, 2)) ^ v680;
                                                      v683 = (8114 * (v682 - 3869) - (v682 >> 13)) ^ v681;
                                                      v684 = (1029 * __ROL4__(v683 ^ 0xA5FF, 6) - __ROL4__(v683, 2)) ^ v682;
                                                      v685 = (67440413 - (v684 ^ 0xA5FF1FB2)) ^ v683;
                                                      v686 = (42495 * (v685 ^ 0xF1D)) ^ __ROR4__(v685, 6) ^ v684;
                                                      v687 = (__ROL4__(v686, 2) + 8114 * __ROR4__(v686 + 67440413, 15)) ^ v685;
                                                      v688 = (1029 * __ROR4__(v687 + 1510006862, 14) - __ROL4__(v687, 8)) ^ v686;
                                                      v689 = __ROR4__(v688, 10) ^ (3869 * __ROR4__(
                                                                                            v688 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v687;
                                                      v690 = (v689 >> 10) ^ (42495 * (v689 ^ 0x405)) ^ v688;
                                                      v691 = (1029 * (__ROR4__(~v690, 5) + 8114)) ^ v689;
                                                      v692 = v691 ^ v690 ^ 0xA1FA10AF;
                                                      v693 = (__ROR4__(v692, 16) + 3869
                                                                                 * __ROL4__(v692 - 1510006862, 13)) ^ v691;
                                                      v694 = (42495 * __ROR4__(v693 - 67440413, 6) - __ROR4__(v693, 4)) ^ v692;
                                                      v695 = (8114 * __ROR4__(67440413 - v694, 8) - __ROR4__(v694, 10)) ^ v693;
                                                      v696 = (1029 * (v695 ^ 0x1FB2) + __ROR4__(v695, 11)) ^ v694;
                                                      v697 = v695 ^ (v696 - 3869) ^ 0xA5FF1FB2;
                                                      v698 = (42495 * (v695 ^ (v696 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v697, 7) ^ v696;
                                                      v699 = ((v698 >> 5) + 8114 * (v698 ^ 0xA5FF)) ^ v697;
                                                      v700 = (1029 * (v699 ^ 0xF1D) - __ROR4__(v699, 11)) ^ v698;
                                                      v701 = (__ROL4__(v700, 2) + 3869 * __ROR4__(v700 + 1510006862, 9)) ^ v699;
                                                      v702 = (v701 >> 14) ^ (42495 * (v701 ^ 0xF1D)) ^ v700;
                                                      v909 = v671 ^ v702;
                                                      v671 = v679;
                                                      v655 = v669 ^ (8114 * __ROL4__(v702 ^ 0x4050F1D, 5) - (v702 >> 2));
                                                      v669 = v677;
                                                      v771 = v655 ^ v701;
                                                      *(v670 - 4) = v655 ^ v701;
                                                      v771 = __ROR4__(v771, 8);
                                                      *v670 = v909;
                                                      v670 += 8;
                                                      v909 = __ROR4__(v909, 8);
                                                      *(v670 - 13) = v771;
                                                      v771 = __ROR4__(v771, 8);
                                                      *(v670 - 9) = v909;
                                                      v909 = __ROR4__(v909, 8);
                                                      *(v670 - 14) = v771;
                                                      v771 = __ROR4__(v771, 8);
                                                      *(v670 - 10) = v909;
                                                      v909 = __ROR4__(v909, 8);
                                                      *(v670 - 15) = v771;
                                                      *(v670 - 11) = v909;
                                                      v665 = __ROR4__(v771, 8);
                                                      v660 = __ROR4__(v909, 8);
                                                      v771 = v665;
                                                      v909 = v660;
                                                      --v673;
                                                    }
                                                    while ( v673 );
                                                    v657 = dwBytes;
                                                    v6 = 0LL;
                                                    v15 = pcchLength;
                                                    v650 = (int)v765;
                                                    v656 = v780;
                                                    v653 = (unsigned __int64)v787;
                                                  }
                                                  for ( i = 0LL; i < v653; ++i )
                                                    v657 ^= *((_BYTE *)v656 + i);
                                                  if ( v657 == *(_QWORD *)(v653 + v767) )
                                                  {
                                                    v704 = (int)v794;
                                                    v649 = v656;
                                                    v811 = v656;
                                                    v656 = 0LL;
                                                    v860 = v653;
                                                  }
                                                  else
                                                  {
                                                    v649 = v811;
                                                    v704 = -1073425151;
                                                  }
                                                  if ( v656 )
                                                  {
                                                    DirectUI::HFree(v656, (void *)v655);
                                                    v649 = v811;
                                                    v6 = 0LL;
                                                  }
                                                  if ( v704 >= 0 )
                                                  {
                                                    v797 = v649;
                                                    v649 = 0LL;
                                                    v811 = 0LL;
                                                    v788 = v860;
                                                    goto LABEL_952;
                                                  }
LABEL_951:
                                                  v650 = -1073741823;
LABEL_952:
                                                  if ( v649 )
                                                  {
                                                    v705 = GetProcessHeap();
                                                    HeapFree(v705, 0, v649);
                                                    v6 = 0LL;
                                                    v811 = 0LL;
                                                  }
LABEL_954:
                                                  v487 = v650 | 0x10000000;
                                                  if ( v487 < 0 )
                                                    goto LABEL_991;
                                                  pcchLength = (size_t)v797;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v788 >= 4 )
                                                  {
                                                    LODWORD(v765) = *(_DWORD *)v797;
                                                    v707 = RtlULongLongAdd(v797, 4LL, &pcchLength);
                                                    if ( v707 < 0 )
                                                      goto LABEL_990;
                                                    v707 = RtlUIntAdd(0LL, v706, &dwBytes);
                                                    if ( v707 < 0 )
                                                      goto LABEL_990;
                                                    if ( v788 - (unsigned int)dwBytes >= (unsigned int)v708 )
                                                    {
                                                      v709 = *(unsigned int *)pcchLength;
                                                      v707 = RtlULongLongAdd(pcchLength, v708, &pcchLength);
                                                      if ( v707 < 0 )
                                                        goto LABEL_990;
                                                      v707 = RtlUIntAdd((unsigned int)dwBytes, v710, &dwBytes);
                                                      if ( v707 < 0 )
                                                        goto LABEL_990;
                                                      if ( v788 - (unsigned int)dwBytes >= (unsigned int)v709 )
                                                      {
                                                        v707 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v709,
                                                                 &dwBytes);
                                                        if ( v707 < 0 )
                                                          goto LABEL_990;
                                                        v712 = (const void *)pcchLength;
                                                        if ( v711 + (unsigned __int64)v788 >= v709 + pcchLength
                                                          && v788 + v711 - v709 - pcchLength < 8 )
                                                        {
                                                          LODWORD(dwBytes) = (_DWORD)v6;
                                                          v713 = v6;
                                                          v707 = (int)v6;
                                                          if ( !pcchLength )
                                                          {
LABEL_978:
                                                            if ( (_DWORD)v709 )
                                                            {
                                                              v721 = GetProcessHeap();
                                                              v722 = (unsigned __int8 *)HeapAlloc(v721, 8u, v709);
                                                              v6 = 0LL;
                                                              v713 = v722;
                                                              if ( !v722 )
                                                              {
                                                                v707 = -1073741801;
                                                                goto LABEL_987;
                                                              }
                                                              v707 = 0;
                                                            }
                                                            if ( v712 )
                                                            {
                                                              memcpy_0(v713, v712, v709);
                                                              v6 = 0LL;
                                                            }
                                                            *(_QWORD *)&v813 = __PAIR64__(v709, dwBytes);
                                                            *((_QWORD *)&v813 + 1) = v713;
LABEL_987:
                                                            if ( v707 < 0 || (_DWORD)v765 == (_DWORD)v813 )
                                                              goto LABEL_990;
                                                            goto LABEL_989;
                                                          }
                                                          v707 = RtlULongLongAdd(
                                                                   pcchLength,
                                                                   (unsigned int)v709,
                                                                   &pcchLength);
                                                          if ( v707 < 0 )
                                                            goto LABEL_987;
                                                          v715 = pcchLength;
                                                          if ( (unsigned __int64)v712 < pcchLength )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v707 = RtlULongLongAdd(v714, 4LL, &v782);
                                                              if ( v707 < 0 )
                                                                break;
                                                              if ( (unsigned __int64)v782 > v717 )
                                                                goto LABEL_981;
                                                              v718 = RtlUIntAdd(4LL, *v716, &pcchLength);
                                                              v707 = v718;
                                                              if ( v718 >= 0 )
                                                                v720 = pcchLength;
                                                              v849 = v720;
                                                              if ( v718 < 0 )
                                                                break;
                                                              v707 = RtlULongLongAdd(v719, v720, &v780);
                                                              if ( v707 < 0 )
                                                                break;
                                                              v714 = v780;
                                                              if ( (unsigned __int64)v780 > v715 )
                                                                goto LABEL_981;
                                                              LODWORD(dwBytes) = dwBytes + 1;
                                                              if ( (unsigned __int64)v780 >= v715 )
                                                                goto LABEL_976;
                                                            }
                                                            v6 = 0LL;
                                                            goto LABEL_987;
                                                          }
LABEL_976:
                                                          if ( v714 == (DirectUI *)v715 )
                                                          {
                                                            v6 = 0LL;
                                                            goto LABEL_978;
                                                          }
LABEL_981:
                                                          v707 = -1073741811;
                                                          v6 = 0LL;
LABEL_990:
                                                          v487 = v707 | 0x10000000;
                                                          goto LABEL_991;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_989:
                                                  v707 = -1073741762;
                                                  goto LABEL_990;
                                                }
                                                v660 = v666 >> (8 * (4 - (v661 - 4))) << (8 * (4 - (v661 - 4)));
                                              }
                                              else
                                              {
                                                v774 = 0;
                                                v665 = 0;
                                              }
                                              v909 = v660;
                                              goto LABEL_937;
                                            }
LABEL_882:
                                            v626 = -1073741801;
                                            goto LABEL_893;
                                          }
LABEL_876:
                                          v626 = -1073741762;
LABEL_878:
                                          v6 = 0LL;
                                          goto LABEL_912;
                                        }
                                      }
                                    }
                                  }
                                }
                                v6 = 0LL;
LABEL_911:
                                v626 = -1073741675;
                                goto LABEL_912;
                              }
                            }
                          }
                        }
                        v626 = -1073741762;
                        goto LABEL_912;
                      }
                    }
                    else
                    {
LABEL_826:
                      v487 = -1073741811;
                    }
LABEL_827:
                    v6 = 0LL;
                    goto LABEL_828;
                  }
                }
              }
              goto LABEL_688;
            }
          }
          goto LABEL_688;
        }
        v467 = (unsigned int *)*((_QWORD *)&v775 + 1);
        v777 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v6 )
        {
          while ( (int)RtlUIntAdd(4LL, *v467, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlULongLongAdd(v468, (unsigned int)dwBytes, &v777) < 0 )
              break;
            v467 = (unsigned int *)v777;
            if ( v469 + 1 >= (unsigned int)v775 )
              goto LABEL_693;
          }
          goto LABEL_688;
        }
LABEL_693:
        v470 = RtlULongLongAdd(v467, 4LL, &v783);
        if ( v470 >= 0 && (unsigned __int64)(v471 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        {
          v472 = v783;
          *v471 = 8;
          *v472 = v862;
          LODWORD(v775) = v775 + 1;
          goto LABEL_697;
        }
LABEL_688:
        v430 = v434;
        v431 = v438;
        goto LABEL_1036;
      }
      v461 = (unsigned int *)*((_QWORD *)&v775 + 1);
      v777 = (LPVOID)*((_QWORD *)&v775 + 1);
      if ( (unsigned int)v775 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v461, &dwBytes) >= 0 )
        {
          v833 = dwBytes;
          if ( (int)RtlULongLongAdd(v462, (unsigned int)dwBytes, &v777) < 0 )
            break;
          v461 = (unsigned int *)v777;
          if ( v463 + 1 >= (unsigned int)v775 )
            goto LABEL_678;
        }
        goto LABEL_688;
      }
LABEL_678:
      v464 = RtlULongLongAdd(v461, 4LL, &v783);
      if ( v464 < 0 || (unsigned __int64)v465 + v439 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        goto LABEL_688;
      v466 = v783;
      *v465 = v439;
      memcpy_0(v466, v438, v439);
      LODWORD(v775) = v775 + 1;
      v6 = 0LL;
    }
    else
    {
      v464 = -1073741811;
    }
    if ( v464 < 0 )
      goto LABEL_688;
    goto LABEL_683;
  }
LABEL_1044:
  v374 = dwBytes;
LABEL_457:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v15 < 0 )
  {
    switch ( v15 )
    {
      case -805306316:
        v15 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v15 = -1073418201;
        break;
      case -805306306:
        v15 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1054;
    }
    v795 = v15;
    goto LABEL_460;
  }
  if ( v374 != 4 )
  {
LABEL_1054:
    v795 = -1073418210;
    goto LABEL_460;
  }
  v846 = *v839;
LABEL_460:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v839);
  if ( v846
    && v795 >= 0
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               -2147483646,
               (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               (unsigned int)L"AllowPersonalization",
               v375,
               (__int64)&dwBytes) >= 0
     && (_DWORD)dwBytes) )
  {
    return 0;
  }
  return v0;
}
