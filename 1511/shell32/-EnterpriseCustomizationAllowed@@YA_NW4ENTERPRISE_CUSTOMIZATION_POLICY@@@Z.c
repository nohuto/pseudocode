/*
 * XREFs of ?EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z @ 0x1800D1794
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x1800D1484 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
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
 */

bool EnterpriseCustomizationAllowed()
{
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
  size_t v115; // r13
  int v116; // r12d
  int v117; // edi
  unsigned int v118; // eax
  unsigned int v119; // ebx
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // rbx
  __int64 v123; // rdx
  void *v124; // rcx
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
  void *v189; // rcx
  int v190; // eax
  void *v191; // rcx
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
  unsigned __int8 *v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  unsigned int v206; // r9d
  int v207; // r10d
  unsigned int v208; // r10d
  void *v209; // rax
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
  unsigned int v221; // edx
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
  void *v239; // r13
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
  DirectUI *v301; // rbx
  unsigned __int8 *v302; // r12
  unsigned int v303; // r13d
  void *v304; // r9
  unsigned __int64 v305; // r11
  unsigned int *v306; // r9
  unsigned __int64 v307; // r11
  __int64 v308; // r9
  unsigned int v309; // r10d
  HANDLE v310; // rax
  unsigned __int8 *v311; // rax
  void *v312; // rsi
  HANDLE v313; // rax
  _QWORD *v314; // rsi
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  _QWORD *v326; // rsi
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  int v336; // r9d
  BOOL *v337; // rax
  void *v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r9d
  _QWORD *v342; // rax
  void *v343; // rcx
  unsigned int v344; // r10d
  int v345; // r9d
  int v346; // r9d
  _DWORD *v347; // rax
  void *v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  void *v352; // r11
  unsigned int *v353; // rcx
  unsigned int v354; // ebx
  int v355; // r9d
  int v356; // r9d
  unsigned int *v357; // rax
  unsigned int v358; // ebx
  unsigned int *v359; // rcx
  unsigned int v360; // esi
  unsigned int v361; // r10d
  const void *v362; // r11
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  int v366; // ecx
  void *v367; // rbx
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // ebx
  int v374; // eax
  int v375; // eax
  int v376; // eax
  int v377; // eax
  __int64 v378; // rdx
  int v379; // eax
  __int64 v380; // rdx
  int v381; // eax
  __int64 v382; // rdx
  HANDLE v383; // rax
  unsigned int v384; // edi
  unsigned int v385; // r12d
  char v386; // r11
  int v387; // edx
  unsigned int v388; // edi
  int v389; // ecx
  int v390; // edx
  void *v391; // r15
  HANDLE v392; // rax
  void *v393; // r15
  HANDLE v394; // rax
  void *v395; // r15
  HANDLE v396; // rax
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  HANDLE v404; // rax
  HANDLE v405; // rax
  signed int LastError; // eax
  void *v407; // r15
  HANDLE v408; // rax
  void *v409; // r15
  HANDLE v410; // rax
  void *v411; // r15
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  int v421; // r13d
  char v422; // r11
  int v423; // edx
  unsigned int v424; // ebx
  int v425; // ecx
  HANDLE v426; // rax
  void *v427; // r15
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r12
  size_t v432; // rsi
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r13
  unsigned int v436; // r15d
  unsigned int v437; // r9d
  int v438; // eax
  unsigned int v439; // r9d
  int v440; // r10d
  int v441; // eax
  unsigned int v442; // r9d
  int v443; // r10d
  int v444; // eax
  int v445; // r10d
  unsigned int v446; // ebx
  HANDLE v447; // rax
  LPVOID v448; // rax
  int v449; // eax
  _DWORD *v450; // r9
  _DWORD *v451; // rdx
  unsigned int *v452; // r9
  __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  _DWORD *v456; // r9
  void *v457; // rcx
  unsigned int *v458; // r9
  __int64 v459; // r9
  int v460; // r10d
  int v461; // ebx
  unsigned int *v462; // r9
  void *v463; // rcx
  unsigned int *v464; // r9
  __int64 v465; // r9
  int v466; // r10d
  int v467; // eax
  _DWORD *v468; // r9
  _QWORD *v469; // rcx
  __int64 v470; // rcx
  unsigned int v471; // r9d
  unsigned __int8 *v472; // rbx
  unsigned int v473; // r12d
  int v474; // r13d
  int v475; // esi
  unsigned int v476; // eax
  unsigned int v477; // ebx
  HANDLE v478; // rax
  char *v479; // rax
  char *v480; // rbx
  __int64 v481; // rdx
  size_t v482; // rcx
  HANDLE v483; // rax
  int v484; // esi
  _QWORD *v485; // r15
  int v486; // esi
  size_t v487; // r13
  _BYTE *v488; // rax
  _BYTE *v489; // r12
  unsigned __int8 v490; // al
  size_t v491; // rcx
  int v492; // esi
  unsigned __int8 *v493; // r10
  signed int v494; // ebx
  _BYTE *v495; // r9
  signed int v496; // r8d
  int v497; // esi
  char v498; // r11
  int v499; // edx
  int v500; // ecx
  unsigned int v501; // esi
  int v502; // ecx
  int v503; // edx
  size_t v504; // rcx
  int v505; // r12d
  _BYTE *v506; // rax
  int v507; // r13d
  unsigned __int8 *v508; // rdi
  size_t v509; // r15
  int v510; // r11d
  int v511; // r10d
  int v512; // ecx
  int v513; // r11d
  int v514; // r10d
  int v515; // esi
  int v516; // ebx
  int v517; // esi
  unsigned int v518; // ebx
  unsigned int v519; // esi
  unsigned int v520; // ebx
  int v521; // esi
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  unsigned int v526; // ebx
  unsigned int v527; // r9d
  unsigned int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  unsigned int v537; // r9d
  int v538; // ebx
  unsigned int v539; // esi
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r15
  unsigned int v566; // ecx
  int v567; // esi
  unsigned int v568; // eax
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  void *v572; // rbx
  int v573; // eax
  void *v574; // rcx
  int v575; // eax
  void *v576; // rcx
  int v577; // eax
  HANDLE v578; // rax
  unsigned int v579; // ebx
  int v580; // eax
  unsigned int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r15d
  int v587; // r10d
  int v588; // r10d
  unsigned __int8 *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r15d
  unsigned int v592; // r9d
  int v593; // r10d
  unsigned int v594; // r10d
  void *v595; // rax
  unsigned int v596; // ecx
  unsigned int v597; // r11d
  int v598; // eax
  unsigned int v599; // eax
  unsigned int v600; // ebx
  int v601; // esi
  HANDLE v602; // rax
  unsigned int *v603; // rax
  unsigned int *v604; // r12
  FARPROC v605; // rax
  int v606; // eax
  unsigned int v607; // edx
  signed int v608; // eax
  _QWORD *v609; // r15
  SIZE_T v610; // r13
  unsigned int *v611; // rcx
  _DWORD *v612; // r10
  size_t v613; // rcx
  _DWORD *v614; // r8
  unsigned int v615; // r10d
  unsigned int *v616; // r11
  unsigned int v617; // r9d
  SIZE_T v618; // r12
  unsigned int v619; // r8d
  HANDLE v620; // rax
  _QWORD *v621; // rax
  _QWORD *v622; // rbx
  int v623; // esi
  HANDLE v624; // rax
  HANDLE v625; // rax
  HANDLE v626; // rax
  void *v627; // rax
  const void *v628; // r13
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  HANDLE v640; // rax
  void *v641; // rbx
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rbx
  DirectUI *v646; // rbx
  int v647; // esi
  size_t v648; // r15
  __int64 v649; // r13
  unsigned __int64 v650; // r13
  DirectUI *v651; // rax
  unsigned __int64 v652; // rdx
  DirectUI *v653; // r12
  unsigned __int8 v654; // al
  unsigned __int8 *v655; // r10
  DirectUI *v656; // r9
  int v657; // ebx
  int v658; // r8d
  int v659; // r15d
  char v660; // di
  int v661; // edx
  unsigned int v662; // r15d
  unsigned int v663; // ebx
  int v664; // ecx
  unsigned __int64 v665; // rcx
  int v666; // eax
  _BYTE *v667; // r13
  int v668; // edi
  unsigned __int8 *v669; // rsi
  unsigned __int64 v670; // r12
  int v671; // r11d
  int v672; // r10d
  int v673; // ecx
  int v674; // r11d
  int v675; // r15d
  int v676; // r10d
  unsigned int v677; // ebx
  int v678; // r15d
  unsigned int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  unsigned int v682; // r15d
  int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r15d
  int v687; // ebx
  int v688; // r15d
  unsigned int v689; // ebx
  int v690; // r15d
  int v691; // ebx
  int v692; // r15d
  int v693; // ebx
  unsigned int v694; // r9d
  unsigned int v695; // ebx
  int v696; // r9d
  int v697; // ebx
  unsigned int v698; // r9d
  unsigned int v699; // ebx
  unsigned __int64 j; // rcx
  int v701; // r15d
  HANDLE v702; // rax
  __int64 v703; // rdx
  int v704; // esi
  __int64 v705; // rdx
  SIZE_T v706; // r12
  __int64 v707; // rdx
  __int64 v708; // r9
  _BYTE *v709; // rbx
  unsigned __int8 *v710; // r13
  DirectUI *v711; // r9
  DirectUI *v712; // r11
  unsigned int *v713; // r9
  unsigned __int64 v714; // r11
  int v715; // eax
  __int64 v716; // r9
  unsigned int v717; // r10d
  HANDLE v718; // rax
  unsigned __int8 *v719; // rax
  void *v720; // r15
  HANDLE v721; // rax
  _QWORD *v722; // r15
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  _QWORD *v734; // r15
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  unsigned int *v744; // rbx
  int v745; // edx
  unsigned int v746; // r9d
  int v747; // r10d
  int *v748; // rax
  int v749; // r9d
  int v750; // r9d
  _QWORD *v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  HANDLE v756; // rax
  HANDLE v757; // rax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *i; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID v760; // [rsp+38h] [rbp-D0h]
  LPVOID v761; // [rsp+40h] [rbp-C8h]
  __int64 v762; // [rsp+48h] [rbp-C0h]
  size_t v763; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v764; // [rsp+58h] [rbp-B0h] BYREF
  int v765; // [rsp+68h] [rbp-A0h]
  int v766; // [rsp+6Ch] [rbp-9Ch]
  int v767; // [rsp+70h] [rbp-98h]
  int v768; // [rsp+74h] [rbp-94h]
  int v769; // [rsp+78h] [rbp-90h]
  unsigned int v770; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v771; // [rsp+80h] [rbp-88h]
  void *v772; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v773; // [rsp+90h] [rbp-78h]
  unsigned int v774; // [rsp+94h] [rbp-74h]
  __int128 v775; // [rsp+98h] [rbp-70h] BYREF
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  char v777; // [rsp+B0h] [rbp-58h]
  unsigned int v778; // [rsp+B4h] [rbp-54h]
  unsigned int v779; // [rsp+B8h] [rbp-50h]
  DirectUI *v780; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v781; // [rsp+C8h] [rbp-40h]
  _BYTE *v782; // [rsp+D0h] [rbp-38h] BYREF
  void *v783; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v784; // [rsp+E0h] [rbp-28h] BYREF
  void *v785; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v786; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v787; // [rsp+F4h] [rbp-14h]
  unsigned int v788; // [rsp+F8h] [rbp-10h]
  __int128 v789; // [rsp+100h] [rbp-8h]
  LPVOID v790; // [rsp+110h] [rbp+8h]
  LPVOID v791; // [rsp+118h] [rbp+10h]
  unsigned int v792; // [rsp+120h] [rbp+18h]
  int v793; // [rsp+124h] [rbp+1Ch]
  int v794; // [rsp+128h] [rbp+20h]
  BOOL SecuritySet; // [rsp+12Ch] [rbp+24h]
  int v796; // [rsp+130h] [rbp+28h]
  LPVOID v797; // [rsp+138h] [rbp+30h] BYREF
  int v798; // [rsp+140h] [rbp+38h]
  unsigned int v799; // [rsp+144h] [rbp+3Ch]
  unsigned int v800; // [rsp+148h] [rbp+40h]
  unsigned int v801; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v802; // [rsp+150h] [rbp+48h]
  unsigned int v803; // [rsp+154h] [rbp+4Ch]
  unsigned int v804; // [rsp+158h] [rbp+50h]
  int v805; // [rsp+15Ch] [rbp+54h]
  unsigned int v806; // [rsp+160h] [rbp+58h] BYREF
  int v807; // [rsp+164h] [rbp+5Ch]
  unsigned int v808; // [rsp+168h] [rbp+60h]
  LPVOID v809; // [rsp+170h] [rbp+68h]
  unsigned int v810; // [rsp+178h] [rbp+70h]
  int v811; // [rsp+17Ch] [rbp+74h]
  DirectUI *v812; // [rsp+180h] [rbp+78h]
  DirectUI *v813; // [rsp+188h] [rbp+80h]
  __int128 v814; // [rsp+190h] [rbp+88h]
  unsigned int v815; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v816; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v817; // [rsp+1A8h] [rbp+A0h]
  int v818; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v819; // [rsp+1B8h] [rbp+B0h]
  unsigned int v820; // [rsp+1BCh] [rbp+B4h] BYREF
  int v821; // [rsp+1C0h] [rbp+B8h]
  unsigned int v822; // [rsp+1C4h] [rbp+BCh]
  int v823; // [rsp+1C8h] [rbp+C0h] BYREF
  int v824; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v825; // [rsp+1D8h] [rbp+D0h]
  int v826; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v827; // [rsp+1E8h] [rbp+E0h]
  LPVOID v828; // [rsp+1F0h] [rbp+E8h]
  int v829; // [rsp+1F8h] [rbp+F0h]
  LPVOID lpMem; // [rsp+200h] [rbp+F8h]
  int v831; // [rsp+208h] [rbp+100h]
  int v832; // [rsp+20Ch] [rbp+104h]
  int v833; // [rsp+210h] [rbp+108h]
  int v834; // [rsp+214h] [rbp+10Ch]
  LPVOID v835; // [rsp+218h] [rbp+110h]
  unsigned int v836; // [rsp+220h] [rbp+118h]
  int *v837; // [rsp+228h] [rbp+120h] BYREF
  int v838; // [rsp+230h] [rbp+128h]
  int v839; // [rsp+234h] [rbp+12Ch]
  int v840; // [rsp+238h] [rbp+130h]
  int v841; // [rsp+23Ch] [rbp+134h]
  int v842; // [rsp+240h] [rbp+138h]
  unsigned int v843; // [rsp+244h] [rbp+13Ch]
  int v844; // [rsp+248h] [rbp+140h]
  unsigned int v845; // [rsp+24Ch] [rbp+144h]
  int v846; // [rsp+250h] [rbp+148h]
  unsigned int v847; // [rsp+254h] [rbp+14Ch]
  int v848; // [rsp+258h] [rbp+150h]
  unsigned int v849; // [rsp+25Ch] [rbp+154h]
  size_t v850; // [rsp+260h] [rbp+158h]
  unsigned __int64 v851; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int64 v852; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v853; // [rsp+278h] [rbp+170h]
  unsigned __int64 v854; // [rsp+280h] [rbp+178h]
  unsigned __int64 v855; // [rsp+288h] [rbp+180h]
  size_t v856; // [rsp+290h] [rbp+188h]
  void *v857; // [rsp+298h] [rbp+190h]
  size_t v858; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v859; // [rsp+2A8h] [rbp+1A0h]
  DirectUI *v860; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  void *v862; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v863; // [rsp+2C8h] [rbp+1C0h]
  void *v864; // [rsp+2D0h] [rbp+1C8h]
  char *v865; // [rsp+2D8h] [rbp+1D0h]
  __int64 *v866; // [rsp+2E0h] [rbp+1D8h]
  int v867; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int8 *v868; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v869; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int8 *v870; // [rsp+300h] [rbp+1F8h]
  __int64 *v871; // [rsp+308h] [rbp+200h]
  HMODULE phModule; // [rsp+310h] [rbp+208h] BYREF
  __int64 v873; // [rsp+318h] [rbp+210h]
  _QWORD *v874; // [rsp+320h] [rbp+218h]
  unsigned __int8 *v875; // [rsp+328h] [rbp+220h]
  void *Src; // [rsp+330h] [rbp+228h]
  __int64 v877; // [rsp+338h] [rbp+230h]
  _DWORD *v878; // [rsp+340h] [rbp+238h]
  unsigned __int8 *v879; // [rsp+348h] [rbp+240h]
  void *v880; // [rsp+350h] [rbp+248h]
  void *v881; // [rsp+358h] [rbp+250h]
  __int64 v882; // [rsp+360h] [rbp+258h]
  HMODULE hModule; // [rsp+368h] [rbp+260h] BYREF
  void *v884; // [rsp+370h] [rbp+268h]
  __int64 v885; // [rsp+378h] [rbp+270h]
  BOOL *v886; // [rsp+380h] [rbp+278h]
  unsigned int *v887; // [rsp+388h] [rbp+280h]
  _DWORD *v888; // [rsp+390h] [rbp+288h]
  __int64 v889; // [rsp+398h] [rbp+290h]
  int v890; // [rsp+3A0h] [rbp+298h]
  unsigned int v891; // [rsp+3A4h] [rbp+29Ch]
  void *v892; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v893[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v894; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v895; // [rsp+3C4h] [rbp+2BCh]
  int v896; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v897[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v898; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v899; // [rsp+3E4h] [rbp+2DCh]
  int v900; // [rsp+3E8h] [rbp+2E0h]
  int *v901; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v902; // [rsp+3F8h] [rbp+2F0h]
  __int64 v903; // [rsp+400h] [rbp+2F8h]
  int v904; // [rsp+408h] [rbp+300h] BYREF
  int v905; // [rsp+40Ch] [rbp+304h]

  v777 = 0;
  v904 = 0;
  if ( (int)IsSideloadingEnabled(&v904) >= 0 )
  {
    if ( v904 )
      return 1;
    v777 = 0;
  }
  v837 = 0LL;
  v794 = 0;
  v793 = 0;
  v797 = 0LL;
  v805 = 0;
  v819 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v797, v1);
  v857 = v797;
  if ( !v797 )
  {
    v15 = -2147024882;
    goto LABEL_1042;
  }
  v764 = 0uLL;
  v2 = 0LL;
  v789 = 0uLL;
  v3 = 0LL;
  Src = &unk_180708820;
  v821 = 0;
  SecuritySet = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v796 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_449;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v760 = v7;
  v892 = &unk_180708960;
  v850 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    v3 = 0LL;
    goto LABEL_449;
  }
  memcpy_0(v10, v892, v850);
  v12 = v850;
  v761 = v11;
  v854 = __rdtsc();
  v13 = RtlUIntAdd(4LL, 4LL, &i);
  v14 = v781;
  v15 = v13;
  dwBytes = (unsigned int)v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)i;
  v781 = v14;
  if ( v13 < 0 )
    goto LABEL_472;
  v16 = RtlUIntAdd(0LL, v14, (char *)&dwBytes + 4);
  v15 = v16 | 0x10000000;
  LODWORD(dwBytes) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_472;
  v17 = RtlUIntAdd(4LL, (unsigned int)v8, &i);
  LODWORD(dwBytes) = v17;
  v15 = v17;
  if ( v17 >= 0 )
    v18 = (unsigned int)i;
  v781 = v18;
  if ( v17 < 0 )
    goto LABEL_472;
  v19 = RtlUIntAdd(HIDWORD(dwBytes), v18, (char *)&dwBytes + 4);
  v15 = v20 | v19;
  LODWORD(dwBytes) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_472;
  v21 = RtlUIntAdd(4LL, v12, &i);
  LODWORD(dwBytes) = v21;
  v15 = v21;
  if ( v21 >= 0 )
    v22 = (unsigned int)i;
  v781 = v22;
  if ( v21 < 0 )
    goto LABEL_472;
  v23 = RtlUIntAdd(HIDWORD(dwBytes), v22, (char *)&dwBytes + 4);
  v15 = v24 | v23;
  LODWORD(dwBytes) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_472;
  v25 = RtlUIntAdd(4LL, 8LL, &i);
  LODWORD(dwBytes) = v25;
  v15 = v25;
  if ( v25 >= 0 )
    v26 = (unsigned int)i;
  v781 = v26;
  if ( v25 < 0 )
    goto LABEL_472;
  v27 = RtlUIntAdd(HIDWORD(dwBytes), v26, (char *)&dwBytes + 4);
  v15 = v29 | v27;
  LODWORD(dwBytes) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_472;
  if ( StringCchLengthW(L"WSLicensingService-EnableLOBApps", v28, &pcchLength) < 0 )
  {
    v15 = -1073741762;
LABEL_471:
    LODWORD(dwBytes) = v15;
    goto LABEL_472;
  }
  v30 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &i);
  LODWORD(dwBytes) = v30;
  v15 = v30;
  if ( v30 >= 0 )
    v31 = (unsigned int)i;
  v781 = v31;
  if ( v30 < 0 )
    goto LABEL_472;
  v32 = RtlUIntAdd(HIDWORD(dwBytes), v31, (char *)&dwBytes + 4);
  v15 = v32 | 0x10000000;
  LODWORD(dwBytes) = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_472;
  v33 = RtlUIntAdd(4LL, 4LL, &i);
  LODWORD(dwBytes) = v33;
  v15 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)i;
  v781 = v34;
  if ( v33 < 0 )
    goto LABEL_472;
  v35 = RtlUIntAdd(HIDWORD(dwBytes), v34, (char *)&dwBytes + 4);
  v15 = v36 | v35;
  LODWORD(dwBytes) = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_472;
  v37 = RtlUIntAdd(4LL, 4LL, &i);
  LODWORD(dwBytes) = v37;
  v15 = v37;
  if ( v37 >= 0 )
    v38 = (unsigned int)i;
  v781 = v38;
  if ( v37 < 0 )
    goto LABEL_472;
  v39 = RtlUIntAdd(HIDWORD(dwBytes), v38, (char *)&dwBytes + 4);
  v15 = v40 | v39;
  LODWORD(dwBytes) = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_472;
  DWORD1(v764) = HIDWORD(dwBytes);
  v41 = HIDWORD(dwBytes);
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v6 = 0LL;
  if ( !v43 )
  {
    v15 = -1073741801;
    goto LABEL_471;
  }
  *((_QWORD *)&v764 + 1) = v43;
  LODWORD(v764) = 0;
  v824 = 0;
  if ( &v824 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v43, 4LL, &v783);
    v15 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      if ( v45 + 2 > (_DWORD *)((char *)v45 + DWORD1(v764)) )
        goto LABEL_470;
      v46 = v783;
      *v45 = v44;
      *v46 = v824;
      LODWORD(v764) = v764 + 1;
    }
  }
  else
  {
    v15 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_472;
  if ( (_DWORD)v8 )
  {
    if ( *((unsigned __int8 **)&v764 + 1) == v6 )
    {
      v374 = RtlUIntAdd(4LL, (unsigned int)v8, &i);
      v44 = v803;
      v15 = v374;
      LODWORD(dwBytes) = v374;
      if ( v374 >= 0 )
        v44 = (unsigned int)i;
      v803 = v44;
      if ( v374 >= 0 )
      {
        LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v44, (char *)&v764 + 4);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(v764) = v764 + 1;
          goto LABEL_56;
        }
      }
      goto LABEL_55;
    }
    v47 = (unsigned int *)*((_QWORD *)&v764 + 1);
    v763 = *((_QWORD *)&v764 + 1);
    if ( (_DWORD)v764 )
    {
      do
      {
        v48 = RtlUIntAdd(4LL, *v47, &i);
        LODWORD(dwBytes) = v48;
        v15 = v48;
        if ( v48 >= 0 )
          v50 = (unsigned int)i;
        v803 = v50;
        if ( v48 < 0 )
          goto LABEL_54;
        LODWORD(dwBytes) = RtlULongLongAdd(v49, v50, &v763);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_54;
        v47 = (unsigned int *)v763;
      }
      while ( v51 + 1 < (unsigned int)v764 );
    }
    v52 = RtlULongLongAdd(v47, 4LL, &v783);
    v6 = 0LL;
    LODWORD(dwBytes) = v52;
    v15 = v52;
    if ( v52 < 0 )
      goto LABEL_55;
    if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
    {
      v54 = v783;
      *v53 = v8;
      memcpy_0(v54, v7, v8);
      LODWORD(v764) = v764 + 1;
LABEL_54:
      v6 = 0LL;
      goto LABEL_55;
    }
