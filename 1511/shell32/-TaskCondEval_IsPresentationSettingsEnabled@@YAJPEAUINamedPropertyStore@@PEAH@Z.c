/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18031DD50
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800DCE60 (-IsLaptop@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  char *v7; // r14
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // r11
  char *v12; // r15
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r12
  unsigned int v17; // r14d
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
  LPVOID v47; // rax
  size_t v48; // rdx
  _DWORD *v49; // r9
  _DWORD *v50; // rcx
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  int v57; // eax
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r12
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  int v68; // eax
  unsigned int *v69; // r9
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  char *v86; // r14
  void *v87; // r13
  HANDLE v88; // rax
  char *v89; // rax
  char *v90; // r15
  size_t v91; // rsi
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r12
  unsigned int v95; // r14d
  unsigned int v96; // r9d
  int v97; // eax
  unsigned int v98; // r9d
  int v99; // r10d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // r10d
  int v103; // eax
  int v104; // r10d
  unsigned int v105; // ebx
  HANDLE v106; // rax
  LPVOID v107; // rax
  int v108; // eax
  _DWORD *v109; // r9
  _DWORD *v110; // rdx
  int v111; // r11d
  int v112; // eax
  int v113; // edx
  int v114; // eax
  int v115; // edx
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // eax
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // eax
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  char *v157; // r13
  unsigned __int64 v158; // r14
  int v159; // r15d
  unsigned int *v160; // r12
  int v161; // edi
  unsigned int v162; // eax
  unsigned int v163; // ebx
  HANDLE v164; // rax
  char *v165; // rax
  char *v166; // rbx
  __int64 v167; // rdx
  size_t v168; // rcx
  HANDLE v169; // rax
  _QWORD *v170; // rsi
  int v171; // edi
  _BYTE *v172; // rax
  char *v173; // r12
  unsigned __int8 v174; // dl
  unsigned __int64 j; // rcx
  int v176; // edi
  signed int v177; // ebx
  unsigned __int8 *v178; // r9
  _BYTE *v179; // r10
  int v180; // r13d
  signed int v181; // r8d
  int v182; // edi
  char v183; // r11
  int v184; // eax
  int v185; // eax
  unsigned int v186; // edi
  int v187; // eax
  unsigned __int64 v188; // r15
  int v189; // esi
  _BYTE *v190; // r12
  unsigned __int8 *v191; // r14
  int v192; // r11d
  int v193; // r10d
  int v194; // eax
  int v195; // r11d
  int v196; // r10d
  int v197; // edi
  int v198; // ebx
  int v199; // edi
  unsigned int v200; // ebx
  unsigned int v201; // edi
  unsigned int v202; // ebx
  int v203; // edi
  int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  unsigned int v208; // ebx
  unsigned int v209; // r9d
  unsigned int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  unsigned int v219; // r9d
  int v220; // ebx
  unsigned int v221; // edi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  _DWORD *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // rsi
  int v248; // edi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  void *v257; // rcx
  int v258; // eax
  HANDLE v259; // rax
  int v260; // ebx
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int v266; // ebx
  int v267; // edi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r10d
  int v273; // r10d
  char *v274; // rax
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r9d
  int v278; // r10d
  int v279; // r10d
  void *v280; // rax
  int v281; // r11d
  int v282; // eax
  unsigned int v283; // eax
  FARPROC v284; // rax
  signed int v285; // eax
  unsigned int v286; // edx
  int v287; // eax
  _QWORD *v288; // rsi
  int v289; // edi
  SIZE_T v290; // r15
  char *v291; // r13
  unsigned int *v292; // r8
  SIZE_T v293; // r12
  unsigned int *v294; // r9
  unsigned int v295; // r8d
  unsigned int *v296; // rcx
  unsigned int v297; // r9d
  SIZE_T v298; // r14
  unsigned int v299; // ecx
  HANDLE v300; // rax
  _QWORD *v301; // rax
  _QWORD *v302; // rbx
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  void *v315; // r14
  HANDLE v316; // rax
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  HANDLE v324; // rax
  int v325; // edi
  unsigned __int8 *v326; // rsi
  unsigned __int64 v327; // r14
  void *v328; // rax
  void *v329; // rdx
  DirectUI *v330; // r15
  unsigned __int8 *v331; // r9
  _BYTE *v332; // r10
  unsigned int v333; // esi
  int v334; // ebx
  int v335; // r8d
  int v336; // r13d
  char v337; // r11
  int v338; // eax
  unsigned int v339; // ebx
  int v340; // eax
  int v341; // eax
  unsigned __int64 v342; // r12
  _BYTE *v343; // r15
  unsigned __int8 *v344; // r14
  int v345; // r11d
  int v346; // r10d
  int v347; // eax
  unsigned int v348; // r11d
  int v349; // esi
  int v350; // r10d
  unsigned int v351; // ebx
  int v352; // esi
  unsigned int v353; // ebx
  int v354; // esi
  int v355; // ebx
  unsigned int v356; // esi
  int v357; // ebx
  int v358; // esi
  int v359; // ebx
  unsigned int v360; // esi
  int v361; // ebx
  int v362; // esi
  unsigned int v363; // ebx
  int v364; // esi
  int v365; // ebx
  int v366; // esi
  int v367; // ebx
  unsigned int v368; // r9d
  unsigned int v369; // ebx
  int v370; // r9d
  int v371; // ebx
  unsigned int v372; // r9d
  unsigned int v373; // ebx
  unsigned int v374; // ecx
  unsigned __int64 k; // rax
  DirectUI *v376; // rbx
  int v377; // esi
  HANDLE v378; // rax
  int v379; // r13d
  int v380; // edx
  int v381; // edi
  __int64 v382; // rdx
  unsigned int v383; // r10d
  SIZE_T v384; // r14
  int v385; // edx
  __int64 v386; // r9
  const void *v387; // rbx
  char *v388; // r15
  unsigned int v389; // r12d
  void *v390; // r9
  size_t v391; // r11
  int *v392; // r9
  size_t v393; // r11
  int v394; // eax
  unsigned __int64 v395; // r9
  unsigned int v396; // r10d
  HANDLE v397; // rax
  char *v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  _QWORD *v401; // rsi
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _QWORD *v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  void *v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r10d
  void *v439; // r11
  unsigned int *v440; // rcx
  unsigned int v441; // ebx
  int v442; // r9d
  int v443; // r9d
  unsigned int *v444; // rax
  unsigned int v445; // ebx
  unsigned int *v446; // rcx
  unsigned int v447; // esi
  unsigned int v448; // r10d
  const void *v449; // r11
  int v450; // r9d
  int v451; // r9d
  _DWORD *v452; // rax
  int v453; // ecx
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  _DWORD *v458; // r9
  void *v459; // rcx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  unsigned int *v464; // r9
  void *v465; // rcx
  int *v466; // r9
  unsigned __int64 v467; // r9
  int v468; // r10d
  int v469; // eax
  _DWORD *v470; // r9
  _QWORD *v471; // rcx
  unsigned int v472; // ecx
  unsigned int v473; // r9d
  size_t v474; // rbx
  unsigned __int64 v475; // r15
  int v476; // r13d
  unsigned int *v477; // r12
  int v478; // esi
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  char *v482; // rax
  char *v483; // rbx
  __int64 v484; // rdx
  void *v485; // rcx
  HANDLE v486; // rax
  int v487; // esi
  _QWORD *v488; // r14
  int v489; // esi
  _BYTE *v490; // rax
  char *v491; // r12
  unsigned __int8 v492; // dl
  unsigned __int64 v493; // rcx
  int v494; // esi
  unsigned __int8 *v495; // r10
  signed int v496; // ebx
  _BYTE *v497; // r9
  signed int v498; // r8d
  int v499; // esi
  int v500; // r13d
  char v501; // r11
  int v502; // eax
  unsigned int v503; // esi
  int v504; // eax
  int v505; // eax
  unsigned __int64 v506; // r13
  int v507; // r14d
  _BYTE *v508; // r15
  int v509; // r12d
  unsigned __int8 *v510; // rdx
  int v511; // r11d
  int v512; // eax
  int v513; // r10d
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
  void *v549; // r15
  HANDLE v550; // rax
  void *v551; // r15
  HANDLE v552; // rax
  void *v553; // r15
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
  const void **v565; // r14
  int v566; // ecx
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
  int v579; // ebx
  int v580; // eax
  int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int v585; // ebx
  int v586; // esi
  HANDLE v587; // rax
  unsigned int *v588; // rax
  unsigned int *v589; // rcx
  unsigned int v590; // r14d
  int v591; // r10d
  int v592; // r10d
  char *v593; // rax
  unsigned int *v594; // rcx
  unsigned int v595; // r14d
  int v596; // r9d
  int v597; // r10d
  int v598; // r10d
  void *v599; // rax
  int v600; // ecx
  int v601; // r11d
  int v602; // eax
  unsigned int v603; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v606; // edx
  int v607; // eax
  _QWORD *v608; // r14
  int v609; // esi
  SIZE_T v610; // r13
  unsigned int *v611; // rcx
  unsigned int *v612; // r9
  SIZE_T v613; // r12
  unsigned int *v614; // rcx
  unsigned int v615; // r9d
  unsigned int *v616; // r10
  unsigned int v617; // r8d
  SIZE_T v618; // r15
  unsigned int v619; // ecx
  HANDLE v620; // rax
  _QWORD *v621; // rax
  _QWORD *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rax
  char *v625; // r13
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r12
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // r15
  HANDLE v632; // rax
  void *v633; // r15
  HANDLE v634; // rax
  void *v635; // r15
  HANDLE v636; // rax
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rbx
  HANDLE v643; // rax
  HANDLE v644; // rax
  DirectUI *v645; // rbx
  int v646; // esi
  unsigned __int8 *v647; // r14
  __int64 v648; // r15
  DirectUI *v649; // r15
  void *v650; // rax
  unsigned __int64 v651; // rdx
  DirectUI *v652; // r12
  unsigned __int8 *v653; // r10
  _BYTE *v654; // r9
  int v655; // r13d
  int v656; // r8d
  int v657; // ebx
  char v658; // r14
  int v659; // eax
  unsigned int v660; // ebx
  unsigned int v661; // r14d
  int v662; // eax
  int v663; // eax
  int v664; // ebx
  unsigned __int64 v665; // rax
  int v666; // esi
  _BYTE *v667; // r12
  unsigned __int8 *v668; // r15
  unsigned __int64 v669; // rdx
  int v670; // r11d
  int v671; // r10d
  int v672; // eax
  int v673; // r11d
  int v674; // r14d
  int v675; // r10d
  unsigned int v676; // ebx
  int v677; // r14d
  unsigned int v678; // ebx
  int v679; // r14d
  int v680; // ebx
  unsigned int v681; // r14d
  int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  unsigned int v685; // r14d
  int v686; // ebx
  int v687; // r14d
  unsigned int v688; // ebx
  int v689; // r14d
  int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  unsigned int v693; // r9d
  unsigned int v694; // ebx
  int v695; // r9d
  int v696; // ebx
  unsigned int v697; // r9d
  unsigned int v698; // ebx
  int v699; // ecx
  unsigned __int64 v700; // rax
  int v701; // r14d
  HANDLE v702; // rax
  int v703; // edx
  int v704; // esi
  __int64 v705; // rdx
  SIZE_T v706; // r15
  int v707; // edx
  __int64 v708; // r9
  void *v709; // rbx
  char *v710; // r12
  unsigned int v711; // r13d
  char *v712; // r9
  size_t v713; // r11
  int *v714; // r9
  size_t v715; // r11
  int v716; // eax
  unsigned __int64 v717; // r9
  unsigned int v718; // r10d
  HANDLE v719; // rax
  char *v720; // rax
  void *v721; // r14
  HANDLE v722; // rax
  _QWORD *v723; // r14
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  _QWORD *v735; // r14
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  unsigned int *v745; // rbx
  int v746; // edx
  unsigned int v747; // r9d
  int v748; // r10d
  int *v749; // rax
  int v750; // r9d
  int v751; // r9d
  _QWORD *v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  int v759; // ebx
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v762; // [rsp+30h] [rbp-D8h] BYREF
  char *v763; // [rsp+38h] [rbp-D0h]
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  void *v765; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v766; // [rsp+50h] [rbp-B8h]
  size_t v767; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v768; // [rsp+60h] [rbp-A8h] BYREF
  int v769; // [rsp+70h] [rbp-98h]
  int v770; // [rsp+74h] [rbp-94h]
  int v771; // [rsp+78h] [rbp-90h]
  int v772; // [rsp+7Ch] [rbp-8Ch]
  int v773; // [rsp+80h] [rbp-88h]
  unsigned int v774; // [rsp+84h] [rbp-84h]
  unsigned int v775; // [rsp+88h] [rbp-80h]
  int v776; // [rsp+8Ch] [rbp-7Ch]
  __int128 v777; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v779; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v780; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v781; // [rsp+B8h] [rbp-50h]
  unsigned int v782; // [rsp+BCh] [rbp-4Ch]
  int v783; // [rsp+C0h] [rbp-48h]
  void *v784; // [rsp+C8h] [rbp-40h] BYREF
  int v785; // [rsp+D0h] [rbp-38h]
  unsigned int v786; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v787; // [rsp+D8h] [rbp-30h] BYREF
  char *v788; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v789; // [rsp+E8h] [rbp-20h]
  unsigned int v790; // [rsp+ECh] [rbp-1Ch]
  LPVOID v791; // [rsp+F0h] [rbp-18h]
  __int128 v792; // [rsp+F8h] [rbp-10h]
  int v793; // [rsp+108h] [rbp+0h]
  int v794; // [rsp+10Ch] [rbp+4h]
  unsigned __int8 *v795; // [rsp+110h] [rbp+8h]
  int v796; // [rsp+118h] [rbp+10h]
  int v797; // [rsp+11Ch] [rbp+14h]
  int v798; // [rsp+120h] [rbp+18h]
  unsigned int v799; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v800; // [rsp+128h] [rbp+20h] BYREF
  int v801; // [rsp+12Ch] [rbp+24h]
  int v802; // [rsp+130h] [rbp+28h]
  int v803; // [rsp+134h] [rbp+2Ch]
  int v804; // [rsp+138h] [rbp+30h]
  LPVOID v805; // [rsp+140h] [rbp+38h]
  unsigned int v806; // [rsp+148h] [rbp+40h]
  LPVOID v807; // [rsp+150h] [rbp+48h]
  int v808; // [rsp+158h] [rbp+50h]
  unsigned int v809; // [rsp+15Ch] [rbp+54h]
  unsigned int v810; // [rsp+160h] [rbp+58h]
  int v811; // [rsp+164h] [rbp+5Ch]
  DirectUI *v812; // [rsp+168h] [rbp+60h]
  DirectUI *v813; // [rsp+170h] [rbp+68h]
  __int128 v814; // [rsp+178h] [rbp+70h]
  int v815; // [rsp+188h] [rbp+80h] BYREF
  int v816; // [rsp+190h] [rbp+88h]
  unsigned int v817; // [rsp+194h] [rbp+8Ch] BYREF
  int v818; // [rsp+198h] [rbp+90h]
  unsigned int v819; // [rsp+19Ch] [rbp+94h]
  unsigned int v820; // [rsp+1A0h] [rbp+98h]
  unsigned int v821; // [rsp+1A4h] [rbp+9Ch]
  int v822; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v823; // [rsp+1B0h] [rbp+A8h]
  unsigned int v824; // [rsp+1B4h] [rbp+ACh]
  int v825; // [rsp+1B8h] [rbp+B0h] BYREF
  int v826; // [rsp+1C0h] [rbp+B8h]
  unsigned int v827; // [rsp+1C4h] [rbp+BCh] BYREF
  int v828; // [rsp+1C8h] [rbp+C0h] BYREF
  LPVOID v829; // [rsp+1D0h] [rbp+C8h]
  LPVOID v830; // [rsp+1D8h] [rbp+D0h]
  LPVOID v831; // [rsp+1E0h] [rbp+D8h]
  int *v832; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v833; // [rsp+1F0h] [rbp+E8h]
  int v834; // [rsp+1F4h] [rbp+ECh]
  LPVOID v835; // [rsp+1F8h] [rbp+F0h]
  unsigned int v836; // [rsp+200h] [rbp+F8h]
  int v837; // [rsp+204h] [rbp+FCh]
  int v838; // [rsp+208h] [rbp+100h]
  int v839; // [rsp+20Ch] [rbp+104h]
  int v840; // [rsp+210h] [rbp+108h]
  int v841; // [rsp+214h] [rbp+10Ch]
  unsigned int v842; // [rsp+218h] [rbp+110h]
  int v843; // [rsp+21Ch] [rbp+114h]
  int v844; // [rsp+220h] [rbp+118h]
  int v845; // [rsp+224h] [rbp+11Ch]
  int v846; // [rsp+228h] [rbp+120h]
  int v847; // [rsp+22Ch] [rbp+124h]
  int v848; // [rsp+230h] [rbp+128h]
  int v849; // [rsp+234h] [rbp+12Ch]
  int v850; // [rsp+238h] [rbp+130h]
  int v851; // [rsp+23Ch] [rbp+134h]
  size_t Size; // [rsp+240h] [rbp+138h]
  unsigned __int64 v853; // [rsp+248h] [rbp+140h] BYREF
  unsigned __int64 v854; // [rsp+250h] [rbp+148h]
  size_t v855; // [rsp+258h] [rbp+150h]
  DirectUI *v856; // [rsp+260h] [rbp+158h]
  size_t v857; // [rsp+268h] [rbp+160h]
  void *v858; // [rsp+270h] [rbp+168h]
  unsigned __int64 v859; // [rsp+278h] [rbp+170h]
  int *v860; // [rsp+280h] [rbp+178h]
  size_t v861; // [rsp+288h] [rbp+180h]
  unsigned __int64 v862; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v863; // [rsp+298h] [rbp+190h]
  unsigned __int64 v864; // [rsp+2A0h] [rbp+198h]
  void *v865; // [rsp+2A8h] [rbp+1A0h]
  void *v866; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v867; // [rsp+2B8h] [rbp+1B0h]
  char *v868; // [rsp+2C0h] [rbp+1B8h]
  char *v869; // [rsp+2C8h] [rbp+1C0h]
  __int64 v870; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v871; // [rsp+2D8h] [rbp+1D0h]
  __int64 v872; // [rsp+2E0h] [rbp+1D8h]
  __int64 v873; // [rsp+2E8h] [rbp+1E0h]
  void *v874; // [rsp+2F0h] [rbp+1E8h]
  char *v875; // [rsp+2F8h] [rbp+1F0h]
  int *v876; // [rsp+300h] [rbp+1F8h]
  __int64 v877; // [rsp+308h] [rbp+200h]
  _DWORD *v878; // [rsp+310h] [rbp+208h]
  char *v879; // [rsp+318h] [rbp+210h]
  unsigned int *v880; // [rsp+320h] [rbp+218h]
  void *v881; // [rsp+328h] [rbp+220h]
  __int64 v882; // [rsp+330h] [rbp+228h]
  HMODULE hModule; // [rsp+338h] [rbp+230h] BYREF
  int v884; // [rsp+340h] [rbp+238h]
  void *v885; // [rsp+348h] [rbp+240h]
  _DWORD *v886; // [rsp+350h] [rbp+248h]
  char *v887; // [rsp+358h] [rbp+250h]
  HMODULE phModule; // [rsp+360h] [rbp+258h] BYREF
  __int64 *v889; // [rsp+368h] [rbp+260h]
  void *v890; // [rsp+370h] [rbp+268h]
  char *v891; // [rsp+378h] [rbp+270h]
  _QWORD *v892; // [rsp+380h] [rbp+278h]
  int v893; // [rsp+388h] [rbp+280h]
  void *Src; // [rsp+390h] [rbp+288h]
  unsigned int v895; // [rsp+398h] [rbp+290h]
  _QWORD v896[2]; // [rsp+3A0h] [rbp+298h] BYREF
  int v897; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v898; // [rsp+3B4h] [rbp+2ACh]
  _QWORD v899[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v900; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v901; // [rsp+3D4h] [rbp+2CCh]
  int *v902; // [rsp+3E0h] [rbp+2D8h]
  __int64 v903; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v904; // [rsp+3F0h] [rbp+2E8h]
  int v905; // [rsp+3F8h] [rbp+2F0h]

  v2 = a2;
  v860 = a2;
  v818 = IsLaptop();
  v3 = v818;
  v4 = 0;
  if ( !v818 )
    goto LABEL_1039;
  v905 = 0;
  v832 = 0LL;
  v793 = 0;
  v816 = 0;
  v788 = 0LL;
  v801 = 0;
  v823 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v788, v5);
  v858 = v788;
  if ( v788 )
  {
    v768 = 0uLL;
    v7 = 0LL;
    v826 = 0;
    v8 = 0LL;
    v792 = 0uLL;
    v794 = 0;
    Src = &unk_180708820;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v808 = -1;
    v11 = 0LL;
    v12 = v10;
    if ( !v10 )
    {
      v6 = -1073741801;
LABEL_111:
      v80 = (void *)*((_QWORD *)&v768 + 1);
      *(_QWORD *)&v768 = 0LL;
      if ( *((_QWORD *)&v768 + 1) )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v80);
        v11 = 0LL;
        *((_QWORD *)&v768 + 1) = 0LL;
      }
      v82 = (void *)*((_QWORD *)&v792 + 1);
      *(_QWORD *)&v792 = 0LL;
      if ( *((_QWORD *)&v792 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v11 = 0LL;
        *((_QWORD *)&v792 + 1) = 0LL;
      }
      if ( v7 )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v7);
        v11 = 0LL;
      }
      if ( v8 )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v8);
        v11 = 0LL;
      }
      if ( v6 < 0 )
      {
        v3 = v818;
        v2 = v860;
        goto LABEL_1022;
      }
      if ( v801 == (_DWORD)v11 )
      {
LABEL_1020:
        v759 = v816;
        v3 = v818;
        v2 = v860;
        v895 = v823;
        v832 = (int *)v858;
        v788 = v11;
        goto LABEL_1023;
      }
      LODWORD(v777) = (_DWORD)v11;
      *(_QWORD *)((char *)&v777 + 4) = 0LL;
      v86 = v11;
      HIDWORD(v777) = 0;
      v87 = v11;
      *(_QWORD *)((char *)&v814 + 4) = 0LL;
      HIDWORD(v814) = 0;
      LODWORD(v814) = (_DWORD)v11;
      v796 = (int)v11;
      v885 = &unk_180708820;
      v857 = 160LL;
      v88 = GetProcessHeap();
      v89 = (char *)HeapAlloc(v88, 8u, 0xA0uLL);
      v11 = 0LL;
      v90 = v89;
      if ( !v89 )
        goto LABEL_1012;
      memcpy_0(v89, v885, v857);
      v91 = (unsigned int)v857;
      v86 = v90;
      v763 = v90;
      v866 = &unk_180708960;
      v861 = 8LL;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, 8uLL);
      v11 = 0LL;
      v94 = v93;
      if ( !v93 )
      {
LABEL_1012:
        v753 = (void *)*((_QWORD *)&v777 + 1);
        *(_QWORD *)&v777 = 0LL;
        if ( *((_QWORD *)&v777 + 1) )
        {
          v754 = GetProcessHeap();
          HeapFree(v754, 0, v753);
          v11 = 0LL;
          *((_QWORD *)&v777 + 1) = 0LL;
        }
        v755 = (void *)*((_QWORD *)&v814 + 1);
        *(_QWORD *)&v814 = 0LL;
        if ( *((_QWORD *)&v814 + 1) )
        {
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v755);
          v11 = 0LL;
          *((_QWORD *)&v814 + 1) = 0LL;
        }
        if ( v86 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v86);
          v11 = 0LL;
        }
        if ( v87 )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v87);
          v11 = 0LL;
        }
        goto LABEL_1020;
      }
      memcpy_0(v93, v866, v861);
      v95 = v861;
      v87 = v94;
      v765 = v94;
      v867 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v762) < 0 )
        goto LABEL_1011;
      v803 = (int)v762;
      if ( (int)RtlUIntAdd(0, (int)v762, &dwBytes) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v96, v91, &v762) < 0 )
        goto LABEL_1011;
      v803 = (int)v762;
      v97 = RtlUIntAdd(dwBytes, (int)v762, &dwBytes);
      if ( (v99 | v97) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v98, v95, &v762) < 0 )
        goto LABEL_1011;
      v803 = (int)v762;
      v100 = RtlUIntAdd(dwBytes, (int)v762, &dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v101, (int)v11 + 8, &v762) < 0 )
        goto LABEL_1011;
      v803 = (int)v762;
      v103 = RtlUIntAdd(dwBytes, (int)v762, &dwBytes);
      if ( (v104 | v103) < 0 )
        goto LABEL_1011;
      DWORD1(v777) = dwBytes;
      v105 = dwBytes;
      v106 = GetProcessHeap();
      v107 = HeapAlloc(v106, 8u, v105);
      v11 = 0LL;
      if ( !v107 )
        goto LABEL_1011;
      *((_QWORD *)&v777 + 1) = v107;
      LODWORD(v777) = 0;
      v828 = 4;
      if ( &v828 )
      {
        v108 = RtlULongLongAdd((unsigned __int64)v107, 4LL, &v779);
        if ( v108 < 0 || v109 + 2 > (_DWORD *)((char *)v109 + DWORD1(v777)) )
          goto LABEL_1011;
        v110 = v779;
        *v109 = 4;
        *v110 = v828;
        LODWORD(v777) = v777 + 1;
      }
      else
      {
        v108 = -1073741811;
      }
      if ( v108 < 0 )
        goto LABEL_1011;
      if ( (_DWORD)v91 )
      {
        if ( *((char **)&v777 + 1) == v11 )
        {
          if ( (int)RtlUIntAdd(4u, v91, &v762) < 0 )
            goto LABEL_1011;
          v839 = (int)v762;
          if ( (int)RtlUIntAdd(DWORD1(v777), (int)v762, (_DWORD *)&v777 + 1) < 0 )
            goto LABEL_1011;
          LODWORD(v777) = v777 + 1;
          goto LABEL_650;
        }
        v454 = (int *)*((_QWORD *)&v777 + 1);
        v780 = (LPVOID)*((_QWORD *)&v777 + 1);
        if ( (unsigned int)v777 > (unsigned int)v11 )
        {
          while ( (int)RtlUIntAdd(4u, *v454, &v762) >= 0 )
          {
            v839 = (int)v762;
            if ( (int)RtlULongLongAdd(v455, (unsigned int)v762, &v780) < 0 )
              break;
            v454 = (int *)v780;
            if ( v456 + 1 >= (unsigned int)v777 )
              goto LABEL_645;
          }
          goto LABEL_1011;
        }
LABEL_645:
        v457 = RtlULongLongAdd((unsigned __int64)v454, 4LL, &v779);
        if ( v457 < 0 || (unsigned __int64)v458 + v91 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
          goto LABEL_1011;
        v459 = v779;
        *v458 = v91;
        memcpy_0(v459, v90, v91);
        LODWORD(v777) = v777 + 1;
        v11 = 0LL;
      }
      else
      {
        v457 = -1073741811;
      }
      if ( v457 < 0 )
        goto LABEL_1011;
LABEL_650:
      if ( v95 )
      {
        if ( *((char **)&v777 + 1) == v11 )
        {
          if ( (int)RtlUIntAdd(4u, v95, &v762) < 0 )
            goto LABEL_1011;
          v841 = (int)v762;
          if ( (int)RtlUIntAdd(DWORD1(v777), (int)v762, (_DWORD *)&v777 + 1) < 0 )
            goto LABEL_1011;
          LODWORD(v777) = v777 + 1;
LABEL_664:
          v853 = v867;
          if ( !&v853 )
          {
            v469 = -1073741811;
LABEL_677:
            if ( v469 >= 0 )
              goto LABEL_678;
            goto LABEL_1011;
          }
          if ( *((char **)&v777 + 1) == v11 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v762) >= 0 )
            {
              v843 = (int)v762;
              if ( (int)RtlUIntAdd(DWORD1(v777), (int)v762, (_DWORD *)&v777 + 1) >= 0 )
              {
                LODWORD(v777) = v777 + 1;
LABEL_678:
                if ( (int)RtlUIntAdd(4u, 4, &v762) >= 0 )
                {
                  v849 = (int)v762;
                  if ( (int)RtlUIntAdd(v472, 8, &v784) >= 0 )
                  {
                    v849 = (int)v784;
                    if ( (int)RtlUIntAdd(v473, (int)v784, &v762) >= 0 )
                    {
                      v474 = (size_t)v11;
                      v475 = (unsigned int)v11;
                      v767 = (size_t)v11;
                      v476 = (int)v11;
                      v830 = v11;
                      v477 = (unsigned int *)v11;
                      v780 = v11;
                      LODWORD(v784) = (_DWORD)v11;
                      v791 = v11;
                      v781 = (unsigned int)v11;
                      v807 = v11;
                      v805 = v11;
                      v790 = (unsigned int)v11;
                      v854 = __rdtsc();
                      v787 = 8;
                      v478 = RtlUIntAdd(8u, SDWORD1(v777), &v787);
                      if ( v478 >= 0 )
                      {
                        v479 = (v787 + 7) & 0xFFFFFFF8;
                        if ( v479 >= v787 )
                        {
                          v787 = (v787 + 7) & 0xFFFFFFF8;
                          v480 = v479;
                          v481 = GetProcessHeap();
                          v482 = (char *)HeapAlloc(v481, 8u, v480);
                          v11 = 0LL;
                          v483 = v482;
                          if ( v482 )
                          {
                            i = v482;
                            *(_DWORD *)v482 = v777;
                            v478 = RtlULongLongAdd((unsigned __int64)v482, 4LL, &i);
                            if ( v478 >= 0 )
                            {
                              v485 = i;
                              *(_DWORD *)i = DWORD1(v777);
                              v478 = RtlULongLongAdd((unsigned __int64)v485, v484, &i);
                              if ( v478 >= 0 )
                              {
                                *(_QWORD *)&v483[v787 - 8] = v854;
                                memcpy_0(i, *((const void **)&v777 + 1), DWORD1(v777));
                                v475 = v787;
                                v11 = 0LL;
                                v767 = (size_t)v483;
                                v483 = 0LL;
                              }
                            }
                            if ( v483 )
                            {
                              v486 = GetProcessHeap();
                              HeapFree(v486, 0, v483);
                              v11 = 0LL;
                            }
                            v474 = v767;
                          }
                          else
                          {
                            v478 = -1073741801;
                            v474 = (size_t)v477;
                          }
                        }
                        else
                        {
                          v478 = -1073741675;
                        }
                      }
                      v487 = v478 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_967;
                      v871 = (__int64 *)v11;
                      v488 = v11;
                      v873 = (__int64)v11;
                      v875 = v11;
                      v877 = (__int64)v11;
                      v831 = v11;
                      v869 = v11;
                      pcchLength = (size_t)v11;
                      if ( v474 )
                      {
                        v788 = (char *)v475;
                        if ( v475
                          && (v490 = DirectUI::HAlloc((DirectUI *)(v475 + 8)), v11 = 0LL, i = v490, (v491 = v490) != 0LL) )
                        {
                          v492 = 0;
                          v493 = 0LL;
                          LOBYTE(v766) = 0;
                          do
                          {
                            v492 ^= *(_BYTE *)(v493 + v474);
                            ++v493;
                          }
                          while ( v493 < v475 );
                          LOBYTE(v766) = v492;
                          v494 = -1;
                          LODWORD(dwBytes) = 0;
                          v495 = (unsigned __int8 *)v474;
                          v772 = -1;
                          LODWORD(v795) = 0;
                          v496 = 0;
                          v497 = v490;
                          v775 = 0;
                          v498 = v475 & 7;
                          if ( (v475 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v499 = 0;
                            LODWORD(v795) = 0;
                            v500 = 0;
                            v501 = 56;
                            do
                            {
                              v502 = *v495;
                              if ( v496 >= 4 )
                                v499 |= v502 << v501;
                              else
                                v500 |= v502 << (v501 - 32);
                              ++v495;
                              ++v496;
                              v501 -= 8;
                            }
                            while ( v496 < v498 );
                            LODWORD(v795) = v500;
                            LODWORD(dwBytes) = v499;
                            v503 = v499 ^ 0x90DDC3B0;
                            v496 = v500 ^ 0xE0E72D5C;
                            v772 = v503;
                            v775 = v500 ^ 0xE0E72D5C;
                            v504 = 0;
                            if ( (v475 & 7) != 0 )
                            {
                              do
                              {
                                if ( v504 >= 4 )
                                {
                                  v503 = __ROL4__(v503, 8);
                                  *v497 = v503;
                                }
                                else
                                {
                                  v496 = __ROL4__(v496, 8);
                                  *v497 = v496;
                                }
                                ++v497;
                                ++v504;
                              }
                              while ( v504 < v498 );
                              v496 = v775;
                              v503 = v772;
                            }
                            v505 = v498 - 4;
                            if ( v498 - 4 <= 0 )
                            {
                              v772 = 0;
                              v494 = 0;
                              if ( v505 < 0 )
                              {
                                v496 = (unsigned int)v496 >> (-8 * v505) << (-8 * v505);
                                v775 = v496;
                              }
                            }
                            else
                            {
                              v494 = v503 >> (8 * (4 - v505)) << (8 * (4 - v505));
                              v772 = v494;
                            }
                          }
                          v506 = v475 >> 3;
                          if ( v475 >> 3 )
                          {
                            v507 = dwBytes;
                            v508 = v497 + 7;
                            v509 = (int)v795;
                            v510 = v495 + 2;
                            do
                            {
                              v511 = v510[1] | ((*v510 | ((*(v510 - 1) | (*(v510 - 2) << 8)) << 8)) << 8);
                              v512 = v510[5];
                              v513 = (v510[4] | ((v510[3] | (v510[2] << 8)) << 8)) << 8;
                              v510 += 8;
                              v514 = v512 | v513;
                              v515 = v514 ^ v494;
                              v516 = v511 ^ (__ROR4__(v515, 5) + 18333 * __ROL4__(-1972736996 - v515, 11)) ^ v496;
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
                              v775 = v509 ^ v538;
                              v509 = v511;
                              v772 = v507 ^ v538 ^ v537 ^ 0x3D902B81;
                              v507 = v514;
                              *(v508 - 4) = v775;
                              v775 = __ROR4__(v775, 8);
                              *v508 = v772;
                              v508 += 8;
                              v772 = __ROR4__(v772, 8);
                              *(v508 - 13) = v775;
                              v775 = __ROR4__(v775, 8);
                              *(v508 - 9) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v508 - 14) = v775;
                              v775 = __ROR4__(v775, 8);
                              *(v508 - 10) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v508 - 15) = v775;
                              *(v508 - 11) = v772;
                              v496 = __ROR4__(v775, 8);
                              v494 = __ROR4__(v772, 8);
                              v775 = v496;
                              v772 = v494;
                              --v506;
                            }
                            while ( v506 );
                            v492 = v766;
                            v488 = (_QWORD *)pcchLength;
                            v475 = (unsigned __int64)v788;
                            v491 = (char *)i;
                          }
                          v539 = v475 + 8;
                          *(_QWORD *)&v491[v475] = v492;
                          v831 = v491;
                          v869 = (char *)(v475 + 8);
                          v871 = &qword_180708968;
                          v873 = 8LL;
                          v877 = 160LL;
                          v875 = (char *)xmmword_1807088C0;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 0x30uLL);
                          v11 = 0LL;
                          v542 = v541;
                          if ( v541 )
                          {
                            *v541 = v539;
                            v543 = GetProcessHeap();
                            v544 = HeapAlloc(v543, 8u, v539);
                            v11 = 0LL;
                            if ( !v544 )
                              goto LABEL_722;
                            *((_QWORD *)v542 + 1) = v544;
                            memcpy_0(v544, v491, v539);
                            v542[4] = 160;
                            v545 = GetProcessHeap();
                            v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                            v11 = 0LL;
                            if ( !v546 )
                              goto LABEL_722;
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
                            v11 = 0LL;
                            if ( v548 )
                            {
                              *((_QWORD *)v542 + 5) = v548;
                              v488 = v542;
                              *v548 = qword_180708968;
                              v489 = 0;
                              v542 = 0LL;
                            }
                            else
                            {
LABEL_722:
                              v489 = -1073741801;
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
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v489 = -1073741801;
                          }
                          v476 = (int)v784;
                          if ( v489 >= 0 )
                          {
                            v830 = v488;
                            v488 = 0LL;
                          }
                        }
                        else
                        {
                          v489 = -1073741823;
                        }
                        v556 = v831;
                        if ( v831 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          v11 = 0LL;
                          v831 = 0LL;
                        }
                        if ( v488 )
                        {
                          v558 = (void *)v488[1];
                          if ( v558 )
                          {
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, v558);
                            v488[1] = 0LL;
                          }
                          v560 = (void *)v488[3];
                          if ( v560 )
                          {
                            v561 = GetProcessHeap();
                            HeapFree(v561, 0, v560);
                            v488[3] = 0LL;
                          }
                          v562 = (void *)v488[5];
                          if ( v562 )
                          {
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v562);
                            v488[5] = 0LL;
                          }
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v488);
                          v11 = 0LL;
                        }
                        v477 = (unsigned int *)v791;
                      }
                      else
                      {
                        v489 = -1073741811;
                      }
                      v487 = v489 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_967;
                      v565 = (const void **)v830;
                      LODWORD(dwBytes) = 4;
                      v567 = RtlUIntAdd(4u, *(_DWORD *)v830, &dwBytes);
                      if ( v567 < 0
                        || (v567 = RtlUIntAdd(dwBytes, v566, &dwBytes), v567 < 0)
                        || (v567 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 4), &dwBytes), v567 < 0)
                        || (v567 = RtlUIntAdd(dwBytes, 4, &dwBytes), v567 < 0) )
                      {
                        v568 = v811;
                      }
                      else
                      {
                        v567 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 8), &dwBytes);
                        v568 = v811;
                        if ( v567 >= 0 )
                          v568 = dwBytes;
                        v811 = v568;
                      }
                      if ( v567 >= 0 )
                      {
                        v569 = v568;
                        v570 = GetProcessHeap();
                        v571 = HeapAlloc(v570, 8u, v569);
                        v11 = 0LL;
                        v572 = v571;
                        if ( v571 )
                        {
                          i = v571;
                          *v571 = *(_DWORD *)v565;
                          v567 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &i);
                          if ( v567 >= 0 )
                          {
                            memcpy_0(i, v565[1], *(unsigned int *)v565);
                            v573 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v565, &i);
                            v11 = 0LL;
                            v567 = v573;
                            if ( v573 >= 0 )
                            {
                              v574 = i;
                              *(_DWORD *)i = *((_DWORD *)v565 + 4);
                              v567 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &i);
                              if ( v567 >= 0 )
                              {
                                memcpy_0(i, v565[3], *((unsigned int *)v565 + 4));
                                v575 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v565 + 4), &i);
                                v11 = 0LL;
                                v567 = v575;
                                if ( v575 >= 0 )
                                {
                                  v576 = i;
                                  *(_DWORD *)i = *((_DWORD *)v565 + 8);
                                  v567 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &i);
                                  if ( v567 >= 0 )
                                  {
                                    memcpy_0(i, v565[5], *((unsigned int *)v565 + 8));
                                    v577 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v565 + 8), &i);
                                    v11 = 0LL;
                                    v567 = v577;
                                    if ( v577 >= 0 )
                                    {
                                      v476 = v811;
                                      v780 = v572;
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
                            v11 = 0LL;
                          }
                        }
                        else
                        {
                          v567 = -1073741801;
                        }
                      }
                      v487 = v567 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_967;
                      v879 = v11;
                      v579 = 0;
                      v851 = (int)v11;
                      v850 = 0;
                      v881 = 0LL;
                      v800 = 8;
                      v580 = RtlUIntAdd(8u, (int)v762, &v800);
                      v487 = v580 | 0x10000000;
                      if ( v580 < 0 )
                        goto LABEL_779;
                      v582 = (v800 + 7) & 0xFFFFFFF8;
                      if ( v582 >= v800 )
                      {
                        v827 = (v800 + 7) & 0xFFFFFFF8;
                        v583 = RtlUIntAdd(v582, v581, &v827);
                        v584 = v819;
                        v487 = v583;
                        if ( v583 >= 0 )
                          v584 = v827;
                        v819 = v584;
                      }
                      else
                      {
                        v487 = -1073741675;
                      }
                      if ( v487 < 0 )
                        goto LABEL_779;
                      if ( !*((_QWORD *)&v777 + 1) || (unsigned int)v777 <= 1 )
                        goto LABEL_778;
                      v589 = (unsigned int *)*((_QWORD *)&v777 + 1);
                      i = (void *)*((_QWORD *)&v777 + 1);
                      while ( 1 )
                      {
                        v590 = *v589;
                        v487 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &i);
                        if ( v487 < 0 )
                          break;
                        v487 = RtlULongLongAdd((unsigned __int64)i, v590, &i);
                        if ( v487 < 0 )
                          break;
                        v589 = (unsigned int *)i;
                        if ( v591 != -1 )
                        {
                          v487 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v487 >= 0 )
                          {
                            v593 = (char *)i;
                            v851 = v592;
                            if ( !v592 )
                              v593 = 0LL;
                            v879 = v593;
                          }
                          break;
                        }
                      }
                      if ( v487 < 0 )
                        goto LABEL_779;
                      if ( (unsigned int)v777 > 2 )
                      {
                        v594 = (unsigned int *)*((_QWORD *)&v777 + 1);
                        i = (void *)*((_QWORD *)&v777 + 1);
                        while ( 1 )
                        {
                          v595 = *v594;
                          v487 = RtlULongLongAdd((unsigned __int64)v594, 4LL, &i);
                          if ( v487 < 0 )
                            break;
                          v487 = RtlULongLongAdd((unsigned __int64)i, v595, &i);
                          if ( v487 < 0 )
                            break;
                          v594 = (unsigned int *)i;
                          if ( (unsigned int)(v597 + 1) >= 2 )
                          {
                            v487 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v487 >= 0 )
                            {
                              v599 = i;
                              v579 = v598;
                              if ( !v598 )
                                v599 = 0LL;
                              v850 = v598;
                              v881 = v599;
                            }
                            break;
                          }
                        }
                        if ( v487 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v487 = RtlUIntAdd(4u, v596, &dwBytes);
                          if ( v487 < 0 || (v487 = RtlUIntAdd(dwBytes, v600, &dwBytes), v487 < 0) )
                          {
                            v11 = 0LL;
                          }
                          else
                          {
                            v602 = RtlUIntAdd(dwBytes, v601, &dwBytes);
                            v11 = 0LL;
                            v487 = v602;
                            if ( v602 >= 0 )
                            {
                              v487 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v487 >= 0 )
                              {
                                v487 = RtlUIntAdd(dwBytes, v579, &dwBytes);
                                v603 = v821;
                                if ( v487 >= 0 )
                                  v603 = dwBytes;
                                v821 = v603;
                                goto LABEL_812;
                              }
                            }
                          }
                          v603 = v821;
LABEL_812:
                          if ( v487 < 0 )
                          {
LABEL_967:
                            v721 = (void *)v767;
                            if ( v767 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v11 = 0LL;
                            }
                            v723 = v830;
                            if ( v830 )
                            {
                              v724 = (void *)*((_QWORD *)v830 + 1);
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
                              v11 = 0LL;
                              v830 = 0LL;
                            }
                            v731 = v780;
                            if ( v780 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v11 = 0LL;
                            }
                            v733 = v791;
                            if ( v791 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v11 = 0LL;
                            }
                            v735 = v807;
                            if ( v807 )
                            {
                              v736 = (void *)*((_QWORD *)v807 + 1);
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
                              v11 = 0LL;
                            }
                            v743 = v805;
                            if ( v805 )
                            {
                              v744 = GetProcessHeap();
                              HeapFree(v744, 0, v743);
                              v11 = 0LL;
                            }
                            if ( v487 >= 0 )
                            {
                              if ( (_DWORD)v814 )
                              {
                                v745 = (unsigned int *)*((_QWORD *)&v814 + 1);
                                if ( *((_QWORD *)&v814 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v814 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v814 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v749 = (int *)pcchLength;
                                    v884 = v748;
                                    if ( !v748 )
                                      v749 = (int *)v11;
                                    v902 = v749;
                                    if ( v748 == v746 )
                                    {
                                      v796 = *v749;
                                      if ( v796 >= 0 && v747 > 1 )
                                      {
                                        for ( i = v745;
                                              (int)RtlULongLongAdd((unsigned __int64)v745, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v745, &i) >= 0;
                                              v745 = (unsigned int *)i )
                                        {
                                          if ( v750 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v752 = i;
                                              v893 = v751;
                                              if ( !v751 )
                                                v752 = v11;
                                              v904 = v752;
                                              if ( v751 == 8 )
                                                v903 = *v752;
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
                            v86 = v763;
                            v87 = v765;
                            goto LABEL_1012;
                          }
                          if ( v603 > 0x400000 )
                          {
                            v487 = -2147418113;
                            goto LABEL_967;
                          }
                          v781 = v603;
LABEL_780:
                          if ( v487 < 0 )
                            goto LABEL_967;
                          v585 = v781;
                          v586 = (int)v11;
                          v587 = GetProcessHeap();
                          v588 = (unsigned int *)HeapAlloc(v587, 8u, v585);
                          v11 = 0LL;
                          if ( v588 )
                          {
                            v477 = v588;
                            v791 = v588;
                          }
                          else
                          {
                            v586 = -1073741801;
                          }
                          v487 = v586 | 0x10000000;
                          if ( v487 < 0 )
                            goto LABEL_967;
                          if ( !v780 || !v477 )
                          {
                            v487 = -2147024809;
                            goto LABEL_967;
                          }
                          v896[0] = v780;
                          v898 = v781;
                          v897 = v476;
                          v896[1] = v477;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v607 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v896);
                            v606 = v781;
                            v11 = 0LL;
                            v487 = v607 | 0x10000000;
                            if ( v607 >= 0 )
                              v606 = v898;
                            v781 = v606;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v11 = 0LL;
                            v487 = LastError;
                            if ( LastError > 0 )
                              v487 = (unsigned __int16)LastError | 0x80070000;
                            if ( v487 >= 0 )
                              v487 = -2147467259;
                            v606 = v781;
                          }
                          if ( v487 == -805306333 )
                          {
                            v487 = -2147024774;
                            goto LABEL_967;
                          }
                          if ( v487 < 0 )
                            goto LABEL_967;
                          v608 = 0LL;
                          if ( v606 < 4 )
                            goto LABEL_835;
                          v610 = *v477;
                          v611 = v477 + 1;
                          if ( v477 + 1 >= v477 )
                          {
                            if ( v606 - 4 < (unsigned int)v610 )
                              goto LABEL_835;
                            v612 = (unsigned int *)((char *)v611 + v610);
                            v788 = (char *)v611 + v610;
                            if ( (unsigned int *)((char *)v611 + v610) >= v611 && (unsigned int)v610 < 0xFFFFFFFC )
                            {
                              if ( v606 - ((_DWORD)v610 + 4) < 4 )
                                goto LABEL_835;
                              v613 = *v612;
                              v614 = v612 + 1;
                              if ( v612 + 1 >= v612 )
                              {
                                v615 = v610 + 8;
                                if ( (int)v610 + 8 >= (unsigned int)(v610 + 4) )
                                {
                                  if ( v606 - v615 < (unsigned int)v613 )
                                    goto LABEL_835;
                                  v616 = (unsigned int *)((char *)v614 + v613);
                                  if ( (unsigned int *)((char *)v614 + v613) >= v614 )
                                  {
                                    v617 = v613 + v615;
                                    if ( (unsigned int)v613 + v615 >= v615 )
                                    {
                                      if ( v606 - v617 < 4 )
                                        goto LABEL_835;
                                      v618 = *v616;
                                      v762 = v616 + 1;
                                      if ( v616 + 1 >= v616 )
                                      {
                                        v619 = v617 + 4;
                                        if ( v617 + 4 >= v617 )
                                        {
                                          if ( v606 - v619 < (unsigned int)v618 )
                                            goto LABEL_835;
                                          if ( (unsigned int)v618 + v619 >= v619 )
                                          {
                                            if ( v606 == (_DWORD)v618 + v619
                                              && (unsigned int)(v610 + v618 + v613) + 12LL == v606 )
                                            {
                                              v620 = GetProcessHeap();
                                              v621 = HeapAlloc(v620, 8u, 0x30uLL);
                                              v11 = 0LL;
                                              v622 = v621;
                                              if ( !v621 )
                                              {
                                                v609 = -1073741801;
LABEL_877:
                                                if ( v609 >= 0 )
                                                {
                                                  v807 = v608;
                                                  v608 = 0LL;
                                                }
                                                if ( v608 )
                                                {
                                                  v638 = (void *)v608[1];
                                                  if ( v638 )
                                                  {
                                                    v639 = GetProcessHeap();
                                                    HeapFree(v639, 0, v638);
                                                    v608[1] = 0LL;
                                                  }
                                                  v640 = (void *)v608[3];
                                                  if ( v640 )
                                                  {
                                                    v641 = GetProcessHeap();
                                                    HeapFree(v641, 0, v640);
                                                    v608[3] = 0LL;
                                                  }
                                                  v642 = (void *)v608[5];
                                                  if ( v642 )
                                                  {
                                                    v643 = GetProcessHeap();
                                                    HeapFree(v643, 0, v642);
                                                    v608[5] = 0LL;
                                                  }
                                                  v644 = GetProcessHeap();
                                                  HeapFree(v644, 0, v608);
                                                  v11 = 0LL;
                                                }
LABEL_888:
                                                v487 = v609 | 0x10000000;
                                                if ( v487 < 0 )
                                                  goto LABEL_967;
                                                v645 = 0LL;
                                                v812 = 0LL;
                                                v646 = 0;
                                                v856 = 0LL;
                                                LODWORD(v762) = 0;
                                                if ( !v807
                                                  || (v647 = (unsigned __int8 *)*((_QWORD *)v807 + 1),
                                                      (v795 = v647) == 0LL)
                                                  || !*(_DWORD *)v807 )
                                                {
                                                  v646 = -1073741811;
                                                  goto LABEL_930;
                                                }
                                                v648 = *(unsigned int *)v807;
                                                LODWORD(v784) = 0;
                                                if ( !v648 )
                                                  goto LABEL_927;
                                                v649 = (DirectUI *)(v648 - 8);
                                                v788 = (char *)v649;
                                                v650 = DirectUI::HAlloc(v649);
                                                v11 = 0LL;
                                                i = v650;
                                                v652 = (DirectUI *)v650;
                                                if ( !v650 )
                                                {
                                                  v645 = v812;
                                                  goto LABEL_927;
                                                }
                                                v774 = 0;
                                                LOBYTE(v651) = 0;
                                                v653 = v647;
                                                LOBYTE(v766) = 0;
                                                v654 = v650;
                                                v655 = 0;
                                                v656 = (unsigned __int8)v649 & 7;
                                                if ( ((unsigned __int8)v649 & 7) != 0 )
                                                {
                                                  v770 = -1;
                                                  v657 = 0;
                                                  v808 = 0;
                                                  v658 = 56;
                                                  do
                                                  {
                                                    v659 = *v653;
                                                    if ( (int)v11 >= 4 )
                                                      v657 |= v659 << v658;
                                                    else
                                                      v655 |= v659 << (v658 - 32);
                                                    ++v653;
                                                    LODWORD(v11) = (_DWORD)v11 + 1;
                                                    v658 -= 8;
                                                  }
                                                  while ( (int)v11 < v656 );
                                                  v808 = v657;
                                                  v660 = v657 ^ 0xEDC2E29B;
                                                  v11 = 0LL;
                                                  v770 = v660;
                                                  v661 = v655 ^ 0x9612A092;
                                                  v662 = 0;
                                                  v774 = v655 ^ 0x9612A092;
                                                  if ( ((unsigned __int8)v649 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v662 >= 4 )
                                                      {
                                                        v660 = __ROL4__(v660, 8);
                                                        *v654 = v660;
                                                      }
                                                      else
                                                      {
                                                        v661 = __ROL4__(v661, 8);
                                                        *v654 = v661;
                                                      }
                                                      ++v654;
                                                      ++v662;
                                                    }
                                                    while ( v662 < v656 );
                                                    v661 = v774;
                                                    v660 = v770;
                                                  }
                                                  v663 = v656 - 4;
                                                  if ( v656 - 4 <= 0 )
                                                  {
                                                    v664 = 0;
                                                    v770 = 0;
                                                    if ( v663 < 0 )
                                                    {
                                                      v661 = v661 >> (-8 * v663) << (-8 * v663);
                                                      v774 = v661;
                                                    }
LABEL_913:
                                                    v665 = (unsigned __int64)v649 >> 3;
                                                    if ( (unsigned __int64)v649 >> 3 )
                                                    {
                                                      v666 = v808;
                                                      v667 = v654 + 7;
                                                      v668 = v653 + 2;
                                                      v669 = v665;
                                                      do
                                                      {
                                                        v670 = *(v668 - 1) | (*(v668 - 2) << 8);
                                                        v671 = v668[2] << 8;
                                                        v672 = *v668;
                                                        v668 += 8;
                                                        v673 = *(v668 - 7) | ((v672 | (v670 << 8)) << 8);
                                                        v674 = v673 ^ v661;
                                                        v675 = *(v668 - 3) | ((*(v668 - 4) | ((*(v668 - 5) | v671) << 8)) << 8);
                                                        v676 = v674 ^ v675 ^ v664 ^ 0xA1FA10AF;
                                                        v677 = (__ROL4__(v676, 10)
                                                              + 3869 * __ROL4__(v676 + 1510006862, 5)) ^ v674;
                                                        v678 = (42495 * __ROR4__(v677 + 67440413, 9) - __ROL4__(v677, 2)) ^ v676;
                                                        v679 = (8114 * (v678 - 3869) - (v678 >> 13)) ^ v677;
                                                        v680 = (1029 * __ROL4__(v679 ^ 0xA5FF, 6) - __ROL4__(v679, 2)) ^ v678;
                                                        v681 = (67440413 - (v680 ^ 0xA5FF1FB2)) ^ v679;
                                                        v682 = (42495 * (v681 ^ 0xF1D)) ^ __ROR4__(v681, 6) ^ v680;
                                                        v683 = (__ROL4__(v682, 2) + 8114 * __ROR4__(v682 + 67440413, 15)) ^ v681;
                                                        v684 = (1029 * __ROR4__(v683 + 1510006862, 14)
                                                              - __ROL4__(v683, 8)) ^ v682;
                                                        v685 = __ROR4__(v684, 10) ^ (3869
                                                                                   * __ROR4__(v684 ^ 0xA5FF1FB2, 12)) ^ v683;
                                                        v686 = (v685 >> 10) ^ (42495 * (v685 ^ 0x405)) ^ v684;
                                                        v687 = (1029 * (__ROR4__(~v686, 5) + 8114)) ^ v685;
                                                        v688 = v687 ^ v686 ^ 0xA1FA10AF;
                                                        v689 = (__ROR4__(v688, 16)
                                                              + 3869 * __ROL4__(v688 - 1510006862, 13)) ^ v687;
                                                        v690 = (42495 * __ROR4__(v689 - 67440413, 6) - __ROR4__(v689, 4)) ^ v688;
                                                        v691 = (8114 * __ROR4__(67440413 - v690, 8) - __ROR4__(v690, 10)) ^ v689;
                                                        v692 = (1029 * (v691 ^ 0x1FB2) + __ROR4__(v691, 11)) ^ v690;
                                                        v693 = v691 ^ (v692 - 3869) ^ 0xA5FF1FB2;
                                                        v694 = (42495 * (v691 ^ (v692 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v693, 7) ^ v692;
                                                        v695 = ((v694 >> 5) + 8114 * (v694 ^ 0xA5FF)) ^ v693;
                                                        v696 = (1029 * (v695 ^ 0xF1D) - __ROR4__(v695, 11)) ^ v694;
                                                        v697 = (__ROL4__(v696, 2) + 3869
                                                                                  * __ROR4__(v696 + 1510006862, 9)) ^ v695;
                                                        v698 = (v697 >> 14) ^ (42495 * (v697 ^ 0xF1D)) ^ v696;
                                                        v770 = v666 ^ v698;
                                                        v666 = v675;
                                                        v699 = v655 ^ (8114 * __ROL4__(v698 ^ 0x4050F1D, 5) - (v698 >> 2));
                                                        v655 = v673;
                                                        v774 = v699 ^ v697;
                                                        *(v667 - 4) = v699 ^ v697;
                                                        v774 = __ROR4__(v774, 8);
                                                        *v667 = v770;
                                                        v667 += 8;
                                                        v770 = __ROR4__(v770, 8);
                                                        *(v667 - 13) = v774;
                                                        v774 = __ROR4__(v774, 8);
                                                        *(v667 - 9) = v770;
                                                        v770 = __ROR4__(v770, 8);
                                                        *(v667 - 14) = v774;
                                                        v774 = __ROR4__(v774, 8);
                                                        *(v667 - 10) = v770;
                                                        v770 = __ROR4__(v770, 8);
                                                        *(v667 - 15) = v774;
                                                        *(v667 - 11) = v770;
                                                        v661 = __ROR4__(v774, 8);
                                                        v664 = __ROR4__(v770, 8);
                                                        v774 = v661;
                                                        v770 = v664;
                                                        --v669;
                                                      }
                                                      while ( v669 );
                                                      v651 = (unsigned __int8)v766;
                                                      v11 = 0LL;
                                                      v646 = (int)v762;
                                                      v649 = (DirectUI *)v788;
                                                      v652 = (DirectUI *)i;
                                                    }
                                                    v700 = 0LL;
                                                    if ( v649 )
                                                    {
                                                      do
                                                        LOBYTE(v651) = *((_BYTE *)v652 + v700++) ^ v651;
                                                      while ( v700 < (unsigned __int64)v649 );
                                                    }
                                                    if ( (unsigned __int8)v651 == *(_QWORD *)&v795[(_QWORD)v649] )
                                                    {
                                                      v701 = (int)v784;
                                                      v645 = v652;
                                                      v812 = v652;
                                                      v652 = 0LL;
                                                      v856 = v649;
                                                    }
                                                    else
                                                    {
                                                      v645 = v812;
                                                      v701 = -1073425151;
                                                    }
                                                    if ( v652 )
                                                    {
                                                      DirectUI::HFree(v652, (void *)v651);
                                                      v645 = v812;
                                                      v11 = 0LL;
                                                    }
                                                    if ( v701 >= 0 )
                                                    {
                                                      v805 = v645;
                                                      v645 = 0LL;
                                                      v812 = 0LL;
                                                      v790 = (unsigned int)v856;
                                                      goto LABEL_928;
                                                    }
LABEL_927:
                                                    v646 = -1073741823;
LABEL_928:
                                                    if ( v645 )
                                                    {
                                                      v702 = GetProcessHeap();
                                                      HeapFree(v702, 0, v645);
                                                      v11 = 0LL;
                                                      v812 = 0LL;
                                                    }
LABEL_930:
                                                    v487 = v646 | 0x10000000;
                                                    if ( v487 < 0 )
                                                      goto LABEL_967;
                                                    i = v805;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v790 >= 4 )
                                                    {
                                                      LODWORD(v784) = *(_DWORD *)v805;
                                                      v704 = RtlULongLongAdd((unsigned __int64)v805, 4LL, &i);
                                                      if ( v704 < 0 )
                                                        goto LABEL_966;
                                                      v704 = RtlUIntAdd(0, v703, &dwBytes);
                                                      if ( v704 < 0 )
                                                        goto LABEL_966;
                                                      if ( v790 - (unsigned int)dwBytes >= (unsigned int)v705 )
                                                      {
                                                        v706 = *(unsigned int *)i;
                                                        v704 = RtlULongLongAdd((unsigned __int64)i, v705, &i);
                                                        if ( v704 < 0 )
                                                          goto LABEL_966;
                                                        v704 = RtlUIntAdd(dwBytes, v707, &dwBytes);
                                                        if ( v704 < 0 )
                                                          goto LABEL_966;
                                                        if ( v790 - (unsigned int)dwBytes >= (unsigned int)v706 )
                                                        {
                                                          v704 = RtlUIntAdd(dwBytes, v706, &dwBytes);
                                                          if ( v704 < 0 )
                                                            goto LABEL_966;
                                                          v709 = i;
                                                          if ( v708 + (unsigned __int64)v790 >= (unsigned __int64)i
                                                                                              + v706
                                                            && v790 + v708 - (_QWORD)i - v706 < 8 )
                                                          {
                                                            v710 = v11;
                                                            v704 = (int)v11;
                                                            v711 = (unsigned int)v11;
                                                            if ( !i )
                                                            {
LABEL_954:
                                                              if ( (_DWORD)v706 )
                                                              {
                                                                v719 = GetProcessHeap();
                                                                v720 = (char *)HeapAlloc(v719, 8u, v706);
                                                                v11 = 0LL;
                                                                v710 = v720;
                                                                if ( !v720 )
                                                                {
                                                                  v704 = -1073741801;
                                                                  goto LABEL_963;
                                                                }
                                                                v704 = 0;
                                                              }
                                                              if ( v709 )
                                                              {
                                                                memcpy_0(v710, v709, v706);
                                                                v11 = 0LL;
                                                              }
                                                              *((_QWORD *)&v814 + 1) = v710;
                                                              *(_QWORD *)&v814 = __PAIR64__(v706, v711);
LABEL_963:
                                                              if ( v704 < 0 || (_DWORD)v784 == (_DWORD)v814 )
                                                                goto LABEL_966;
                                                              goto LABEL_965;
                                                            }
                                                            v704 = RtlULongLongAdd(
                                                                     (unsigned __int64)i,
                                                                     (unsigned int)v706,
                                                                     &pcchLength);
                                                            if ( v704 < 0 )
                                                              goto LABEL_963;
                                                            v713 = pcchLength;
                                                            if ( (unsigned __int64)v709 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v704 = RtlULongLongAdd(
                                                                         (unsigned __int64)v712,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v704 < 0 )
                                                                  break;
                                                                if ( pcchLength > v715 )
                                                                  goto LABEL_957;
                                                                v716 = RtlUIntAdd(4u, *v714, &v762);
                                                                v704 = v716;
                                                                if ( v716 >= 0 )
                                                                  v718 = (unsigned int)v762;
                                                                v833 = v718;
                                                                if ( v716 < 0 )
                                                                  break;
                                                                v704 = RtlULongLongAdd(v717, v718, &v788);
                                                                if ( v704 < 0 )
                                                                  break;
                                                                v712 = v788;
                                                                if ( (unsigned __int64)v788 > v713 )
                                                                  goto LABEL_957;
                                                                ++v711;
                                                                if ( (unsigned __int64)v788 >= v713 )
                                                                  goto LABEL_952;
                                                              }
                                                              v11 = 0LL;
                                                              goto LABEL_963;
                                                            }
LABEL_952:
                                                            if ( v712 == (char *)v713 )
                                                            {
                                                              v11 = 0LL;
                                                              goto LABEL_954;
                                                            }
LABEL_957:
                                                            v704 = -1073741811;
                                                            v11 = 0LL;
LABEL_966:
                                                            v487 = v704 | 0x10000000;
                                                            goto LABEL_967;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_965:
                                                    v704 = -1073741762;
                                                    goto LABEL_966;
                                                  }
                                                  v664 = v660 >> (8 * (4 - v663)) << (8 * (4 - v663));
                                                }
                                                else
                                                {
                                                  v664 = 0;
                                                  v661 = 0;
                                                }
                                                v770 = v664;
                                                goto LABEL_913;
                                              }
                                              v609 = 0;
                                              if ( v791 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v621 = 0;
                                                v621[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v621 = v610;
                                                v623 = GetProcessHeap();
                                                v624 = HeapAlloc(v623, 8u, v610);
                                                v11 = 0LL;
                                                if ( !v624 )
                                                {
LABEL_857:
                                                  v609 = -1073741801;
                                                  goto LABEL_869;
                                                }
                                                v622[1] = v624;
                                                memcpy_0(v624, (char *)v791 + 4, v610);
                                                v11 = 0LL;
                                              }
                                              v625 = v788 + 4;
                                              if ( v788 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v622 + 4) = 0;
                                                v622[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v622 + 4) = v613;
                                                v626 = GetProcessHeap();
                                                v627 = HeapAlloc(v626, 8u, v613);
                                                v11 = 0LL;
                                                if ( !v627 )
                                                  goto LABEL_857;
                                                v622[3] = v627;
                                                v609 = 0;
                                                memcpy_0(v627, v625, v613);
                                                v11 = 0LL;
                                              }
                                              v628 = v762;
                                              if ( v762 )
                                              {
                                                *((_DWORD *)v622 + 8) = v618;
                                                v629 = GetProcessHeap();
                                                v630 = HeapAlloc(v629, 8u, v618);
                                                v11 = 0LL;
                                                if ( !v630 )
                                                  goto LABEL_857;
                                                v622[5] = v630;
                                                v609 = 0;
                                                memcpy_0(v630, v628, v618);
                                                v11 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v622 + 8) = 0;
                                                v622[5] = 0LL;
                                              }
                                              v608 = v622;
                                              v622 = 0LL;
LABEL_869:
                                              if ( v622 )
                                              {
                                                v631 = (void *)v622[1];
                                                if ( v631 )
                                                {
                                                  v632 = GetProcessHeap();
                                                  HeapFree(v632, 0, v631);
                                                  v622[1] = 0LL;
                                                }
                                                v633 = (void *)v622[3];
                                                if ( v633 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v633);
                                                  v622[3] = 0LL;
                                                }
                                                v635 = (void *)v622[5];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v622[5] = 0LL;
                                                }
                                                v637 = GetProcessHeap();
                                                HeapFree(v637, 0, v622);
                                                v11 = 0LL;
                                              }
                                              goto LABEL_877;
                                            }
LABEL_835:
                                            v609 = -1073741762;
                                            goto LABEL_888;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v609 = -1073741675;
                          goto LABEL_888;
                        }
                      }
                      else
                      {
LABEL_778:
                        v487 = -1073741811;
                      }
LABEL_779:
                      v11 = 0LL;
                      goto LABEL_780;
                    }
                  }
                }
                goto LABEL_1011;
              }
            }
            goto LABEL_1011;
          }
          v466 = (int *)*((_QWORD *)&v777 + 1);
          v780 = (LPVOID)*((_QWORD *)&v777 + 1);
          if ( (unsigned int)v777 > (unsigned int)v11 )
          {
            while ( (int)RtlUIntAdd(4u, *v466, &v762) >= 0 )
            {
              v843 = (int)v762;
              if ( (int)RtlULongLongAdd(v467, (unsigned int)v762, &v780) < 0 )
                break;
              v466 = (int *)v780;
              if ( v468 + 1 >= (unsigned int)v777 )
                goto LABEL_673;
            }
            goto LABEL_1011;
          }
LABEL_673:
          v469 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v779);
          if ( v469 >= 0 && (unsigned __int64)(v470 + 3) <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
          {
            v471 = v779;
            *v470 = 8;
            *v471 = v853;
            LODWORD(v777) = v777 + 1;
            goto LABEL_677;
          }
LABEL_1011:
          v86 = v90;
          goto LABEL_1012;
        }
        v460 = (int *)*((_QWORD *)&v777 + 1);
        v780 = (LPVOID)*((_QWORD *)&v777 + 1);
        if ( (unsigned int)v777 > (unsigned int)v11 )
        {
          while ( (int)RtlUIntAdd(4u, *v460, &v762) >= 0 )
          {
            v841 = (int)v762;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)v762, &v780) < 0 )
              break;
            v460 = (int *)v780;
            if ( v462 + 1 >= (unsigned int)v777 )
              goto LABEL_659;
          }
          goto LABEL_1011;
        }
LABEL_659:
        v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v779);
        if ( v463 < 0 || (unsigned __int64)v464 + v95 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
          goto LABEL_1011;
        v465 = v779;
        *v464 = v95;
        memcpy_0(v465, v94, v95);
        LODWORD(v777) = v777 + 1;
        v11 = 0LL;
      }
      else
      {
        v463 = -1073741811;
      }
      if ( v463 < 0 )
        goto LABEL_1011;
      goto LABEL_664;
    }
    memcpy_0(v10, Src, Size);
    v13 = (unsigned int)Size;
    v7 = v12;
    v763 = v12;
    v865 = &unk_180708960;
    v855 = 8LL;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v11 = 0LL;
    v16 = v15;
    if ( !v15 )
    {
      v6 = -1073741801;
      goto LABEL_111;
    }
    memcpy_0(v15, v865, v855);
    v17 = v855;
    v8 = v16;
    i = v16;
    v863 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v18 = RtlUIntAdd(4u, 4, &v762);
    v19 = v783;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = (int)v762;
    v783 = v19;
    if ( v18 < 0 )
      goto LABEL_26;
    v20 = RtlUIntAdd(0, v19, &dwBytes);
    v6 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_26;
    v21 = RtlUIntAdd(4u, v13, &v762);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)v762;
    v783 = v22;
    if ( v21 < 0 )
      goto LABEL_26;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_26;
    v25 = RtlUIntAdd(4u, v17, &v762);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)v762;
    v783 = v26;
    if ( v25 < 0 )
      goto LABEL_26;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v28 | v27;
    if ( (v28 | v27) < 0 )
      goto LABEL_26;
    v29 = RtlUIntAdd(4u, 8, &v762);
    v6 = v29;
    if ( v29 >= 0 )
      v30 = (int)v762;
    v783 = v30;
    if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes, v30, &dwBytes), v6 = v33 | v31, (v33 | v31) < 0) )
    {
LABEL_26:
      v7 = v12;
      goto LABEL_111;
    }
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v32, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_26;
    }
    v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v762);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)v762;
    v783 = v35;
    if ( v34 < 0 )
      goto LABEL_26;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_26;
    v37 = RtlUIntAdd(4u, 4, &v762);
    v6 = v37;
    if ( v37 >= 0 )
      v38 = (int)v762;
    v783 = v38;
    if ( v37 < 0 )
      goto LABEL_26;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v6 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_26;
    v41 = RtlUIntAdd(4u, 4, &v762);
    v6 = v41;
    if ( v41 >= 0 )
      v42 = (int)v762;
    v783 = v42;
    if ( v41 < 0 )
      goto LABEL_26;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v6 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_26;
    DWORD1(v768) = dwBytes;
    v45 = dwBytes;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v11 = 0LL;
    if ( !v47 )
    {
      v6 = -1073741801;
      goto LABEL_26;
    }
    *((_QWORD *)&v768 + 1) = v47;
    LODWORD(v768) = 0;
    v825 = 0;
    if ( &v825 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v779);
      if ( v6 >= 0 )
      {
        if ( v49 + 2 > (_DWORD *)((char *)v49 + DWORD1(v768)) )
        {
LABEL_44:
          v6 = -1073741789;
          goto LABEL_26;
        }
        v50 = v779;
        *v49 = v48;
        *v50 = v825;
        LODWORD(v768) = v768 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_26;
    if ( (_DWORD)v13 )
    {
      if ( *((char **)&v768 + 1) == v11 )
      {
        v51 = RtlUIntAdd(4u, v13, &v762);
        v48 = v809;
        v6 = v51;
        if ( v51 >= 0 )
          v48 = (unsigned int)v762;
        v809 = v48;
        if ( v51 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v768), v48, (_DWORD *)&v768 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_66;
          }
        }
      }
      else
      {
        v52 = (int *)*((_QWORD *)&v768 + 1);
        v767 = *((_QWORD *)&v768 + 1);
        if ( (_DWORD)v768 )
        {
          while ( 1 )
          {
            v53 = RtlUIntAdd(4u, *v52, &v762);
            v6 = v53;
            if ( v53 >= 0 )
              v55 = (unsigned int)v762;
            v809 = v55;
            if ( v53 < 0 )
              break;
            v6 = RtlULongLongAdd(v54, v55, &v767);
            if ( v6 < 0 )
              break;
            v52 = (int *)v767;
            if ( v56 + 1 >= (unsigned int)v768 )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v57 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v779);
          v11 = 0LL;
          v6 = v57;
          if ( v57 < 0 )
            goto LABEL_65;
          if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
            goto LABEL_44;
          v59 = v779;
          *v58 = v13;
          memcpy_0(v59, v12, v13);
          LODWORD(v768) = v768 + 1;
        }
        v11 = 0LL;
      }
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_65:
    if ( v6 < 0 )
      goto LABEL_26;