LABEL_470:
    v15 = -1073741789;
    goto LABEL_471;
  }
  v15 = -1073741811;
  LODWORD(dwBytes) = -1073741811;
LABEL_55:
  if ( v15 >= 0 )
  {
LABEL_56:
    if ( !v12 )
    {
      v15 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
LABEL_68:
      v64 = 4LL;
      goto LABEL_69;
    }
    if ( *((unsigned __int8 **)&v764 + 1) == v6 )
    {
      v64 = 4LL;
      v375 = RtlUIntAdd(4LL, v12, &i);
      v44 = v800;
      v15 = v375;
      LODWORD(dwBytes) = v375;
      if ( v375 >= 0 )
        v44 = (unsigned int)i;
      v800 = v44;
      if ( v375 >= 0 )
      {
        LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v44, (char *)&v764 + 4);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(v764) = v764 + 1;
LABEL_70:
          v852 = v854;
          if ( &v852 )
          {
            if ( *((unsigned __int8 **)&v764 + 1) == v6 )
            {
              v376 = RtlUIntAdd((unsigned int)v64, 8LL, &i);
              v44 = v802;
              v15 = v376;
              LODWORD(dwBytes) = v376;
              if ( v376 >= 0 )
                v44 = (unsigned int)i;
              v802 = v44;
              if ( v376 >= 0 )
              {
                LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v44, (char *)&v764 + 4);
                v15 = dwBytes;
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  LODWORD(v764) = v764 + 1;
LABEL_82:
                  if ( StringCchLengthW(L"WSLicensingService-EnableLOBApps", v44, &v763) < 0 )
                  {
                    v15 = -1073741762;
                    goto LABEL_446;
                  }
                  LODWORD(dwBytes) = RtlULongLongAdd(v763, 1LL, &v763);
                  v15 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_97;
                  v73 = 2 * v763;
                  if ( L"WSLicensingService-EnableLOBApps" )
                  {
                    if ( v73 )
                    {
LABEL_86:
                      if ( *((_QWORD *)&v764 + 1) )
                      {
                        v74 = 0;
                        v75 = (unsigned int *)*((_QWORD *)&v764 + 1);
                        v763 = *((_QWORD *)&v764 + 1);
                        if ( (_DWORD)v764 )
                        {
                          while ( 1 )
                          {
                            v76 = RtlUIntAdd((unsigned int)v64, *v75, &i);
                            LODWORD(dwBytes) = v76;
                            v15 = v76;
                            if ( v76 >= 0 )
                              v78 = (unsigned int)i;
                            v810 = v78;
                            if ( v76 < 0 )
                              break;
                            LODWORD(dwBytes) = RtlULongLongAdd(v77, v78, &v763);
                            v15 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              break;
                            v75 = (unsigned int *)v763;
                            if ( ++v74 >= (unsigned int)v764 )
                              goto LABEL_93;
                          }
                        }
                        else
                        {
LABEL_93:
                          LODWORD(dwBytes) = RtlULongLongAdd(v75, v64, &v783);
                          v15 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            if ( (unsigned __int64)v79 + v80 + 4 > *((_QWORD *)&v764 + 1)
                                                                 + (unsigned __int64)DWORD1(v764) )
                            {
                              v15 = -1073741789;
                              LODWORD(dwBytes) = -1073741789;
                            }
                            else
                            {
                              v81 = v783;
                              *v79 = v80;
                              memcpy_0(v81, L"WSLicensingService-EnableLOBApps", (unsigned int)v80);
                              LODWORD(v764) = v764 + 1;
                            }
                          }
                        }
                        goto LABEL_96;
                      }
                      v377 = RtlUIntAdd((unsigned int)v64, v73, &i);
                      v378 = v810;
                      v6 = 0LL;
                      LODWORD(dwBytes) = v377;
                      v15 = v377;
                      if ( v377 >= 0 )
                        v378 = (unsigned int)i;
                      v810 = v378;
                      if ( v377 >= 0 )
                      {
                        LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v378, (char *)&v764 + 4);
                        v15 = dwBytes;
                        if ( (dwBytes & 0x80000000) == 0LL )
                        {
                          LODWORD(v764) = v764 + 1;
                          v15 = (int)v6;
                          LODWORD(dwBytes) = (_DWORD)v6;
                        }
                      }
LABEL_97:
                      if ( v15 < 0 )
                        goto LABEL_447;
                      v826 = v805;
                      if ( &v826 )
                      {
                        if ( *((unsigned __int8 **)&v764 + 1) == v6 )
                        {
                          v379 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                          v380 = v804;
                          v15 = v379;
                          LODWORD(dwBytes) = v379;
                          if ( v379 >= 0 )
                            v380 = (unsigned int)i;
                          v804 = v380;
                          if ( v379 >= 0 )
                          {
                            LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v380, (char *)&v764 + 4);
                            v15 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              LODWORD(v764) = v764 + 1;
LABEL_110:
                              v823 = v64;
                              if ( !&v823 )
                              {
                                v15 = -1073741811;
                                LODWORD(dwBytes) = -1073741811;
                                goto LABEL_121;
                              }
                              if ( *((unsigned __int8 **)&v764 + 1) == v6 )
                              {
                                v381 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                v382 = v808;
                                v15 = v381;
                                LODWORD(dwBytes) = v381;
                                if ( v381 >= 0 )
                                  v382 = (unsigned int)i;
                                v808 = v382;
                                if ( v381 >= 0 )
                                {
                                  LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v764), v382, (char *)&v764 + 4);
                                  v15 = dwBytes;
                                  if ( (dwBytes & 0x80000000) == 0LL )
                                  {
                                    LODWORD(v764) = v764 + 1;
LABEL_122:
                                    v98 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                    v100 = v787;
                                    v15 = v98;
                                    LODWORD(dwBytes) = v98;
                                    if ( v98 >= 0 )
                                      v100 = (unsigned int)i;
                                    v787 = v100;
                                    if ( v98 < 0 )
                                      goto LABEL_522;
                                    HIDWORD(dwBytes) = v100;
                                    v101 = RtlUIntAdd(v99, 8LL, &i);
                                    LODWORD(dwBytes) = v101;
                                    v103 = v102;
                                    v15 = v101;
                                    if ( v101 >= 0 )
                                      v103 = (unsigned int)i;
                                    v787 = v103;
                                    if ( v101 < 0 )
                                      goto LABEL_522;
                                    LODWORD(dwBytes) = RtlUIntAdd(v102, v103, (char *)&dwBytes + 4);
                                    v15 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_522;
                                    v104 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                    LODWORD(dwBytes) = v104;
                                    v15 = v104;
                                    if ( v104 >= 0 )
                                      v105 = (unsigned int)i;
                                    v787 = v105;
                                    if ( v104 < 0 )
                                      goto LABEL_522;
                                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v105, (char *)&dwBytes + 4);
                                    v15 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_522;
                                    v106 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                    LODWORD(dwBytes) = v106;
                                    v15 = v106;
                                    if ( v106 >= 0 )
                                      v107 = (unsigned int)i;
                                    v787 = v107;
                                    if ( v106 < 0 )
                                      goto LABEL_522;
                                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v107, (char *)&dwBytes + 4);
                                    v15 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_522;
                                    v108 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                    LODWORD(dwBytes) = v108;
                                    v15 = v108;
                                    if ( v108 >= 0 )
                                      v109 = (unsigned int)i;
                                    v787 = v109;
                                    if ( v108 < 0 )
                                      goto LABEL_522;
                                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v109, (char *)&dwBytes + 4);
                                    v15 = dwBytes;
                                    if ( (dwBytes & 0x80000000) != 0LL )
                                      goto LABEL_522;
                                    v110 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &i);
                                    LODWORD(dwBytes) = v110;
                                    v15 = v110;
                                    if ( v110 >= 0 )
                                      v111 = (unsigned int)i;
                                    v787 = v111;
                                    if ( v110 < 0 )
                                    {
LABEL_522:
                                      v112 = v793;
                                    }
                                    else
                                    {
                                      v15 = RtlUIntAdd(HIDWORD(dwBytes), v111, (char *)&dwBytes + 4);
                                      LODWORD(dwBytes) = v15;
                                      v112 = v793;
                                      if ( v15 >= 0 )
                                        v112 = HIDWORD(dwBytes);
                                    }
                                    LODWORD(v772) = v112;
                                    if ( v15 < 0 )
                                      goto LABEL_447;
                                    v113 = v6;
                                    v114 = (unsigned int)v6;
                                    v791 = v6;
                                    v115 = (size_t)v6;
                                    v828 = v6;
                                    v116 = (int)v6;
                                    v763 = (size_t)v6;
                                    v765 = (int)v6;
                                    v790 = v6;
                                    v778 = (unsigned int)v6;
                                    v809 = v6;
                                    pcchLength = (size_t)v6;
                                    v792 = (unsigned int)v6;
                                    v859 = __rdtsc();
                                    v786 = 8;
                                    v117 = RtlUIntAdd(8LL, DWORD1(v764), &v786);
                                    if ( v117 >= 0 )
                                    {
                                      v118 = (v786 + 7) & 0xFFFFFFF8;
                                      if ( v118 < v786 )
                                      {
                                        v117 = -1073741675;
                                      }
                                      else
                                      {
                                        v786 = (v786 + 7) & 0xFFFFFFF8;
                                        v119 = v118;
                                        v120 = GetProcessHeap();
                                        v121 = (char *)HeapAlloc(v120, 8u, v119);
                                        v6 = 0LL;
                                        v122 = v121;
                                        if ( v121 )
                                        {
                                          i = v121;
                                          *(_DWORD *)v121 = v764;
                                          v117 = RtlULongLongAdd(v121, 4LL, &i);
                                          if ( v117 >= 0 )
                                          {
                                            v124 = i;
                                            *(_DWORD *)i = DWORD1(v764);
                                            v117 = RtlULongLongAdd(v124, v123, &i);
                                            if ( v117 >= 0 )
                                            {
                                              *(_QWORD *)&v122[v786 - 8] = v859;
                                              memcpy_0(i, *((const void **)&v764 + 1), DWORD1(v764));
                                              v114 = v786;
                                              v6 = 0LL;
                                              v791 = v122;
                                              v122 = 0LL;
                                            }
                                          }
                                          if ( v122 )
                                          {
                                            v383 = GetProcessHeap();
                                            HeapFree(v383, 0, v122);
                                            v6 = 0LL;
                                          }
                                          v113 = (unsigned __int8 *)v791;
                                        }
                                        else
                                        {
                                          v117 = -1073741801;
                                          v113 = (unsigned __int8 *)v115;
                                        }
                                      }
                                    }
                                    v15 = v117 | 0x10000000;
                                    LODWORD(dwBytes) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_340;
                                    v866 = (__int64 *)v6;
                                    v125 = v6;
                                    v882 = (__int64)v6;
                                    v868 = v6;
                                    v885 = (__int64)v6;
                                    lpMem = v6;
                                    v865 = (char *)v6;
                                    i = v6;
                                    if ( v113 )
                                    {
                                      v785 = (void *)v114;
                                      if ( v114
                                        && (v126 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v114 + 8)),
                                            v6 = 0LL,
                                            v780 = v126,
                                            (v127 = v126) != 0LL) )
                                      {
                                        v128 = 0;
                                        v129 = 0LL;
                                        LOBYTE(v762) = 0;
                                        do
                                          v128 ^= v113[v129++];
                                        while ( v129 < v114 );
                                        LOBYTE(v762) = v128;
                                        v130 = -1;
                                        v131 = v113;
                                        v769 = -1;
                                        dwBytes = 0LL;
                                        v132 = 0;
                                        v133 = v127;
                                        v774 = 0;
                                        v134 = v114 & 7;
                                        if ( (v114 & 7) != 0 )
                                        {
                                          v384 = 0;
                                          HIDWORD(dwBytes) = 0;
                                          v385 = 0;
                                          v386 = 56;
                                          do
                                          {
                                            v387 = *v131;
                                            if ( v132 >= 4 )
                                              v384 |= v387 << v386;
                                            else
                                              v385 |= v387 << (v386 - 32);
                                            ++v131;
                                            ++v132;
                                            v386 -= 8;
                                          }
                                          while ( v132 < v134 );
                                          dwBytes = __PAIR64__(v384, v385);
                                          v388 = v384 ^ 0x90DDC3B0;
                                          v132 = v385 ^ 0xE0E72D5C;
                                          v769 = v388;
                                          v774 = v385 ^ 0xE0E72D5C;
                                          v389 = 0;
                                          if ( (v114 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v389 >= 4 )
                                              {
                                                v388 = __ROL4__(v388, 8);
                                                *(_BYTE *)v133 = v388;
                                              }
                                              else
                                              {
                                                v132 = __ROL4__(v132, 8);
                                                *(_BYTE *)v133 = v132;
                                              }
                                              v133 = (DirectUI *)((char *)v133 + 1);
                                              ++v389;
                                            }
                                            while ( v389 < v134 );
                                            v132 = v774;
                                            v388 = v769;
                                          }
                                          v390 = v134 - 4;
                                          if ( v134 - 4 <= 0 )
                                          {
                                            v769 = 0;
                                            v130 = 0;
                                            if ( v390 < 0 )
                                            {
                                              v132 = (unsigned int)v132 >> (-8 * v390) << (-8 * v390);
                                              v774 = v132;
                                            }
                                          }
                                          else
                                          {
                                            v130 = v388 >> (8 * (4 - v390)) << (8 * (4 - v390));
                                            v769 = v130;
                                          }
                                        }
                                        v135 = v114 >> 3;
                                        if ( v114 >> 3 )
                                        {
                                          v136 = HIDWORD(dwBytes);
                                          v137 = (char *)v133 + 7;
                                          v138 = dwBytes;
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
                                            v774 = v138 ^ v167;
                                            v138 = v140;
                                            v769 = v136 ^ v167 ^ v166 ^ 0x3D902B81;
                                            v136 = v143;
                                            *(v137 - 4) = v774;
                                            v774 = __ROR4__(v774, 8);
                                            *v137 = v769;
                                            v137 += 8;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 13) = v774;
                                            v774 = __ROR4__(v774, 8);
                                            *(v137 - 9) = v769;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 14) = v774;
                                            v774 = __ROR4__(v774, 8);
                                            *(v137 - 10) = v769;
                                            v769 = __ROR4__(v769, 8);
                                            *(v137 - 15) = v774;
                                            *(v137 - 11) = v769;
                                            v132 = __ROR4__(v774, 8);
                                            v130 = __ROR4__(v769, 8);
                                            v774 = v132;
                                            v769 = v130;
                                            --v135;
                                          }
                                          while ( v135 );
                                          v128 = v762;
                                          v125 = i;
                                          v114 = (unsigned __int64)v785;
                                          v127 = v780;
                                        }
                                        v168 = v114 + 8;
                                        *(_QWORD *)((char *)v127 + v114) = v128;
                                        lpMem = v127;
                                        v865 = (char *)(v114 + 8);
                                        v866 = &qword_180708968;
                                        v882 = 8LL;
                                        v885 = 160LL;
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
                                            goto LABEL_542;
                                          *((_QWORD *)v171 + 1) = v173;
                                          memcpy_0(v173, v127, v168);
                                          v171[4] = 160;
                                          v174 = GetProcessHeap();
                                          v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                                          v6 = 0LL;
                                          if ( !v175 )
                                            goto LABEL_542;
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
LABEL_542:
                                            v178 = -1073741801;
                                          }
                                          if ( v171 )
                                          {
                                            v391 = (void *)*((_QWORD *)v171 + 1);
                                            if ( v391 )
                                            {
                                              v392 = GetProcessHeap();
                                              HeapFree(v392, 0, v391);
                                              *((_QWORD *)v171 + 1) = 0LL;
                                            }
                                            v393 = (void *)*((_QWORD *)v171 + 3);
                                            if ( v393 )
                                            {
                                              v394 = GetProcessHeap();
                                              HeapFree(v394, 0, v393);
                                              *((_QWORD *)v171 + 3) = 0LL;
                                            }
                                            v395 = (void *)*((_QWORD *)v171 + 5);
                                            if ( v395 )
                                            {
                                              v396 = GetProcessHeap();
                                              HeapFree(v396, 0, v395);
                                              *((_QWORD *)v171 + 5) = 0LL;
                                            }
                                            v397 = GetProcessHeap();
                                            HeapFree(v397, 0, v171);
                                            v6 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v178 = -1073741801;
                                        }
                                        v116 = v765;
                                        if ( v178 >= 0 )
                                        {
                                          v828 = v125;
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
                                        v398 = (void *)v125[1];
                                        if ( v398 )
                                        {
                                          v399 = GetProcessHeap();
                                          HeapFree(v399, 0, v398);
                                          v125[1] = 0LL;
                                        }
                                        v400 = (void *)v125[3];
                                        if ( v400 )
                                        {
                                          v401 = GetProcessHeap();
                                          HeapFree(v401, 0, v400);
                                          v125[3] = 0LL;
                                        }
                                        v402 = (void *)v125[5];
                                        if ( v402 )
                                        {
                                          v403 = GetProcessHeap();
                                          HeapFree(v403, 0, v402);
                                          v125[5] = 0LL;
                                        }
                                        v404 = GetProcessHeap();
                                        HeapFree(v404, 0, v125);
                                        v6 = 0LL;
                                      }
                                      v115 = v763;
                                    }
                                    else
                                    {
                                      v178 = -1073741811;
                                    }
                                    v15 = v178 | 0x10000000;
                                    LODWORD(dwBytes) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_340;
                                    v181 = (const void **)v828;
                                    HIDWORD(dwBytes) = 4;
                                    v182 = RtlUIntAdd(4LL, *(unsigned int *)v828, (char *)&dwBytes + 4);
                                    if ( v182 < 0
                                      || (v182 = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4), v182 < 0)
                                      || (v182 = RtlUIntAdd(
                                                   HIDWORD(dwBytes),
                                                   *((unsigned int *)v181 + 4),
                                                   (char *)&dwBytes + 4),
                                          v182 < 0)
                                      || (v182 = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4), v182 < 0) )
                                    {
                                      v183 = v799;
                                    }
                                    else
                                    {
                                      v182 = RtlUIntAdd(
                                               HIDWORD(dwBytes),
                                               *((unsigned int *)v181 + 8),
                                               (char *)&dwBytes + 4);
                                      v183 = v799;
                                      if ( v182 >= 0 )
                                        v183 = HIDWORD(dwBytes);
                                      v799 = v183;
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
                                        i = v186;
                                        *v186 = *(_DWORD *)v181;
                                        v182 = RtlULongLongAdd(v186, 4LL, &i);
                                        if ( v182 >= 0 )
                                        {
                                          memcpy_0(i, v181[1], *(unsigned int *)v181);
                                          v188 = RtlULongLongAdd(i, *(unsigned int *)v181, &i);
                                          v6 = 0LL;
                                          v182 = v188;
                                          if ( v188 >= 0 )
                                          {
                                            v189 = i;
                                            *(_DWORD *)i = *((_DWORD *)v181 + 4);
                                            v182 = RtlULongLongAdd(v189, 4LL, &i);
                                            if ( v182 >= 0 )
                                            {
                                              memcpy_0(i, v181[3], *((unsigned int *)v181 + 4));
                                              v190 = RtlULongLongAdd(i, *((unsigned int *)v181 + 4), &i);
                                              v6 = 0LL;
                                              v182 = v190;
                                              if ( v190 >= 0 )
                                              {
                                                v191 = i;
                                                *(_DWORD *)i = *((_DWORD *)v181 + 8);
                                                v182 = RtlULongLongAdd(v191, 4LL, &i);
                                                if ( v182 >= 0 )
                                                {
                                                  memcpy_0(i, v181[5], *((unsigned int *)v181 + 8));
                                                  v192 = RtlULongLongAdd(i, *((unsigned int *)v181 + 8), &i);
                                                  v6 = 0LL;
                                                  v182 = v192;
                                                  if ( v192 >= 0 )
                                                  {
                                                    v116 = v799;
                                                    v115 = (size_t)v187;
                                                    v763 = (size_t)v187;
                                                    v187 = 0LL;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        if ( v187 )
                                        {
                                          v405 = GetProcessHeap();
                                          HeapFree(v405, 0, v187);
                                          v6 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v182 = -1073741801;
                                      }
                                    }
                                    v15 = v182 | 0x10000000;
                                    LODWORD(dwBytes) = v15;
                                    if ( v15 < 0 )
                                      goto LABEL_340;
                                    v870 = v6;
                                    v193 = 0;
                                    v839 = (int)v6;
                                    v847 = 0;
                                    v884 = 0LL;
                                    v801 = 8;
                                    v194 = RtlUIntAdd(8LL, (unsigned int)v772, &v801);
                                    v15 = v194 | 0x10000000;
                                    LODWORD(dwBytes) = v194 | 0x10000000;
                                    if ( v194 < 0 )
                                      goto LABEL_562;
                                    v196 = (v801 + 7) & 0xFFFFFFF8;
                                    if ( v196 < v801 )
                                    {
                                      v15 = -1073741675;
                                      LODWORD(dwBytes) = -1073741675;
                                    }
                                    else
                                    {
                                      v820 = (v801 + 7) & 0xFFFFFFF8;
                                      v197 = RtlUIntAdd(v196, v195, &v820);
                                      v198 = v816;
                                      v15 = v197;
                                      LODWORD(dwBytes) = v197;
                                      if ( v197 >= 0 )
                                        v198 = v820;
                                      v816 = v198;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_562;
                                    if ( !*((_QWORD *)&v764 + 1) || (unsigned int)v764 <= 1 )
                                      goto LABEL_561;
                                    v199 = (unsigned int *)*((_QWORD *)&v764 + 1);
                                    i = (void *)*((_QWORD *)&v764 + 1);
                                    while ( 1 )
                                    {
                                      v200 = *v199;
                                      LODWORD(dwBytes) = RtlULongLongAdd(v199, 4LL, &i);
                                      v15 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(dwBytes) = RtlULongLongAdd(i, v200, &i);
                                      v15 = dwBytes;
                                      if ( (dwBytes & 0x80000000) != 0LL )
                                        break;
                                      v199 = (unsigned int *)i;
                                      if ( v201 != -1 )
                                      {
                                        LODWORD(dwBytes) = RtlULongLongAdd(i, 4LL, &i);
                                        v15 = dwBytes;
                                        if ( (dwBytes & 0x80000000) == 0LL )
                                        {
                                          v203 = (unsigned __int8 *)i;
                                          v839 = v202;
                                          if ( !v202 )
                                            v203 = 0LL;
                                          v870 = v203;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_562;
                                    if ( (unsigned int)v764 > 2 )
                                    {
                                      v204 = (unsigned int *)*((_QWORD *)&v764 + 1);
                                      i = (void *)*((_QWORD *)&v764 + 1);
                                      while ( 1 )
                                      {
                                        v205 = *v204;
                                        LODWORD(dwBytes) = RtlULongLongAdd(v204, 4LL, &i);
                                        v15 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        LODWORD(dwBytes) = RtlULongLongAdd(i, v205, &i);
                                        v15 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                          break;
                                        v204 = (unsigned int *)i;
                                        if ( (unsigned int)(v207 + 1) >= 2 )
                                        {
                                          LODWORD(dwBytes) = RtlULongLongAdd(i, 4LL, &i);
                                          v15 = dwBytes;
                                          if ( (dwBytes & 0x80000000) == 0LL )
                                          {
                                            v209 = i;
                                            v193 = v208;
                                            if ( !v208 )
                                              v209 = 0LL;
                                            v847 = v208;
                                            v884 = v209;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v15 >= 0 )
                                      {
                                        HIDWORD(dwBytes) = 4;
                                        LODWORD(dwBytes) = RtlUIntAdd(4LL, v206, (char *)&dwBytes + 4);
                                        v15 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL
                                          || (LODWORD(dwBytes) = RtlUIntAdd(
                                                                   HIDWORD(dwBytes),
                                                                   v210,
                                                                   (char *)&dwBytes + 4),
                                              v15 = dwBytes,
                                              (dwBytes & 0x80000000) != 0LL) )
                                        {
                                          v6 = 0LL;
                                        }
                                        else
                                        {
                                          v212 = RtlUIntAdd(HIDWORD(dwBytes), v211, (char *)&dwBytes + 4);
                                          v6 = 0LL;
                                          LODWORD(dwBytes) = v212;
                                          v15 = v212;
                                          if ( v212 >= 0 )
                                          {
                                            LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4);
                                            v15 = dwBytes;
                                            if ( (dwBytes & 0x80000000) == 0LL )
                                            {
                                              v15 = RtlUIntAdd(HIDWORD(dwBytes), v193, (char *)&dwBytes + 4);
                                              LODWORD(dwBytes) = v15;
                                              v213 = v822;
                                              if ( v15 >= 0 )
                                                v213 = HIDWORD(dwBytes);
                                              v822 = v213;
                                              goto LABEL_233;
                                            }
                                          }
                                        }
                                        v213 = v822;
LABEL_233:
                                        if ( v15 < 0 )
                                          goto LABEL_340;
                                        if ( v213 > 0x400000 )
                                        {
                                          v15 = -2147418113;
                                          goto LABEL_339;
                                        }
                                        v778 = v213;
LABEL_236:
                                        if ( v15 < 0 )
                                          goto LABEL_340;
                                        v214 = v778;
                                        v215 = (int)v6;
                                        v216 = GetProcessHeap();
                                        v217 = (unsigned int *)HeapAlloc(v216, 8u, v214);
                                        v6 = 0LL;
                                        if ( v217 )
                                        {
                                          v218 = v217;
                                          v790 = v217;
                                        }
                                        else
                                        {
                                          v218 = (unsigned int *)v790;
                                          v215 = -1073741801;
                                        }
                                        v15 = v215 | 0x10000000;
                                        LODWORD(dwBytes) = v15;
                                        if ( v15 < 0 )
                                          goto LABEL_340;
                                        if ( !v115 || !v218 )
                                        {
                                          v15 = -2147024809;
                                          goto LABEL_339;
                                        }
                                        v899 = v778;
                                        v897[0] = v115;
                                        v898 = v116;
                                        v897[1] = v218;
                                        v900 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v220 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v897);
                                          v221 = v778;
                                          v6 = 0LL;
                                          v15 = v220 | 0x10000000;
                                          if ( v220 >= 0 )
                                            v221 = v899;
                                          v778 = v221;
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v6 = 0LL;
                                          LODWORD(dwBytes) = LastError;
                                          v15 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v15 = (unsigned __int16)LastError | 0x80070000;
                                            LODWORD(dwBytes) = v15;
                                          }
                                          v221 = v778;
                                          if ( v15 < 0 )
                                          {
LABEL_248:
                                            if ( v15 == -805306333 )
                                            {
                                              v15 = -2147024774;
                                              LODWORD(dwBytes) = -2147024774;
                                              goto LABEL_340;
                                            }
                                            if ( v15 < 0 )
                                              goto LABEL_340;
                                            v222 = 0LL;
                                            if ( v221 < 4 )
                                              goto LABEL_573;
                                            v223 = *v218;
                                            v224 = v218 + 1;
                                            if ( v218 + 1 >= v218 )
                                            {
                                              if ( v221 - 4 < (unsigned int)v223 )
                                                goto LABEL_573;
                                              v225 = (unsigned int *)((char *)v224 + v223);
                                              if ( (unsigned int *)((char *)v224 + v223) >= v224
                                                && (unsigned int)v223 < 0xFFFFFFFC )
                                              {
                                                if ( v221 - ((_DWORD)v223 + 4) < 4 )
                                                  goto LABEL_573;
                                                v226 = *v225;
                                                v227 = v225 + 1;
                                                v785 = v225 + 1;
                                                if ( v225 + 1 >= v225 )
                                                {
                                                  v228 = v223 + 8;
                                                  if ( (int)v223 + 8 >= (unsigned int)(v223 + 4) )
                                                  {
                                                    if ( v221 - v228 < (unsigned int)v226 )
                                                      goto LABEL_573;
                                                    v229 = (unsigned int *)((char *)v227 + v226);
                                                    if ( (unsigned int *)((char *)v227 + v226) >= v227 )
                                                    {
                                                      v230 = v226 + v228;
                                                      if ( (unsigned int)v226 + v228 >= v228 )
                                                      {
                                                        if ( v221 - v230 < 4 )
                                                          goto LABEL_573;
                                                        v231 = *v229;
                                                        v772 = v229 + 1;
                                                        if ( v229 + 1 >= v229 )
                                                        {
                                                          v232 = v230 + 4;
                                                          if ( v230 + 4 >= v230 )
                                                          {
                                                            if ( v221 - v232 < (unsigned int)v231 )
                                                              goto LABEL_573;
                                                            if ( (unsigned int)v231 + v232 >= v232 )
                                                            {
                                                              if ( v221 == (_DWORD)v231 + v232
                                                                && (unsigned int)(v223 + v231 + v226) + 12LL == v221 )
                                                              {
                                                                v233 = GetProcessHeap();
                                                                v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                                                v6 = 0LL;
                                                                v235 = v234;
                                                                if ( !v234 )
                                                                {
                                                                  v236 = -1073741801;
LABEL_280:
                                                                  if ( v236 >= 0 )
                                                                  {
                                                                    v809 = v222;
                                                                    v222 = 0LL;
                                                                  }
                                                                  if ( v222 )
                                                                  {
                                                                    v414 = (void *)v222[1];
                                                                    if ( v414 )
                                                                    {
                                                                      v415 = GetProcessHeap();
                                                                      HeapFree(v415, 0, v414);
                                                                      v222[1] = 0LL;
                                                                    }
                                                                    v416 = (void *)v222[3];
                                                                    if ( v416 )
                                                                    {
                                                                      v417 = GetProcessHeap();
                                                                      HeapFree(v417, 0, v416);
                                                                      v222[3] = 0LL;
                                                                    }
                                                                    v418 = (void *)v222[5];
                                                                    if ( v418 )
                                                                    {
                                                                      v419 = GetProcessHeap();
                                                                      HeapFree(v419, 0, v418);
                                                                      v222[5] = 0LL;
                                                                    }
                                                                    v420 = GetProcessHeap();
                                                                    HeapFree(v420, 0, v222);
                                                                    v6 = 0LL;
                                                                  }
LABEL_283:
                                                                  v15 = v236 | 0x10000000;
                                                                  LODWORD(dwBytes) = v15;
                                                                  if ( v15 < 0 )
                                                                    goto LABEL_340;
                                                                  v245 = 0LL;
                                                                  v812 = 0LL;
                                                                  v246 = 0;
                                                                  v860 = 0LL;
                                                                  if ( !v809
                                                                    || (v247 = (unsigned __int8 *)*((_QWORD *)v809 + 1),
                                                                        (v772 = v247) == 0LL)
                                                                    || !*(_DWORD *)v809 )
                                                                  {
                                                                    v246 = -1073741811;
                                                                    goto LABEL_306;
                                                                  }
                                                                  v248 = *(unsigned int *)v809;
                                                                  LODWORD(i) = 0;
                                                                  if ( !v248 )
                                                                    goto LABEL_612;
                                                                  v249 = (DirectUI *)(v248 - 8);
                                                                  v780 = v249;
                                                                  v250 = DirectUI::HAlloc(v249);
                                                                  v6 = 0LL;
                                                                  v785 = v250;
                                                                  v252 = (DirectUI *)v250;
                                                                  if ( !v250 )
                                                                  {
                                                                    v245 = v812;
                                                                    goto LABEL_612;
                                                                  }
                                                                  v771 = 0;
                                                                  v253 = 0;
                                                                  v254 = v247;
                                                                  LOBYTE(v762) = 0;
                                                                  v255 = v252;
                                                                  v256 = 0;
                                                                  v257 = 0;
                                                                  v258 = (unsigned __int8)v249 & 7;
                                                                  if ( ((unsigned __int8)v249 & 7) != 0 )
                                                                  {
                                                                    v766 = -1;
                                                                    v421 = 0;
                                                                    HIDWORD(dwBytes) = 0;
                                                                    v765 = 0;
                                                                    v422 = 56;
                                                                    do
                                                                    {
                                                                      v423 = *v254;
                                                                      if ( v257 >= 4 )
                                                                        v421 |= v423 << v422;
                                                                      else
                                                                        v256 |= v423 << (v422 - 32);
                                                                      ++v254;
                                                                      ++v257;
                                                                      v422 -= 8;
                                                                    }
                                                                    while ( v257 < v258 );
                                                                    v765 = v256;
                                                                    v6 = 0LL;
                                                                    HIDWORD(dwBytes) = v421;
                                                                    v256 ^= 0x9612A092;
                                                                    v424 = v421 ^ 0xEDC2E29B;
                                                                    v771 = v256;
                                                                    v766 = v421 ^ 0xEDC2E29B;
                                                                    v425 = 0;
                                                                    if ( ((unsigned __int8)v249 & 7) != 0 )
                                                                    {
                                                                      do
                                                                      {
                                                                        if ( v425 >= 4 )
                                                                        {
                                                                          v424 = __ROL4__(v424, 8);
                                                                          *(_BYTE *)v255 = v424;
                                                                        }
                                                                        else
                                                                        {
                                                                          v256 = __ROL4__(v256, 8);
                                                                          *(_BYTE *)v255 = v256;
                                                                        }
                                                                        v255 = (DirectUI *)((char *)v255 + 1);
                                                                        ++v425;
                                                                      }
                                                                      while ( v425 < v258 );
                                                                      v256 = v771;
                                                                      v424 = v766;
                                                                    }
                                                                    v251 = (unsigned int)(v258 - 4);
                                                                    if ( v258 - 4 <= 0 )
                                                                    {
                                                                      v257 = 0;
                                                                      v766 = 0;
                                                                      if ( (v251 & 0x80000000) != 0LL )
                                                                      {
                                                                        v251 = (unsigned int)(-8 * v251);
                                                                        v256 = v256 >> v251 << v251;
                                                                        v771 = v256;
                                                                      }
LABEL_292:
                                                                      v259 = (unsigned __int64)v249 >> 3;
                                                                      if ( (unsigned __int64)v249 >> 3 )
                                                                      {
                                                                        v260 = HIDWORD(dwBytes);
                                                                        v261 = (char *)v255 + 7;
                                                                        v262 = v765;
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
                                                                          v766 = v260 ^ v292;
                                                                          v260 = v269;
                                                                          v251 = v262 ^ (8114
                                                                                       * __ROL4__(v292 ^ 0x4050F1D, 5)
                                                                                       - (v292 >> 2));
                                                                          v262 = v267;
                                                                          v771 = v251 ^ v291;
                                                                          *(v261 - 4) = v251 ^ v291;
                                                                          v771 = __ROR4__(v771, 8);
                                                                          *v261 = v766;
                                                                          v261 += 8;
                                                                          v766 = __ROR4__(v766, 8);
                                                                          *(v261 - 13) = v771;
                                                                          v771 = __ROR4__(v771, 8);
                                                                          *(v261 - 9) = v766;
                                                                          v766 = __ROR4__(v766, 8);
                                                                          *(v261 - 14) = v771;
                                                                          v771 = __ROR4__(v771, 8);
                                                                          *(v261 - 10) = v766;
                                                                          v766 = __ROR4__(v766, 8);
                                                                          *(v261 - 15) = v771;
                                                                          *(v261 - 11) = v766;
                                                                          v256 = __ROR4__(v771, 8);
                                                                          v257 = __ROR4__(v766, 8);
                                                                          v771 = v256;
                                                                          v766 = v257;
                                                                          --v259;
                                                                        }
                                                                        while ( v259 );
                                                                        v253 = v762;
                                                                        v6 = 0LL;
                                                                        v246 = 0;
                                                                        v249 = v780;
                                                                        v252 = (DirectUI *)v785;
                                                                      }
                                                                      v293 = 0LL;
                                                                      if ( v249 )
                                                                      {
                                                                        do
                                                                          v253 ^= *((_BYTE *)v252 + v293++);
                                                                        while ( v293 < (unsigned __int64)v249 );
                                                                      }
                                                                      if ( v253 == *(_QWORD *)((char *)v772
                                                                                             + (_QWORD)v249) )
                                                                      {
                                                                        v294 = (int)i;
                                                                        v245 = v252;
                                                                        v812 = v252;
                                                                        v252 = 0LL;
                                                                        v860 = v249;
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
                                                                        pcchLength = (size_t)v245;
                                                                        v245 = 0LL;
                                                                        v812 = 0LL;
                                                                        v792 = (unsigned int)v860;
                                                                        goto LABEL_304;
                                                                      }
LABEL_612:
                                                                      v246 = -1073741823;
LABEL_304:
                                                                      if ( v245 )
                                                                      {
                                                                        v426 = GetProcessHeap();
                                                                        HeapFree(v426, 0, v245);
                                                                        v6 = 0LL;
                                                                        v812 = 0LL;
                                                                      }
LABEL_306:
                                                                      v15 = v246 | 0x10000000;
                                                                      LODWORD(dwBytes) = v15;
                                                                      if ( v15 >= 0 )
                                                                      {
                                                                        HIDWORD(dwBytes) = 0;
                                                                        i = (void *)pcchLength;
                                                                        if ( v792 >= 4 )
                                                                        {
                                                                          LODWORD(v772) = *(_DWORD *)pcchLength;
                                                                          v296 = RtlULongLongAdd(pcchLength, 4LL, &i);
                                                                          if ( v296 < 0 )
                                                                            goto LABEL_338;
                                                                          v296 = RtlUIntAdd(
                                                                                   0LL,
                                                                                   v295,
                                                                                   (char *)&dwBytes + 4);
                                                                          if ( v296 < 0 )
                                                                            goto LABEL_338;
                                                                          if ( v792 - HIDWORD(dwBytes) >= 4 )
                                                                          {
                                                                            v298 = *(unsigned int *)i;
                                                                            v296 = RtlULongLongAdd(i, v297, &i);
                                                                            if ( v296 < 0 )
                                                                              goto LABEL_338;
                                                                            v296 = RtlUIntAdd(
                                                                                     HIDWORD(dwBytes),
                                                                                     v299,
                                                                                     (char *)&dwBytes + 4);
                                                                            if ( v296 < 0 )
                                                                              goto LABEL_338;
                                                                            if ( v792 - HIDWORD(dwBytes) >= (unsigned int)v298 )
                                                                            {
                                                                              v296 = RtlUIntAdd(
                                                                                       HIDWORD(dwBytes),
                                                                                       (unsigned int)v298,
                                                                                       (char *)&dwBytes + 4);
                                                                              if ( v296 < 0 )
                                                                                goto LABEL_338;
                                                                              v301 = (DirectUI *)i;
                                                                              if ( v300 + (unsigned __int64)v792 >= (unsigned __int64)i + v298
                                                                                && v792
                                                                                 + v300
                                                                                 - v298
                                                                                 - (unsigned __int64)i < 8 )
                                                                              {
                                                                                v302 = v6;
                                                                                v296 = (int)v6;
                                                                                v303 = (unsigned int)v6;
                                                                                if ( !i )
                                                                                {
LABEL_330:
                                                                                  if ( (_DWORD)v298 )
                                                                                  {
                                                                                    v310 = GetProcessHeap();
                                                                                    v311 = (unsigned __int8 *)HeapAlloc(v310, 8u, v298);
                                                                                    v6 = 0LL;
                                                                                    v302 = v311;
                                                                                    if ( !v311 )
                                                                                    {
                                                                                      v296 = -1073741801;
                                                                                      goto LABEL_336;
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
LABEL_336:
                                                                                  if ( v296 < 0
                                                                                    || (_DWORD)v772 == (_DWORD)v789 )
                                                                                  {
                                                                                    goto LABEL_338;
                                                                                  }
                                                                                  goto LABEL_616;
                                                                                }
                                                                                v296 = RtlULongLongAdd(
                                                                                         i,
                                                                                         (unsigned int)v298,
                                                                                         &v780);
                                                                                if ( v296 < 0 )
                                                                                  goto LABEL_336;
                                                                                v305 = (unsigned __int64)v780;
                                                                                if ( v301 < v780 )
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
                                                                                      goto LABEL_613;
                                                                                    v296 = RtlUIntAdd(4LL, *v306, &i);
                                                                                    if ( v296 >= 0 )
                                                                                      v309 = (unsigned int)i;
                                                                                    v849 = v309;
                                                                                    if ( v296 < 0 )
                                                                                      break;
                                                                                    v296 = RtlULongLongAdd(
                                                                                             v308,
                                                                                             v309,
                                                                                             &v785);
                                                                                    if ( v296 < 0 )
                                                                                      break;
                                                                                    v304 = v785;
                                                                                    if ( (unsigned __int64)v785 > v305 )
                                                                                      goto LABEL_613;
                                                                                    ++v303;
                                                                                    if ( (unsigned __int64)v785 >= v305 )
                                                                                      goto LABEL_328;
                                                                                  }
                                                                                  v6 = 0LL;
                                                                                  goto LABEL_336;
                                                                                }
LABEL_328:
                                                                                if ( v304 == (void *)v305 )
                                                                                {
                                                                                  v6 = 0LL;
                                                                                  goto LABEL_330;
                                                                                }
LABEL_613:
                                                                                v296 = -1073741811;
                                                                                v6 = 0LL;
LABEL_338:
                                                                                v15 = v296 | 0x10000000;
LABEL_339:
                                                                                LODWORD(dwBytes) = v15;
                                                                                goto LABEL_340;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
LABEL_616:
                                                                        v296 = -1073741762;
                                                                        goto LABEL_338;
                                                                      }
LABEL_340:
                                                                      v312 = v791;
                                                                      if ( v791 )
                                                                      {
                                                                        v313 = GetProcessHeap();
                                                                        HeapFree(v313, 0, v312);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v314 = v828;
                                                                      if ( v828 )
                                                                      {
                                                                        v315 = (void *)*((_QWORD *)v828 + 1);
                                                                        if ( v315 )
                                                                        {
                                                                          v316 = GetProcessHeap();
                                                                          HeapFree(v316, 0, v315);
                                                                          v314[1] = 0LL;
                                                                        }
                                                                        v317 = (void *)v314[3];
                                                                        if ( v317 )
                                                                        {
                                                                          v318 = GetProcessHeap();
                                                                          HeapFree(v318, 0, v317);
                                                                          v314[3] = 0LL;
                                                                        }
                                                                        v319 = (void *)v314[5];
                                                                        if ( v319 )
                                                                        {
                                                                          v320 = GetProcessHeap();
                                                                          HeapFree(v320, 0, v319);
                                                                          v314[5] = 0LL;
                                                                        }
                                                                        v321 = GetProcessHeap();
                                                                        HeapFree(v321, 0, v314);
                                                                        v6 = 0LL;
                                                                        v828 = 0LL;
                                                                      }
                                                                      v322 = (void *)v763;
                                                                      if ( v763 )
                                                                      {
                                                                        v323 = GetProcessHeap();
                                                                        HeapFree(v323, 0, v322);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v324 = v790;
                                                                      if ( v790 )
                                                                      {
                                                                        v325 = GetProcessHeap();
                                                                        HeapFree(v325, 0, v324);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v326 = v809;
                                                                      if ( v809 )
                                                                      {
                                                                        v327 = (void *)*((_QWORD *)v809 + 1);
                                                                        if ( v327 )
                                                                        {
                                                                          v328 = GetProcessHeap();
                                                                          HeapFree(v328, 0, v327);
                                                                          v326[1] = 0LL;
                                                                        }
                                                                        v329 = (void *)v326[3];
                                                                        if ( v329 )
                                                                        {
                                                                          v330 = GetProcessHeap();
                                                                          HeapFree(v330, 0, v329);
                                                                          v326[3] = 0LL;
                                                                        }
                                                                        v331 = (void *)v326[5];
                                                                        if ( v331 )
                                                                        {
                                                                          v332 = GetProcessHeap();
                                                                          HeapFree(v332, 0, v331);
                                                                          v326[5] = 0LL;
                                                                        }
                                                                        v333 = GetProcessHeap();
                                                                        HeapFree(v333, 0, v326);
                                                                        v6 = 0LL;
                                                                      }
                                                                      v334 = (void *)pcchLength;
                                                                      if ( pcchLength )
                                                                      {
                                                                        v335 = GetProcessHeap();
                                                                        HeapFree(v335, 0, v334);
                                                                        v6 = 0LL;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_447;
                                                                      if ( !(_DWORD)v789 )
                                                                        goto LABEL_617;
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6
                                                                        || (unsigned int)v789 <= (unsigned int)v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(dwBytes) = -1073741811;
                                                                      }
                                                                      else
                                                                      {
                                                                        pcchLength = *((_QWORD *)&v789 + 1);
                                                                        LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                             *((_QWORD *)&v789 + 1),
                                                                                             4LL,
                                                                                             &pcchLength);
                                                                        v15 = dwBytes;
                                                                        if ( (dwBytes & 0x80000000) != 0LL )
                                                                        {
                                                                          v336 = v840;
                                                                          v337 = v886;
                                                                        }
                                                                        else
                                                                        {
                                                                          v337 = (BOOL *)pcchLength;
                                                                          v840 = v336;
                                                                          if ( !v336 )
                                                                            v337 = (BOOL *)v6;
                                                                          v886 = v337;
                                                                        }
                                                                        if ( (dwBytes & 0x80000000) != 0LL )
                                                                          goto LABEL_447;
                                                                        if ( v336 != 4 )
                                                                          goto LABEL_620;
                                                                        SecuritySet = *v337;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_447;
                                                                      v15 = SecuritySet;
                                                                      if ( SecuritySet == -805306333 )
                                                                        v15 = -2147024774;
                                                                      LODWORD(dwBytes) = v15;
                                                                      SecuritySet = v15;
                                                                      if ( v15 != -2147024774 && v15 < 0 )
                                                                        goto LABEL_447;
                                                                      if ( (_DWORD)v789 != 6 )
                                                                      {
LABEL_617:
                                                                        v15 = -1073425151;
                                                                        goto LABEL_446;
                                                                      }
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(dwBytes) = -1073741811;
                                                                      }
                                                                      else
                                                                      {
                                                                        v338 = (void *)*((_QWORD *)&v789 + 1);
                                                                        i = (void *)*((_QWORD *)&v789 + 1);
                                                                        do
                                                                        {
                                                                          LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                               v338,
                                                                                               4LL,
                                                                                               &i);
                                                                          v15 = dwBytes;
                                                                          if ( (dwBytes & 0x80000000) != 0LL )
                                                                            goto LABEL_622;
                                                                          LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                               i,
                                                                                               v339,
                                                                                               &i);
                                                                          v15 = dwBytes;
                                                                          if ( (dwBytes & 0x80000000) != 0LL )
                                                                            goto LABEL_622;
                                                                          v338 = i;
                                                                        }
                                                                        while ( v340 == -1 );
                                                                        LODWORD(dwBytes) = RtlULongLongAdd(i, 4LL, &i);
                                                                        v15 = dwBytes;
                                                                        if ( (dwBytes & 0x80000000) != 0LL )
                                                                        {
LABEL_622:
                                                                          v341 = v832;
                                                                          v342 = v874;
                                                                          goto LABEL_390;
                                                                        }
                                                                        v342 = i;
                                                                        v832 = v341;
                                                                        if ( !v341 )
                                                                          v342 = v6;
                                                                        v874 = v342;
LABEL_390:
                                                                        if ( v15 < 0 )
                                                                          goto LABEL_447;
                                                                        if ( v341 != 8 )
                                                                          goto LABEL_620;
                                                                        v889 = *v342;
                                                                      }
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_447;
                                                                      if ( *((unsigned __int8 **)&v789 + 1) == v6 )
                                                                      {
                                                                        v15 = -1073741811;
                                                                        LODWORD(dwBytes) = -1073741811;
LABEL_406:
                                                                        if ( v15 >= 0 )
                                                                        {
                                                                          if ( *((unsigned __int8 **)&v789 + 1) != v6 )
                                                                          {
                                                                            v348 = (void *)*((_QWORD *)&v789 + 1);
                                                                            i = (void *)*((_QWORD *)&v789 + 1);
                                                                            while ( 1 )
                                                                            {
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   v348,
                                                                                                   4LL,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                break;
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   i,
                                                                                                   v349,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                break;
                                                                              v348 = i;
                                                                              if ( (unsigned int)(v350 + 1) >= 3 )
                                                                              {
                                                                                LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                     i,
                                                                                                     4LL,
                                                                                                     &i);
                                                                                v15 = dwBytes;
                                                                                if ( (dwBytes & 0x80000000) == 0LL )
                                                                                {
                                                                                  v352 = i;
                                                                                  v834 = v351;
                                                                                  if ( !v351 )
                                                                                    v352 = 0LL;
                                                                                  v862 = v352;
                                                                                }
                                                                                break;
                                                                              }
                                                                            }
                                                                            if ( v15 < 0 )
                                                                              goto LABEL_632;
                                                                            v353 = (unsigned int *)*((_QWORD *)&v789 + 1);
                                                                            i = (void *)*((_QWORD *)&v789 + 1);
                                                                            do
                                                                            {
                                                                              v354 = *v353;
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   v353,
                                                                                                   4LL,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                goto LABEL_627;
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   i,
                                                                                                   v354,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                goto LABEL_627;
                                                                              v353 = (unsigned int *)i;
                                                                            }
                                                                            while ( (unsigned int)(v355 + 1) < 4 );
                                                                            LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                 i,
                                                                                                 4LL,
                                                                                                 &i);
                                                                            v15 = dwBytes;
                                                                            if ( (dwBytes & 0x80000000) != 0LL )
                                                                            {
LABEL_627:
                                                                              v356 = v842;
                                                                              v357 = v887;
                                                                              goto LABEL_425;
                                                                            }
                                                                            v357 = (unsigned int *)i;
                                                                            v842 = v356;
                                                                            if ( !v356 )
                                                                              v357 = 0LL;
                                                                            v887 = v357;
LABEL_425:
                                                                            if ( v15 < 0 )
                                                                            {
                                                                              v358 = v836;
                                                                            }
                                                                            else
                                                                            {
                                                                              if ( v356 != 4 )
                                                                                goto LABEL_628;
                                                                              v358 = *v357;
                                                                              v836 = *v357;
                                                                            }
                                                                            if ( v15 < 0 )
                                                                              goto LABEL_632;
                                                                            v359 = (unsigned int *)*((_QWORD *)&v789 + 1);
                                                                            i = (void *)*((_QWORD *)&v789 + 1);
                                                                            do
                                                                            {
                                                                              v360 = *v359;
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   v359,
                                                                                                   4LL,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                goto LABEL_634;
                                                                              LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                   i,
                                                                                                   v360,
                                                                                                   &i);
                                                                              v15 = dwBytes;
                                                                              if ( (dwBytes & 0x80000000) != 0LL )
                                                                                goto LABEL_634;
                                                                              v359 = (unsigned int *)i;
                                                                            }
                                                                            while ( (unsigned int)(v363 + 1) < 5 );
                                                                            LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                                 i,
                                                                                                 4LL,
                                                                                                 &i);
                                                                            v15 = dwBytes;
                                                                            if ( (dwBytes & 0x80000000) != 0LL )
                                                                            {
LABEL_634:
                                                                              v364 = v846;
                                                                              v365 = v878;
                                                                              goto LABEL_437;
                                                                            }
                                                                            v365 = i;
                                                                            v846 = v364;
                                                                            if ( !v364 )
                                                                              v365 = 0LL;
                                                                            v878 = v365;
LABEL_437:
                                                                            if ( v15 < 0 )
                                                                            {
                                                                              v366 = v821;
                                                                              goto LABEL_440;
                                                                            }
                                                                            if ( v364 == 4 )
                                                                            {
                                                                              v366 = *v365;
                                                                              v821 = *v365;
LABEL_440:
                                                                              if ( v15 < 0 )
                                                                                goto LABEL_632;
                                                                              if ( v854 == v889 )
                                                                              {
                                                                                v793 = v838;
                                                                                v819 = v358;
                                                                                v805 = v366;
                                                                                if ( v358 <= 4 && v361 <= 4 )
                                                                                {
                                                                                  memcpy_0(v857, v362, v361);
                                                                                  v6 = 0LL;
                                                                                  if ( SecuritySet )
                                                                                    v15 = SecuritySet;
                                                                                  goto LABEL_446;
                                                                                }
                                                                                v15 = -2147024774;
                                                                                LODWORD(dwBytes) = -2147024774;
LABEL_632:
                                                                                v6 = 0LL;
                                                                                goto LABEL_447;
                                                                              }
                                                                              v15 = -1073425151;
LABEL_630:
                                                                              LODWORD(dwBytes) = v15;
                                                                              goto LABEL_632;
                                                                            }
LABEL_628:
                                                                            v15 = -1073741789;
                                                                            goto LABEL_630;
                                                                          }
                                                                          v15 = -1073741811;
LABEL_446:
                                                                          LODWORD(dwBytes) = v15;
                                                                        }
LABEL_447:
                                                                        v2 = v760;
LABEL_448:
                                                                        v3 = v761;
                                                                        goto LABEL_449;
                                                                      }
                                                                      v343 = (void *)*((_QWORD *)&v789 + 1);
                                                                      i = (void *)*((_QWORD *)&v789 + 1);
                                                                      do
                                                                      {
                                                                        LODWORD(dwBytes) = RtlULongLongAdd(
                                                                                             v343,
                                                                                             4LL,
                                                                                             &i);
                                                                        v15 = dwBytes;
                                                                        if ( (dwBytes & 0x80000000) != 0LL )
                                                                          goto LABEL_624;
                                                                        LODWORD(dwBytes) = RtlULongLongAdd(i, v344, &i);
                                                                        v15 = dwBytes;
                                                                        if ( (dwBytes & 0x80000000) != 0LL )
                                                                          goto LABEL_624;
                                                                        v343 = i;
                                                                      }
                                                                      while ( (unsigned int)(v345 + 1) < 2 );
                                                                      LODWORD(dwBytes) = RtlULongLongAdd(i, 4LL, &i);
                                                                      v15 = dwBytes;
                                                                      if ( (dwBytes & 0x80000000) != 0LL )
                                                                      {
LABEL_624:
                                                                        v346 = v848;
                                                                        v347 = v888;
                                                                        goto LABEL_403;
                                                                      }
                                                                      v347 = i;
                                                                      v848 = v346;
                                                                      if ( !v346 )
                                                                        v347 = v6;
                                                                      v888 = v347;
LABEL_403:
                                                                      if ( v15 < 0 )
                                                                        goto LABEL_447;
                                                                      if ( v346 == 4 )
                                                                      {
                                                                        v838 = *v347;
                                                                        goto LABEL_406;
                                                                      }
LABEL_620:
                                                                      v15 = -1073741789;
                                                                      goto LABEL_446;
                                                                    }
                                                                    v257 = v424 >> (8 * (4 - (v258 - 4))) << (8 * (4 - (v258 - 4)));
                                                                  }
                                                                  else
                                                                  {
                                                                    HIDWORD(dwBytes) = -1;
                                                                    v765 = 0;
                                                                  }
                                                                  v766 = v257;
                                                                  goto LABEL_292;
                                                                }
                                                                v236 = 0;
                                                                if ( v790 == (LPVOID)-4LL )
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
                                                                    goto LABEL_575;
                                                                  v235[1] = v238;
                                                                  memcpy_0(v238, (char *)v790 + 4, (unsigned int)v223);
                                                                  v6 = 0LL;
                                                                }
                                                                v239 = v785;
                                                                if ( v785 )
                                                                {
                                                                  *((_DWORD *)v235 + 4) = v226;
                                                                  v240 = GetProcessHeap();
                                                                  v241 = HeapAlloc(v240, 8u, v226);
                                                                  v6 = 0LL;
                                                                  if ( !v241 )
                                                                    goto LABEL_575;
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
                                                                v242 = v772;
                                                                if ( !v772 )
                                                                {
                                                                  *((_DWORD *)v235 + 8) = 0;
                                                                  v235[5] = 0LL;
                                                                  goto LABEL_278;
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
LABEL_278:
                                                                  v222 = v235;
                                                                  v235 = 0LL;
                                                                  goto LABEL_279;
                                                                }
LABEL_575:
                                                                v236 = -1073741801;
LABEL_279:
                                                                if ( v235 )
                                                                {
                                                                  v407 = (void *)v235[1];
                                                                  if ( v407 )
                                                                  {
                                                                    v408 = GetProcessHeap();
                                                                    HeapFree(v408, 0, v407);
                                                                    v235[1] = 0LL;
                                                                  }
                                                                  v409 = (void *)v235[3];
                                                                  if ( v409 )
                                                                  {
                                                                    v410 = GetProcessHeap();
                                                                    HeapFree(v410, 0, v409);
                                                                    v235[3] = 0LL;
                                                                  }
                                                                  v411 = (void *)v235[5];
                                                                  if ( v411 )
                                                                  {
                                                                    v412 = GetProcessHeap();
                                                                    HeapFree(v412, 0, v411);
                                                                    v235[5] = 0LL;
                                                                  }
                                                                  v413 = GetProcessHeap();
                                                                  HeapFree(v413, 0, v235);
                                                                  v6 = 0LL;
                                                                }
                                                                goto LABEL_280;
                                                              }
LABEL_573:
                                                              v236 = -1073741762;
                                                              goto LABEL_283;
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
                                            goto LABEL_283;
                                          }
                                          v15 = -2147467259;
                                        }
                                        LODWORD(dwBytes) = v15;
                                        goto LABEL_248;
                                      }
                                    }
                                    else
                                    {
LABEL_561:
                                      v15 = -1073741811;
                                      LODWORD(dwBytes) = -1073741811;
                                    }
LABEL_562:
                                    v6 = 0LL;
                                    goto LABEL_236;
                                  }
                                }
LABEL_121:
                                if ( v15 < 0 )
                                  goto LABEL_447;
                                goto LABEL_122;
                              }
                              v90 = (unsigned int *)*((_QWORD *)&v764 + 1);
                              v763 = *((_QWORD *)&v764 + 1);
                              if ( (_DWORD)v764 )
                              {
                                while ( 1 )
                                {
                                  v91 = RtlUIntAdd((unsigned int)v64, *v90, &i);
                                  LODWORD(dwBytes) = v91;
                                  v15 = v91;
                                  if ( v91 >= 0 )
                                    v93 = (unsigned int)i;
                                  v808 = v93;
                                  if ( v91 < 0 )
                                    break;
                                  LODWORD(dwBytes) = RtlULongLongAdd(v92, v93, &v763);
                                  v15 = dwBytes;
                                  if ( (dwBytes & 0x80000000) != 0LL )
                                    break;
                                  v90 = (unsigned int *)v763;
                                  if ( v94 + 1 >= (unsigned int)v764 )
                                    goto LABEL_118;
                                }
                                v6 = 0LL;
                                goto LABEL_121;
                              }
LABEL_118:
                              v95 = RtlULongLongAdd(v90, v64, &v783);
                              v6 = 0LL;
                              LODWORD(dwBytes) = v95;
                              v15 = v95;
                              if ( v95 < 0 )
                                goto LABEL_121;
                              if ( (unsigned __int64)(v96 + 2) <= *((_QWORD *)&v764 + 1)
                                                                + (unsigned __int64)DWORD1(v764) )
                              {
                                v97 = v783;
                                *v96 = v64;
                                *v97 = v823;
                                LODWORD(v764) = v764 + 1;
                                goto LABEL_121;
                              }
LABEL_512:
                              v15 = -1073741789;
                              LODWORD(dwBytes) = -1073741789;
                              goto LABEL_447;
                            }
                          }
                        }
                        else
                        {
                          v82 = (unsigned int *)*((_QWORD *)&v764 + 1);
                          v763 = *((_QWORD *)&v764 + 1);
                          if ( (_DWORD)v764 )
                          {
                            while ( 1 )
                            {
                              v83 = RtlUIntAdd((unsigned int)v64, *v82, &i);
                              LODWORD(dwBytes) = v83;
                              v15 = v83;
                              if ( v83 >= 0 )
                                v85 = (unsigned int)i;
                              v804 = v85;
                              if ( v83 < 0 )
                                break;
                              LODWORD(dwBytes) = RtlULongLongAdd(v84, v85, &v763);
                              v15 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              v82 = (unsigned int *)v763;
                              if ( v86 + 1 >= (unsigned int)v764 )
                                goto LABEL_106;
                            }
                            v6 = 0LL;
                          }
                          else
                          {
LABEL_106:
                            v87 = RtlULongLongAdd(v82, v64, &v783);
                            v6 = 0LL;
                            LODWORD(dwBytes) = v87;
                            v15 = v87;
                            if ( v87 >= 0 )
                            {
                              if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                                goto LABEL_512;
                              v89 = v783;
                              *v88 = v64;
                              *v89 = v826;
                              LODWORD(v764) = v764 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v15 = -1073741811;
                        LODWORD(dwBytes) = -1073741811;
                      }
                      if ( v15 < 0 )
                        goto LABEL_447;
                      goto LABEL_110;
                    }
                  }
                  else if ( !v73 )
                  {
                    goto LABEL_86;
                  }
                  v15 = -1073741811;
                  LODWORD(dwBytes) = -1073741811;
LABEL_96:
                  v6 = 0LL;
                  goto LABEL_97;
                }
              }
            }
            else
            {
              v65 = (unsigned int *)*((_QWORD *)&v764 + 1);
              v763 = *((_QWORD *)&v764 + 1);
              if ( (_DWORD)v764 )
              {
                while ( 1 )
                {
                  v66 = RtlUIntAdd((unsigned int)v64, *v65, &i);
                  LODWORD(dwBytes) = v66;
                  v15 = v66;
                  if ( v66 >= 0 )
                    v68 = (unsigned int)i;
                  v802 = v68;
                  if ( v66 < 0 )
                    break;
                  LODWORD(dwBytes) = RtlULongLongAdd(v67, v68, &v763);
                  v15 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    break;
                  v65 = (unsigned int *)v763;
                  if ( v69 + 1 >= (unsigned int)v764 )
                    goto LABEL_78;
                }
                v6 = 0LL;
              }
              else
              {
LABEL_78:
                v70 = RtlULongLongAdd(v65, v64, &v783);
                v6 = 0LL;
                LODWORD(dwBytes) = v70;
                v15 = v70;
                if ( v70 >= 0 )
                {
                  if ( (unsigned __int64)(v71 + 3) > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                  {
                    v15 = -1073741789;
                    LODWORD(dwBytes) = -1073741789;
                    goto LABEL_495;
                  }
                  v72 = v783;
                  *v71 = 8;
                  *v72 = v852;
                  LODWORD(v764) = v764 + 1;
                }
              }
            }
          }
          else
          {
            v15 = -1073741811;
            LODWORD(dwBytes) = -1073741811;
          }
          if ( v15 >= 0 )
            goto LABEL_82;
LABEL_495:
          v2 = v7;
          goto LABEL_448;
        }
      }
LABEL_69:
      if ( v15 < 0 )
        goto LABEL_495;
      goto LABEL_70;
    }
    v55 = (unsigned int *)*((_QWORD *)&v764 + 1);
    v763 = *((_QWORD *)&v764 + 1);
    if ( (_DWORD)v764 )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4LL, *v55, &i);
        LODWORD(dwBytes) = v56;
        v15 = v56;
        if ( v56 >= 0 )
          v59 = (unsigned int)i;
        v800 = v59;
        if ( v56 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v58, v59, &v763);
        v15 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_67;
        v55 = (unsigned int *)v763;
        if ( v60 + 1 >= (unsigned int)v764 )
          goto LABEL_64;
      }
      v6 = 0LL;
      v64 = v57;
      goto LABEL_69;
    }