LABEL_66:
    if ( v17 )
    {
      if ( *((char **)&v768 + 1) == v11 )
      {
        v60 = 4LL;
        v61 = RtlUIntAdd(4u, v17, &v762);
        v48 = v810;
        v6 = v61;
        if ( v61 >= 0 )
          v48 = (unsigned int)v762;
        v810 = v48;
        if ( v61 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v768), v48, (_DWORD *)&v768 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v768) = v768 + 1;
            goto LABEL_89;
          }
        }
LABEL_88:
        if ( v6 < 0 )
          goto LABEL_26;
LABEL_89:
        v862 = v863;
        if ( &v862 )
        {
          if ( *((char **)&v768 + 1) == v11 )
          {
            v71 = RtlUIntAdd(v60, 8, &v762);
            v48 = v806;
            v6 = v71;
            if ( v71 >= 0 )
              v48 = (unsigned int)v762;
            v806 = v48;
            if ( v71 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v768), v48, (_DWORD *)&v768 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v768) = v768 + 1;
                goto LABEL_108;
              }
            }
          }
          else
          {
            v72 = (int *)*((_QWORD *)&v768 + 1);
            v767 = *((_QWORD *)&v768 + 1);
            if ( (_DWORD)v768 )
            {
              while ( 1 )
              {
                v73 = RtlUIntAdd(v60, *v72, &v762);
                v6 = v73;
                if ( v73 >= 0 )
                  v75 = (unsigned int)v762;
                v806 = v75;
                if ( v73 < 0 )
                  break;
                v6 = RtlULongLongAdd(v74, v75, &v767);
                if ( v6 < 0 )
                  break;
                v72 = (int *)v767;
                if ( v76 + 1 >= (unsigned int)v768 )
                  goto LABEL_102;
              }
              v11 = 0LL;
            }
            else
            {
LABEL_102:
              v77 = RtlULongLongAdd((unsigned __int64)v72, v60, &v779);
              v11 = 0LL;
              v6 = v77;
              if ( v77 >= 0 )
              {
                if ( (unsigned __int64)(v78 + 3) > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                  goto LABEL_44;
                v79 = v779;
                *v78 = 8;
                *v79 = v862;
                LODWORD(v768) = v768 + 1;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_26;
LABEL_108:
        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v48, &v767) < 0 )
        {
          v6 = -1073741762;
LABEL_110:
          v7 = v763;
          goto LABEL_111;
        }
        v6 = RtlULongLongAdd(v767, 1LL, &v767);
        if ( v6 >= 0 )
        {
          v111 = 2 * v767;
          if ( L"MobilePCPresentationSettings-EnablePresentationSettings" )
          {
            if ( !v111 )
              goto LABEL_139;
          }
          else if ( v111 )
          {
LABEL_139:
            v6 = -1073741811;
LABEL_140:
            v11 = 0LL;
            goto LABEL_141;
          }
          if ( *((_QWORD *)&v768 + 1) )
          {
            v116 = 0;
            v117 = (int *)*((_QWORD *)&v768 + 1);
            v767 = *((_QWORD *)&v768 + 1);
            if ( (_DWORD)v768 )
            {
              while ( 1 )
              {
                v118 = RtlUIntAdd(v60, *v117, &v762);
                v6 = v118;
                if ( v118 >= 0 )
                  v120 = (unsigned int)v762;
                v802 = v120;
                if ( v118 < 0 )
                  break;
                v6 = RtlULongLongAdd(v119, v120, &v767);
                if ( v6 < 0 )
                  break;
                v117 = (int *)v767;
                if ( ++v116 >= (unsigned int)v768 )
                  goto LABEL_162;
              }
            }
            else
            {
LABEL_162:
              v6 = RtlULongLongAdd((unsigned __int64)v117, v60, &v779);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v121 + v122 + 4 <= *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                {
                  v123 = v779;
                  *v121 = v122;
                  memcpy_0(v123, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v122);
                  LODWORD(v768) = v768 + 1;
                }
                else
                {
                  v6 = -1073741789;
                }
              }
            }
            goto LABEL_140;
          }
          v114 = RtlUIntAdd(v60, v111, &v762);
          v115 = v802;
          v11 = 0LL;
          v6 = v114;
          if ( v114 >= 0 )
            v115 = (int)v762;
          v802 = v115;
          if ( v114 >= 0 )
          {
            v6 = RtlUIntAdd(DWORD1(v768), v115, (_DWORD *)&v768 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v768) = v768 + 1;
              v6 = (int)v11;
            }
          }
        }
LABEL_141:
        if ( v6 < 0 )
          goto LABEL_110;
        v822 = v801;
        if ( &v822 )
        {
          if ( *((char **)&v768 + 1) == v11 )
          {
            v112 = RtlUIntAdd(v60, v60, &v762);
            v113 = v797;
            v6 = v112;
            if ( v112 >= 0 )
              v113 = (int)v762;
            v797 = v113;
            if ( v112 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v768), v113, (_DWORD *)&v768 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v768) = v768 + 1;
LABEL_179:
                v815 = v60;
                if ( !&v815 )
                {
                  v6 = -1073741811;
                  goto LABEL_197;
                }
                if ( *((char **)&v768 + 1) == v11 )
                {
                  v132 = RtlUIntAdd(v60, v60, &v762);
                  v133 = v798;
                  v6 = v132;
                  if ( v132 >= 0 )
                    v133 = (int)v762;
                  v798 = v133;
                  if ( v132 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v768), v133, (_DWORD *)&v768 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v768) = v768 + 1;
LABEL_198:
                      v142 = RtlUIntAdd(v60, v60, &v762);
                      v144 = v785;
                      v6 = v142;
                      if ( v142 >= 0 )
                        v144 = (int)v762;
                      v785 = v144;
                      if ( v142 < 0 )
                        goto LABEL_223;
                      LODWORD(dwBytes) = v144;
                      v145 = RtlUIntAdd(v143, 8, &v762);
                      v147 = v146;
                      v6 = v145;
                      if ( v145 >= 0 )
                        v147 = (int)v762;
                      v785 = v147;
                      if ( v145 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(v146, v147, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v148 = RtlUIntAdd(v60, v60, &v762);
                      v6 = v148;
                      if ( v148 >= 0 )
                        v149 = (int)v762;
                      v785 = v149;
                      if ( v148 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v150 = RtlUIntAdd(v60, v60, &v762);
                      v6 = v150;
                      if ( v150 >= 0 )
                        v151 = (int)v762;
                      v785 = v151;
                      if ( v150 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v152 = RtlUIntAdd(v60, v60, &v762);
                      v6 = v152;
                      if ( v152 >= 0 )
                        v153 = (int)v762;
                      v785 = v153;
                      if ( v152 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v154 = RtlUIntAdd(v60, v60, &v762);
                      v6 = v154;
                      if ( v154 >= 0 )
                        v155 = (int)v762;
                      v785 = v155;
                      if ( v154 < 0 )
                      {
LABEL_223:
                        v156 = v905;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v155, &dwBytes);
                        v156 = v905;
                        if ( v6 >= 0 )
                          v156 = dwBytes;
                      }
                      LODWORD(v784) = v156;
                      if ( v6 < 0 )
                        goto LABEL_110;
                      v157 = v11;
                      pcchLength = (size_t)v11;
                      v158 = (unsigned int)v11;
                      v159 = (int)v11;
                      v829 = v11;
                      v160 = (unsigned int *)v11;
                      v805 = v11;
                      LODWORD(v795) = (_DWORD)v11;
                      v791 = v11;
                      v782 = (unsigned int)v11;
                      v807 = v11;
                      v780 = v11;
                      v789 = (unsigned int)v11;
                      v864 = __rdtsc();
                      v786 = 8;
                      v161 = RtlUIntAdd(8u, SDWORD1(v768), &v786);
                      if ( v161 >= 0 )
                      {
                        v162 = (v786 + 7) & 0xFFFFFFF8;
                        if ( v162 >= v786 )
                        {
                          v786 = (v786 + 7) & 0xFFFFFFF8;
                          v163 = v162;
                          v164 = GetProcessHeap();
                          v165 = (char *)HeapAlloc(v164, 8u, v163);
                          v11 = 0LL;
                          v166 = v165;
                          if ( v165 )
                          {
                            v767 = (size_t)v165;
                            *(_DWORD *)v165 = v768;
                            v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, &v767);
                            if ( v161 >= 0 )
                            {
                              v168 = v767;
                              *(_DWORD *)v767 = DWORD1(v768);
                              v161 = RtlULongLongAdd(v168, v167, &v767);
                              if ( v161 >= 0 )
                              {
                                *(_QWORD *)&v166[v786 - 8] = v864;
                                memcpy_0((void *)v767, *((const void **)&v768 + 1), DWORD1(v768));
                                v158 = v786;
                                v11 = 0LL;
                                v157 = v166;
                                pcchLength = (size_t)v166;
                                v166 = 0LL;
                              }
                            }
                            if ( v166 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v166);
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v161 = -1073741801;
                          }
                        }
                        else
                        {
                          v161 = -1073741675;
                        }
                      }
                      v6 = v161 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v889 = (__int64 *)v11;
                      v170 = v11;
                      v870 = (__int64)v11;
                      v891 = v11;
                      v872 = (__int64)v11;
                      v835 = v11;
                      v868 = v11;
                      v767 = (size_t)v11;
                      if ( v157 )
                      {
                        v765 = (void *)v158;
                        if ( v158
                          && (v172 = DirectUI::HAlloc((DirectUI *)(v158 + 8)),
                              v11 = 0LL,
                              v762 = v172,
                              (v173 = v172) != 0LL) )
                        {
                          v174 = 0;
                          for ( j = 0LL; j < v158; ++j )
                            v174 ^= v157[j];
                          v176 = -1;
                          LODWORD(dwBytes) = 0;
                          v771 = -1;
                          v177 = 0;
                          v178 = (unsigned __int8 *)v157;
                          v776 = 0;
                          v179 = v172;
                          v180 = 0;
                          v181 = v158 & 7;
                          if ( (v158 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v182 = 0;
                            v183 = 56;
                            do
                            {
                              v184 = *v178;
                              if ( v177 >= 4 )
                                v180 |= v184 << v183;
                              else
                                v182 |= v184 << (v183 - 32);
                              ++v178;
                              ++v177;
                              v183 -= 8;
                            }
                            while ( v177 < v181 );
                            LODWORD(dwBytes) = v182;
                            v185 = 0;
                            v177 = v182 ^ 0xE0E72D5C;
                            v186 = v180 ^ 0x90DDC3B0;
                            v776 = v177;
                            v771 = v180 ^ 0x90DDC3B0;
                            if ( (v158 & 7) != 0 )
                            {
                              do
                              {
                                if ( v185 >= 4 )
                                {
                                  v186 = __ROL4__(v186, 8);
                                  *v179 = v186;
                                }
                                else
                                {
                                  v177 = __ROL4__(v177, 8);
                                  *v179 = v177;
                                }
                                ++v179;
                                ++v185;
                              }
                              while ( v185 < v181 );
                              v177 = v776;
                              v186 = v771;
                            }
                            v187 = v181 - 4;
                            if ( v181 - 4 <= 0 )
                            {
                              v771 = 0;
                              v176 = 0;
                              if ( v187 < 0 )
                              {
                                v177 = (unsigned int)v177 >> (-8 * v187) << (-8 * v187);
                                v776 = v177;
                              }
                            }
                            else
                            {
                              v176 = v186 >> (8 * (4 - v187)) << (8 * (4 - v187));
                              v771 = v176;
                            }
                          }
                          v188 = v158 >> 3;
                          if ( v158 >> 3 )
                          {
                            v189 = dwBytes;
                            v190 = v179 + 7;
                            v191 = v178 + 2;
                            do
                            {
                              v192 = *(v191 - 1) | (*(v191 - 2) << 8);
                              v193 = v191[2] << 8;
                              v194 = *v191;
                              v191 += 8;
                              v195 = *(v191 - 7) | ((v194 | (v192 << 8)) << 8);
                              v196 = *(v191 - 3) | ((*(v191 - 4) | ((*(v191 - 5) | v193) << 8)) << 8);
                              v197 = v196 ^ v176;
                              v198 = v195 ^ (__ROR4__(v197, 5) + 18333 * __ROL4__(-1972736996 - v197, 11)) ^ v177;
                              v199 = (47098 * (v198 ^ 0x479D)) ^ __ROR4__(v198, 1) ^ v197;
                              v200 = __ROR4__(v199, 1) ^ (27676 * __ROL4__(v199 ^ 0x8A6A, 2)) ^ v198;
                              v201 = (35434 * __ROL4__(v200 ^ 0xB7FA479D, 5) - (v200 >> 8)) ^ v199;
                              v202 = (v201 >> 1) ^ (18333 * (v201 ^ 0x8A6A)) ^ v200;
                              v203 = (v202 >> 2) ^ (47098 * __ROL4__(v202 - 18333, 5)) ^ v201;
                              v204 = (__ROL4__(v203, 14) + 27676 * __ROL4__(v203 ^ 0xB7FA, 1)) ^ v202;
                              v205 = v203 ^ (v204 - 35434) ^ 0xB7FA479D;
                              v206 = (47098 * (__ROR4__(v205, 8) - 18333)) ^ v204;
                              v207 = v206 ^ v205 ^ 0x3D902B81;
                              v208 = __ROR4__(v207, 9) ^ (27676 * __ROR4__(-1208334435 - v207, 4)) ^ v206;
                              v209 = ((v208 >> 13) + 35434 * __ROL4__(v208 ^ 0x479D, 6)) ^ v207;
                              v210 = (v209 >> 15) ^ (18333 * __ROL4__(v209 - 27676, 3)) ^ (v209 + 1972718663) ^ v208;
                              v211 = (47098 * (v210 - 27676) - (v210 >> 13)) ^ v209;
                              v212 = __ROR4__(v211, 11) ^ (27676 * __ROR4__(-1208334435 - v211, 9)) ^ v210;
                              v213 = (v212 + 1208299001) ^ v211;
                              v214 = (18333 * (v213 ^ 0xB7FA) - __ROR4__(v213, 7)) ^ v212;
                              v215 = (47098 * __ROL4__(v214 ^ 0x8A6A, 4) - __ROR4__(v214, 16)) ^ v213;
                              v216 = (__ROR4__(v215, 4) + 27676 * __ROR4__(-1208334435 - v215, 10)) ^ v214;
                              v217 = __ROR4__(v216, 9) ^ (35434 * __ROR4__(v216 + 1208334435, 4)) ^ v215;
                              v218 = (18333 * __ROL4__(v217 ^ 0x8A6A6C1C, 8) - __ROL4__(v217, 2)) ^ v216;
                              v219 = (47098 * __ROR4__(-1972736996 - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                              v220 = (v219 >> 8) ^ (27676 * (v219 ^ 0xB7FA)) ^ v218;
                              v776 = v189 ^ v220;
                              v189 = v195;
                              v771 = v180 ^ v220 ^ v219 ^ 0x3D902B81;
                              v180 = v196;
                              *(v190 - 4) = v776;
                              v776 = __ROR4__(v776, 8);
                              *v190 = v771;
                              v190 += 8;
                              v771 = __ROR4__(v771, 8);
                              *(v190 - 13) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v190 - 9) = v771;
                              v771 = __ROR4__(v771, 8);
                              *(v190 - 14) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v190 - 10) = v771;
                              v771 = __ROR4__(v771, 8);
                              *(v190 - 15) = v776;
                              *(v190 - 11) = v771;
                              v177 = __ROR4__(v776, 8);
                              v176 = __ROR4__(v771, 8);
                              v776 = v177;
                              v771 = v176;
                              --v188;
                            }
                            while ( v188 );
                            v170 = (_QWORD *)v767;
                            v158 = (unsigned __int64)v765;
                            v173 = (char *)v762;
                          }
                          v221 = v158 + 8;
                          *(_QWORD *)&v173[v158] = v174;
                          v835 = v173;
                          v868 = (char *)(v158 + 8);
                          v889 = &qword_180708968;
                          v870 = 8LL;
                          v891 = (char *)xmmword_1807088C0;
                          v872 = 160LL;
                          v222 = GetProcessHeap();
                          v223 = HeapAlloc(v222, 8u, 0x30uLL);
                          v11 = 0LL;
                          v224 = v223;
                          if ( v223 )
                          {
                            *v223 = v221;
                            v225 = GetProcessHeap();
                            v226 = HeapAlloc(v225, 8u, v221);
                            v11 = 0LL;
                            if ( !v226 )
                              goto LABEL_265;
                            *((_QWORD *)v224 + 1) = v226;
                            memcpy_0(v226, v173, v221);
                            v224[4] = 160;
                            v227 = GetProcessHeap();
                            v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                            v11 = 0LL;
                            if ( !v228 )
                              goto LABEL_265;
                            *((_QWORD *)v224 + 3) = v228;
                            *v228 = xmmword_1807088C0[0];
                            v228[1] = xmmword_1807088C0[1];
                            v228[2] = xmmword_1807088C0[2];
                            v228[3] = xmmword_1807088C0[3];
                            v228[4] = xmmword_1807088C0[4];
                            v228[5] = xmmword_1807088C0[5];
                            v228[6] = xmmword_1807088C0[6];
                            v228[7] = xmmword_1807088C0[7];
                            v228[8] = xmmword_1807088C0[8];
                            v228[9] = xmmword_1807088C0[9];
                            v224[8] = 8;
                            v229 = GetProcessHeap();
                            v230 = HeapAlloc(v229, 8u, 8uLL);
                            v11 = 0LL;
                            if ( v230 )
                            {
                              *((_QWORD *)v224 + 5) = v230;
                              v170 = v224;
                              *v230 = qword_180708968;
                              v171 = 0;
                              v224 = 0LL;
                            }
                            else
                            {
LABEL_265:
                              v171 = -1073741801;
                            }
                            if ( v224 )
                            {
                              v231 = (void *)*((_QWORD *)v224 + 1);
                              if ( v231 )
                              {
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v231);
                                *((_QWORD *)v224 + 1) = 0LL;
                              }
                              v233 = (void *)*((_QWORD *)v224 + 3);
                              if ( v233 )
                              {
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v233);
                                *((_QWORD *)v224 + 3) = 0LL;
                              }
                              v235 = (void *)*((_QWORD *)v224 + 5);
                              if ( v235 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                *((_QWORD *)v224 + 5) = 0LL;
                              }
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v224);
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v171 = -1073741801;
                          }
                          v159 = (int)v795;
                          if ( v171 >= 0 )
                          {
                            v829 = v170;
                            v170 = 0LL;
                          }
                        }
                        else
                        {
                          v171 = -1073741823;
                        }
                        v238 = v835;
                        if ( v835 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          v11 = 0LL;
                          v835 = 0LL;
                        }
                        if ( v170 )
                        {
                          v240 = (void *)v170[1];
                          if ( v240 )
                          {
                            v241 = GetProcessHeap();
                            HeapFree(v241, 0, v240);
                            v170[1] = 0LL;
                          }
                          v242 = (void *)v170[3];
                          if ( v242 )
                          {
                            v243 = GetProcessHeap();
                            HeapFree(v243, 0, v242);
                            v170[3] = 0LL;
                          }
                          v244 = (void *)v170[5];
                          if ( v244 )
                          {
                            v245 = GetProcessHeap();
                            HeapFree(v245, 0, v244);
                            v170[5] = 0LL;
                          }
                          v246 = GetProcessHeap();
                          HeapFree(v246, 0, v170);
                          v11 = 0LL;
                        }
                        v160 = (unsigned int *)v791;
                      }
                      else
                      {
                        v171 = -1073741811;
                      }
                      v6 = v171 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v247 = (const void **)v829;
                      LODWORD(dwBytes) = 4;
                      v248 = RtlUIntAdd(4u, *(_DWORD *)v829, &dwBytes);
                      if ( v248 < 0
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0) )
                      {
                        v249 = v804;
                      }
                      else
                      {
                        v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), &dwBytes);
                        v249 = v804;
                        if ( v248 >= 0 )
                          v249 = dwBytes;
                        v804 = v249;
                      }
                      if ( v248 >= 0 )
                      {
                        v250 = v249;
                        v251 = GetProcessHeap();
                        v252 = HeapAlloc(v251, 8u, v250);
                        v11 = 0LL;
                        v253 = v252;
                        if ( v252 )
                        {
                          v762 = v252;
                          *v252 = *(_DWORD *)v247;
                          v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v762);
                          if ( v248 >= 0 )
                          {
                            memcpy_0(v762, v247[1], *(unsigned int *)v247);
                            v254 = RtlULongLongAdd((unsigned __int64)v762, *(unsigned int *)v247, &v762);
                            v11 = 0LL;
                            v248 = v254;
                            if ( v254 >= 0 )
                            {
                              v255 = v762;
                              *(_DWORD *)v762 = *((_DWORD *)v247 + 4);
                              v248 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &v762);
                              if ( v248 >= 0 )
                              {
                                memcpy_0(v762, v247[3], *((unsigned int *)v247 + 4));
                                v256 = RtlULongLongAdd((unsigned __int64)v762, *((unsigned int *)v247 + 4), &v762);
                                v11 = 0LL;
                                v248 = v256;
                                if ( v256 >= 0 )
                                {
                                  v257 = v762;
                                  *(_DWORD *)v762 = *((_DWORD *)v247 + 8);
                                  v248 = RtlULongLongAdd((unsigned __int64)v257, 4LL, &v762);
                                  if ( v248 >= 0 )
                                  {
                                    memcpy_0(v762, v247[5], *((unsigned int *)v247 + 8));
                                    v258 = RtlULongLongAdd((unsigned __int64)v762, *((unsigned int *)v247 + 8), &v762);
                                    v11 = 0LL;
                                    v248 = v258;
                                    if ( v258 >= 0 )
                                    {
                                      v159 = v804;
                                      v805 = v253;
                                      v253 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v253 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v253);
                            v11 = 0LL;
                          }
                        }
                        else
                        {
                          v248 = -1073741801;
                        }
                      }
                      v6 = v248 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v887 = v11;
                      v260 = 0;
                      v845 = (int)v11;
                      v847 = 0;
                      v874 = 0LL;
                      v799 = 8;
                      v261 = RtlUIntAdd(8u, (int)v784, &v799);
                      v6 = v261 | 0x10000000;
                      if ( v261 < 0 )
                        goto LABEL_322;
                      v263 = (v799 + 7) & 0xFFFFFFF8;
                      if ( v263 >= v799 )
                      {
                        v817 = (v799 + 7) & 0xFFFFFFF8;
                        v264 = RtlUIntAdd(v263, v262, &v817);
                        v265 = v820;
                        v6 = v264;
                        if ( v264 >= 0 )
                          v265 = v817;
                        v820 = v265;
                      }
                      else
                      {
                        v6 = -1073741675;
                      }
                      if ( v6 < 0 )
                        goto LABEL_322;
                      if ( !*((_QWORD *)&v768 + 1) || (unsigned int)v768 <= 1 )
                        goto LABEL_321;
                      v270 = (unsigned int *)*((_QWORD *)&v768 + 1);
                      v765 = (void *)*((_QWORD *)&v768 + 1);
                      while ( 1 )
                      {
                        v271 = *v270;
                        v6 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &v765);
                        if ( v6 < 0 )
                          break;
                        v6 = RtlULongLongAdd((unsigned __int64)v765, v271, &v765);
                        if ( v6 < 0 )
                          break;
                        v270 = (unsigned int *)v765;
                        if ( v272 != -1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                          if ( v6 >= 0 )
                          {
                            v274 = (char *)v765;
                            v845 = v273;
                            if ( !v273 )
                              v274 = 0LL;
                            v887 = v274;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_322;
                      if ( (unsigned int)v768 > 2 )
                      {
                        v275 = (unsigned int *)*((_QWORD *)&v768 + 1);
                        v765 = (void *)*((_QWORD *)&v768 + 1);
                        while ( 1 )
                        {
                          v276 = *v275;
                          v6 = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v765);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)v765, v276, &v765);
                          if ( v6 < 0 )
                            break;
                          v275 = (unsigned int *)v765;
                          if ( (unsigned int)(v278 + 1) >= 2 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                            if ( v6 >= 0 )
                            {
                              v280 = v765;
                              v260 = v279;
                              if ( !v279 )
                                v280 = 0LL;
                              v847 = v279;
                              v874 = v280;
                            }
                            break;
                          }
                        }
                        if ( v6 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v6 = RtlUIntAdd(4u, v277, &dwBytes);
                          if ( v6 < 0 || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                          {
                            v11 = 0LL;
                          }
                          else
                          {
                            v282 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                            v11 = 0LL;
                            v6 = v282;
                            if ( v282 >= 0 )
                            {
                              v6 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v6 >= 0 )
                              {
                                v6 = RtlUIntAdd(dwBytes, v260, &dwBytes);
                                v283 = v824;
                                if ( v6 >= 0 )
                                  v283 = dwBytes;
                                v824 = v283;
                                goto LABEL_355;
                              }
                            }
                          }
                          v283 = v824;
LABEL_355:
                          if ( v6 < 0 )
                            goto LABEL_509;
                          if ( v283 > 0x400000 )
                          {
                            v6 = -2147418113;
                            goto LABEL_509;
                          }
                          v782 = v283;
                          goto LABEL_323;
                        }
                      }
                      else
                      {
LABEL_321:
                        v6 = -1073741811;
                      }
LABEL_322:
                      v11 = 0LL;
LABEL_323:
                      if ( v6 >= 0 )
                      {
                        v266 = v782;
                        v267 = (int)v11;
                        v268 = GetProcessHeap();
                        v269 = (unsigned int *)HeapAlloc(v268, 8u, v266);
                        v11 = 0LL;
                        if ( v269 )
                        {
                          v160 = v269;
                          v791 = v269;
                        }
                        else
                        {
                          v267 = -1073741801;
                        }
                        v6 = v267 | 0x10000000;
                        if ( v6 >= 0 )
                        {
                          if ( !v805 || !v160 )
                          {
                            v6 = -2147024809;
                            goto LABEL_509;
                          }
                          v899[0] = v805;
                          v901 = v782;
                          v900 = v159;
                          v899[1] = v160;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v284 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v287 = ((__int64 (__fastcall *)(__int64, _QWORD *))v284)(134LL, v899);
                            v286 = v782;
                            v11 = 0LL;
                            v6 = v287 | 0x10000000;
                            if ( v287 >= 0 )
                              v286 = v901;
                            v782 = v286;
                          }
                          else
                          {
                            v285 = GetLastError();
                            v11 = 0LL;
                            v6 = v285;
                            if ( v285 > 0 )
                              v6 = (unsigned __int16)v285 | 0x80070000;
                            if ( v6 >= 0 )
                              v6 = -2147467259;
                            v286 = v782;
                          }
                          if ( v6 == -805306333 )
                          {
                            v6 = -2147024774;
                            goto LABEL_509;
                          }
                          if ( v6 >= 0 )
                          {
                            v288 = 0LL;
                            if ( v286 < 4 )
                            {
LABEL_378:
                              v289 = -1073741762;
                              goto LABEL_431;
                            }
                            v290 = *v160;
                            v291 = (char *)(v160 + 1);
                            if ( v160 + 1 < v160 )
                              goto LABEL_430;
                            if ( v286 - 4 < (unsigned int)v290 )
                              goto LABEL_378;
                            v292 = (unsigned int *)&v291[v290];
                            if ( &v291[v290] < v291 || (unsigned int)v290 >= 0xFFFFFFFC )
                              goto LABEL_430;
                            if ( v286 - ((_DWORD)v290 + 4) < 4 )
                              goto LABEL_378;
                            v293 = *v292;
                            v294 = v292 + 1;
                            v765 = v292 + 1;
                            if ( v292 + 1 < v292 )
                              goto LABEL_430;
                            v295 = v290 + 8;
                            if ( (int)v290 + 8 < (unsigned int)(v290 + 4) )
                              goto LABEL_430;
                            if ( v286 - v295 < (unsigned int)v293 )
                              goto LABEL_378;
                            v296 = (unsigned int *)((char *)v294 + v293);
                            if ( (unsigned int *)((char *)v294 + v293) < v294 )
                              goto LABEL_430;
                            v297 = v293 + v295;
                            if ( (unsigned int)v293 + v295 < v295 )
                              goto LABEL_430;
                            if ( v286 - v297 < 4 )
                              goto LABEL_378;
                            v298 = *v296;
                            v784 = v296 + 1;
                            if ( v296 + 1 < v296 )
                              goto LABEL_430;
                            v299 = v297 + 4;
                            if ( v297 + 4 < v297 )
                              goto LABEL_430;
                            if ( v286 - v299 < (unsigned int)v298 )
                              goto LABEL_378;
                            if ( (unsigned int)v298 + v299 < v299 )
                            {
LABEL_430:
                              v289 = -1073741675;
                              goto LABEL_431;
                            }
                            if ( v286 != (_DWORD)v298 + v299 || (unsigned int)(v290 + v298 + v293) + 12LL != v286 )
                              goto LABEL_378;
                            v300 = GetProcessHeap();
                            v301 = HeapAlloc(v300, 8u, 0x30uLL);
                            v11 = 0LL;
                            v302 = v301;
                            if ( !v301 )
                            {
                              v289 = -1073741801;
LABEL_420:
                              if ( v289 >= 0 )
                              {
                                v807 = v288;
                                v288 = 0LL;
                              }
                              if ( v288 )
                              {
                                v318 = (void *)v288[1];
                                if ( v318 )
                                {
                                  v319 = GetProcessHeap();
                                  HeapFree(v319, 0, v318);
                                  v288[1] = 0LL;
                                }
                                v320 = (void *)v288[3];
                                if ( v320 )
                                {
                                  v321 = GetProcessHeap();
                                  HeapFree(v321, 0, v320);
                                  v288[3] = 0LL;
                                }
                                v322 = (void *)v288[5];
                                if ( v322 )
                                {
                                  v323 = GetProcessHeap();
                                  HeapFree(v323, 0, v322);
                                  v288[5] = 0LL;
                                }
                                v324 = GetProcessHeap();
                                HeapFree(v324, 0, v288);
                                v11 = 0LL;
                              }
LABEL_431:
                              v6 = v289 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_509;
                              v813 = 0LL;
                              v325 = 0;
                              v859 = 0LL;
                              if ( !v807
                                || (v326 = (unsigned __int8 *)*((_QWORD *)v807 + 1), (v784 = v326) == 0LL)
                                || !*(_DWORD *)v807 )
                              {
                                v325 = -1073741811;
                                goto LABEL_472;
                              }
                              v327 = *(unsigned int *)v807 - 8LL;
                              v767 = v327;
                              v328 = DirectUI::HAlloc((DirectUI *)v327);
                              v11 = 0LL;
                              v765 = v328;
                              v330 = (DirectUI *)v328;
                              if ( !v328 )
                              {
                                v376 = v813;
                                goto LABEL_469;
                              }
                              v773 = 0;
                              LODWORD(dwBytes) = 0;
                              LOBYTE(v329) = 0;
                              LOBYTE(v766) = 0;
                              v331 = v326;
                              v332 = v328;
                              v333 = 0;
                              v334 = 0;
                              v335 = v327 & 7;
                              if ( (v327 & 7) != 0 )
                              {
                                v769 = -1;
                                v336 = 0;
                                v337 = 56;
                                do
                                {
                                  v338 = *v331;
                                  if ( v334 >= 4 )
                                    v336 |= v338 << v337;
                                  else
                                    v333 |= v338 << (v337 - 32);
                                  ++v331;
                                  ++v334;
                                  v337 -= 8;
                                }
                                while ( v334 < v335 );
                                LODWORD(dwBytes) = v333;
                                v11 = 0LL;
                                v333 ^= 0x9612A092;
                                v339 = v336 ^ 0xEDC2E29B;
                                v773 = v333;
                                v769 = v336 ^ 0xEDC2E29B;
                                v340 = 0;
                                if ( (v327 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v340 >= 4 )
                                    {
                                      v339 = __ROL4__(v339, 8);
                                      *v332 = v339;
                                    }
                                    else
                                    {
                                      v333 = __ROL4__(v333, 8);
                                      *v332 = v333;
                                    }
                                    ++v332;
                                    ++v340;
                                  }
                                  while ( v340 < v335 );
                                  v333 = v773;
                                  v339 = v769;
                                }
                                v341 = v335 - 4;
                                if ( v335 - 4 <= 0 )
                                {
                                  v334 = 0;
                                  v769 = 0;
                                  if ( v341 < 0 )
                                  {
                                    v333 = v333 >> (-8 * v341) << (-8 * v341);
                                    v773 = v333;
                                  }
LABEL_455:
                                  v342 = v327 >> 3;
                                  if ( v327 >> 3 )
                                  {
                                    LODWORD(v329) = dwBytes;
                                    v343 = v332 + 7;
                                    v344 = v331 + 2;
                                    do
                                    {
                                      v345 = *(v344 - 1) | (*(v344 - 2) << 8);
                                      v346 = v344[2] << 8;
                                      v347 = *v344;
                                      v344 += 8;
                                      v348 = *(v344 - 7) | ((v347 | (v345 << 8)) << 8);
                                      v349 = v348 ^ v333;
                                      v350 = *(v344 - 3) | ((*(v344 - 4) | ((*(v344 - 5) | v346) << 8)) << 8);
                                      v351 = v349 ^ v350 ^ v334 ^ 0xA1FA10AF;
                                      v352 = (__ROL4__(v351, 10) + 3869 * __ROL4__(v351 + 1510006862, 5)) ^ v349;
                                      v353 = (42495 * __ROR4__(v352 + 67440413, 9) - __ROL4__(v352, 2)) ^ v351;
                                      v354 = (8114 * (v353 - 3869) - (v353 >> 13)) ^ v352;
                                      v355 = (1029 * __ROL4__(v354 ^ 0xA5FF, 6) - __ROL4__(v354, 2)) ^ v353;
                                      v356 = (67440413 - (v355 ^ 0xA5FF1FB2)) ^ v354;
                                      v357 = (42495 * (v356 ^ 0xF1D)) ^ __ROR4__(v356, 6) ^ v355;
                                      v358 = (__ROL4__(v357, 2) + 8114 * __ROR4__(v357 + 67440413, 15)) ^ v356;
                                      v359 = (1029 * __ROR4__(v358 + 1510006862, 14) - __ROL4__(v358, 8)) ^ v357;
                                      v360 = __ROR4__(v359, 10) ^ (3869 * __ROR4__(v359 ^ 0xA5FF1FB2, 12)) ^ v358;
                                      v361 = (v360 >> 10) ^ (42495 * (v360 ^ 0x405)) ^ v359;
                                      v362 = (1029 * (__ROR4__(~v361, 5) + 8114)) ^ v360;
                                      v363 = v362 ^ v361 ^ 0xA1FA10AF;
                                      v364 = (__ROR4__(v363, 16) + 3869 * __ROL4__(v363 - 1510006862, 13)) ^ v362;
                                      v365 = (42495 * __ROR4__(v364 - 67440413, 6) - __ROR4__(v364, 4)) ^ v363;
                                      v366 = (8114 * __ROR4__(67440413 - v365, 8) - __ROR4__(v365, 10)) ^ v364;
                                      v367 = (1029 * (v366 ^ 0x1FB2) + __ROR4__(v366, 11)) ^ v365;
                                      v368 = v366 ^ (v367 - 3869) ^ 0xA5FF1FB2;
                                      v369 = (42495 * (v366 ^ (v367 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v368, 7) ^ v367;
                                      v370 = ((v369 >> 5) + 8114 * (v369 ^ 0xA5FF)) ^ v368;
                                      v371 = (1029 * (v370 ^ 0xF1D) - __ROR4__(v370, 11)) ^ v369;
                                      v372 = (__ROL4__(v371, 2) + 3869 * __ROR4__(v371 + 1510006862, 9)) ^ v370;
                                      v373 = (v372 >> 14) ^ (42495 * (v372 ^ 0xF1D)) ^ v371;
                                      v769 = v336 ^ v373;
                                      v336 = v350;
                                      v374 = (unsigned int)v329 ^ (8114 * __ROL4__(v373 ^ 0x4050F1D, 5) - (v373 >> 2));
                                      v329 = (void *)v348;
                                      v773 = v374 ^ v372;
                                      *(v343 - 4) = v374 ^ v372;
                                      v773 = __ROR4__(v773, 8);
                                      *v343 = v769;
                                      v343 += 8;
                                      v769 = __ROR4__(v769, 8);
                                      *(v343 - 13) = v773;
                                      v773 = __ROR4__(v773, 8);
                                      *(v343 - 9) = v769;
                                      v769 = __ROR4__(v769, 8);
                                      *(v343 - 14) = v773;
                                      v773 = __ROR4__(v773, 8);
                                      *(v343 - 10) = v769;
                                      v769 = __ROR4__(v769, 8);
                                      *(v343 - 15) = v773;
                                      *(v343 - 11) = v769;
                                      v333 = __ROR4__(v773, 8);
                                      v334 = __ROR4__(v769, 8);
                                      v773 = v333;
                                      v769 = v334;
                                      --v342;
                                    }
                                    while ( v342 );
                                    LOBYTE(v329) = v766;
                                    v11 = 0LL;
                                    v327 = v767;
                                    v330 = (DirectUI *)v765;
                                  }
                                  for ( k = 0LL; k < v327; ++k )
                                    LOBYTE(v329) = *((_BYTE *)v330 + k) ^ (unsigned __int8)v329;
                                  if ( (unsigned __int8)v329 == *(_QWORD *)((char *)v784 + v327) )
                                  {
                                    v376 = v330;
                                    v859 = v327;
                                    v813 = v330;
                                    v330 = 0LL;
                                    v377 = 0;
                                  }
                                  else
                                  {
                                    v376 = v813;
                                    v377 = -1073425151;
                                  }
                                  if ( v330 )
                                  {
                                    DirectUI::HFree(v330, v329);
                                    v376 = v813;
                                    v11 = 0LL;
                                  }
                                  if ( v377 >= 0 )
                                  {
                                    v780 = v376;
                                    v376 = 0LL;
                                    v813 = 0LL;
                                    v789 = v859;
                                    goto LABEL_470;
                                  }
LABEL_469:
                                  v325 = -1073741823;
LABEL_470:
                                  if ( v376 )
                                  {
                                    v378 = GetProcessHeap();
                                    HeapFree(v378, 0, v376);
                                    v11 = 0LL;
                                    v813 = 0LL;
                                  }
LABEL_472:
                                  v6 = v325 | 0x10000000;
                                  if ( v6 < 0 )
                                    goto LABEL_509;
                                  LODWORD(dwBytes) = 0;
                                  v767 = (size_t)v780;
                                  if ( v789 >= 4 )
                                  {
                                    v379 = *(_DWORD *)v780;
                                    v381 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v767);
                                    if ( v381 < 0 )
                                      goto LABEL_508;
                                    v381 = RtlUIntAdd(0, v380, &dwBytes);
                                    if ( v381 < 0 )
                                      goto LABEL_508;
                                    if ( v789 - (unsigned int)dwBytes >= v383 )
                                    {
                                      v384 = *(unsigned int *)v767;
                                      v381 = RtlULongLongAdd(v767, v382, &v767);
                                      if ( v381 < 0 )
                                        goto LABEL_508;
                                      v381 = RtlUIntAdd(dwBytes, v385, &dwBytes);
                                      if ( v381 < 0 )
                                        goto LABEL_508;
                                      if ( v789 - (unsigned int)dwBytes >= (unsigned int)v384 )
                                      {
                                        v381 = RtlUIntAdd(dwBytes, v384, &dwBytes);
                                        if ( v381 < 0 )
                                          goto LABEL_508;
                                        v387 = (const void *)v767;
                                        if ( v386 + (unsigned __int64)v789 >= v384 + v767
                                          && v789 + v386 - v384 - v767 < 8 )
                                        {
                                          v388 = v11;
                                          v381 = (int)v11;
                                          v389 = (unsigned int)v11;
                                          if ( !v767 )
                                          {
LABEL_496:
                                            if ( (_DWORD)v384 )
                                            {
                                              v397 = GetProcessHeap();
                                              v398 = (char *)HeapAlloc(v397, 8u, v384);
                                              v11 = 0LL;
                                              v388 = v398;
                                              if ( !v398 )
                                              {
                                                v381 = -1073741801;
                                                goto LABEL_505;
                                              }
                                              v381 = 0;
                                            }
                                            if ( v387 )
                                            {
                                              memcpy_0(v388, v387, v384);
                                              v11 = 0LL;
                                            }
                                            *((_QWORD *)&v792 + 1) = v388;
                                            *(_QWORD *)&v792 = __PAIR64__(v384, v389);
LABEL_505:
                                            if ( v381 < 0 || v379 == (_DWORD)v792 )
                                              goto LABEL_508;
                                            goto LABEL_507;
                                          }
                                          v381 = RtlULongLongAdd(v767, (unsigned int)v384, &v767);
                                          if ( v381 < 0 )
                                            goto LABEL_505;
                                          v391 = v767;
                                          if ( (unsigned __int64)v387 < v767 )
                                          {
                                            while ( 1 )
                                            {
                                              v381 = RtlULongLongAdd((unsigned __int64)v390, 4LL, &v767);
                                              if ( v381 < 0 )
                                                break;
                                              if ( v767 > v393 )
                                                goto LABEL_499;
                                              v394 = RtlUIntAdd(4u, *v392, &v762);
                                              v381 = v394;
                                              if ( v394 >= 0 )
                                                v396 = (unsigned int)v762;
                                              v836 = v396;
                                              if ( v394 < 0 )
                                                break;
                                              v381 = RtlULongLongAdd(v395, v396, &v765);
                                              if ( v381 < 0 )
                                                break;
                                              v390 = v765;
                                              if ( (unsigned __int64)v765 > v391 )
                                                goto LABEL_499;
                                              ++v389;
                                              if ( (unsigned __int64)v765 >= v391 )
                                                goto LABEL_494;
                                            }
                                            v11 = 0LL;
                                            goto LABEL_505;
                                          }
LABEL_494:
                                          if ( v390 == (void *)v391 )
                                          {
                                            v11 = 0LL;
                                            goto LABEL_496;
                                          }
LABEL_499:
                                          v381 = -1073741811;
                                          v11 = 0LL;
LABEL_508:
                                          v6 = v381 | 0x10000000;
                                          goto LABEL_509;
                                        }
                                      }
                                    }
                                  }
LABEL_507:
                                  v381 = -1073741762;
                                  goto LABEL_508;
                                }
                                v334 = v339 >> (8 * (4 - v341)) << (8 * (4 - v341));
                              }
                              else
                              {
                                v336 = -1;
                              }
                              v769 = v334;
                              goto LABEL_455;
                            }
                            v289 = 0;
                            if ( v291 )
                            {
                              *(_DWORD *)v301 = v290;
                              v303 = GetProcessHeap();
                              v304 = HeapAlloc(v303, 8u, v290);
                              v11 = 0LL;
                              if ( !v304 )
                              {
LABEL_400:
                                v289 = -1073741801;
                                goto LABEL_412;
                              }
                              v302[1] = v304;
                              memcpy_0(v304, v291, v290);
                              v11 = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v301 = 0;
                              v301[1] = 0LL;
                            }
                            v305 = v765;
                            if ( v765 )
                            {
                              *((_DWORD *)v302 + 4) = v293;
                              v306 = GetProcessHeap();
                              v307 = HeapAlloc(v306, 8u, v293);
                              v11 = 0LL;
                              if ( !v307 )
                                goto LABEL_400;
                              v302[3] = v307;
                              v289 = 0;
                              memcpy_0(v307, v305, v293);
                              v11 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v302 + 4) = 0;
                              v302[3] = 0LL;
                            }
                            v308 = v784;
                            if ( v784 )
                            {
                              *((_DWORD *)v302 + 8) = v298;
                              v309 = GetProcessHeap();
                              v310 = HeapAlloc(v309, 8u, v298);
                              v11 = 0LL;
                              if ( !v310 )
                                goto LABEL_400;
                              v302[5] = v310;
                              v289 = 0;
                              memcpy_0(v310, v308, v298);
                              v11 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v302 + 8) = 0;
                              v302[5] = 0LL;
                            }
                            v288 = v302;
                            v302 = 0LL;
LABEL_412:
                            if ( v302 )
                            {
                              v311 = (void *)v302[1];
                              if ( v311 )
                              {
                                v312 = GetProcessHeap();
                                HeapFree(v312, 0, v311);
                                v302[1] = 0LL;
                              }
                              v313 = (void *)v302[3];
                              if ( v313 )
                              {
                                v314 = GetProcessHeap();
                                HeapFree(v314, 0, v313);
                                v302[3] = 0LL;
                              }
                              v315 = (void *)v302[5];
                              if ( v315 )
                              {
                                v316 = GetProcessHeap();
                                HeapFree(v316, 0, v315);
                                v302[5] = 0LL;
                              }
                              v317 = GetProcessHeap();
                              HeapFree(v317, 0, v302);
                              v11 = 0LL;
                            }
                            goto LABEL_420;
                          }
                        }
                      }