LABEL_64:
    v61 = RtlULongLongAdd(v55, 4LL, &v783);
    v6 = 0LL;
    LODWORD(dwBytes) = v61;
    v15 = v61;
    if ( v61 < 0 )
    {
      v64 = v44;
      goto LABEL_69;
    }
    if ( (unsigned __int64)v62 + v12 + 4 <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
    {
      v63 = v783;
      *v62 = v12;
      memcpy_0(v63, v11, v12);
      LODWORD(v764) = v764 + 1;
LABEL_67:
      v6 = 0LL;
      goto LABEL_68;
    }
    goto LABEL_470;
  }
LABEL_472:
  v2 = v7;
  v3 = v11;
LABEL_449:
  v367 = (void *)*((_QWORD *)&v764 + 1);
  *(_QWORD *)&v764 = 0LL;
  if ( *((_QWORD *)&v764 + 1) )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v6 = 0LL;
    *((_QWORD *)&v764 + 1) = 0LL;
  }
  v369 = (void *)*((_QWORD *)&v789 + 1);
  *(_QWORD *)&v789 = 0LL;
  if ( *((_QWORD *)&v789 + 1) )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v6 = 0LL;
    *((_QWORD *)&v789 + 1) = 0LL;
  }
  if ( v2 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v3);
    v6 = 0LL;
  }
  if ( v15 >= 0 )
  {
    if ( v805 == (_DWORD)v6 )
    {
LABEL_459:
      v373 = v793;
      v891 = v819;
      v837 = (int *)v857;
      v797 = v6;
      goto LABEL_460;
    }
    v760 = v6;
    *(_QWORD *)((char *)&v775 + 4) = 0LL;
    v427 = v6;
    HIDWORD(v775) = 0;
    v428 = v6;
    *(_QWORD *)((char *)&v814 + 4) = 0LL;
    HIDWORD(v814) = 0;
    LODWORD(v775) = (_DWORD)v6;
    LODWORD(v814) = (_DWORD)v6;
    v798 = (int)v6;
    v880 = &unk_180708820;
    v858 = 160LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 0xA0uLL);
    v6 = 0LL;
    v431 = v430;
    if ( !v430 )
    {
LABEL_1034:
      v752 = (void *)*((_QWORD *)&v775 + 1);
      *(_QWORD *)&v775 = 0LL;
      if ( *((_QWORD *)&v775 + 1) )
      {
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v752);
        v6 = 0LL;
        *((_QWORD *)&v775 + 1) = 0LL;
      }
      v754 = (void *)*((_QWORD *)&v814 + 1);
      *(_QWORD *)&v814 = 0LL;
      if ( *((_QWORD *)&v814 + 1) )
      {
        v755 = GetProcessHeap();
        HeapFree(v755, 0, v754);
        v6 = 0LL;
        *((_QWORD *)&v814 + 1) = 0LL;
      }
      if ( v427 )
      {
        v756 = GetProcessHeap();
        HeapFree(v756, 0, v427);
        v6 = 0LL;
      }
      if ( v428 )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v428);
        v6 = 0LL;
      }
      goto LABEL_459;
    }
    memcpy_0(v430, v880, v858);
    v432 = (unsigned int)v858;
    v427 = v431;
    v761 = v431;
    v856 = 8LL;
    v864 = &unk_180708960;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, 8uLL);
    v6 = 0LL;
    v435 = v434;
    if ( !v434 )
    {
LABEL_1033:
      v428 = v760;
      goto LABEL_1034;
    }
    memcpy_0(v434, v864, v856);
    v436 = v856;
    v760 = v435;
    v863 = __rdtsc();
    HIDWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &i) < 0 )
      goto LABEL_686;
    v807 = (int)i;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)i, (char *)&dwBytes + 4) < 0 )
      goto LABEL_686;
    if ( (int)RtlUIntAdd(v437, (unsigned int)v432, &i) < 0 )
      goto LABEL_686;
    v807 = (int)i;
    v438 = RtlUIntAdd(HIDWORD(dwBytes), (unsigned int)i, (char *)&dwBytes + 4);
    if ( (v440 | v438) < 0 )
      goto LABEL_686;
    if ( (int)RtlUIntAdd(v439, v436, &i) < 0 )
      goto LABEL_686;
    v807 = (int)i;
    v441 = RtlUIntAdd(HIDWORD(dwBytes), (unsigned int)i, (char *)&dwBytes + 4);
    if ( (v443 | v441) < 0 )
      goto LABEL_686;
    if ( (int)RtlUIntAdd(v442, (unsigned int)((_DWORD)v6 + 8), &i) < 0 )
      goto LABEL_686;
    v807 = (int)i;
    v444 = RtlUIntAdd(HIDWORD(dwBytes), (unsigned int)i, (char *)&dwBytes + 4);
    if ( (v445 | v444) < 0 )
      goto LABEL_686;
    DWORD1(v775) = HIDWORD(dwBytes);
    v446 = HIDWORD(dwBytes);
    v447 = GetProcessHeap();
    v448 = HeapAlloc(v447, 8u, v446);
    v6 = 0LL;
    if ( !v448 )
      goto LABEL_686;
    *((_QWORD *)&v775 + 1) = v448;
    LODWORD(v775) = 0;
    v818 = 4;
    if ( &v818 )
    {
      v449 = RtlULongLongAdd(v448, 4LL, &v783);
      if ( v449 < 0 || v450 + 2 > (_DWORD *)((char *)v450 + DWORD1(v775)) )
        goto LABEL_686;
      v451 = v783;
      *v450 = 4;
      *v451 = v818;
      LODWORD(v775) = v775 + 1;
    }
    else
    {
      v449 = -1073741811;
    }
    if ( v449 < 0 )
      goto LABEL_686;
    if ( (_DWORD)v432 )
    {
      if ( *((unsigned __int8 **)&v775 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v432, &i) < 0 )
          goto LABEL_686;
        v844 = (int)i;
        if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)i, (char *)&v775 + 4) < 0 )
          goto LABEL_686;
        LODWORD(v775) = v775 + 1;
        goto LABEL_667;
      }
      v452 = (unsigned int *)*((_QWORD *)&v775 + 1);
      pcchLength = *((_QWORD *)&v775 + 1);
      if ( (unsigned int)v775 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v452, &i) >= 0 )
        {
          v844 = (int)i;
          if ( (int)RtlULongLongAdd(v453, (unsigned int)i, &pcchLength) < 0 )
            break;
          v452 = (unsigned int *)pcchLength;
          if ( v454 + 1 >= (unsigned int)v775 )
            goto LABEL_662;
        }
        goto LABEL_686;
      }