LABEL_509:
                      v399 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v400 = GetProcessHeap();
                        HeapFree(v400, 0, v399);
                        v11 = 0LL;
                      }
                      v401 = v829;
                      if ( v829 )
                      {
                        v402 = (void *)*((_QWORD *)v829 + 1);
                        if ( v402 )
                        {
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v402);
                          v401[1] = 0LL;
                        }
                        v404 = (void *)v401[3];
                        if ( v404 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                          v401[3] = 0LL;
                        }
                        v406 = (void *)v401[5];
                        if ( v406 )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                          v401[5] = 0LL;
                        }
                        v408 = GetProcessHeap();
                        HeapFree(v408, 0, v401);
                        v11 = 0LL;
                        v829 = 0LL;
                      }
                      v409 = v805;
                      if ( v805 )
                      {
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v409);
                        v11 = 0LL;
                      }
                      v411 = v791;
                      if ( v791 )
                      {
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v411);
                        v11 = 0LL;
                      }
                      v413 = v807;
                      if ( v807 )
                      {
                        v414 = (void *)*((_QWORD *)v807 + 1);
                        if ( v414 )
                        {
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v414);
                          v413[1] = 0LL;
                        }
                        v416 = (void *)v413[3];
                        if ( v416 )
                        {
                          v417 = GetProcessHeap();
                          HeapFree(v417, 0, v416);
                          v413[3] = 0LL;
                        }
                        v418 = (void *)v413[5];
                        if ( v418 )
                        {
                          v419 = GetProcessHeap();
                          HeapFree(v419, 0, v418);
                          v413[5] = 0LL;
                        }
                        v420 = GetProcessHeap();
                        HeapFree(v420, 0, v413);
                        v11 = 0LL;
                      }
                      v421 = v780;
                      if ( v780 )
                      {
                        v422 = GetProcessHeap();
                        HeapFree(v422, 0, v421);
                        v11 = 0LL;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( !(_DWORD)v792 )
                      {
LABEL_535:
                        v6 = -1073425151;
LABEL_536:
                        v8 = i;
                        goto LABEL_110;
                      }
                      if ( *((char **)&v792 + 1) == v11 || (unsigned int)v792 <= (unsigned int)v11 )
                      {
                        v6 = -1073741811;
                      }
                      else
                      {
                        pcchLength = *((_QWORD *)&v792 + 1);
                        v6 = RtlULongLongAdd(*((unsigned __int64 *)&v792 + 1), 4LL, &pcchLength);
                        if ( v6 < 0 )
                        {
                          v423 = v844;
                          v424 = v876;
                        }
                        else
                        {
                          v424 = (int *)pcchLength;
                          v844 = v423;
                          if ( !v423 )
                            v424 = (int *)v11;
                          v876 = v424;
                        }
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( v423 != 4 )
                          goto LABEL_547;
                        v794 = *v424;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      v6 = v794;
                      if ( v794 == -805306333 )
                        v6 = -2147024774;
                      v794 = v6;
                      if ( v6 != -2147024774 && v6 < 0 )
                        goto LABEL_536;
                      if ( (_DWORD)v792 != 6 )
                        goto LABEL_535;
                      if ( *((char **)&v792 + 1) == v11 )
                      {
                        v6 = -1073741811;
                      }
                      else
                      {
                        v425 = (void *)*((_QWORD *)&v792 + 1);
                        v765 = (void *)*((_QWORD *)&v792 + 1);
                        do
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v425, 4LL, &v765);
                          if ( v6 < 0 )
                            goto LABEL_565;
                          v6 = RtlULongLongAdd((unsigned __int64)v765, v426, &v765);
                          if ( v6 < 0 )
                            goto LABEL_565;
                          v425 = v765;
                        }
                        while ( v427 == -1 );
                        v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                        if ( v6 < 0 )
                        {
LABEL_565:
                          v428 = v838;
                          v429 = v892;
                          goto LABEL_566;
                        }
                        v429 = v765;
                        v838 = v428;
                        if ( !v428 )
                          v429 = v11;
                        v892 = v429;
LABEL_566:
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( v428 != 8 )
                          goto LABEL_547;
                        v882 = *v429;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( *((char **)&v792 + 1) == v11 )
                      {
                        v6 = -1073741811;
                        goto LABEL_584;
                      }
                      v430 = (void *)*((_QWORD *)&v792 + 1);
                      v765 = (void *)*((_QWORD *)&v792 + 1);
                      do
                      {
                        v6 = RtlULongLongAdd((unsigned __int64)v430, 4LL, &v765);
                        if ( v6 < 0 )
                          goto LABEL_580;
                        v6 = RtlULongLongAdd((unsigned __int64)v765, v431, &v765);
                        if ( v6 < 0 )
                          goto LABEL_580;
                        v430 = v765;
                      }
                      while ( (unsigned int)(v432 + 1) < 2 );
                      v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                      if ( v6 < 0 )
                      {
LABEL_580:
                        v433 = v848;
                        v434 = v878;
                        goto LABEL_581;
                      }
                      v434 = v765;
                      v848 = v433;
                      if ( !v433 )
                        v434 = v11;
                      v878 = v434;
LABEL_581:
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( v433 == 4 )
                      {
                        v837 = *v434;
LABEL_584:
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( *((char **)&v792 + 1) == v11 )
                        {
                          v6 = -1073741811;
                          goto LABEL_536;
                        }
                        v435 = (void *)*((_QWORD *)&v792 + 1);
                        v765 = (void *)*((_QWORD *)&v792 + 1);
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v765);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)v765, v436, &v765);
                          if ( v6 < 0 )
                            break;
                          v435 = v765;
                          if ( (unsigned int)(v437 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                            if ( v6 >= 0 )
                            {
                              v439 = v765;
                              v840 = v438;
                              if ( !v438 )
                                v439 = 0LL;
                              v890 = v439;
                            }
                            break;
                          }
                        }
                        if ( v6 >= 0 )
                        {
                          v440 = (unsigned int *)*((_QWORD *)&v792 + 1);
                          v765 = (void *)*((_QWORD *)&v792 + 1);
                          do
                          {
                            v441 = *v440;
                            v6 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v765);
                            if ( v6 < 0 )
                              goto LABEL_604;
                            v6 = RtlULongLongAdd((unsigned __int64)v765, v441, &v765);
                            if ( v6 < 0 )
                              goto LABEL_604;
                            v440 = (unsigned int *)v765;
                          }
                          while ( (unsigned int)(v442 + 1) < 4 );
                          v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                          if ( v6 < 0 )
                          {
LABEL_604:
                            v443 = v846;
                            v444 = v880;
                            goto LABEL_605;
                          }
                          v444 = (unsigned int *)v765;
                          v846 = v443;
                          if ( !v443 )
                            v444 = 0LL;
                          v880 = v444;