LABEL_662:
      v455 = RtlULongLongAdd(v452, 4LL, &v783);
      if ( v455 < 0 || (unsigned __int64)v456 + v432 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        goto LABEL_686;
      v457 = v783;
      *v456 = v432;
      memcpy_0(v457, v431, v432);
      LODWORD(v775) = v775 + 1;
      v6 = 0LL;
    }
    else
    {
      v455 = -1073741811;
    }
    if ( v455 < 0 )
      goto LABEL_686;
LABEL_667:
    if ( v436 )
    {
      if ( *((unsigned __int8 **)&v775 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, v436, &i) < 0 )
          goto LABEL_686;
        v831 = (int)i;
        if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)i, (char *)&v775 + 4) < 0 )
          goto LABEL_686;
        LODWORD(v775) = v775 + 1;
LABEL_681:
        v851 = v863;
        if ( !&v851 )
        {
          v467 = -1073741811;
LABEL_695:
          if ( v467 >= 0 )
            goto LABEL_696;
          goto LABEL_686;
        }
        if ( *((unsigned __int8 **)&v775 + 1) == v6 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &i) >= 0 )
          {
            v833 = (int)i;
            if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)i, (char *)&v775 + 4) >= 0 )
            {
              LODWORD(v775) = v775 + 1;
LABEL_696:
              if ( (int)RtlUIntAdd(4LL, 4LL, &i) >= 0 )
              {
                v829 = (int)i;
                if ( (int)RtlUIntAdd(v470, 8LL, &v772) >= 0 )
                {
                  v829 = (int)v772;
                  if ( (int)RtlUIntAdd(v471, (unsigned int)v772, &i) >= 0 )
                  {
                    v472 = v6;
                    v827 = v6;
                    v790 = v6;
                    v473 = (unsigned int)v6;
                    pcchLength = (size_t)v6;
                    v474 = (int)v6;
                    LODWORD(v772) = (_DWORD)v6;
                    v791 = v6;
                    v779 = (unsigned int)v6;
                    v809 = v6;
                    v797 = v6;
                    v788 = (unsigned int)v6;
                    v853 = __rdtsc();
                    v784 = 8;
                    v475 = RtlUIntAdd(8LL, DWORD1(v775), &v784);
                    if ( v475 >= 0 )
                    {
                      v476 = (v784 + 7) & 0xFFFFFFF8;
                      if ( v476 >= v784 )
                      {
                        v784 = (v784 + 7) & 0xFFFFFFF8;
                        v477 = v476;
                        v478 = GetProcessHeap();
                        v479 = (char *)HeapAlloc(v478, 8u, v477);
                        v6 = 0LL;
                        v480 = v479;
                        if ( v479 )
                        {
                          v763 = (size_t)v479;
                          *(_DWORD *)v479 = v775;
                          v475 = RtlULongLongAdd(v479, 4LL, &v763);
                          if ( v475 >= 0 )
                          {
                            v482 = v763;
                            *(_DWORD *)v763 = DWORD1(v775);
                            v475 = RtlULongLongAdd(v482, v481, &v763);
                            if ( v475 >= 0 )
                            {
                              *(_QWORD *)&v480[v784 - 8] = v853;
                              memcpy_0((void *)v763, *((const void **)&v775 + 1), DWORD1(v775));
                              v473 = v784;
                              v6 = 0LL;
                              v790 = v480;
                              v480 = 0LL;
                            }
                          }
                          if ( v480 )
                          {
                            v483 = GetProcessHeap();
                            HeapFree(v483, 0, v480);
                            v6 = 0LL;
                          }
                        }
                        else
                        {
                          v475 = -1073741801;
                        }
                        v472 = (unsigned __int8 *)v790;
                      }
                      else
                      {
                        v475 = -1073741675;
                      }
                    }
                    v484 = v475 | 0x10000000;
                    if ( v484 < 0 )
                      goto LABEL_989;
                    v871 = (__int64 *)v6;
                    v485 = v6;
                    v873 = (__int64)v6;
                    v875 = v6;
                    v877 = (__int64)v6;
                    v835 = v6;
                    v869 = v6;
                    v785 = v6;
                    if ( v472 )
                    {
                      v487 = v473;
                      v763 = v473;
                      if ( v473
                        && (v488 = DirectUI::HAlloc((DirectUI *)(v473 + 8LL)),
                            v6 = 0LL,
                            v782 = v488,
                            (v489 = v488) != 0LL) )
                      {
                        v490 = 0;
                        v491 = 0LL;
                        LOBYTE(v762) = 0;
                        if ( v487 )
                        {
                          do
                            v490 ^= v472[v491++];
                          while ( v491 < v487 );
                          LOBYTE(v762) = v490;
                        }
                        v492 = -1;
                        v765 = 0;
                        v493 = v472;
                        v768 = -1;
                        HIDWORD(dwBytes) = 0;
                        v494 = 0;
                        v495 = v489;
                        v773 = 0;
                        v496 = v487 & 7;
                        if ( (v487 & 7) != 0 )
                        {
                          v765 = 0;
                          HIDWORD(dwBytes) = 0;
                          v497 = 0;
                          v498 = 56;
                          do
                          {
                            v499 = *v493;
                            if ( v494 >= 4 )
                            {
                              v500 = HIDWORD(dwBytes);
                              v497 |= v499 << v498;
                            }
                            else
                            {
                              v500 = (v499 << (v498 - 32)) | HIDWORD(dwBytes);
                              HIDWORD(dwBytes) = v500;
                            }
                            ++v493;
                            ++v494;
                            v498 -= 8;
                          }
                          while ( v494 < v496 );
                          v765 = v497;
                          v501 = v497 ^ 0x90DDC3B0;
                          v494 = v500 ^ 0xE0E72D5C;
                          v768 = v501;
                          v773 = v500 ^ 0xE0E72D5C;
                          v502 = 0;
                          if ( (v487 & 7) != 0 )
                          {
                            do
                            {
                              if ( v502 >= 4 )
                              {
                                v501 = __ROL4__(v501, 8);
                                *v495 = v501;
                              }
                              else
                              {
                                v494 = __ROL4__(v494, 8);
                                *v495 = v494;
                              }
                              ++v495;
                              ++v502;
                            }
                            while ( v502 < v496 );
                            v494 = v773;
                            v501 = v768;
                          }
                          v503 = v496 - 4;
                          if ( v496 - 4 <= 0 )
                          {
                            v768 = 0;
                            v492 = 0;
                            if ( v503 < 0 )
                            {
                              v494 = (unsigned int)v494 >> (-8 * v503) << (-8 * v503);
                              v773 = v494;
                            }
                          }
                          else
                          {
                            v492 = v501 >> (8 * (4 - v503)) << (8 * (4 - v503));
                            v768 = v492;
                          }
                        }
                        v504 = v487 >> 3;
                        if ( v487 >> 3 )
                        {
                          v505 = v765;
                          v506 = v495 + 7;
                          v507 = HIDWORD(dwBytes);
                          v508 = v493 + 2;
                          v509 = v504;
                          do
                          {
                            v510 = *(v508 - 1) | (*(v508 - 2) << 8);
                            v511 = v508[2] << 8;
                            v512 = *v508;
                            v508 += 8;
                            v513 = *(v508 - 7) | ((v512 | (v510 << 8)) << 8);
                            v514 = *(v508 - 3) | ((*(v508 - 4) | ((*(v508 - 5) | v511) << 8)) << 8);
                            v515 = v514 ^ v492;
                            v516 = v513 ^ (__ROR4__(v515, 5) + 18333 * __ROL4__(-1972736996 - v515, 11)) ^ v494;
                            v517 = (47098 * (v516 ^ 0x479D)) ^ __ROR4__(v516, 1) ^ v515;
                            v518 = __ROR4__(v517, 1) ^ (27676 * __ROL4__(v517 ^ 0x8A6A, 2)) ^ v516;
                            v519 = (35434 * __ROL4__(v518 ^ 0xB7FA479D, 5) - (v518 >> 8)) ^ v517;
                            v520 = (v519 >> 1) ^ (18333 * (v519 ^ 0x8A6A)) ^ v518;
                            v521 = (v520 >> 2) ^ (47098 * __ROL4__(v520 - 18333, 5)) ^ v519;
                            v522 = (__ROL4__(v521, 14) + 27676 * __ROL4__(v521 ^ 0xB7FA, 1)) ^ v520;
                            v523 = v521 ^ (v522 - 35434) ^ 0xB7FA479D;
                            v524 = (47098 * (__ROR4__(v523, 8) - 18333)) ^ v522;
                            v525 = v524 ^ v523 ^ 0x3D902B81;
                            v526 = __ROR4__(v525, 9) ^ (27676 * __ROR4__(-1208334435 - v525, 4)) ^ v524;
                            v527 = ((v526 >> 13) + 35434 * __ROL4__(v526 ^ 0x479D, 6)) ^ v525;
                            v528 = (v527 >> 15) ^ (18333 * __ROL4__(v527 - 27676, 3)) ^ (v527 + 1972718663) ^ v526;
                            v529 = (47098 * (v528 - 27676) - (v528 >> 13)) ^ v527;
                            v530 = __ROR4__(v529, 11) ^ (27676 * __ROR4__(-1208334435 - v529, 9)) ^ v528;
                            v531 = (v530 + 1208299001) ^ v529;
                            v532 = (18333 * (v531 ^ 0xB7FA) - __ROR4__(v531, 7)) ^ v530;
                            v533 = (47098 * __ROL4__(v532 ^ 0x8A6A, 4) - __ROR4__(v532, 16)) ^ v531;
                            v534 = (__ROR4__(v533, 4) + 27676 * __ROR4__(-1208334435 - v533, 10)) ^ v532;
                            v535 = __ROR4__(v534, 9) ^ (35434 * __ROR4__(v534 + 1208334435, 4)) ^ v533;
                            v536 = (18333 * __ROL4__(v535 ^ 0x8A6A6C1C, 8) - __ROL4__(v535, 2)) ^ v534;
                            v537 = (47098 * __ROR4__(-1972736996 - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                            v538 = (v537 >> 8) ^ (27676 * (v537 ^ 0xB7FA)) ^ v536;
                            v773 = v507 ^ v538;
                            v507 = v513;
                            v768 = v505 ^ v538 ^ v537 ^ 0x3D902B81;
                            v505 = v514;
                            *(v506 - 4) = v773;
                            v773 = __ROR4__(v773, 8);
                            *v506 = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v506 - 5) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v506 - 1) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v506 - 6) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v506 - 2) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v506 - 7) = v773;
                            *(v506 - 3) = v768;
                            v506 += 8;
                            v494 = __ROR4__(v773, 8);
                            v492 = __ROR4__(v768, 8);
                            v773 = v494;
                            v768 = v492;
                            --v509;
                          }
                          while ( v509 );
                          v490 = v762;
                          v15 = dwBytes;
                          v485 = v785;
                          v487 = v763;
                          v489 = v782;
                        }
                        v539 = v487 + 8;
                        *(_QWORD *)&v489[v487] = v490;
                        v835 = v489;
                        v869 = (unsigned __int8 *)(v487 + 8);
                        v871 = &qword_180708968;
                        v873 = 8LL;
                        v877 = 160LL;
                        v875 = (unsigned __int8 *)xmmword_1807088C0;
                        v540 = GetProcessHeap();
                        v541 = HeapAlloc(v540, 8u, 0x30uLL);
                        v6 = 0LL;
                        v542 = v541;
                        if ( v541 )
                        {
                          *v541 = v539;
                          v543 = GetProcessHeap();
                          v544 = HeapAlloc(v543, 8u, v539);
                          v6 = 0LL;
                          if ( !v544 )
                            goto LABEL_744;
                          *((_QWORD *)v542 + 1) = v544;
                          memcpy_0(v544, v489, v539);
                          v542[4] = 160;
                          v545 = GetProcessHeap();
                          v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                          v6 = 0LL;
                          if ( !v546 )
                            goto LABEL_744;
                          *((_QWORD *)v542 + 3) = v546;
                          *v546 = xmmword_1807088C0[0];
                          v546[1] = xmmword_1807088C0[1];
                          v546[2] = xmmword_1807088C0[2];
                          v546[3] = xmmword_1807088C0[3];
                          v546[4] = xmmword_1807088C0[4];
                          v546[5] = xmmword_1807088C0[5];
                          v546[6] = xmmword_1807088C0[6];
                          v546[7] = xmmword_1807088C0[7];
                          v546[8] = xmmword_1807088C0[8];
                          v546[9] = xmmword_1807088C0[9];
                          v542[8] = 8;
                          v547 = GetProcessHeap();
                          v548 = HeapAlloc(v547, 8u, 8uLL);
                          v6 = 0LL;
                          if ( v548 )
                          {
                            *((_QWORD *)v542 + 5) = v548;
                            v485 = v542;
                            *v548 = qword_180708968;
                            v486 = 0;
                            v542 = 0LL;
                          }
                          else
                          {
LABEL_744:
                            v486 = -1073741801;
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
                            v6 = 0LL;
                          }
                        }
                        else
                        {
                          v486 = -1073741801;
                        }
                        if ( v486 >= 0 )
                        {
                          v827 = v485;
                          v485 = 0LL;
                        }
                      }
                      else
                      {
                        v486 = -1073741823;
                      }
                      v556 = v835;
                      if ( v835 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v556);
                        v6 = 0LL;
                        v835 = 0LL;
                      }
                      if ( v485 )
                      {
                        v558 = (void *)v485[1];
                        if ( v558 )
                        {
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v558);
                          v485[1] = 0LL;
                        }
                        v560 = (void *)v485[3];
                        if ( v560 )
                        {
                          v561 = GetProcessHeap();
                          HeapFree(v561, 0, v560);
                          v485[3] = 0LL;
                        }
                        v562 = (void *)v485[5];
                        if ( v562 )
                        {
                          v563 = GetProcessHeap();
                          HeapFree(v563, 0, v562);
                          v485[5] = 0LL;
                        }
                        v564 = GetProcessHeap();
                        HeapFree(v564, 0, v485);
                        v6 = 0LL;
                      }
                      v474 = (int)v772;
                    }
                    else
                    {
                      v486 = -1073741811;
                    }
                    v484 = v486 | 0x10000000;
                    if ( v484 < 0 )
                      goto LABEL_989;
                    v565 = (const void **)v827;
                    HIDWORD(dwBytes) = 4;
                    v567 = RtlUIntAdd(4LL, *(unsigned int *)v827, (char *)&dwBytes + 4);
                    if ( v567 < 0
                      || (v567 = RtlUIntAdd(HIDWORD(dwBytes), v566, (char *)&dwBytes + 4), v567 < 0)
                      || (v567 = RtlUIntAdd(HIDWORD(dwBytes), *((unsigned int *)v565 + 4), (char *)&dwBytes + 4),
                          v567 < 0)
                      || (v567 = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4), v567 < 0) )
                    {
                      v568 = v811;
                    }
                    else
                    {
                      v567 = RtlUIntAdd(HIDWORD(dwBytes), *((unsigned int *)v565 + 8), (char *)&dwBytes + 4);
                      v568 = v811;
                      if ( v567 >= 0 )
                        v568 = HIDWORD(dwBytes);
                      v811 = v568;
                    }
                    if ( v567 >= 0 )
                    {
                      v569 = v568;
                      v570 = GetProcessHeap();
                      v571 = HeapAlloc(v570, 8u, v569);
                      v6 = 0LL;
                      v572 = v571;
                      if ( v571 )
                      {
                        v772 = v571;
                        *v571 = *(_DWORD *)v565;
                        v567 = RtlULongLongAdd(v571, 4LL, &v772);
                        if ( v567 >= 0 )
                        {
                          memcpy_0(v772, v565[1], *(unsigned int *)v565);
                          v573 = RtlULongLongAdd(v772, *(unsigned int *)v565, &v772);
                          v6 = 0LL;
                          v567 = v573;
                          if ( v573 >= 0 )
                          {
                            v574 = v772;
                            *(_DWORD *)v772 = *((_DWORD *)v565 + 4);
                            v567 = RtlULongLongAdd(v574, 4LL, &v772);
                            if ( v567 >= 0 )
                            {
                              memcpy_0(v772, v565[3], *((unsigned int *)v565 + 4));
                              v575 = RtlULongLongAdd(v772, *((unsigned int *)v565 + 4), &v772);
                              v6 = 0LL;
                              v567 = v575;
                              if ( v575 >= 0 )
                              {
                                v576 = v772;
                                *(_DWORD *)v772 = *((_DWORD *)v565 + 8);
                                v567 = RtlULongLongAdd(v576, 4LL, &v772);
                                if ( v567 >= 0 )
                                {
                                  memcpy_0(v772, v565[5], *((unsigned int *)v565 + 8));
                                  v577 = RtlULongLongAdd(v772, *((unsigned int *)v565 + 8), &v772);
                                  v6 = 0LL;
                                  v567 = v577;
                                  if ( v577 >= 0 )
                                  {
                                    v474 = v811;
                                    pcchLength = (size_t)v572;
                                    v572 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v572 )
                        {
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v572);
                          v6 = 0LL;
                        }
                      }
                      else
                      {
                        v567 = -1073741801;
                      }
                    }
                    v484 = v567 | 0x10000000;
                    if ( v484 < 0 )
                      goto LABEL_989;
                    v879 = v6;
                    v579 = 0;
                    v841 = (int)v6;
                    v843 = 0;
                    v881 = 0LL;
                    v806 = 8;
                    v580 = RtlUIntAdd(8LL, (unsigned int)i, &v806);
                    v484 = v580 | 0x10000000;
                    if ( v580 < 0 )
                      goto LABEL_825;
                    v582 = (v806 + 7) & 0xFFFFFFF8;
                    if ( v582 >= v806 )
                    {
                      v815 = (v806 + 7) & 0xFFFFFFF8;
                      v583 = RtlUIntAdd(v582, v581, &v815);
                      v584 = v817;
                      v484 = v583;
                      if ( v583 >= 0 )
                        v584 = v815;
                      v817 = v584;
                    }
                    else
                    {
                      v484 = -1073741675;
                    }
                    if ( v484 < 0 )
                      goto LABEL_825;
                    if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                      goto LABEL_824;
                    v585 = (unsigned int *)*((_QWORD *)&v775 + 1);
                    i = (void *)*((_QWORD *)&v775 + 1);
                    while ( 1 )
                    {
                      v586 = *v585;
                      v484 = RtlULongLongAdd(v585, 4LL, &i);
                      if ( v484 < 0 )
                        break;
                      v484 = RtlULongLongAdd(i, v586, &i);
                      if ( v484 < 0 )
                        break;
                      v585 = (unsigned int *)i;
                      if ( v587 != -1 )
                      {
                        v484 = RtlULongLongAdd(i, 4LL, &i);
                        if ( v484 >= 0 )
                        {
                          v589 = (unsigned __int8 *)i;
                          v841 = v588;
                          if ( !v588 )
                            v589 = 0LL;
                          v879 = v589;
                        }
                        break;
                      }
                    }
                    if ( v484 < 0 )
                      goto LABEL_825;
                    if ( (unsigned int)v775 > 2 )
                    {
                      v590 = (unsigned int *)*((_QWORD *)&v775 + 1);
                      i = (void *)*((_QWORD *)&v775 + 1);
                      while ( 1 )
                      {
                        v591 = *v590;
                        v484 = RtlULongLongAdd(v590, 4LL, &i);
                        if ( v484 < 0 )
                          break;
                        v484 = RtlULongLongAdd(i, v591, &i);
                        if ( v484 < 0 )
                          break;
                        v590 = (unsigned int *)i;
                        if ( (unsigned int)(v593 + 1) >= 2 )
                        {
                          v484 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v484 >= 0 )
                          {
                            v595 = i;
                            v579 = v594;
                            if ( !v594 )
                              v595 = 0LL;
                            v843 = v594;
                            v881 = v595;
                          }
                          break;
                        }
                      }
                      if ( v484 >= 0 )
                      {
                        HIDWORD(dwBytes) = 4;
                        v484 = RtlUIntAdd(4LL, v592, (char *)&dwBytes + 4);
                        if ( v484 < 0 || (v484 = RtlUIntAdd(HIDWORD(dwBytes), v596, (char *)&dwBytes + 4), v484 < 0) )
                        {
                          v6 = 0LL;
                        }
                        else
                        {
                          v598 = RtlUIntAdd(HIDWORD(dwBytes), v597, (char *)&dwBytes + 4);
                          v6 = 0LL;
                          v484 = v598;
                          if ( v598 >= 0 )
                          {
                            v484 = RtlUIntAdd(HIDWORD(dwBytes), 4LL, (char *)&dwBytes + 4);
                            if ( v484 >= 0 )
                            {
                              v484 = RtlUIntAdd(HIDWORD(dwBytes), v579, (char *)&dwBytes + 4);
                              v599 = v825;
                              if ( v484 >= 0 )
                                v599 = HIDWORD(dwBytes);
                              v825 = v599;
                              goto LABEL_831;
                            }
                          }
                        }
                        v599 = v825;
LABEL_831:
                        if ( v484 < 0 )
                        {
LABEL_989:
                          v720 = v790;
                          if ( v790 )
                          {
                            v721 = GetProcessHeap();
                            HeapFree(v721, 0, v720);
                            v6 = 0LL;
                          }
                          v722 = v827;
                          if ( v827 )
                          {
                            v723 = (void *)*((_QWORD *)v827 + 1);
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v722[1] = 0LL;
                            }
                            v725 = (void *)v722[3];
                            if ( v725 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v722[3] = 0LL;
                            }
                            v727 = (void *)v722[5];
                            if ( v727 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                              v722[5] = 0LL;
                            }
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v722);
                            v6 = 0LL;
                            v827 = 0LL;
                          }
                          v730 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v731 = GetProcessHeap();
                            HeapFree(v731, 0, v730);
                            v6 = 0LL;
                          }
                          v732 = v791;
                          if ( v791 )
                          {
                            v733 = GetProcessHeap();
                            HeapFree(v733, 0, v732);
                            v6 = 0LL;
                          }
                          v734 = v809;
                          if ( v809 )
                          {
                            v735 = (void *)*((_QWORD *)v809 + 1);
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
                            v6 = 0LL;
                          }
                          v742 = v797;
                          if ( v797 )
                          {
                            v743 = GetProcessHeap();
                            HeapFree(v743, 0, v742);
                            v6 = 0LL;
                          }
                          if ( v484 >= 0 )
                          {
                            if ( (_DWORD)v814 )
                            {
                              v744 = (unsigned int *)*((_QWORD *)&v814 + 1);
                              if ( *((_QWORD *)&v814 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v814 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v814 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v748 = (int *)pcchLength;
                                  v867 = v747;
                                  if ( !v747 )
                                    v748 = (int *)v6;
                                  v901 = v748;
                                  if ( v747 == v745 )
                                  {
                                    v798 = *v748;
                                    if ( v798 >= 0 && v746 > 1 )
                                    {
                                      for ( i = v744;
                                            (int)RtlULongLongAdd(v744, 4LL, &i) >= 0
                                         && (int)RtlULongLongAdd(i, *v744, &i) >= 0;
                                            v744 = (unsigned int *)i )
                                      {
                                        if ( v749 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(i, 4LL, &i) >= 0 )
                                          {
                                            v751 = i;
                                            v890 = v750;
                                            if ( !v750 )
                                              v751 = v6;
                                            v902 = v751;
                                            if ( v750 == 8 )
                                              v903 = *v751;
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
                          v427 = v761;
                          goto LABEL_1033;
                        }
                        if ( v599 > 0x400000 )
                        {
                          v484 = -2147418113;
                          goto LABEL_989;
                        }
                        v779 = v599;
LABEL_826:
                        if ( v484 < 0 )
                          goto LABEL_989;
                        v600 = v779;
                        v601 = (int)v6;
                        v602 = GetProcessHeap();
                        v603 = (unsigned int *)HeapAlloc(v602, 8u, v600);
                        v6 = 0LL;
                        if ( v603 )
                        {
                          v604 = v603;
                          v791 = v603;
                        }
                        else
                        {
                          v604 = (unsigned int *)v791;
                          v601 = -1073741801;
                        }
                        v484 = v601 | 0x10000000;
                        if ( v484 < 0 )
                          goto LABEL_989;
                        if ( !pcchLength || !v604 )
                        {
                          v484 = -2147024809;
                          goto LABEL_989;
                        }
                        v893[0] = pcchLength;
                        v895 = v779;
                        v894 = v474;
                        v893[1] = v604;
                        v896 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v605 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v606 = ((__int64 (__fastcall *)(__int64, _QWORD *))v605)(134LL, v893);
                          v607 = v779;
                          v6 = 0LL;
                          v484 = v606 | 0x10000000;
                          if ( v606 >= 0 )
                            v607 = v895;
                          v779 = v607;
                        }
                        else
                        {
                          v608 = GetLastError();
                          v6 = 0LL;
                          v484 = v608;
                          if ( v608 > 0 )
                            v484 = (unsigned __int16)v608 | 0x80070000;
                          if ( v484 >= 0 )
                            v484 = -2147467259;
                          v607 = v779;
                        }
                        if ( v484 == -805306333 )
                        {
                          v484 = -2147024774;
                          goto LABEL_989;
                        }
                        if ( v484 < 0 )
                          goto LABEL_989;
                        v609 = 0LL;
                        if ( v607 >= 4 )
                        {
                          v610 = *v604;
                          v611 = v604 + 1;
                          if ( v604 + 1 < v604 )
                            goto LABEL_909;
                          if ( v607 - 4 >= (unsigned int)v610 )
                          {
                            v612 = (unsigned int *)((char *)v611 + v610);
                            v780 = (DirectUI *)((char *)v611 + v610);
                            if ( (unsigned int *)((char *)v611 + v610) < v611 || (unsigned int)v610 >= 0xFFFFFFFC )
                              goto LABEL_909;
                            if ( v607 - ((_DWORD)v610 + 4) >= 4 )
                            {
                              v613 = (unsigned int)*v612;
                              v614 = v612 + 1;
                              LODWORD(i) = *v612;
                              if ( v612 + 1 < v612 )
                                goto LABEL_909;
                              v615 = v610 + 8;
                              if ( (int)v610 + 8 < (unsigned int)(v610 + 4) )
                                goto LABEL_909;
                              if ( v607 - v615 >= (unsigned int)v613 )
                              {
                                v616 = (_DWORD *)((char *)v614 + v613);
                                v763 = v613;
                                if ( (_DWORD *)((char *)v614 + v613) >= v614 )
                                {
                                  v617 = v613 + v615;
                                  if ( (unsigned int)v613 + v615 >= v615 )
                                  {
                                    if ( v607 - v617 < 4 )
                                      goto LABEL_874;
                                    v618 = *v616;
                                    v785 = v616 + 1;
                                    if ( v616 + 1 >= v616 )
                                    {
                                      v619 = v617 + 4;
                                      if ( v617 + 4 >= v617 )
                                      {
                                        if ( v607 - v619 < (unsigned int)v618 )
                                          goto LABEL_874;
                                        if ( (unsigned int)v618 + v619 >= v619 )
                                        {
                                          if ( v607 == (_DWORD)v618 + v619
                                            && (unsigned int)(v610 + v618 + v613) + 12LL == v607 )
                                          {
                                            v620 = GetProcessHeap();
                                            v621 = HeapAlloc(v620, 8u, 0x30uLL);
                                            v6 = 0LL;
                                            v622 = v621;
                                            if ( !v621 )
                                            {
                                              v623 = -1073741801;
                                              goto LABEL_899;
                                            }
                                            v623 = 0;
                                            if ( v791 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v621 = 0;
                                              v621[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v621 = v610;
                                              v626 = GetProcessHeap();
                                              v627 = HeapAlloc(v626, 8u, v610);
                                              v6 = 0LL;
                                              if ( !v627 )
                                                goto LABEL_880;
                                              v622[1] = v627;
                                              memcpy_0(v627, (char *)v791 + 4, v610);
                                              v6 = 0LL;
                                            }
                                            v628 = (char *)v780 + 4;
                                            if ( v780 == (DirectUI *)-4LL )
                                            {
                                              *((_DWORD *)v622 + 4) = 0;
                                              v622[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v622 + 4) = (_DWORD)i;
                                              v629 = GetProcessHeap();
                                              v630 = HeapAlloc(v629, 8u, v763);
                                              v6 = 0LL;
                                              if ( !v630 )
                                                goto LABEL_880;
                                              v622[3] = v630;
                                              v623 = 0;
                                              memcpy_0(v630, v628, v763);
                                              v6 = 0LL;
                                            }
                                            v631 = v785;
                                            if ( !v785 )
                                            {
                                              *((_DWORD *)v622 + 8) = 0;
                                              v622[5] = 0LL;
                                              goto LABEL_890;
                                            }
                                            *((_DWORD *)v622 + 8) = v618;
                                            v632 = GetProcessHeap();
                                            v633 = HeapAlloc(v632, 8u, v618);
                                            v6 = 0LL;
                                            if ( v633 )
                                            {
                                              v622[5] = v633;
                                              v623 = 0;
                                              memcpy_0(v633, v631, v618);
                                              v6 = 0LL;
LABEL_890:
                                              v609 = v622;
                                              v622 = 0LL;
LABEL_891:
                                              if ( v622 )
                                              {
                                                v634 = (void *)v622[1];
                                                if ( v634 )
                                                {
                                                  v635 = GetProcessHeap();
                                                  HeapFree(v635, 0, v634);
                                                  v622[1] = 0LL;
                                                }
                                                v636 = (void *)v622[3];
                                                if ( v636 )
                                                {
                                                  v637 = GetProcessHeap();
                                                  HeapFree(v637, 0, v636);
                                                  v622[3] = 0LL;
                                                }
                                                v638 = (void *)v622[5];
                                                if ( v638 )
                                                {
                                                  v639 = GetProcessHeap();
                                                  HeapFree(v639, 0, v638);
                                                  v622[5] = 0LL;
                                                }
                                                v640 = GetProcessHeap();
                                                HeapFree(v640, 0, v622);
                                                v6 = 0LL;
                                              }
LABEL_899:
                                              if ( v623 >= 0 )
                                              {
                                                v809 = v609;
                                                v609 = 0LL;
                                              }
                                              if ( v609 )
                                              {
                                                v641 = (void *)v609[1];
                                                if ( v641 )
                                                {
                                                  v642 = GetProcessHeap();
                                                  HeapFree(v642, 0, v641);
                                                  v609[1] = 0LL;
                                                }
                                                v643 = (void *)v609[3];
                                                if ( v643 )
                                                {
                                                  v644 = GetProcessHeap();
                                                  HeapFree(v644, 0, v643);
                                                  v609[3] = 0LL;
                                                }
                                                v645 = (void *)v609[5];
                                                if ( v645 )
                                                {
                                                  v624 = GetProcessHeap();
                                                  HeapFree(v624, 0, v645);
                                                  v609[5] = 0LL;
                                                }
                                                v625 = GetProcessHeap();
                                                HeapFree(v625, 0, v609);
                                                goto LABEL_876;
                                              }
LABEL_910:
                                              v484 = v623 | 0x10000000;
                                              if ( v484 < 0 )
                                                goto LABEL_989;
                                              v646 = 0LL;
                                              v813 = 0LL;
                                              v647 = 0;
                                              v855 = 0LL;
                                              LODWORD(i) = 0;
                                              if ( !v809
                                                || (v648 = *((_QWORD *)v809 + 1), (v763 = v648) == 0)
                                                || !*(_DWORD *)v809 )
                                              {
                                                v647 = -1073741811;
                                                goto LABEL_952;
                                              }
                                              v649 = *(unsigned int *)v809;
                                              LODWORD(v772) = 0;
                                              if ( !v649 )
                                                goto LABEL_949;
                                              v650 = v649 - 8;
                                              v785 = (void *)v650;
                                              v651 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v650);
                                              v6 = 0LL;
                                              v780 = v651;
                                              v653 = v651;
                                              if ( !v651 )
                                              {
                                                v646 = v813;
                                                goto LABEL_949;
                                              }
                                              v770 = 0;
                                              v654 = 0;
                                              v655 = (unsigned __int8 *)v648;
                                              LOBYTE(v762) = 0;
                                              v656 = v653;
                                              v657 = 0;
                                              v658 = v650 & 7;
                                              if ( (v650 & 7) != 0 )
                                              {
                                                v796 = 0;
                                                v767 = -1;
                                                v659 = 0;
                                                v765 = 0;
                                                v660 = 56;
                                                do
                                                {
                                                  v661 = *v655;
                                                  if ( (int)v6 >= 4 )
                                                    v659 |= v661 << v660;
                                                  else
                                                    v657 |= v661 << (v660 - 32);
                                                  ++v655;
                                                  LODWORD(v6) = (_DWORD)v6 + 1;
                                                  v660 -= 8;
                                                }
                                                while ( (int)v6 < v658 );
                                                v15 = dwBytes;
                                                v796 = v659;
                                                v765 = v657;
                                                v6 = 0LL;
                                                v662 = v657 ^ 0x9612A092;
                                                v663 = v796 ^ 0xEDC2E29B;
                                                v770 = v662;
                                                v767 = v796 ^ 0xEDC2E29B;
                                                v664 = 0;
                                                if ( (v650 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v664 >= 4 )
                                                    {
                                                      v663 = __ROL4__(v663, 8);
                                                      *(_BYTE *)v656 = v663;
                                                    }
                                                    else
                                                    {
                                                      v662 = __ROL4__(v662, 8);
                                                      *(_BYTE *)v656 = v662;
                                                    }
                                                    v656 = (DirectUI *)((char *)v656 + 1);
                                                    ++v664;
                                                  }
                                                  while ( v664 < v658 );
                                                  v662 = v770;
                                                  v663 = v767;
                                                }
                                                v652 = (unsigned int)(v658 - 4);
                                                if ( v658 - 4 <= 0 )
                                                {
                                                  v657 = 0;
                                                  v767 = 0;
                                                  if ( (v652 & 0x80000000) != 0LL )
                                                  {
                                                    v652 = (unsigned int)(-8 * v652);
                                                    v662 = v662 >> v652 << v652;
                                                    v770 = v662;
                                                  }
LABEL_935:
                                                  v665 = v650 >> 3;
                                                  if ( v650 >> 3 )
                                                  {
                                                    v666 = v765;
                                                    v667 = (char *)v656 + 7;
                                                    v668 = v796;
                                                    v669 = v655 + 2;
                                                    v670 = v665;
                                                    do
                                                    {
                                                      v671 = *(v669 - 1) | (*(v669 - 2) << 8);
                                                      v672 = v669[2] << 8;
                                                      v673 = *v669;
                                                      v669 += 8;
                                                      v674 = *(v669 - 7) | ((v673 | (v671 << 8)) << 8);
                                                      v675 = v674 ^ v662;
                                                      v676 = *(v669 - 3) | ((*(v669 - 4) | ((*(v669 - 5) | v672) << 8)) << 8);
                                                      v677 = v675 ^ v676 ^ v657 ^ 0xA1FA10AF;
                                                      v678 = (__ROL4__(v677, 10) + 3869 * __ROL4__(v677 + 1510006862, 5)) ^ v675;
                                                      v679 = (42495 * __ROR4__(v678 + 67440413, 9) - __ROL4__(v678, 2)) ^ v677;
                                                      v680 = (8114 * (v679 - 3869) - (v679 >> 13)) ^ v678;
                                                      v681 = (1029 * __ROL4__(v680 ^ 0xA5FF, 6) - __ROL4__(v680, 2)) ^ v679;
                                                      v682 = (67440413 - (v681 ^ 0xA5FF1FB2)) ^ v680;
                                                      v683 = (42495 * (v682 ^ 0xF1D)) ^ __ROR4__(v682, 6) ^ v681;
                                                      v684 = (__ROL4__(v683, 2) + 8114 * __ROR4__(v683 + 67440413, 15)) ^ v682;
                                                      v685 = (1029 * __ROR4__(v684 + 1510006862, 14) - __ROL4__(v684, 8)) ^ v683;
                                                      v686 = __ROR4__(v685, 10) ^ (3869 * __ROR4__(
                                                                                            v685 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v684;
                                                      v687 = (v686 >> 10) ^ (42495 * (v686 ^ 0x405)) ^ v685;
                                                      v688 = (1029 * (__ROR4__(~v687, 5) + 8114)) ^ v686;
                                                      v689 = v688 ^ v687 ^ 0xA1FA10AF;
                                                      v690 = (__ROR4__(v689, 16) + 3869
                                                                                 * __ROL4__(v689 - 1510006862, 13)) ^ v688;
                                                      v691 = (42495 * __ROR4__(v690 - 67440413, 6) - __ROR4__(v690, 4)) ^ v689;
                                                      v692 = (8114 * __ROR4__(67440413 - v691, 8) - __ROR4__(v691, 10)) ^ v690;
                                                      v693 = (1029 * (v692 ^ 0x1FB2) + __ROR4__(v692, 11)) ^ v691;
                                                      v694 = v692 ^ (v693 - 3869) ^ 0xA5FF1FB2;
                                                      v695 = (42495 * (v692 ^ (v693 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v694, 7) ^ v693;
                                                      v696 = ((v695 >> 5) + 8114 * (v695 ^ 0xA5FF)) ^ v694;
                                                      v697 = (1029 * (v696 ^ 0xF1D) - __ROR4__(v696, 11)) ^ v695;
                                                      v698 = (__ROL4__(v697, 2) + 3869 * __ROR4__(v697 + 1510006862, 9)) ^ v696;
                                                      v699 = (v698 >> 14) ^ (42495 * (v698 ^ 0xF1D)) ^ v697;
                                                      v767 = v668 ^ v699;
                                                      v668 = v676;
                                                      v652 = v666 ^ (8114 * __ROL4__(v699 ^ 0x4050F1D, 5) - (v699 >> 2));
                                                      v666 = v674;
                                                      v770 = v652 ^ v698;
                                                      *(v667 - 4) = v652 ^ v698;
                                                      v770 = __ROR4__(v770, 8);
                                                      *v667 = v767;
                                                      v667 += 8;
                                                      v767 = __ROR4__(v767, 8);
                                                      *(v667 - 13) = v770;
                                                      v770 = __ROR4__(v770, 8);
                                                      *(v667 - 9) = v767;
                                                      v767 = __ROR4__(v767, 8);
                                                      *(v667 - 14) = v770;
                                                      v770 = __ROR4__(v770, 8);
                                                      *(v667 - 10) = v767;
                                                      v767 = __ROR4__(v767, 8);
                                                      *(v667 - 15) = v770;
                                                      *(v667 - 11) = v767;
                                                      v662 = __ROR4__(v770, 8);
                                                      v657 = __ROR4__(v767, 8);
                                                      v770 = v662;
                                                      v767 = v657;
                                                      --v670;
                                                    }
                                                    while ( v670 );
                                                    v654 = v762;
                                                    v6 = 0LL;
                                                    v15 = dwBytes;
                                                    v647 = (int)i;
                                                    v653 = v780;
                                                    v650 = (unsigned __int64)v785;
                                                  }
                                                  for ( j = 0LL; j < v650; ++j )
                                                    v654 ^= *((_BYTE *)v653 + j);
                                                  if ( v654 == *(_QWORD *)(v650 + v763) )
                                                  {
                                                    v701 = (int)v772;
                                                    v646 = v653;
                                                    v813 = v653;
                                                    v653 = 0LL;
                                                    v855 = v650;
                                                  }
                                                  else
                                                  {
                                                    v646 = v813;
                                                    v701 = -1073425151;
                                                  }
                                                  if ( v653 )
                                                  {
                                                    DirectUI::HFree(v653, (void *)v652);
                                                    v646 = v813;
                                                    v6 = 0LL;
                                                  }
                                                  if ( v701 >= 0 )
                                                  {
                                                    v797 = v646;
                                                    v646 = 0LL;
                                                    v813 = 0LL;
                                                    v788 = v855;
                                                    goto LABEL_950;
                                                  }
LABEL_949:
                                                  v647 = -1073741823;
LABEL_950:
                                                  if ( v646 )
                                                  {
                                                    v702 = GetProcessHeap();
                                                    HeapFree(v702, 0, v646);
                                                    v6 = 0LL;
                                                    v813 = 0LL;
                                                  }
LABEL_952:
                                                  v484 = v647 | 0x10000000;
                                                  if ( v484 < 0 )
                                                    goto LABEL_989;
                                                  v763 = (size_t)v797;
                                                  HIDWORD(dwBytes) = 0;
                                                  if ( v788 >= 4 )
                                                  {
                                                    LODWORD(v772) = *(_DWORD *)v797;
                                                    v704 = RtlULongLongAdd(v797, 4LL, &v763);
                                                    if ( v704 < 0 )
                                                      goto LABEL_988;
                                                    v704 = RtlUIntAdd(0LL, v703, (char *)&dwBytes + 4);
                                                    if ( v704 < 0 )
                                                      goto LABEL_988;
                                                    if ( v788 - HIDWORD(dwBytes) >= (unsigned int)v705 )
                                                    {
                                                      v706 = *(unsigned int *)v763;
                                                      v704 = RtlULongLongAdd(v763, v705, &v763);
                                                      if ( v704 < 0 )
                                                        goto LABEL_988;
                                                      v704 = RtlUIntAdd(HIDWORD(dwBytes), v707, (char *)&dwBytes + 4);
                                                      if ( v704 < 0 )
                                                        goto LABEL_988;
                                                      if ( v788 - HIDWORD(dwBytes) >= (unsigned int)v706 )
                                                      {
                                                        v704 = RtlUIntAdd(
                                                                 HIDWORD(dwBytes),
                                                                 (unsigned int)v706,
                                                                 (char *)&dwBytes + 4);
                                                        if ( v704 < 0 )
                                                          goto LABEL_988;
                                                        v709 = (_BYTE *)v763;
                                                        if ( v708 + (unsigned __int64)v788 >= v706 + v763
                                                          && v788 + v708 - v706 - v763 < 8 )
                                                        {
                                                          v765 = (int)v6;
                                                          v710 = v6;
                                                          v704 = (int)v6;
                                                          if ( !v763 )
                                                          {
LABEL_976:
                                                            if ( (_DWORD)v706 )
                                                            {
                                                              v718 = GetProcessHeap();
                                                              v719 = (unsigned __int8 *)HeapAlloc(v718, 8u, v706);
                                                              v6 = 0LL;
                                                              v710 = v719;
                                                              if ( !v719 )
                                                              {
                                                                v704 = -1073741801;
                                                                goto LABEL_985;
                                                              }
                                                              v704 = 0;
                                                            }
                                                            if ( v709 )
                                                            {
                                                              memcpy_0(v710, v709, v706);
                                                              v6 = 0LL;
                                                            }
                                                            *(_QWORD *)&v814 = __PAIR64__(v706, v765);
                                                            *((_QWORD *)&v814 + 1) = v710;
LABEL_985:
                                                            if ( v704 < 0 || (_DWORD)v772 == (_DWORD)v814 )
                                                              goto LABEL_988;
                                                            goto LABEL_987;
                                                          }
                                                          v704 = RtlULongLongAdd(v763, (unsigned int)v706, &v782);
                                                          if ( v704 < 0 )
                                                            goto LABEL_985;
                                                          v712 = (DirectUI *)v782;
                                                          if ( v709 < v782 )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v704 = RtlULongLongAdd(v711, 4LL, &v782);
                                                              if ( v704 < 0 )
                                                                break;
                                                              if ( (unsigned __int64)v782 > v714 )
                                                                goto LABEL_979;
                                                              v715 = RtlUIntAdd(4LL, *v713, &i);
                                                              v704 = v715;
                                                              if ( v715 >= 0 )
                                                                v717 = (unsigned int)i;
                                                              v845 = v717;
                                                              if ( v715 < 0 )
                                                                break;
                                                              v704 = RtlULongLongAdd(v716, v717, &v780);
                                                              if ( v704 < 0 )
                                                                break;
                                                              v711 = v780;
                                                              if ( v780 > v712 )
                                                                goto LABEL_979;
                                                              ++v765;
                                                              if ( v780 >= v712 )
                                                                goto LABEL_974;
                                                            }
                                                            v6 = 0LL;
                                                            goto LABEL_985;
                                                          }
LABEL_974:
                                                          if ( v711 == v712 )
                                                          {
                                                            v6 = 0LL;
                                                            goto LABEL_976;
                                                          }
LABEL_979:
                                                          v704 = -1073741811;
                                                          v6 = 0LL;
LABEL_988:
                                                          v484 = v704 | 0x10000000;
                                                          goto LABEL_989;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_987:
                                                  v704 = -1073741762;
                                                  goto LABEL_988;
                                                }
                                                v657 = v663 >> (8 * (4 - (v658 - 4))) << (8 * (4 - (v658 - 4)));
                                              }
                                              else
                                              {
                                                v765 = 0;
                                                v662 = 0;
                                              }
                                              v767 = v657;
                                              goto LABEL_935;
                                            }
LABEL_880:
                                            v623 = -1073741801;
                                            goto LABEL_891;
                                          }
LABEL_874:
                                          v623 = -1073741762;
LABEL_876:
                                          v6 = 0LL;
                                          goto LABEL_910;
                                        }
                                      }
                                    }
                                  }
                                }
                                v6 = 0LL;
LABEL_909:
                                v623 = -1073741675;
                                goto LABEL_910;
                              }
                            }
                          }
                        }
                        v623 = -1073741762;
                        goto LABEL_910;
                      }
                    }
                    else
                    {
LABEL_824:
                      v484 = -1073741811;
                    }
LABEL_825:
                    v6 = 0LL;
                    goto LABEL_826;
                  }
                }
              }
              goto LABEL_686;
            }
          }
          goto LABEL_686;
        }
        v464 = (unsigned int *)*((_QWORD *)&v775 + 1);
        pcchLength = *((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v6 )
        {
          while ( (int)RtlUIntAdd(4LL, *v464, &i) >= 0 )
          {
            v833 = (int)i;
            if ( (int)RtlULongLongAdd(v465, (unsigned int)i, &pcchLength) < 0 )
              break;
            v464 = (unsigned int *)pcchLength;
            if ( v466 + 1 >= (unsigned int)v775 )
              goto LABEL_691;
          }
          goto LABEL_686;
        }
LABEL_691:
        v467 = RtlULongLongAdd(v464, 4LL, &v783);
        if ( v467 >= 0 && (unsigned __int64)(v468 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        {
          v469 = v783;
          *v468 = 8;
          *v469 = v851;
          LODWORD(v775) = v775 + 1;
          goto LABEL_695;
        }
LABEL_686:
        v427 = v431;
        v428 = v435;
        goto LABEL_1034;
      }
      v458 = (unsigned int *)*((_QWORD *)&v775 + 1);
      pcchLength = *((_QWORD *)&v775 + 1);
      if ( (unsigned int)v775 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v458, &i) >= 0 )
        {
          v831 = (int)i;
          if ( (int)RtlULongLongAdd(v459, (unsigned int)i, &pcchLength) < 0 )
            break;
          v458 = (unsigned int *)pcchLength;
          if ( v460 + 1 >= (unsigned int)v775 )
            goto LABEL_676;
        }
        goto LABEL_686;
      }
LABEL_676:
      v461 = RtlULongLongAdd(v458, 4LL, &v783);
      if ( v461 < 0 || (unsigned __int64)v462 + v436 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        goto LABEL_686;
      v463 = v783;
      *v462 = v436;
      memcpy_0(v463, v435, v436);
      LODWORD(v775) = v775 + 1;
      v6 = 0LL;
    }
    else
    {
      v461 = -1073741811;
    }
    if ( v461 < 0 )
      goto LABEL_686;
    goto LABEL_681;
  }
LABEL_1042:
  v373 = v798;
LABEL_460:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v15 >= 0 )
  {
    if ( v373 == 4 )
      v905 = *v837;
    else
      v794 = -1073418210;
    goto LABEL_463;
  }
  switch ( v15 )
  {
    case -805306316:
      v15 = -1073418222;
LABEL_1045:
      v794 = v15;
      goto LABEL_463;
    case -805306139:
    case -1073425151:
      v15 = -1073418201;
      break;
    case -805306306:
      v15 = -1073418200;
      goto LABEL_1045;
  }
  if ( v15 != -2147024774 )
    goto LABEL_1045;
  v794 = -1073418210;
LABEL_463:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v837);
  if ( v794 < 0 )
    return v777;
  else
    return v905 != 0;
}