LABEL_605:
                          if ( v6 < 0 )
                          {
                            v445 = v842;
                          }
                          else
                          {
                            if ( v443 != 4 )
                            {
LABEL_607:
                              v6 = -1073741789;
                              goto LABEL_608;
                            }
                            v445 = *v444;
                            v842 = *v444;
                          }
                          if ( v6 < 0 )
                            goto LABEL_608;
                          v446 = (unsigned int *)*((_QWORD *)&v792 + 1);
                          v765 = (void *)*((_QWORD *)&v792 + 1);
                          do
                          {
                            v447 = *v446;
                            v6 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v765);
                            if ( v6 < 0 )
                              goto LABEL_620;
                            v6 = RtlULongLongAdd((unsigned __int64)v765, v447, &v765);
                            if ( v6 < 0 )
                              goto LABEL_620;
                            v446 = (unsigned int *)v765;
                          }
                          while ( (unsigned int)(v450 + 1) < 5 );
                          v6 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                          if ( v6 < 0 )
                          {
LABEL_620:
                            v451 = v834;
                            v452 = v886;
                            goto LABEL_621;
                          }
                          v452 = v765;
                          v834 = v451;
                          if ( !v451 )
                            v452 = 0LL;
                          v886 = v452;
LABEL_621:
                          if ( v6 < 0 )
                          {
                            v453 = v826;
                          }
                          else
                          {
                            if ( v451 != 4 )
                              goto LABEL_607;
                            v453 = *v452;
                            v826 = *v452;
                          }
                          if ( v6 >= 0 )
                          {
                            if ( v863 == v882 )
                            {
                              v816 = v837;
                              v823 = v445;
                              v801 = v453;
                              if ( v445 <= 4 && v448 <= 4 )
                              {
                                memcpy_0(v858, v449, v448);
                                v11 = 0LL;
                                if ( v794 )
                                  v6 = v794;
                                goto LABEL_536;
                              }
                              v6 = -2147024774;
                            }
                            else
                            {
                              v6 = -1073425151;
                            }
                          }
                        }
LABEL_608:
                        v8 = i;
                        v11 = 0LL;
                        goto LABEL_110;
                      }
LABEL_547:
                      v6 = -1073741789;
                      goto LABEL_536;
                    }
                  }
LABEL_197:
                  if ( v6 < 0 )
                    goto LABEL_110;
                  goto LABEL_198;
                }
                v134 = (int *)*((_QWORD *)&v768 + 1);
                v767 = *((_QWORD *)&v768 + 1);
                if ( (_DWORD)v768 )
                {
                  while ( 1 )
                  {
                    v135 = RtlUIntAdd(v60, *v134, &v762);
                    v6 = v135;
                    if ( v135 >= 0 )
                      v137 = (unsigned int)v762;
                    v798 = v137;
                    if ( v135 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v136, v137, &v767);
                    if ( v6 < 0 )
                      break;
                    v134 = (int *)v767;
                    if ( v138 + 1 >= (unsigned int)v768 )
                      goto LABEL_192;
                  }
                  v11 = 0LL;
                  goto LABEL_197;
                }
LABEL_192:
                v139 = RtlULongLongAdd((unsigned __int64)v134, v60, &v779);
                v11 = 0LL;
                v6 = v139;
                if ( v139 < 0 )
                  goto LABEL_197;
                if ( (unsigned __int64)(v140 + 2) <= *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                {
                  v141 = v779;
                  *v140 = v60;
                  *v141 = v815;
                  LODWORD(v768) = v768 + 1;
                  goto LABEL_197;
                }
LABEL_174:
                v6 = -1073741789;
                goto LABEL_110;
              }
            }
          }
          else
          {
            v124 = (int *)*((_QWORD *)&v768 + 1);
            v767 = *((_QWORD *)&v768 + 1);
            if ( (_DWORD)v768 )
            {
              while ( 1 )
              {
                v125 = RtlUIntAdd(v60, *v124, &v762);
                v6 = v125;
                if ( v125 >= 0 )
                  v127 = (unsigned int)v762;
                v797 = v127;
                if ( v125 < 0 )
                  break;
                v6 = RtlULongLongAdd(v126, v127, &v767);
                if ( v6 < 0 )
                  break;
                v124 = (int *)v767;
                if ( v128 + 1 >= (unsigned int)v768 )
                  goto LABEL_172;
              }
              v11 = 0LL;
            }
            else
            {
LABEL_172:
              v129 = RtlULongLongAdd((unsigned __int64)v124, v60, &v779);
              v11 = 0LL;
              v6 = v129;
              if ( v129 >= 0 )
              {
                if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                  goto LABEL_174;
                v131 = v779;
                *v130 = v60;
                *v131 = v822;
                LODWORD(v768) = v768 + 1;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_110;
        goto LABEL_179;
      }
      v62 = (int *)*((_QWORD *)&v768 + 1);
      v767 = *((_QWORD *)&v768 + 1);
      if ( (_DWORD)v768 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &v762);
          v6 = v63;
          if ( v63 >= 0 )
            v66 = (unsigned int)v762;
          v810 = v66;
          if ( v63 < 0 )
            break;
          v6 = RtlULongLongAdd(v65, v66, &v767);
          if ( v6 < 0 )
            goto LABEL_83;
          v62 = (int *)v767;
          if ( v67 + 1 >= (unsigned int)v768 )
            goto LABEL_80;
        }
        v11 = 0LL;
        v60 = v64;
        goto LABEL_88;
      }
LABEL_80:
      v68 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v779);
      v11 = 0LL;
      v6 = v68;
      if ( v68 < 0 )
      {
        v60 = v48;
        goto LABEL_88;
      }
      if ( (unsigned __int64)v69 + v17 + 4 > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
        goto LABEL_44;
      v70 = v779;
      *v69 = v17;
      memcpy_0(v70, v16, v17);
      LODWORD(v768) = v768 + 1;
LABEL_83:
      v11 = 0LL;
    }
    else
    {
      v6 = -1073741811;
    }
    v60 = 4LL;
    goto LABEL_88;
  }
  v6 = -2147024882;
LABEL_1022:
  v759 = v796;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v788);
  if ( v6 >= 0 )
  {
    if ( v759 == 4 )
    {
      v905 = *v832;
      goto LABEL_1036;
    }
    goto LABEL_1033;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1026;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1026;
LABEL_1033:
    v793 = -1073418210;
    goto LABEL_1036;
  }
  v6 = -1073418222;
LABEL_1026:
  v793 = v6;
LABEL_1036:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v832);
  v4 = v793;
  if ( v793 >= 0 && v905 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1039:
  *v2 = v3;
  return v4;
}
