/*
 * XREFs of ?IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180015B60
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
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDeviceEncryptionBlockRevertLicensePresent(
        SystemSettings::Environment *this,
        bool *a2)
{
  SystemSettings::Environment *v2; // r14
  HLOCAL v3; // rax
  void *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r15
  int v9; // edi
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  unsigned int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  LPVOID v50; // rax
  size_t v51; // rdx
  void *v52; // rbx
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  unsigned int *v55; // r9
  int v56; // eax
  __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  unsigned int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rcx
  __int64 v70; // r12
  unsigned int *v71; // r9
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  unsigned int v78; // r11d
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
  int v114; // eax
  unsigned __int8 *v115; // r13
  unsigned __int64 v116; // r14
  int v117; // r15d
  unsigned int *v118; // r12
  unsigned __int64 v119; // rdx
  int v120; // edi
  unsigned int v121; // eax
  unsigned int v122; // ebx
  HANDLE v123; // rax
  char *v124; // rax
  char *v125; // rbx
  size_t v126; // rcx
  _QWORD *v127; // rsi
  _BYTE *v128; // rax
  char *v129; // r12
  unsigned __int8 v130; // dl
  unsigned __int64 i; // rcx
  int v132; // edi
  unsigned __int8 *v133; // r9
  _BYTE *v134; // r10
  int v135; // r13d
  int v136; // r8d
  unsigned __int64 v137; // r15
  int v138; // esi
  _BYTE *v139; // r12
  unsigned __int8 *v140; // r14
  int v141; // r11d
  int v142; // r10d
  int v143; // eax
  int v144; // r11d
  int v145; // r10d
  int v146; // edi
  unsigned int v147; // ebx
  int v148; // edi
  unsigned int v149; // ebx
  unsigned int v150; // edi
  unsigned int v151; // ebx
  int v152; // edi
  int v153; // ebx
  unsigned int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  unsigned int v158; // r9d
  unsigned int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  int v166; // r9d
  int v167; // ebx
  unsigned int v168; // r9d
  int v169; // ebx
  unsigned int v170; // edi
  HANDLE v171; // rax
  _DWORD *v172; // rax
  _DWORD *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  int v180; // edi
  HANDLE v181; // rax
  const void **v182; // rsi
  int v183; // edi
  unsigned int v184; // eax
  unsigned int v185; // ebx
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rbx
  void *v189; // rcx
  void *v190; // rcx
  int v191; // eax
  unsigned int v192; // ecx
  unsigned int v193; // eax
  int v194; // eax
  unsigned int v195; // r9d
  char *v196; // r13
  unsigned int *v197; // rcx
  unsigned int v198; // esi
  int v199; // r10d
  int v200; // r10d
  void *v201; // rax
  unsigned int *v202; // rcx
  unsigned int v203; // esi
  unsigned int v204; // r9d
  int v205; // r10d
  int v206; // r10d
  void *v207; // rax
  unsigned int v208; // r11d
  unsigned int v209; // eax
  unsigned int v210; // ebx
  int v211; // edi
  HANDLE v212; // rax
  unsigned int *v213; // rax
  FARPROC ProcAddress; // rax
  int v215; // eax
  unsigned __int64 v216; // rdx
  _QWORD *v217; // rsi
  __int64 v218; // r15
  unsigned int *v219; // r8
  SIZE_T v220; // r12
  unsigned int *v221; // r9
  unsigned int v222; // r8d
  unsigned int *v223; // rcx
  unsigned int v224; // r9d
  SIZE_T v225; // r14
  unsigned int v226; // ecx
  HANDLE v227; // rax
  _QWORD *v228; // rbx
  int v229; // edi
  HANDLE v230; // rax
  void *v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // rax
  void *v235; // r15
  HANDLE v236; // rax
  void *v237; // rax
  int v238; // edi
  unsigned __int8 *v239; // rsi
  unsigned __int64 v240; // r14
  void *v241; // rax
  void *v242; // rdx
  DirectUI *v243; // r15
  unsigned __int8 *v244; // r9
  _BYTE *v245; // r10
  int v246; // r8d
  int v247; // ebx
  unsigned int v248; // esi
  unsigned __int64 v249; // r12
  _BYTE *v250; // r15
  unsigned __int8 *v251; // r14
  int v252; // r11d
  int v253; // r10d
  int v254; // eax
  unsigned int v255; // r11d
  int v256; // esi
  int v257; // r10d
  unsigned int v258; // ebx
  int v259; // esi
  unsigned int v260; // ebx
  int v261; // esi
  int v262; // ebx
  unsigned int v263; // esi
  int v264; // ebx
  int v265; // esi
  int v266; // ebx
  unsigned int v267; // esi
  int v268; // ebx
  int v269; // esi
  unsigned int v270; // ebx
  int v271; // esi
  int v272; // ebx
  int v273; // esi
  int v274; // ebx
  unsigned int v275; // r9d
  unsigned int v276; // ebx
  int v277; // r9d
  int v278; // ebx
  unsigned int v279; // r9d
  unsigned int v280; // ebx
  unsigned int v281; // ecx
  unsigned __int64 j; // rax
  DirectUI *v283; // rbx
  int v284; // esi
  int v285; // r13d
  __int64 v286; // rdx
  int v287; // edi
  __int64 v288; // rdx
  unsigned int v289; // r11d
  SIZE_T v290; // r14
  __int64 v291; // rdx
  __int64 v292; // r9
  unsigned int v293; // r10d
  const void *v294; // rbx
  unsigned __int64 v295; // r15
  unsigned int v296; // r12d
  void *v297; // r9
  size_t v298; // r11
  unsigned int *v299; // r9
  size_t v300; // r11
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
  void *v331; // rcx
  unsigned int v332; // r10d
  int v333; // r9d
  int v334; // r9d
  _QWORD *v335; // rax
  void *v336; // rcx
  unsigned int v337; // r10d
  int v338; // r9d
  int v339; // r9d
  _DWORD *v340; // rax
  void *v341; // rcx
  unsigned int v342; // r10d
  int v343; // r9d
  int v344; // r10d
  void *v345; // r11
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
  unsigned int *v361; // r11
  HANDLE v362; // rax
  void *v363; // rbx
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  int v367; // ebx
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
  int v379; // edi
  int v380; // ebx
  char v381; // r11
  int v382; // eax
  int v383; // eax
  unsigned int v384; // edi
  int v385; // eax
  void *v386; // r14
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  void *v390; // r14
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  signed int LastError; // eax
  void *v401; // r14
  HANDLE v402; // rax
  void *v403; // r14
  HANDLE v404; // rax
  void *v405; // r14
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  int v415; // esi
  int v416; // ebx
  char v417; // r11
  int v418; // eax
  unsigned int v419; // ebx
  int v420; // eax
  int v421; // eax
  HANDLE v422; // rax
  void *v423; // r14
  void *v424; // r13
  HANDLE v425; // rax
  void *v426; // rax
  void *v427; // r15
  size_t v428; // rsi
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r12
  unsigned int v432; // r14d
  unsigned int v433; // r9d
  int v434; // eax
  unsigned int v435; // r9d
  int v436; // r10d
  int v437; // eax
  unsigned int v438; // r9d
  int v439; // r10d
  int v440; // eax
  int v441; // r10d
  unsigned int v442; // ebx
  HANDLE v443; // rax
  LPVOID v444; // rax
  int v445; // eax
  _DWORD *v446; // r9
  _DWORD *v447; // rdx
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
  int v463; // eax
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  __int64 v466; // rcx
  unsigned int v467; // r9d
  size_t v468; // rbx
  unsigned __int64 v469; // r15
  int v470; // r13d
  unsigned int *v471; // r12
  unsigned __int64 v472; // rdx
  int v473; // esi
  unsigned int v474; // eax
  unsigned int v475; // ebx
  HANDLE v476; // rax
  char *v477; // rax
  char *v478; // rbx
  void *v479; // rcx
  HANDLE v480; // rax
  int v481; // esi
  _QWORD *v482; // r14
  int v483; // esi
  _BYTE *v484; // rax
  char *v485; // r12
  unsigned __int8 v486; // dl
  unsigned __int64 v487; // rcx
  int v488; // esi
  unsigned __int8 *v489; // r10
  signed int v490; // ebx
  _BYTE *v491; // r9
  signed int v492; // r8d
  int v493; // esi
  int v494; // r13d
  char v495; // r11
  int v496; // eax
  unsigned int v497; // esi
  int v498; // eax
  int v499; // eax
  unsigned __int64 v500; // r13
  int v501; // r14d
  _BYTE *v502; // r15
  int v503; // r12d
  unsigned __int8 *v504; // rdx
  int v505; // r11d
  int v506; // eax
  int v507; // r10d
  int v508; // r10d
  int v509; // esi
  int v510; // ebx
  int v511; // esi
  unsigned int v512; // ebx
  unsigned int v513; // esi
  unsigned int v514; // ebx
  int v515; // esi
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  unsigned int v520; // ebx
  unsigned int v521; // r9d
  unsigned int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  unsigned int v531; // r9d
  int v532; // ebx
  unsigned int v533; // esi
  HANDLE v534; // rax
  _DWORD *v535; // rax
  _DWORD *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  _QWORD *v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  void *v547; // r15
  HANDLE v548; // rax
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  HANDLE v558; // rax
  const void **v559; // r14
  unsigned int v560; // ecx
  int v561; // esi
  unsigned int v562; // eax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  _DWORD *v565; // rax
  void *v566; // rbx
  int v567; // eax
  void *v568; // rcx
  int v569; // eax
  void *v570; // rcx
  int v571; // eax
  HANDLE v572; // rax
  unsigned int v573; // ebx
  int v574; // eax
  unsigned int v575; // ecx
  unsigned int v576; // eax
  int v577; // eax
  unsigned int v578; // r9d
  unsigned int *v579; // rcx
  unsigned int v580; // r14d
  int v581; // r10d
  int v582; // r10d
  unsigned int *v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  unsigned int v586; // r9d
  int v587; // r10d
  unsigned int v588; // r10d
  void *v589; // rax
  unsigned int v590; // ecx
  unsigned int v591; // r11d
  int v592; // eax
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  FARPROC v598; // rax
  int v599; // eax
  unsigned __int64 v600; // rdx
  signed int v601; // eax
  _QWORD *v602; // r14
  SIZE_T v603; // r13
  unsigned int *v604; // rcx
  unsigned int *v605; // r9
  SIZE_T v606; // r12
  unsigned int *v607; // rcx
  unsigned int v608; // r9d
  unsigned int *v609; // r10
  unsigned int v610; // r8d
  SIZE_T v611; // r15
  unsigned int v612; // ecx
  HANDLE v613; // rax
  _QWORD *v614; // rax
  _QWORD *v615; // rbx
  int v616; // esi
  HANDLE v617; // rax
  void *v618; // rax
  const void *v619; // r13
  HANDLE v620; // rax
  void *v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r15
  HANDLE v626; // rax
  void *v627; // r15
  HANDLE v628; // rax
  void *v629; // r15
  HANDLE v630; // rax
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  HANDLE v638; // rax
  DirectUI *v639; // rbx
  int v640; // esi
  unsigned __int8 *v641; // r14
  __int64 v642; // r12
  unsigned __int64 v643; // r12
  DirectUI *v644; // rax
  unsigned __int64 v645; // rdx
  DirectUI *v646; // r15
  unsigned __int8 *v647; // r10
  DirectUI *v648; // r9
  int v649; // r13d
  int v650; // r8d
  int v651; // ebx
  char v652; // r14
  int v653; // eax
  unsigned int v654; // ebx
  unsigned int v655; // r14d
  int v656; // eax
  int v657; // eax
  int v658; // ebx
  unsigned __int64 v659; // rax
  int v660; // esi
  _BYTE *v661; // r15
  unsigned __int8 *v662; // r12
  unsigned __int64 v663; // rdx
  int v664; // r11d
  int v665; // r10d
  int v666; // eax
  int v667; // r11d
  int v668; // r14d
  int v669; // r10d
  unsigned int v670; // ebx
  int v671; // r14d
  unsigned int v672; // ebx
  int v673; // r14d
  int v674; // ebx
  unsigned int v675; // r14d
  int v676; // ebx
  int v677; // r14d
  int v678; // ebx
  unsigned int v679; // r14d
  int v680; // ebx
  int v681; // r14d
  unsigned int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  int v685; // r14d
  int v686; // ebx
  unsigned int v687; // r9d
  unsigned int v688; // ebx
  int v689; // r9d
  int v690; // ebx
  unsigned int v691; // r9d
  unsigned int v692; // ebx
  int v693; // ecx
  unsigned __int64 m; // rax
  int v695; // r14d
  HANDLE v696; // rax
  __int64 v697; // rdx
  int v698; // esi
  __int64 v699; // rdx
  SIZE_T v700; // r15
  __int64 v701; // rdx
  __int64 v702; // r9
  void *v703; // rbx
  unsigned int *v704; // r12
  unsigned int v705; // r13d
  char *v706; // r9
  size_t v707; // r11
  unsigned int *v708; // r9
  size_t v709; // r11
  int v710; // eax
  __int64 v711; // r9
  unsigned int v712; // r10d
  HANDLE v713; // rax
  unsigned int *v714; // rax
  void *v715; // r14
  HANDLE v716; // rax
  _QWORD *v717; // r14
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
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
  unsigned int *v739; // rbx
  int v740; // edx
  unsigned int v741; // r9d
  int v742; // r10d
  int *v743; // rax
  int v744; // r9d
  int v745; // r9d
  _QWORD *v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v754; // [rsp+30h] [rbp-D8h] BYREF
  void *v755; // [rsp+38h] [rbp-D0h]
  void *k; // [rsp+40h] [rbp-C8h] BYREF
  void *v757; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v758; // [rsp+50h] [rbp-B8h]
  size_t v759; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v760; // [rsp+60h] [rbp-A8h] BYREF
  int v761; // [rsp+70h] [rbp-98h]
  int v762; // [rsp+74h] [rbp-94h]
  int v763; // [rsp+78h] [rbp-90h]
  int v764; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v765; // [rsp+80h] [rbp-88h]
  int v766; // [rsp+84h] [rbp-84h]
  unsigned int v767; // [rsp+88h] [rbp-80h]
  int v768; // [rsp+8Ch] [rbp-7Ch]
  __int128 v769; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v771; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v772; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v773; // [rsp+B8h] [rbp-50h]
  unsigned int v774; // [rsp+BCh] [rbp-4Ch]
  unsigned int v775; // [rsp+C0h] [rbp-48h]
  void *v776; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v777; // [rsp+D0h] [rbp-38h]
  unsigned int v778; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v779; // [rsp+D8h] [rbp-30h] BYREF
  char *v780; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v781; // [rsp+E8h] [rbp-20h]
  LPVOID v782; // [rsp+F0h] [rbp-18h]
  unsigned int v783; // [rsp+F8h] [rbp-10h]
  __int128 v784; // [rsp+100h] [rbp-8h]
  int v785; // [rsp+110h] [rbp+8h]
  int v786; // [rsp+114h] [rbp+Ch]
  int v787; // [rsp+118h] [rbp+10h]
  unsigned __int8 *v788; // [rsp+120h] [rbp+18h]
  int v789; // [rsp+128h] [rbp+20h]
  unsigned int v790; // [rsp+12Ch] [rbp+24h]
  unsigned int v791; // [rsp+130h] [rbp+28h]
  unsigned int v792; // [rsp+134h] [rbp+2Ch]
  int v793; // [rsp+138h] [rbp+30h]
  int v794; // [rsp+13Ch] [rbp+34h]
  unsigned int v795; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v796; // [rsp+144h] [rbp+3Ch] BYREF
  int v797; // [rsp+148h] [rbp+40h]
  LPVOID v798; // [rsp+150h] [rbp+48h]
  unsigned int v799; // [rsp+158h] [rbp+50h]
  LPVOID v800; // [rsp+160h] [rbp+58h]
  unsigned int v801; // [rsp+168h] [rbp+60h]
  int v802; // [rsp+16Ch] [rbp+64h]
  int v803; // [rsp+170h] [rbp+68h]
  unsigned int v804; // [rsp+174h] [rbp+6Ch]
  DirectUI *v805; // [rsp+178h] [rbp+70h]
  DirectUI *v806; // [rsp+180h] [rbp+78h]
  __int128 v807; // [rsp+188h] [rbp+80h]
  int v808; // [rsp+198h] [rbp+90h] BYREF
  int v809; // [rsp+1A0h] [rbp+98h] BYREF
  int v810; // [rsp+1A8h] [rbp+A0h]
  unsigned int v811; // [rsp+1ACh] [rbp+A4h] BYREF
  int v812; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v813; // [rsp+1B8h] [rbp+B0h]
  unsigned int v814; // [rsp+1BCh] [rbp+B4h] BYREF
  int v815; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v816; // [rsp+1C8h] [rbp+C0h]
  unsigned int v817; // [rsp+1CCh] [rbp+C4h]
  unsigned int v818; // [rsp+1D0h] [rbp+C8h]
  unsigned int v819; // [rsp+1D4h] [rbp+CCh]
  int v820; // [rsp+1D8h] [rbp+D0h]
  LPVOID v821; // [rsp+1E0h] [rbp+D8h]
  LPVOID v822; // [rsp+1E8h] [rbp+E0h]
  int v823; // [rsp+1F0h] [rbp+E8h]
  int v824; // [rsp+1F4h] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v826; // [rsp+200h] [rbp+F8h]
  int v827; // [rsp+204h] [rbp+FCh]
  int v828; // [rsp+208h] [rbp+100h]
  int v829; // [rsp+20Ch] [rbp+104h]
  unsigned int v830; // [rsp+210h] [rbp+108h]
  int v831; // [rsp+214h] [rbp+10Ch]
  int v832; // [rsp+218h] [rbp+110h]
  LPVOID v833; // [rsp+220h] [rbp+118h]
  unsigned int v834; // [rsp+228h] [rbp+120h]
  int *v835; // [rsp+230h] [rbp+128h] BYREF
  int v836; // [rsp+238h] [rbp+130h]
  int v837; // [rsp+23Ch] [rbp+134h]
  int v838; // [rsp+240h] [rbp+138h]
  unsigned int v839; // [rsp+244h] [rbp+13Ch]
  int v840; // [rsp+248h] [rbp+140h]
  unsigned int v841; // [rsp+24Ch] [rbp+144h]
  int v842; // [rsp+250h] [rbp+148h]
  int v843; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  unsigned __int64 v845; // [rsp+260h] [rbp+158h]
  unsigned __int64 v846; // [rsp+268h] [rbp+160h]
  unsigned __int64 v847; // [rsp+270h] [rbp+168h]
  void *v848; // [rsp+278h] [rbp+170h]
  size_t v849; // [rsp+280h] [rbp+178h]
  SystemSettings::Environment *v850; // [rsp+288h] [rbp+180h]
  size_t v851; // [rsp+290h] [rbp+188h]
  unsigned __int64 v852; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v853; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v854; // [rsp+2A8h] [rbp+1A0h]
  size_t v855; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v856; // [rsp+2B8h] [rbp+1B0h]
  int v857; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v858; // [rsp+2C8h] [rbp+1C0h]
  char *v859; // [rsp+2D0h] [rbp+1C8h]
  unsigned int *v860; // [rsp+2D8h] [rbp+1D0h]
  __int64 v861; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v862; // [rsp+2E8h] [rbp+1E0h]
  __int64 v863; // [rsp+2F0h] [rbp+1E8h]
  __int64 v864; // [rsp+2F8h] [rbp+1F0h]
  void *v865; // [rsp+300h] [rbp+1F8h]
  unsigned int *v866; // [rsp+308h] [rbp+200h]
  int *v867; // [rsp+310h] [rbp+208h]
  __int64 v868; // [rsp+318h] [rbp+210h]
  _DWORD *v869; // [rsp+320h] [rbp+218h]
  unsigned int *v870; // [rsp+328h] [rbp+220h]
  unsigned int *v871; // [rsp+330h] [rbp+228h]
  void *v872; // [rsp+338h] [rbp+230h]
  __int64 v873; // [rsp+340h] [rbp+238h]
  HMODULE hModule; // [rsp+348h] [rbp+240h] BYREF
  void *v875; // [rsp+350h] [rbp+248h]
  void *v876; // [rsp+358h] [rbp+250h]
  __int64 *v877; // [rsp+360h] [rbp+258h]
  void *v878; // [rsp+368h] [rbp+260h]
  _OWORD *v879; // [rsp+370h] [rbp+268h]
  _QWORD *v880; // [rsp+378h] [rbp+270h]
  int v881; // [rsp+380h] [rbp+278h]
  _DWORD *v882; // [rsp+388h] [rbp+280h]
  unsigned int v883; // [rsp+390h] [rbp+288h]
  HMODULE phModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v886; // [rsp+3A8h] [rbp+2A0h]
  void *v887; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v888[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v889; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v890; // [rsp+3CCh] [rbp+2C4h]
  int v891; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v892[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v893; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v894; // [rsp+3ECh] [rbp+2E4h]
  int v895; // [rsp+3F0h] [rbp+2E8h]
  int *v896; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v897; // [rsp+400h] [rbp+2F8h]
  __int64 v898; // [rsp+408h] [rbp+300h]

  v850 = this;
  v787 = 0;
  v2 = this;
  *(_BYTE *)this = 0;
  v835 = 0LL;
  v810 = 0;
  v803 = 0;
  v785 = 0;
  v780 = 0LL;
  v817 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, v3);
  v848 = v780;
  if ( !v780 )
  {
    v9 = -2147024882;
    goto LABEL_1019;
  }
  v760 = 0uLL;
  v4 = 0LL;
  v784 = 0uLL;
  v5 = 0LL;
  Src = &unk_180708820;
  v820 = 0;
  v786 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v802 = -1;
  v8 = v7;
  v9 = -1073741801;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v10 = (unsigned int)Size;
    v4 = v8;
    v755 = v8;
    v886 = &unk_180708960;
    v851 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, v886, v851);
      v14 = v851;
      v5 = v13;
      k = v13;
      v847 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v15 = RtlUIntAdd(4LL, 4LL, &v754);
      v16 = v775;
      v9 = v15;
      if ( v15 >= 0 )
        v16 = (unsigned int)v754;
      v775 = v16;
      if ( v15 < 0 )
        goto LABEL_459;
      v17 = RtlUIntAdd(0LL, v16, &dwBytes);
      v9 = v17 | 0x10000000;
      if ( v17 < 0 )
        goto LABEL_459;
      v19 = RtlUIntAdd(v18, (unsigned int)v10, &v754);
      v9 = v19;
      if ( v19 >= 0 )
        v20 = (unsigned int)v754;
      v775 = v20;
      if ( v19 < 0 )
        goto LABEL_459;
      v21 = RtlUIntAdd((unsigned int)dwBytes, v20, &dwBytes);
      v9 = v23 | v21;
      if ( (v23 | v21) < 0 )
        goto LABEL_459;
      v24 = RtlUIntAdd(v22, v14, &v754);
      v9 = v24;
      if ( v24 >= 0 )
        v25 = (unsigned int)v754;
      v775 = v25;
      if ( v24 < 0 )
        goto LABEL_459;
      v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
      v9 = v28 | v26;
      if ( (v28 | v26) < 0 )
        goto LABEL_459;
      v29 = RtlUIntAdd(v27, 8LL, &v754);
      v9 = v29;
      if ( v29 >= 0 )
        v30 = (unsigned int)v754;
      v775 = v30;
      if ( v29 < 0 )
        goto LABEL_459;
      v31 = RtlUIntAdd((unsigned int)dwBytes, v30, &dwBytes);
      v9 = v33 | v31;
      if ( (v33 | v31) < 0 )
        goto LABEL_459;
      if ( StringCchLengthW(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", v32, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_459;
      }
      v35 = RtlUIntAdd(v34, (unsigned int)(2 * (pcchLength + 1)), &v754);
      v9 = v35;
      if ( v35 >= 0 )
        v36 = (unsigned int)v754;
      v775 = v36;
      if ( v35 < 0 )
        goto LABEL_459;
      v37 = RtlUIntAdd((unsigned int)dwBytes, v36, &dwBytes);
      v9 = v37 | 0x10000000;
      if ( v37 < 0 )
        goto LABEL_459;
      v39 = RtlUIntAdd(v38, v38, &v754);
      v9 = v39;
      if ( v39 >= 0 )
        v40 = (unsigned int)v754;
      v775 = v40;
      if ( v39 < 0 )
        goto LABEL_459;
      v41 = RtlUIntAdd((unsigned int)dwBytes, v40, &dwBytes);
      v9 = v43 | v41;
      if ( (v43 | v41) < 0 )
        goto LABEL_459;
      v44 = RtlUIntAdd(v42, v42, &v754);
      v9 = v44;
      if ( v44 >= 0 )
        v45 = (unsigned int)v754;
      v775 = v45;
      if ( v44 < 0 )
        goto LABEL_459;
      v46 = RtlUIntAdd((unsigned int)dwBytes, v45, &dwBytes);
      v9 = v47 | v46;
      if ( (v47 | v46) < 0 )
        goto LABEL_459;
      DWORD1(v760) = dwBytes;
      v48 = dwBytes;
      v49 = GetProcessHeap();
      v50 = HeapAlloc(v49, 8u, v48);
      v52 = 0LL;
      if ( !v50 )
      {
        v9 = -1073741801;
        goto LABEL_459;
      }
      *((_QWORD *)&v760 + 1) = v50;
      LODWORD(v760) = 0;
      v808 = 0;
      if ( &v808 )
      {
        v9 = RtlULongLongAdd(v50, 4LL, &v771);
        if ( v9 >= 0 )
        {
          if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v760)) )
            goto LABEL_458;
          v54 = v771;
          *v53 = v51;
          *v54 = v808;
          LODWORD(v760) = v760 + 1;
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_459;
      if ( (_DWORD)v10 )
      {
        if ( *((_QWORD *)&v760 + 1) )
        {
          v55 = (unsigned int *)*((_QWORD *)&v760 + 1);
          v759 = *((_QWORD *)&v760 + 1);
          if ( (_DWORD)v760 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4LL, *v55, &v754);
              v9 = v56;
              if ( v56 >= 0 )
                v58 = (unsigned int)v754;
              v799 = v58;
              if ( v56 < 0 )
                break;
              v9 = RtlULongLongAdd(v57, v58, &v759);
              if ( v9 < 0 )
                break;
              v55 = (unsigned int *)v759;
              if ( v59 + 1 >= (unsigned int)v760 )
                goto LABEL_47;
            }
          }
          else
          {
LABEL_47:
            v9 = RtlULongLongAdd(v55, 4LL, &v771);
            if ( v9 >= 0 )
            {
              if ( (unsigned __int64)v60 + v10 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                goto LABEL_458;
              v61 = v771;
              *v60 = v10;
              memcpy_0(v61, v8, v10);
              LODWORD(v760) = v760 + 1;
            }
          }
        }
        else
        {
          v369 = RtlUIntAdd(4LL, (unsigned int)v10, &v754);
          v51 = v799;
          v9 = v369;
          if ( v369 >= 0 )
            v51 = (unsigned int)v754;
          v799 = v51;
          if ( v369 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
            if ( v9 >= 0 )
            {
              LODWORD(v760) = v760 + 1;
              goto LABEL_51;
            }
          }
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_459;
LABEL_51:
      if ( v14 )
      {
        if ( !*((_QWORD *)&v760 + 1) )
        {
          v70 = 4LL;
          v370 = RtlUIntAdd(4LL, v14, &v754);
          v51 = v792;
          v9 = v370;
          if ( v370 >= 0 )
            v51 = (unsigned int)v754;
          v792 = v51;
          if ( v370 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
            if ( v9 >= 0 )
            {
              LODWORD(v760) = v760 + 1;
LABEL_64:
              v852 = v847;
              if ( !&v852 )
              {
                v9 = -1073741811;
                goto LABEL_75;
              }
              if ( !*((_QWORD *)&v760 + 1) )
              {
                v371 = RtlUIntAdd((unsigned int)v70, 8LL, &v754);
                v51 = v804;
                v9 = v371;
                if ( v371 >= 0 )
                  v51 = (unsigned int)v754;
                v804 = v51;
                if ( v371 >= 0 )
                {
                  v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
                  if ( v9 >= 0 )
                  {
                    LODWORD(v760) = v760 + 1;
LABEL_76:
                    if ( StringCchLengthW(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", v51, &v759) < 0 )
                    {
                      v9 = -1073741762;
                      goto LABEL_436;
                    }
                    v9 = RtlULongLongAdd(v759, 1LL, &v759);
                    if ( v9 < 0 )
                    {
LABEL_90:
                      if ( v9 < 0 )
                        goto LABEL_436;
                      v812 = v803;
                      if ( &v812 )
                      {
                        if ( *((_QWORD *)&v760 + 1) )
                        {
                          v86 = (unsigned int *)*((_QWORD *)&v760 + 1);
                          v759 = *((_QWORD *)&v760 + 1);
                          if ( (_DWORD)v760 )
                          {
                            while ( 1 )
                            {
                              v87 = RtlUIntAdd((unsigned int)v70, *v86, &v754);
                              v9 = v87;
                              if ( v87 >= 0 )
                                v89 = (unsigned int)v754;
                              v790 = v89;
                              if ( v87 < 0 )
                                break;
                              v9 = RtlULongLongAdd(v88, v89, &v759);
                              if ( v9 < 0 )
                                break;
                              v86 = (unsigned int *)v759;
                              if ( v90 + 1 >= (unsigned int)v760 )
                                goto LABEL_99;
                            }
                          }
                          else
                          {
LABEL_99:
                            v9 = RtlULongLongAdd(v86, v70, &v771);
                            if ( v9 >= 0 )
                            {
                              if ( (unsigned __int64)(v91 + 2) > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                                goto LABEL_497;
                              v92 = v771;
                              *v91 = v70;
                              *v92 = v812;
                              LODWORD(v760) = v760 + 1;
                            }
                          }
                        }
                        else
                        {
                          v374 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                          v375 = v790;
                          v9 = v374;
                          if ( v374 >= 0 )
                            v375 = (unsigned int)v754;
                          v790 = v375;
                          if ( v374 >= 0 )
                          {
                            v9 = RtlUIntAdd(DWORD1(v760), v375, (char *)&v760 + 4);
                            if ( v9 >= 0 )
                            {
                              LODWORD(v760) = v760 + 1;
LABEL_103:
                              v809 = v70;
                              if ( !&v809 )
                              {
                                v9 = -1073741811;
                                goto LABEL_114;
                              }
                              if ( !*((_QWORD *)&v760 + 1) )
                              {
                                v376 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                v377 = v801;
                                v9 = v376;
                                if ( v376 >= 0 )
                                  v377 = (unsigned int)v754;
                                v801 = v377;
                                if ( v376 >= 0 )
                                {
                                  v9 = RtlUIntAdd(DWORD1(v760), v377, (char *)&v760 + 4);
                                  if ( v9 >= 0 )
                                  {
                                    LODWORD(v760) = v760 + 1;
                                    goto LABEL_115;
                                  }
                                }
                                goto LABEL_114;
                              }
                              v93 = (unsigned int *)*((_QWORD *)&v760 + 1);
                              v759 = *((_QWORD *)&v760 + 1);
                              if ( (_DWORD)v760 )
                              {
                                while ( 1 )
                                {
                                  v94 = RtlUIntAdd((unsigned int)v70, *v93, &v754);
                                  v9 = v94;
                                  if ( v94 >= 0 )
                                    v96 = (unsigned int)v754;
                                  v801 = v96;
                                  if ( v94 < 0 )
                                    break;
                                  v9 = RtlULongLongAdd(v95, v96, &v759);
                                  if ( v9 < 0 )
                                    break;
                                  v93 = (unsigned int *)v759;
                                  if ( v97 + 1 >= (unsigned int)v760 )
                                    goto LABEL_111;
                                }
LABEL_114:
                                if ( v9 >= 0 )
                                {
LABEL_115:
                                  v100 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v102 = v777;
                                  v9 = v100;
                                  if ( v100 >= 0 )
                                    v102 = (unsigned int)v754;
                                  v777 = v102;
                                  if ( v100 < 0 )
                                    goto LABEL_505;
                                  LODWORD(dwBytes) = v102;
                                  v103 = RtlUIntAdd(v101, 8LL, &v754);
                                  v105 = v104;
                                  v9 = v103;
                                  if ( v103 >= 0 )
                                    v105 = (unsigned int)v754;
                                  v777 = v105;
                                  if ( v103 < 0 )
                                    goto LABEL_505;
                                  v9 = RtlUIntAdd(v104, v105, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_505;
                                  v106 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v106;
                                  if ( v106 >= 0 )
                                    v107 = (unsigned int)v754;
                                  v777 = v107;
                                  if ( v106 < 0 )
                                    goto LABEL_505;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_505;
                                  v108 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v108;
                                  if ( v108 >= 0 )
                                    v109 = (unsigned int)v754;
                                  v777 = v109;
                                  if ( v108 < 0 )
                                    goto LABEL_505;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_505;
                                  v110 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v110;
                                  if ( v110 >= 0 )
                                    v111 = (unsigned int)v754;
                                  v777 = v111;
                                  if ( v110 < 0 )
                                    goto LABEL_505;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_505;
                                  v112 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v112;
                                  if ( v112 >= 0 )
                                    v113 = (unsigned int)v754;
                                  v777 = v113;
                                  if ( v112 < 0 )
                                  {
LABEL_505:
                                    v114 = v787;
                                  }
                                  else
                                  {
                                    v9 = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                                    v114 = v787;
                                    if ( v9 >= 0 )
                                      v114 = dwBytes;
                                  }
                                  LODWORD(v776) = v114;
                                  if ( v9 < 0 )
                                    goto LABEL_436;
                                  v115 = 0LL;
                                  pcchLength = 0LL;
                                  v116 = 0LL;
                                  v117 = 0;
                                  v822 = 0LL;
                                  v118 = 0LL;
                                  v798 = 0LL;
                                  LODWORD(v788) = 0;
                                  v782 = 0LL;
                                  v774 = 0;
                                  v800 = 0LL;
                                  v772 = 0LL;
                                  v783 = 0;
                                  v854 = __rdtsc();
                                  v779 = 8;
                                  v120 = RtlUIntAdd(8LL, DWORD1(v760), &v779);
                                  if ( v120 >= 0 )
                                  {
                                    v121 = (v779 + 7) & 0xFFFFFFF8;
                                    if ( v121 < v779 )
                                    {
                                      v120 = -1073741675;
                                    }
                                    else
                                    {
                                      v779 = (v779 + 7) & 0xFFFFFFF8;
                                      v122 = v121;
                                      v123 = GetProcessHeap();
                                      v124 = (char *)HeapAlloc(v123, 8u, v122);
                                      v125 = v124;
                                      if ( v124 )
                                      {
                                        v759 = (size_t)v124;
                                        *(_DWORD *)v124 = v760;
                                        v120 = RtlULongLongAdd(v124, 4LL, &v759);
                                        if ( v120 >= 0 )
                                        {
                                          v126 = v759;
                                          *(_DWORD *)v759 = DWORD1(v760);
                                          v120 = RtlULongLongAdd(v126, v119, &v759);
                                          if ( v120 >= 0 )
                                          {
                                            *(_QWORD *)&v125[v779 - 8] = v854;
                                            memcpy_0((void *)v759, *((const void **)&v760 + 1), DWORD1(v760));
                                            v116 = v779;
                                            v115 = (unsigned __int8 *)v125;
                                            pcchLength = (size_t)v125;
                                            v125 = 0LL;
                                          }
                                        }
                                        if ( v125 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v125);
                                        }
                                      }
                                      else
                                      {
                                        v120 = -1073741801;
                                      }
                                      v52 = 0LL;
                                    }
                                  }
                                  v9 = v120 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  v877 = 0LL;
                                  v127 = 0LL;
                                  v861 = 0LL;
                                  v879 = 0LL;
                                  v863 = 0LL;
                                  lpMem = 0LL;
                                  v859 = 0LL;
                                  v759 = 0LL;
                                  if ( v115 )
                                  {
                                    v757 = (void *)v116;
                                    if ( v116
                                      && (v128 = DirectUI::HAlloc((DirectUI *)(v116 + 8), v119),
                                          v754 = v128,
                                          (v129 = v128) != 0LL) )
                                    {
                                      v130 = 0;
                                      for ( i = 0LL; i < v116; ++i )
                                        v130 ^= v115[i];
                                      v768 = 0;
                                      v132 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v764 = -1;
                                      v133 = v115;
                                      v134 = v128;
                                      v135 = 0;
                                      v136 = v116 & 7;
                                      if ( (v116 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v379 = 0;
                                        v380 = 0;
                                        v381 = 56;
                                        do
                                        {
                                          v382 = *v133;
                                          if ( v380 >= 4 )
                                            v135 |= v382 << v381;
                                          else
                                            v379 |= v382 << (v381 - 32);
                                          ++v133;
                                          ++v380;
                                          v381 -= 8;
                                        }
                                        while ( v380 < v136 );
                                        LODWORD(dwBytes) = v379;
                                        v383 = 0;
                                        LODWORD(v52) = v379 ^ 0xE0E72D5C;
                                        v384 = v135 ^ 0x90DDC3B0;
                                        v768 = (int)v52;
                                        v764 = v135 ^ 0x90DDC3B0;
                                        if ( (v116 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v383 >= 4 )
                                            {
                                              v384 = __ROL4__(v384, 8);
                                              *v134 = v384;
                                            }
                                            else
                                            {
                                              LODWORD(v52) = __ROL4__((_DWORD)v52, 8);
                                              *v134 = (_BYTE)v52;
                                            }
                                            ++v134;
                                            ++v383;
                                          }
                                          while ( v383 < v136 );
                                          LODWORD(v52) = v768;
                                          v384 = v764;
                                        }
                                        v385 = v136 - 4;
                                        if ( v136 - 4 <= 0 )
                                        {
                                          v764 = 0;
                                          v132 = 0;
                                          if ( v385 < 0 )
                                          {
                                            LODWORD(v52) = (unsigned int)v52 >> (-8 * v385) << (-8 * v385);
                                            v768 = (int)v52;
                                          }
                                        }
                                        else
                                        {
                                          v132 = v384 >> (8 * (4 - v385)) << (8 * (4 - v385));
                                          v764 = v132;
                                        }
                                      }
                                      v137 = v116 >> 3;
                                      if ( v116 >> 3 )
                                      {
                                        v138 = dwBytes;
                                        v139 = v134 + 7;
                                        v140 = v133 + 2;
                                        do
                                        {
                                          v141 = *(v140 - 1) | (*(v140 - 2) << 8);
                                          v142 = v140[2] << 8;
                                          v143 = *v140;
                                          v140 += 8;
                                          v144 = *(v140 - 7) | ((v143 | (v141 << 8)) << 8);
                                          v145 = *(v140 - 3) | ((*(v140 - 4) | ((*(v140 - 5) | v142) << 8)) << 8);
                                          v146 = v145 ^ v132;
                                          v147 = v144 ^ (__ROR4__(v146, 5) + 18333 * __ROL4__(-1972736996 - v146, 11)) ^ (unsigned int)v52;
                                          v148 = (47098 * (v147 ^ 0x479D)) ^ __ROR4__(v147, 1) ^ v146;
                                          v149 = __ROR4__(v148, 1) ^ (27676 * __ROL4__(v148 ^ 0x8A6A, 2)) ^ v147;
                                          v150 = (35434 * __ROL4__(v149 ^ 0xB7FA479D, 5) - (v149 >> 8)) ^ v148;
                                          v151 = (v150 >> 1) ^ (18333 * (v150 ^ 0x8A6A)) ^ v149;
                                          v152 = (v151 >> 2) ^ (47098 * __ROL4__(v151 - 18333, 5)) ^ v150;
                                          v153 = (__ROL4__(v152, 14) + 27676 * __ROL4__(v152 ^ 0xB7FA, 1)) ^ v151;
                                          v154 = v152 ^ (v153 - 35434) ^ 0xB7FA479D;
                                          v155 = (47098 * (__ROR4__(v154, 8) - 18333)) ^ v153;
                                          v156 = v155 ^ v154 ^ 0x3D902B81;
                                          v157 = __ROR4__(v156, 9) ^ (27676 * __ROR4__(-1208334435 - v156, 4)) ^ v155;
                                          v158 = ((v157 >> 13) + 35434 * __ROL4__(v157 ^ 0x479D, 6)) ^ v156;
                                          v159 = (v158 >> 15) ^ (18333 * __ROL4__(v158 - 27676, 3)) ^ (v158 + 1972718663) ^ v157;
                                          v160 = (47098 * (v159 - 27676) - (v159 >> 13)) ^ v158;
                                          v161 = __ROR4__(v160, 11) ^ (27676 * __ROR4__(-1208334435 - v160, 9)) ^ v159;
                                          v162 = (v161 + 1208299001) ^ v160;
                                          v163 = (18333 * (v162 ^ 0xB7FA) - __ROR4__(v162, 7)) ^ v161;
                                          v164 = (47098 * __ROL4__(v163 ^ 0x8A6A, 4) - __ROR4__(v163, 16)) ^ v162;
                                          v165 = (__ROR4__(v164, 4) + 27676 * __ROR4__(-1208334435 - v164, 10)) ^ v163;
                                          v166 = __ROR4__(v165, 9) ^ (35434 * __ROR4__(v165 + 1208334435, 4)) ^ v164;
                                          v167 = (18333 * __ROL4__(v166 ^ 0x8A6A6C1C, 8) - __ROL4__(v166, 2)) ^ v165;
                                          v168 = (47098 * __ROR4__(-1972736996 - v167, 11) - __ROR4__(v167, 12)) ^ v166;
                                          v169 = (v168 >> 8) ^ (27676 * (v168 ^ 0xB7FA)) ^ v167;
                                          v768 = v138 ^ v169;
                                          v138 = v144;
                                          v764 = v135 ^ v169 ^ v168 ^ 0x3D902B81;
                                          v135 = v145;
                                          *(v139 - 4) = v768;
                                          v768 = __ROR4__(v768, 8);
                                          *v139 = v764;
                                          v139 += 8;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 13) = v768;
                                          v768 = __ROR4__(v768, 8);
                                          *(v139 - 9) = v764;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 14) = v768;
                                          v768 = __ROR4__(v768, 8);
                                          *(v139 - 10) = v764;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 15) = v768;
                                          *(v139 - 11) = v764;
                                          LODWORD(v52) = __ROR4__(v768, 8);
                                          v132 = __ROR4__(v764, 8);
                                          v768 = (int)v52;
                                          v764 = v132;
                                          --v137;
                                        }
                                        while ( v137 );
                                        v127 = (_QWORD *)v759;
                                        v116 = (unsigned __int64)v757;
                                        v129 = (char *)v754;
                                      }
                                      v170 = v116 + 8;
                                      *(_QWORD *)&v129[v116] = v130;
                                      lpMem = v129;
                                      v859 = (char *)(v116 + 8);
                                      v877 = &qword_180708968;
                                      v861 = 8LL;
                                      v863 = 160LL;
                                      v879 = xmmword_1807088C0;
                                      v171 = GetProcessHeap();
                                      v172 = HeapAlloc(v171, 8u, 0x30uLL);
                                      v173 = v172;
                                      if ( v172 )
                                      {
                                        *v172 = v170;
                                        v174 = GetProcessHeap();
                                        v175 = HeapAlloc(v174, 8u, v170);
                                        if ( !v175 )
                                          goto LABEL_525;
                                        *((_QWORD *)v173 + 1) = v175;
                                        memcpy_0(v175, v129, v170);
                                        v173[4] = 160;
                                        v176 = GetProcessHeap();
                                        v177 = HeapAlloc(v176, 8u, 0xA0uLL);
                                        if ( !v177 )
                                          goto LABEL_525;
                                        *((_QWORD *)v173 + 3) = v177;
                                        *v177 = xmmword_1807088C0[0];
                                        v177[1] = xmmword_1807088C0[1];
                                        v177[2] = xmmword_1807088C0[2];
                                        v177[3] = xmmword_1807088C0[3];
                                        v177[4] = xmmword_1807088C0[4];
                                        v177[5] = xmmword_1807088C0[5];
                                        v177[6] = xmmword_1807088C0[6];
                                        v177[7] = xmmword_1807088C0[7];
                                        v177[8] = xmmword_1807088C0[8];
                                        v177[9] = xmmword_1807088C0[9];
                                        v173[8] = 8;
                                        v178 = GetProcessHeap();
                                        v179 = HeapAlloc(v178, 8u, 8uLL);
                                        if ( v179 )
                                        {
                                          *((_QWORD *)v173 + 5) = v179;
                                          v127 = v173;
                                          *v179 = qword_180708968;
                                          v180 = 0;
                                          v173 = 0LL;
                                        }
                                        else
                                        {
LABEL_525:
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
                                        v822 = v127;
                                        v127 = 0LL;
                                      }
                                      v117 = (int)v788;
                                    }
                                    else
                                    {
                                      v180 = -1073741823;
                                    }
                                    v52 = lpMem;
                                    if ( lpMem )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, v52);
                                      v52 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v127 )
                                    {
                                      v393 = (void *)v127[1];
                                      if ( v393 )
                                      {
                                        v394 = GetProcessHeap();
                                        HeapFree(v394, 0, v393);
                                        v127[1] = 0LL;
                                      }
                                      v395 = (void *)v127[3];
                                      if ( v395 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v395);
                                        v127[3] = 0LL;
                                      }
                                      v52 = (void *)v127[5];
                                      if ( v52 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v52);
                                        v52 = 0LL;
                                        v127[5] = 0LL;
                                      }
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, v127);
                                    }
                                    v118 = (unsigned int *)v782;
                                  }
                                  else
                                  {
                                    v180 = -1073741811;
                                  }
                                  v9 = v180 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  v182 = (const void **)v822;
                                  LODWORD(dwBytes) = 4;
                                  v183 = RtlUIntAdd(4LL, *(unsigned int *)v822, &dwBytes);
                                  if ( v183 < 0
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0)
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 4), &dwBytes),
                                        v183 < 0)
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0) )
                                  {
                                    v184 = v789;
                                  }
                                  else
                                  {
                                    v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 8), &dwBytes);
                                    v184 = v789;
                                    if ( v183 >= 0 )
                                      v184 = dwBytes;
                                    v789 = v184;
                                  }
                                  if ( v183 >= 0 )
                                  {
                                    v185 = v184;
                                    v186 = GetProcessHeap();
                                    v187 = HeapAlloc(v186, 8u, v185);
                                    v188 = v187;
                                    if ( v187 )
                                    {
                                      v754 = v187;
                                      *v187 = *(_DWORD *)v182;
                                      v183 = RtlULongLongAdd(v187, 4LL, &v754);
                                      if ( v183 >= 0 )
                                      {
                                        memcpy_0(v754, v182[1], *(unsigned int *)v182);
                                        v183 = RtlULongLongAdd(v754, *(unsigned int *)v182, &v754);
                                        if ( v183 >= 0 )
                                        {
                                          v189 = v754;
                                          *(_DWORD *)v754 = *((_DWORD *)v182 + 4);
                                          v183 = RtlULongLongAdd(v189, 4LL, &v754);
                                          if ( v183 >= 0 )
                                          {
                                            memcpy_0(v754, v182[3], *((unsigned int *)v182 + 4));
                                            v183 = RtlULongLongAdd(v754, *((unsigned int *)v182 + 4), &v754);
                                            if ( v183 >= 0 )
                                            {
                                              v190 = v754;
                                              *(_DWORD *)v754 = *((_DWORD *)v182 + 8);
                                              v183 = RtlULongLongAdd(v190, 4LL, &v754);
                                              if ( v183 >= 0 )
                                              {
                                                memcpy_0(v754, v182[5], *((unsigned int *)v182 + 8));
                                                v183 = RtlULongLongAdd(v754, *((unsigned int *)v182 + 8), &v754);
                                                if ( v183 >= 0 )
                                                {
                                                  v117 = v789;
                                                  v798 = v188;
                                                  v188 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v188 )
                                      {
                                        v399 = GetProcessHeap();
                                        HeapFree(v399, 0, v188);
                                      }
                                    }
                                    else
                                    {
                                      v183 = -1073741801;
                                    }
                                    v52 = 0LL;
                                  }
                                  v9 = v183 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  v878 = v52;
                                  v843 = (int)v52;
                                  v865 = v52;
                                  v823 = (int)v52;
                                  v795 = 8;
                                  v191 = RtlUIntAdd(8LL, (unsigned int)v776, &v795);
                                  v9 = v191 | 0x10000000;
                                  if ( v191 < 0 )
                                  {
                                    LODWORD(v196) = 0;
                                  }
                                  else
                                  {
                                    v193 = (v795 + 7) & 0xFFFFFFF8;
                                    if ( v193 < v795 )
                                    {
                                      v9 = -1073741675;
                                      LODWORD(v196) = 0;
                                    }
                                    else
                                    {
                                      v814 = (v795 + 7) & 0xFFFFFFF8;
                                      v194 = RtlUIntAdd(v193, v192, &v814);
                                      v195 = v816;
                                      LODWORD(v196) = 0;
                                      v9 = v194;
                                      if ( v194 >= 0 )
                                        v195 = v814;
                                      v816 = v195;
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_330;
                                    if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                                      goto LABEL_544;
                                    v197 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                    v757 = (void *)*((_QWORD *)&v760 + 1);
                                    while ( 1 )
                                    {
                                      v198 = *v197;
                                      v9 = RtlULongLongAdd(v197, 4LL, &v757);
                                      if ( v9 < 0 )
                                        break;
                                      v9 = RtlULongLongAdd(v757, v198, &v757);
                                      if ( v9 < 0 )
                                        break;
                                      v197 = (unsigned int *)v757;
                                      if ( v199 != -1 )
                                      {
                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                        if ( v9 >= 0 )
                                        {
                                          v201 = v757;
                                          v843 = v200;
                                          if ( !v200 )
                                            v201 = 0LL;
                                          v878 = v201;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_330;
                                    if ( (unsigned int)v760 > 2 )
                                    {
                                      v202 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                      v757 = (void *)*((_QWORD *)&v760 + 1);
                                      while ( 1 )
                                      {
                                        v203 = *v202;
                                        v9 = RtlULongLongAdd(v202, 4LL, &v757);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlULongLongAdd(v757, v203, &v757);
                                        if ( v9 < 0 )
                                          break;
                                        v202 = (unsigned int *)v757;
                                        if ( (unsigned int)(v205 + 1) >= 2 )
                                        {
                                          v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                          if ( v9 >= 0 )
                                          {
                                            v207 = v757;
                                            LODWORD(v52) = v206;
                                            if ( !v206 )
                                              v207 = 0LL;
                                            v823 = v206;
                                            v865 = v207;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_330;
                                      LODWORD(dwBytes) = 4;
                                      v9 = RtlUIntAdd(4LL, v204, &dwBytes);
                                      if ( v9 < 0
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, v208, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0) )
                                      {
                                        v209 = v818;
                                      }
                                      else
                                      {
                                        v9 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v52, &dwBytes);
                                        v209 = v818;
                                        if ( v9 >= 0 )
                                          v209 = dwBytes;
                                        v818 = v209;
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_330;
                                      if ( v209 > 0x400000 )
                                      {
                                        v9 = -2147418113;
                                        goto LABEL_330;
                                      }
                                      v774 = v209;
                                    }
                                    else
                                    {
LABEL_544:
                                      v9 = -1073741811;
                                    }
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  v210 = v774;
                                  v211 = 0;
                                  v212 = GetProcessHeap();
                                  v213 = (unsigned int *)HeapAlloc(v212, 8u, v210);
                                  if ( v213 )
                                  {
                                    v118 = v213;
                                    v782 = v213;
                                  }
                                  else
                                  {
                                    v211 = -1073741801;
                                  }
                                  v9 = v211 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  if ( !v798 || !v118 )
                                  {
                                    v9 = -2147024809;
                                    goto LABEL_330;
                                  }
                                  v892[0] = v798;
                                  v894 = v774;
                                  v893 = v117;
                                  v892[1] = v118;
                                  v895 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v215 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v892);
                                    v216 = v774;
                                    v9 = v215 | 0x10000000;
                                    if ( v215 >= 0 )
                                      v216 = v894;
                                    v774 = v216;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v9 = LastError;
                                    if ( LastError > 0 )
                                      v9 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v9 >= 0 )
                                      v9 = -2147467259;
                                    v216 = v774;
                                  }
                                  if ( v9 == -805306333 )
                                  {
                                    v9 = -2147024774;
                                    goto LABEL_330;
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_330;
                                  v217 = 0LL;
                                  if ( (unsigned int)v216 < 4 )
                                  {
                                    v229 = -1073741762;
                                    goto LABEL_277;
                                  }
                                  v218 = *v118;
                                  v196 = (char *)(v118 + 1);
                                  if ( v118 + 1 < v118 )
                                    goto LABEL_578;
                                  if ( (int)v216 - 4 >= (unsigned int)v218 )
                                  {
                                    v219 = (unsigned int *)&v196[v218];
                                    if ( &v196[v218] < v196 || (unsigned int)(v218 + 4) < 4 )
                                      goto LABEL_578;
                                    if ( (unsigned int)(v216 - (v218 + 4)) >= 4 )
                                    {
                                      v220 = *v219;
                                      v221 = v219 + 1;
                                      v757 = v219 + 1;
                                      if ( v219 + 1 < v219 )
                                        goto LABEL_578;
                                      v222 = v218 + 8;
                                      if ( (int)v218 + 8 < (unsigned int)(v218 + 4) )
                                        goto LABEL_578;
                                      if ( (unsigned int)v216 - v222 >= (unsigned int)v220 )
                                      {
                                        v223 = (unsigned int *)((char *)v221 + v220);
                                        if ( (unsigned int *)((char *)v221 + v220) < v221 )
                                          goto LABEL_578;
                                        v224 = v220 + v222;
                                        if ( (unsigned int)v220 + v222 < v222 )
                                          goto LABEL_578;
                                        if ( (unsigned int)v216 - v224 >= 4 )
                                        {
                                          v225 = *v223;
                                          v776 = v223 + 1;
                                          if ( v223 + 1 < v223 )
                                            goto LABEL_578;
                                          v226 = v224 + 4;
                                          if ( v224 + 4 < v224 )
                                            goto LABEL_578;
                                          if ( (unsigned int)v216 - v226 >= (unsigned int)v225 )
                                          {
                                            if ( (unsigned int)v225 + v226 >= v226 )
                                            {
                                              if ( (_DWORD)v216 == (_DWORD)v225 + v226
                                                && (unsigned int)(v218 + v225 + v220) + 12LL == (unsigned int)v216 )
                                              {
                                                v227 = GetProcessHeap();
                                                v228 = HeapAlloc(v227, 8u, 0x30uLL);
                                                if ( !v228 )
                                                {
                                                  v229 = -1073741801;
                                                  LODWORD(v196) = 0;
LABEL_274:
                                                  if ( v229 >= 0 )
                                                  {
                                                    v800 = v217;
                                                    v217 = 0LL;
                                                  }
                                                  if ( v217 )
                                                  {
                                                    v408 = (void *)v217[1];
                                                    if ( v408 )
                                                    {
                                                      v409 = GetProcessHeap();
                                                      HeapFree(v409, 0, v408);
                                                      v217[1] = 0LL;
                                                    }
                                                    v410 = (void *)v217[3];
                                                    if ( v410 )
                                                    {
                                                      v411 = GetProcessHeap();
                                                      HeapFree(v411, 0, v410);
                                                      v217[3] = 0LL;
                                                    }
                                                    v412 = (void *)v217[5];
                                                    if ( v412 )
                                                    {
                                                      v413 = GetProcessHeap();
                                                      HeapFree(v413, 0, v412);
                                                      v217[5] = 0LL;
                                                    }
                                                    v414 = GetProcessHeap();
                                                    HeapFree(v414, 0, v217);
                                                  }
LABEL_277:
                                                  v9 = v229 | 0x10000000;
                                                  if ( v9 < 0 )
                                                    goto LABEL_330;
                                                  v805 = 0LL;
                                                  v238 = 0;
                                                  v856 = 0LL;
                                                  if ( !v800
                                                    || (v239 = (unsigned __int8 *)*((_QWORD *)v800 + 1),
                                                        (v776 = v239) == 0LL)
                                                    || !*(_DWORD *)v800 )
                                                  {
                                                    v238 = -1073741811;
                                                    goto LABEL_298;
                                                  }
                                                  v240 = *(unsigned int *)v800 - 8LL;
                                                  v759 = v240;
                                                  v241 = DirectUI::HAlloc((DirectUI *)v240, v216);
                                                  v757 = v241;
                                                  v243 = (DirectUI *)v241;
                                                  if ( !v241 )
                                                  {
                                                    v283 = v805;
                                                    goto LABEL_598;
                                                  }
                                                  LOBYTE(v242) = 0;
                                                  v244 = v239;
                                                  v245 = v241;
                                                  v246 = v240 & 7;
                                                  if ( (v240 & 7) != 0 )
                                                  {
                                                    v761 = -1;
                                                    v766 = 0;
                                                    v415 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v416 = 0;
                                                    v417 = 56;
                                                    do
                                                    {
                                                      v418 = *v244;
                                                      if ( v416 >= 4 )
                                                        LODWORD(v196) = (v418 << v417) | (unsigned int)v196;
                                                      else
                                                        v415 |= v418 << (v417 - 32);
                                                      ++v244;
                                                      ++v416;
                                                      v417 -= 8;
                                                    }
                                                    while ( v416 < v246 );
                                                    LODWORD(dwBytes) = v415;
                                                    v248 = v415 ^ 0x9612A092;
                                                    v419 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v766 = v248;
                                                    v761 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v420 = 0;
                                                    if ( (v240 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v420 >= 4 )
                                                        {
                                                          v419 = __ROL4__(v419, 8);
                                                          *v245 = v419;
                                                        }
                                                        else
                                                        {
                                                          v248 = __ROL4__(v248, 8);
                                                          *v245 = v248;
                                                        }
                                                        ++v245;
                                                        ++v420;
                                                      }
                                                      while ( v420 < v246 );
                                                      v248 = v766;
                                                      v419 = v761;
                                                    }
                                                    v421 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v247 = 0;
                                                      v761 = 0;
                                                      if ( v421 < 0 )
                                                      {
                                                        v248 = v248 >> (-8 * v421) << (-8 * v421);
                                                        v766 = v248;
                                                      }
LABEL_285:
                                                      v249 = v240 >> 3;
                                                      if ( v240 >> 3 )
                                                      {
                                                        LODWORD(v242) = dwBytes;
                                                        v250 = v245 + 7;
                                                        v251 = v244 + 2;
                                                        do
                                                        {
                                                          v252 = *(v251 - 1) | (*(v251 - 2) << 8);
                                                          v253 = v251[2] << 8;
                                                          v254 = *v251;
                                                          v251 += 8;
                                                          v255 = *(v251 - 7) | ((v254 | (v252 << 8)) << 8);
                                                          v256 = v255 ^ v248;
                                                          v257 = *(v251 - 3) | ((*(v251 - 4) | ((*(v251 - 5) | v253) << 8)) << 8);
                                                          v258 = v256 ^ v257 ^ v247 ^ 0xA1FA10AF;
                                                          v259 = (__ROL4__(v258, 10)
                                                                + 3869 * __ROL4__(v258 + 1510006862, 5)) ^ v256;
                                                          v260 = (42495 * __ROR4__(v259 + 67440413, 9)
                                                                - __ROL4__(v259, 2)) ^ v258;
                                                          v261 = (8114 * (v260 - 3869) - (v260 >> 13)) ^ v259;
                                                          v262 = (1029 * __ROL4__(v261 ^ 0xA5FF, 6) - __ROL4__(v261, 2)) ^ v260;
                                                          v263 = (67440413 - (v262 ^ 0xA5FF1FB2)) ^ v261;
                                                          v264 = (42495 * (v263 ^ 0xF1D)) ^ __ROR4__(v263, 6) ^ v262;
                                                          v265 = (__ROL4__(v264, 2)
                                                                + 8114 * __ROR4__(v264 + 67440413, 15)) ^ v263;
                                                          v266 = (1029 * __ROR4__(v265 + 1510006862, 14)
                                                                - __ROL4__(v265, 8)) ^ v264;
                                                          v267 = __ROR4__(v266, 10) ^ (3869
                                                                                     * __ROR4__(v266 ^ 0xA5FF1FB2, 12)) ^ v265;
                                                          v268 = (v267 >> 10) ^ (42495 * (v267 ^ 0x405)) ^ v266;
                                                          v269 = (1029 * (__ROR4__(~v268, 5) + 8114)) ^ v267;
                                                          v270 = v269 ^ v268 ^ 0xA1FA10AF;
                                                          v271 = (__ROR4__(v270, 16)
                                                                + 3869 * __ROL4__(v270 - 1510006862, 13)) ^ v269;
                                                          v272 = (42495 * __ROR4__(v271 - 67440413, 6)
                                                                - __ROR4__(v271, 4)) ^ v270;
                                                          v273 = (8114 * __ROR4__(67440413 - v272, 8)
                                                                - __ROR4__(v272, 10)) ^ v271;
                                                          v274 = (1029 * (v273 ^ 0x1FB2) + __ROR4__(v273, 11)) ^ v272;
                                                          v275 = v273 ^ (v274 - 3869) ^ 0xA5FF1FB2;
                                                          v276 = (42495 * (v273 ^ (v274 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v275, 7) ^ v274;
                                                          v277 = ((v276 >> 5) + 8114 * (v276 ^ 0xA5FF)) ^ v275;
                                                          v278 = (1029 * (v277 ^ 0xF1D) - __ROR4__(v277, 11)) ^ v276;
                                                          v279 = (__ROL4__(v278, 2)
                                                                + 3869 * __ROR4__(v278 + 1510006862, 9)) ^ v277;
                                                          v280 = (v279 >> 14) ^ (42495 * (v279 ^ 0xF1D)) ^ v278;
                                                          v761 = (unsigned int)v196 ^ v280;
                                                          LODWORD(v196) = v257;
                                                          v281 = (unsigned int)v242 ^ (8114
                                                                                     * __ROL4__(v280 ^ 0x4050F1D, 5)
                                                                                     - (v280 >> 2));
                                                          v242 = (void *)v255;
                                                          v766 = v281 ^ v279;
                                                          *(v250 - 4) = v281 ^ v279;
                                                          v766 = __ROR4__(v766, 8);
                                                          *v250 = v761;
                                                          v250 += 8;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 13) = v766;
                                                          v766 = __ROR4__(v766, 8);
                                                          *(v250 - 9) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 14) = v766;
                                                          v766 = __ROR4__(v766, 8);
                                                          *(v250 - 10) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 15) = v766;
                                                          *(v250 - 11) = v761;
                                                          v248 = __ROR4__(v766, 8);
                                                          v247 = __ROR4__(v761, 8);
                                                          v766 = v248;
                                                          v761 = v247;
                                                          --v249;
                                                        }
                                                        while ( v249 );
                                                        v240 = v759;
                                                        LOBYTE(v242) = 0;
                                                        v243 = (DirectUI *)v757;
                                                      }
                                                      for ( j = 0LL; j < v240; ++j )
                                                        LOBYTE(v242) = *((_BYTE *)v243 + j) ^ (unsigned __int8)v242;
                                                      if ( (unsigned __int8)v242 == *(_QWORD *)((char *)v776 + v240) )
                                                      {
                                                        v283 = v243;
                                                        v856 = v240;
                                                        v805 = v243;
                                                        v243 = 0LL;
                                                        v284 = 0;
                                                      }
                                                      else
                                                      {
                                                        v283 = v805;
                                                        v284 = -1073425151;
                                                      }
                                                      if ( v243 )
                                                      {
                                                        DirectUI::HFree(v243, v242);
                                                        v283 = v805;
                                                      }
                                                      if ( v284 >= 0 )
                                                      {
                                                        v772 = v283;
                                                        v283 = 0LL;
                                                        v805 = 0LL;
                                                        v783 = v856;
                                                        goto LABEL_296;
                                                      }
LABEL_598:
                                                      v238 = -1073741823;
LABEL_296:
                                                      if ( v283 )
                                                      {
                                                        v422 = GetProcessHeap();
                                                        HeapFree(v422, 0, v283);
                                                        v805 = 0LL;
                                                      }
LABEL_298:
                                                      v9 = v238 | 0x10000000;
                                                      if ( v9 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v759 = (size_t)v772;
                                                        if ( v783 >= 4 )
                                                        {
                                                          v285 = *(_DWORD *)v772;
                                                          v287 = RtlULongLongAdd(v772, 4LL, &v759);
                                                          if ( v287 < 0 )
                                                            goto LABEL_329;
                                                          v287 = RtlUIntAdd(0LL, v286, &dwBytes);
                                                          if ( v287 < 0 )
                                                            goto LABEL_329;
                                                          if ( v783 - (unsigned int)dwBytes >= v289 )
                                                          {
                                                            v290 = *(unsigned int *)v759;
                                                            v287 = RtlULongLongAdd(v759, v288, &v759);
                                                            if ( v287 < 0 )
                                                              goto LABEL_329;
                                                            v287 = RtlUIntAdd((unsigned int)dwBytes, v291, &dwBytes);
                                                            if ( v287 < 0 )
                                                              goto LABEL_329;
                                                            if ( v783 - (unsigned int)dwBytes >= (unsigned int)v290 )
                                                            {
                                                              v287 = RtlUIntAdd(
                                                                       (unsigned int)dwBytes,
                                                                       (unsigned int)v290,
                                                                       &dwBytes);
                                                              if ( v287 < 0 )
                                                                goto LABEL_329;
                                                              v294 = (const void *)v759;
                                                              if ( v292 + (unsigned __int64)v783 >= v290 + v759
                                                                && v783 + v292 - v290 - v759 < 8 )
                                                              {
                                                                v295 = v293;
                                                                v287 = v293;
                                                                v296 = v293;
                                                                if ( !v759 )
                                                                  goto LABEL_321;
                                                                v287 = RtlULongLongAdd(v759, (unsigned int)v290, &v759);
                                                                if ( v287 < 0 )
                                                                  goto LABEL_327;
                                                                v298 = v759;
                                                                if ( (unsigned __int64)v294 < v759 )
                                                                {
                                                                  do
                                                                  {
                                                                    v287 = RtlULongLongAdd(v297, 4LL, &v759);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_329;
                                                                    if ( v759 > v300 )
                                                                      goto LABEL_599;
                                                                    v301 = RtlUIntAdd(4LL, *v299, &v754);
                                                                    v287 = v301;
                                                                    if ( v301 >= 0 )
                                                                      v303 = (unsigned int)v754;
                                                                    v834 = v303;
                                                                    if ( v301 < 0 )
                                                                      goto LABEL_329;
                                                                    v287 = RtlULongLongAdd(v302, v303, &v757);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_329;
                                                                    v297 = v757;
                                                                    if ( (unsigned __int64)v757 > v298 )
                                                                      goto LABEL_599;
                                                                    ++v296;
                                                                  }
                                                                  while ( (unsigned __int64)v757 < v298 );
                                                                }
                                                                if ( v297 == (void *)v298 )
                                                                {
LABEL_321:
                                                                  if ( (_DWORD)v290 )
                                                                  {
                                                                    v304 = GetProcessHeap();
                                                                    v295 = (unsigned __int64)HeapAlloc(v304, 8u, v290);
                                                                    if ( !v295 )
                                                                    {
                                                                      v287 = -1073741801;
                                                                      goto LABEL_327;
                                                                    }
                                                                    v287 = 0;
                                                                  }
                                                                  if ( v294 )
                                                                    memcpy_0((void *)v295, v294, v290);
                                                                  *((_QWORD *)&v784 + 1) = v295;
                                                                  *(_QWORD *)&v784 = __PAIR64__(v290, v296);
LABEL_327:
                                                                  if ( v287 < 0 || v285 == (_DWORD)v784 )
                                                                    goto LABEL_329;
                                                                  goto LABEL_601;
                                                                }
LABEL_599:
                                                                v287 = -1073741811;
LABEL_329:
                                                                v9 = v287 | 0x10000000;
                                                                goto LABEL_330;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_601:
                                                        v287 = -1073741762;
                                                        goto LABEL_329;
                                                      }
LABEL_330:
                                                      v305 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v306 = GetProcessHeap();
                                                        HeapFree(v306, 0, v305);
                                                      }
                                                      v307 = v822;
                                                      if ( v822 )
                                                      {
                                                        v308 = (void *)*((_QWORD *)v822 + 1);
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
                                                        v822 = 0LL;
                                                      }
                                                      v315 = v798;
                                                      if ( v798 )
                                                      {
                                                        v316 = GetProcessHeap();
                                                        HeapFree(v316, 0, v315);
                                                      }
                                                      v317 = v782;
                                                      if ( v782 )
                                                      {
                                                        v318 = GetProcessHeap();
                                                        HeapFree(v318, 0, v317);
                                                      }
                                                      v319 = v800;
                                                      if ( v800 )
                                                      {
                                                        v320 = (void *)*((_QWORD *)v800 + 1);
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
                                                      v327 = v772;
                                                      if ( v772 )
                                                      {
                                                        v328 = GetProcessHeap();
                                                        HeapFree(v328, 0, v327);
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      if ( !(_DWORD)v784 )
                                                        goto LABEL_602;
                                                      if ( *((_QWORD *)&v784 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v784 + 1);
                                                        v9 = RtlULongLongAdd(*((_QWORD *)&v784 + 1), 4LL, &pcchLength);
                                                        if ( v9 < 0 )
                                                        {
                                                          v329 = v837;
                                                          v330 = v867;
                                                        }
                                                        else
                                                        {
                                                          v330 = (int *)pcchLength;
                                                          v837 = v329;
                                                          if ( !v329 )
                                                            v330 = 0LL;
                                                          v867 = v330;
                                                        }
                                                        if ( v9 < 0 )
                                                          goto LABEL_435;
                                                        if ( v329 != 4 )
                                                          goto LABEL_605;
                                                        v786 = *v330;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      v9 = v786;
                                                      if ( v786 == -805306333 )
                                                        v9 = -2147024774;
                                                      v786 = v9;
                                                      if ( v9 != -2147024774 && v9 < 0 )
                                                        goto LABEL_435;
                                                      if ( (_DWORD)v784 != 6 )
                                                      {
LABEL_602:
                                                        v9 = -1073425151;
                                                        goto LABEL_435;
                                                      }
                                                      if ( *((_QWORD *)&v784 + 1) )
                                                      {
                                                        v331 = (void *)*((_QWORD *)&v784 + 1);
                                                        v757 = (void *)*((_QWORD *)&v784 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd(v331, 4LL, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_607;
                                                          v9 = RtlULongLongAdd(v757, v332, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_607;
                                                          v331 = v757;
                                                        }
                                                        while ( v333 == -1 );
                                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                        {
LABEL_607:
                                                          v334 = v826;
                                                          v335 = v880;
                                                          goto LABEL_379;
                                                        }
                                                        v335 = v757;
                                                        v826 = v334;
                                                        if ( !v334 )
                                                          v335 = 0LL;
                                                        v880 = v335;
LABEL_379:
                                                        if ( v9 < 0 )
                                                          goto LABEL_435;
                                                        if ( v334 != 8 )
                                                          goto LABEL_605;
                                                        v873 = *v335;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      if ( *((_QWORD *)&v784 + 1) )
                                                      {
                                                        v336 = (void *)*((_QWORD *)&v784 + 1);
                                                        v757 = (void *)*((_QWORD *)&v784 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd(v336, 4LL, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_609;
                                                          v9 = RtlULongLongAdd(v757, v337, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_609;
                                                          v336 = v757;
                                                        }
                                                        while ( (unsigned int)(v338 + 1) < 2 );
                                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                        {
LABEL_609:
                                                          v339 = v842;
                                                          v340 = v869;
                                                          goto LABEL_392;
                                                        }
                                                        v340 = v757;
                                                        v842 = v339;
                                                        if ( !v339 )
                                                          v340 = 0LL;
                                                        v869 = v340;
LABEL_392:
                                                        if ( v9 < 0 )
                                                          goto LABEL_435;
                                                        if ( v339 != 4 )
                                                          goto LABEL_605;
                                                        v832 = *v340;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      if ( !*((_QWORD *)&v784 + 1) )
                                                      {
                                                        v9 = -1073741811;
                                                        goto LABEL_435;
                                                      }
                                                      v341 = (void *)*((_QWORD *)&v784 + 1);
                                                      v757 = (void *)*((_QWORD *)&v784 + 1);
                                                      while ( 1 )
                                                      {
                                                        v9 = RtlULongLongAdd(v341, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v9 = RtlULongLongAdd(v757, v342, &v757);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v341 = v757;
                                                        if ( (unsigned int)(v343 + 1) >= 3 )
                                                        {
                                                          v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                          if ( v9 >= 0 )
                                                          {
                                                            v345 = v757;
                                                            v828 = v344;
                                                            if ( !v344 )
                                                              v345 = 0LL;
                                                            v887 = v345;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      v346 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                                      v757 = (void *)*((_QWORD *)&v784 + 1);
                                                      do
                                                      {
                                                        v347 = *v346;
                                                        v9 = RtlULongLongAdd(v346, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_612;
                                                        v9 = RtlULongLongAdd(v757, v347, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_612;
                                                        v346 = (unsigned int *)v757;
                                                      }
                                                      while ( (unsigned int)(v348 + 1) < 4 );
                                                      v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                      if ( v9 < 0 )
                                                      {
LABEL_612:
                                                        v349 = v836;
                                                        v350 = v871;
                                                        goto LABEL_414;
                                                      }
                                                      v350 = (unsigned int *)v757;
                                                      v836 = v349;
                                                      if ( !v349 )
                                                        v350 = 0LL;
                                                      v871 = v350;
LABEL_414:
                                                      if ( v9 < 0 )
                                                      {
                                                        v351 = v830;
                                                      }
                                                      else
                                                      {
                                                        if ( v349 != 4 )
                                                          goto LABEL_605;
                                                        v351 = *v350;
                                                        v830 = *v350;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_435;
                                                      v352 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                                      v757 = (void *)*((_QWORD *)&v784 + 1);
                                                      do
                                                      {
                                                        v353 = *v352;
                                                        v9 = RtlULongLongAdd(v352, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_614;
                                                        v9 = RtlULongLongAdd(v757, v353, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_614;
                                                        v352 = (unsigned int *)v757;
                                                      }
                                                      while ( (unsigned int)(v356 + 1) < 5 );
                                                      v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                      if ( v9 < 0 )
                                                      {
LABEL_614:
                                                        v357 = v840;
                                                        v358 = v882;
                                                        goto LABEL_426;
                                                      }
                                                      v358 = v757;
                                                      v840 = v357;
                                                      if ( !v357 )
                                                        v358 = 0LL;
                                                      v882 = v358;
LABEL_426:
                                                      if ( v9 < 0 )
                                                      {
                                                        v359 = v820;
LABEL_429:
                                                        if ( v9 >= 0 )
                                                        {
                                                          if ( v847 == v873 )
                                                          {
                                                            v810 = v832;
                                                            v817 = v351;
                                                            v803 = v359;
                                                            if ( v351 > 4 || v354 > 4 )
                                                            {
                                                              v9 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v848, v355, v354);
                                                              if ( v786 )
                                                                v9 = v786;
                                                            }
                                                            goto LABEL_435;
                                                          }
                                                          goto LABEL_602;
                                                        }
LABEL_435:
                                                        v5 = k;
                                                        goto LABEL_436;
                                                      }
                                                      if ( v357 == 4 )
                                                      {
                                                        v359 = *v358;
                                                        v820 = *v358;
                                                        goto LABEL_429;
                                                      }
LABEL_605:
                                                      v9 = -1073741789;
                                                      goto LABEL_435;
                                                    }
                                                    v247 = v419 >> (8 * (4 - v421)) << (8 * (4 - v421));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    LODWORD(v196) = -1;
                                                    v247 = 0;
                                                    v766 = 0;
                                                    v248 = 0;
                                                  }
                                                  v761 = v247;
                                                  goto LABEL_285;
                                                }
                                                v229 = 0;
                                                if ( v196 )
                                                {
                                                  *(_DWORD *)v228 = v218;
                                                  v230 = GetProcessHeap();
                                                  v231 = HeapAlloc(v230, 8u, (unsigned int)v218);
                                                  if ( !v231 )
                                                  {
                                                    v229 = -1073741801;
                                                    LODWORD(v196) = 0;
                                                    goto LABEL_273;
                                                  }
                                                  v228[1] = v231;
                                                  memcpy_0(v231, v196, (unsigned int)v218);
                                                  LODWORD(v196) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v228 = 0;
                                                  v228[1] = 0LL;
                                                }
                                                v232 = v757;
                                                if ( v757 )
                                                {
                                                  *((_DWORD *)v228 + 4) = v220;
                                                  v233 = GetProcessHeap();
                                                  v234 = HeapAlloc(v233, 8u, v220);
                                                  if ( !v234 )
                                                  {
LABEL_561:
                                                    v229 = -1073741801;
LABEL_273:
                                                    if ( v228 )
                                                    {
                                                      v401 = (void *)v228[1];
                                                      if ( v401 )
                                                      {
                                                        v402 = GetProcessHeap();
                                                        HeapFree(v402, 0, v401);
                                                        v228[1] = 0LL;
                                                      }
                                                      v403 = (void *)v228[3];
                                                      if ( v403 )
                                                      {
                                                        v404 = GetProcessHeap();
                                                        HeapFree(v404, 0, v403);
                                                        v228[3] = 0LL;
                                                      }
                                                      v405 = (void *)v228[5];
                                                      if ( v405 )
                                                      {
                                                        v406 = GetProcessHeap();
                                                        HeapFree(v406, 0, v405);
                                                        v228[5] = 0LL;
                                                      }
                                                      v407 = GetProcessHeap();
                                                      HeapFree(v407, 0, v228);
                                                    }
                                                    goto LABEL_274;
                                                  }
                                                  v228[3] = v234;
                                                  v229 = 0;
                                                  memcpy_0(v234, v232, v220);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v228 + 4) = 0;
                                                  v228[3] = 0LL;
                                                }
                                                v235 = v776;
                                                if ( !v776 )
                                                {
                                                  *((_DWORD *)v228 + 8) = 0;
                                                  v228[5] = 0LL;
                                                  goto LABEL_272;
                                                }
                                                *((_DWORD *)v228 + 8) = v225;
                                                v236 = GetProcessHeap();
                                                v237 = HeapAlloc(v236, 8u, v225);
                                                if ( v237 )
                                                {
                                                  v228[5] = v237;
                                                  v229 = 0;
                                                  memcpy_0(v237, v235, v225);
LABEL_272:
                                                  v217 = v228;
                                                  v228 = 0LL;
                                                  goto LABEL_273;
                                                }
                                                goto LABEL_561;
                                              }
                                              goto LABEL_557;
                                            }
LABEL_578:
                                            v229 = -1073741675;
                                            goto LABEL_579;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_557:
                                  v229 = -1073741762;
LABEL_579:
                                  LODWORD(v196) = 0;
                                  goto LABEL_277;
                                }
LABEL_436:
                                v4 = v755;
                                goto LABEL_437;
                              }
LABEL_111:
                              v9 = RtlULongLongAdd(v93, v70, &v771);
                              if ( v9 < 0 )
                                goto LABEL_114;
                              if ( (unsigned __int64)(v98 + 2) <= *((_QWORD *)&v760 + 1)
                                                                + (unsigned __int64)DWORD1(v760) )
                              {
                                v99 = v771;
                                *v98 = v70;
                                *v99 = v809;
                                LODWORD(v760) = v760 + 1;
                                goto LABEL_114;
                              }
LABEL_497:
                              v9 = -1073741789;
                              goto LABEL_436;
                            }
                          }
                        }
                      }
                      else
                      {
                        v9 = -1073741811;
                      }
                      if ( v9 < 0 )
                        goto LABEL_436;
                      goto LABEL_103;
                    }
                    v78 = 2 * v759;
                    if ( L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert" )
                    {
                      if ( v78 )
                        goto LABEL_80;
                    }
                    else if ( !v78 )
                    {
LABEL_80:
                      if ( *((_QWORD *)&v760 + 1) )
                      {
                        v79 = (unsigned int *)*((_QWORD *)&v760 + 1);
                        v759 = *((_QWORD *)&v760 + 1);
                        if ( (_DWORD)v760 )
                        {
                          while ( 1 )
                          {
                            v80 = RtlUIntAdd((unsigned int)v70, *v79, &v754);
                            v9 = v80;
                            if ( v80 >= 0 )
                              v82 = (unsigned int)v754;
                            v791 = v82;
                            if ( v80 < 0 )
                              break;
                            v9 = RtlULongLongAdd(v81, v82, &v759);
                            if ( v9 < 0 )
                              break;
                            v79 = (unsigned int *)v759;
                            LODWORD(v52) = (_DWORD)v52 + 1;
                            if ( (unsigned int)v52 >= (unsigned int)v760 )
                              goto LABEL_87;
                          }
                          v52 = 0LL;
                        }
                        else
                        {
LABEL_87:
                          v52 = 0LL;
                          v9 = RtlULongLongAdd(v79, v70, &v771);
                          if ( v9 >= 0 )
                          {
                            if ( (unsigned __int64)v83 + v84 + 4 > *((_QWORD *)&v760 + 1)
                                                                 + (unsigned __int64)DWORD1(v760) )
                            {
                              v9 = -1073741789;
                            }
                            else
                            {
                              v85 = v771;
                              *v83 = v84;
                              memcpy_0(
                                v85,
                                L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert",
                                (unsigned int)v84);
                              LODWORD(v760) = v760 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v372 = RtlUIntAdd((unsigned int)v70, v78, &v754);
                        v373 = v791;
                        v9 = v372;
                        if ( v372 >= 0 )
                          v373 = (unsigned int)v754;
                        v791 = v373;
                        if ( v372 >= 0 )
                        {
                          v9 = RtlUIntAdd(DWORD1(v760), v373, (char *)&v760 + 4);
                          if ( v9 >= 0 )
                          {
                            LODWORD(v760) = v760 + 1;
                            v9 = 0;
                          }
                        }
                      }
                      goto LABEL_90;
                    }
                    v9 = -1073741811;
                    goto LABEL_90;
                  }
                }
                goto LABEL_75;
              }
              v71 = (unsigned int *)*((_QWORD *)&v760 + 1);
              v759 = *((_QWORD *)&v760 + 1);
              if ( (_DWORD)v760 )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd((unsigned int)v70, *v71, &v754);
                  v9 = v72;
                  if ( v72 >= 0 )
                    v74 = (unsigned int)v754;
                  v804 = v74;
                  if ( v72 < 0 )
                    break;
                  v9 = RtlULongLongAdd(v73, v74, &v759);
                  if ( v9 < 0 )
                    break;
                  v71 = (unsigned int *)v759;
                  if ( v75 + 1 >= (unsigned int)v760 )
                    goto LABEL_72;
                }
LABEL_75:
                if ( v9 >= 0 )
                  goto LABEL_76;
LABEL_459:
                v4 = v8;
                goto LABEL_437;
              }
LABEL_72:
              v9 = RtlULongLongAdd(v71, v70, &v771);
              if ( v9 < 0 )
                goto LABEL_75;
              if ( (unsigned __int64)(v76 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
              {
                v77 = v771;
                *v76 = 8;
                *v77 = v852;
                LODWORD(v760) = v760 + 1;
                goto LABEL_75;
              }
LABEL_458:
              v9 = -1073741789;
              goto LABEL_459;
            }
          }
LABEL_63:
          if ( v9 < 0 )
            goto LABEL_459;
          goto LABEL_64;
        }
        v62 = (unsigned int *)*((_QWORD *)&v760 + 1);
        v759 = *((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4LL, *v62, &v754);
            v9 = v63;
            if ( v63 >= 0 )
              v66 = (unsigned int)v754;
            v792 = v66;
            if ( v63 < 0 )
              break;
            v9 = RtlULongLongAdd(v65, v66, &v759);
            if ( v9 < 0 )
              goto LABEL_62;
            v62 = (unsigned int *)v759;
            if ( v67 + 1 >= (unsigned int)v760 )
              goto LABEL_59;
          }
          v70 = v64;
          goto LABEL_63;
        }
LABEL_59:
        v9 = RtlULongLongAdd(v62, 4LL, &v771);
        if ( v9 < 0 )
        {
          v70 = v51;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v68 + v14 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
          goto LABEL_458;
        v69 = v771;
        *v68 = v14;
        memcpy_0(v69, v13, v14);
        LODWORD(v760) = v760 + 1;
      }
      else
      {
        v9 = -1073741811;
      }
LABEL_62:
      v70 = 4LL;
      goto LABEL_63;
    }
  }
LABEL_437:
  v360 = (void *)*((_QWORD *)&v760 + 1);
  v361 = 0LL;
  *(_QWORD *)&v760 = 0LL;
  if ( *((_QWORD *)&v760 + 1) )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v360);
    v361 = 0LL;
    *((_QWORD *)&v760 + 1) = 0LL;
  }
  v363 = (void *)*((_QWORD *)&v784 + 1);
  *(_QWORD *)&v784 = 0LL;
  if ( *((_QWORD *)&v784 + 1) )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    v361 = 0LL;
    *((_QWORD *)&v784 + 1) = 0LL;
  }
  if ( v4 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v4);
    v361 = 0LL;
  }
  if ( v5 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v5);
    v361 = 0LL;
  }
  if ( v9 >= 0 )
  {
    if ( !v803 )
    {
LABEL_447:
      v367 = v810;
      v2 = v850;
      v883 = v817;
      v835 = (int *)v848;
      v780 = (char *)v361;
      goto LABEL_448;
    }
    v769 = 0uLL;
    v423 = 0LL;
    v424 = 0LL;
    v807 = 0uLL;
    v793 = 0;
    v876 = &unk_180708820;
    v855 = 160LL;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 0xA0uLL);
    v361 = 0LL;
    v427 = v426;
    if ( !v426 )
      goto LABEL_1010;
    memcpy_0(v426, v876, v855);
    v428 = (unsigned int)v855;
    v423 = v427;
    v755 = v427;
    v875 = &unk_180708960;
    v849 = 8LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 8uLL);
    v361 = 0LL;
    v431 = v430;
    if ( !v430 )
    {
LABEL_1010:
      v747 = (void *)*((_QWORD *)&v769 + 1);
      *(_QWORD *)&v769 = 0LL;
      if ( *((_QWORD *)&v769 + 1) )
      {
        v748 = GetProcessHeap();
        HeapFree(v748, 0, v747);
        v361 = 0LL;
        *((_QWORD *)&v769 + 1) = 0LL;
      }
      v749 = (void *)*((_QWORD *)&v807 + 1);
      *(_QWORD *)&v807 = 0LL;
      if ( *((_QWORD *)&v807 + 1) )
      {
        v750 = GetProcessHeap();
        HeapFree(v750, 0, v749);
        v361 = 0LL;
        *((_QWORD *)&v807 + 1) = 0LL;
      }
      if ( v423 )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v423);
        v361 = 0LL;
      }
      if ( v424 )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v424);
        v361 = 0LL;
      }
      goto LABEL_447;
    }
    memcpy_0(v430, v875, v849);
    v432 = v849;
    v424 = v431;
    v757 = v431;
    v858 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v754) < 0 )
      goto LABEL_1009;
    v797 = (int)v754;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v754, &dwBytes) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v433, (unsigned int)v428, &v754) < 0 )
      goto LABEL_1009;
    v797 = (int)v754;
    v434 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v436 | v434) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v435, v432, &v754) < 0 )
      goto LABEL_1009;
    v797 = (int)v754;
    v437 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v439 | v437) < 0 )
      goto LABEL_1009;
    if ( (int)RtlUIntAdd(v438, (unsigned int)((_DWORD)v361 + 8), &v754) < 0 )
      goto LABEL_1009;
    v797 = (int)v754;
    v440 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v441 | v440) < 0 )
      goto LABEL_1009;
    DWORD1(v769) = dwBytes;
    v442 = dwBytes;
    v443 = GetProcessHeap();
    v444 = HeapAlloc(v443, 8u, v442);
    v361 = 0LL;
    if ( !v444 )
      goto LABEL_1009;
    *((_QWORD *)&v769 + 1) = v444;
    LODWORD(v769) = 0;
    v815 = 4;
    if ( &v815 )
    {
      v445 = RtlULongLongAdd(v444, 4LL, &v771);
      if ( v445 < 0 || v446 + 2 > (_DWORD *)((char *)v446 + DWORD1(v769)) )
        goto LABEL_1009;
      v447 = v771;
      *v446 = 4;
      *v447 = v815;
      LODWORD(v769) = v769 + 1;
    }
    else
    {
      v445 = -1073741811;
    }
    if ( v445 < 0 )
      goto LABEL_1009;
    if ( (_DWORD)v428 )
    {
      if ( *((unsigned int **)&v769 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v428, &v754) < 0 )
          goto LABEL_1009;
        v838 = (int)v754;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) < 0 )
          goto LABEL_1009;
        LODWORD(v769) = v769 + 1;
        goto LABEL_648;
      }
      v448 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v772 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4LL, *v448, &v754) >= 0 )
        {
          v838 = (int)v754;
          if ( (int)RtlULongLongAdd(v449, (unsigned int)v754, &v772) < 0 )
            break;
          v448 = (unsigned int *)v772;
          if ( v450 + 1 >= (unsigned int)v769 )
            goto LABEL_643;
        }
        goto LABEL_1009;
      }
LABEL_643:
      v451 = RtlULongLongAdd(v448, 4LL, &v771);
      if ( v451 < 0 || (unsigned __int64)v452 + v428 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1009;
      v453 = v771;
      *v452 = v428;
      memcpy_0(v453, v427, v428);
      LODWORD(v769) = v769 + 1;
      v361 = 0LL;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_1009;
LABEL_648:
    if ( v432 )
    {
      if ( *((unsigned int **)&v769 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4LL, v432, &v754) < 0 )
          goto LABEL_1009;
        v824 = (int)v754;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) < 0 )
          goto LABEL_1009;
        LODWORD(v769) = v769 + 1;
LABEL_662:
        v853 = v858;
        if ( !&v853 )
        {
          v463 = -1073741811;
LABEL_675:
          if ( v463 >= 0 )
            goto LABEL_676;
          goto LABEL_1009;
        }
        if ( *((unsigned int **)&v769 + 1) == v361 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &v754) >= 0 )
          {
            v827 = (int)v754;
            if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) >= 0 )
            {
              LODWORD(v769) = v769 + 1;
LABEL_676:
              if ( (int)RtlUIntAdd(4LL, 4LL, &v754) >= 0 )
              {
                v829 = (int)v754;
                if ( (int)RtlUIntAdd(v466, 8LL, &v776) >= 0 )
                {
                  v829 = (int)v776;
                  if ( (int)RtlUIntAdd(v467, (unsigned int)v776, &v754) >= 0 )
                  {
                    v468 = (size_t)v361;
                    v469 = (unsigned int)v361;
                    v759 = (size_t)v361;
                    v470 = (int)v361;
                    v821 = v361;
                    v471 = v361;
                    v772 = v361;
                    LODWORD(v776) = (_DWORD)v361;
                    v782 = v361;
                    v773 = (unsigned int)v361;
                    v800 = v361;
                    v798 = v361;
                    v781 = (unsigned int)v361;
                    v845 = __rdtsc();
                    v778 = 8;
                    v473 = RtlUIntAdd(8LL, DWORD1(v769), &v778);
                    if ( v473 >= 0 )
                    {
                      v474 = (v778 + 7) & 0xFFFFFFF8;
                      if ( v474 >= v778 )
                      {
                        v778 = (v778 + 7) & 0xFFFFFFF8;
                        v475 = v474;
                        v476 = GetProcessHeap();
                        v477 = (char *)HeapAlloc(v476, 8u, v475);
                        v361 = 0LL;
                        v478 = v477;
                        if ( v477 )
                        {
                          k = v477;
                          *(_DWORD *)v477 = v769;
                          v473 = RtlULongLongAdd(v477, 4LL, &k);
                          if ( v473 >= 0 )
                          {
                            v479 = k;
                            *(_DWORD *)k = DWORD1(v769);
                            v473 = RtlULongLongAdd(v479, v472, &k);
                            if ( v473 >= 0 )
                            {
                              *(_QWORD *)&v478[v778 - 8] = v845;
                              memcpy_0(k, *((const void **)&v769 + 1), DWORD1(v769));
                              v469 = v778;
                              v361 = 0LL;
                              v759 = (size_t)v478;
                              v478 = 0LL;
                            }
                          }
                          if ( v478 )
                          {
                            v480 = GetProcessHeap();
                            HeapFree(v480, 0, v478);
                            v361 = 0LL;
                          }
                          v468 = v759;
                        }
                        else
                        {
                          v473 = -1073741801;
                          v468 = (size_t)v471;
                        }
                      }
                      else
                      {
                        v473 = -1073741675;
                      }
                    }
                    v481 = v473 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_965;
                    v862 = (__int64 *)v361;
                    v482 = v361;
                    v864 = (__int64)v361;
                    v866 = v361;
                    v868 = (__int64)v361;
                    v833 = v361;
                    v860 = v361;
                    pcchLength = (size_t)v361;
                    if ( v468 )
                    {
                      v780 = (char *)v469;
                      if ( v469
                        && (v484 = DirectUI::HAlloc((DirectUI *)(v469 + 8), v472),
                            v361 = 0LL,
                            k = v484,
                            (v485 = v484) != 0LL) )
                      {
                        v486 = 0;
                        v487 = 0LL;
                        LOBYTE(v758) = 0;
                        do
                        {
                          v486 ^= *(_BYTE *)(v487 + v468);
                          ++v487;
                        }
                        while ( v487 < v469 );
                        LOBYTE(v758) = v486;
                        v488 = -1;
                        LODWORD(dwBytes) = 0;
                        v489 = (unsigned __int8 *)v468;
                        v763 = -1;
                        LODWORD(v788) = 0;
                        v490 = 0;
                        v491 = v484;
                        v767 = 0;
                        v492 = v469 & 7;
                        if ( (v469 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v493 = 0;
                          LODWORD(v788) = 0;
                          v494 = 0;
                          v495 = 56;
                          do
                          {
                            v496 = *v489;
                            if ( v490 >= 4 )
                              v493 |= v496 << v495;
                            else
                              v494 |= v496 << (v495 - 32);
                            ++v489;
                            ++v490;
                            v495 -= 8;
                          }
                          while ( v490 < v492 );
                          LODWORD(v788) = v494;
                          LODWORD(dwBytes) = v493;
                          v497 = v493 ^ 0x90DDC3B0;
                          v490 = v494 ^ 0xE0E72D5C;
                          v763 = v497;
                          v767 = v494 ^ 0xE0E72D5C;
                          v498 = 0;
                          if ( (v469 & 7) != 0 )
                          {
                            do
                            {
                              if ( v498 >= 4 )
                              {
                                v497 = __ROL4__(v497, 8);
                                *v491 = v497;
                              }
                              else
                              {
                                v490 = __ROL4__(v490, 8);
                                *v491 = v490;
                              }
                              ++v491;
                              ++v498;
                            }
                            while ( v498 < v492 );
                            v490 = v767;
                            v497 = v763;
                          }
                          v499 = v492 - 4;
                          if ( v492 - 4 <= 0 )
                          {
                            v763 = 0;
                            v488 = 0;
                            if ( v499 < 0 )
                            {
                              v490 = (unsigned int)v490 >> (-8 * v499) << (-8 * v499);
                              v767 = v490;
                            }
                          }
                          else
                          {
                            v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                            v763 = v488;
                          }
                        }
                        v500 = v469 >> 3;
                        if ( v469 >> 3 )
                        {
                          v501 = dwBytes;
                          v502 = v491 + 7;
                          v503 = (int)v788;
                          v504 = v489 + 2;
                          do
                          {
                            v505 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
                            v506 = v504[5];
                            v507 = (v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8;
                            v504 += 8;
                            v508 = v506 | v507;
                            v509 = v508 ^ v488;
                            v510 = v505 ^ (__ROR4__(v509, 5) + 18333 * __ROL4__(-1972736996 - v509, 11)) ^ v490;
                            v511 = (47098 * (v510 ^ 0x479D)) ^ __ROR4__(v510, 1) ^ v509;
                            v512 = __ROR4__(v511, 1) ^ (27676 * __ROL4__(v511 ^ 0x8A6A, 2)) ^ v510;
                            v513 = (35434 * __ROL4__(v512 ^ 0xB7FA479D, 5) - (v512 >> 8)) ^ v511;
                            v514 = (v513 >> 1) ^ (18333 * (v513 ^ 0x8A6A)) ^ v512;
                            v515 = (v514 >> 2) ^ (47098 * __ROL4__(v514 - 18333, 5)) ^ v513;
                            v516 = (__ROL4__(v515, 14) + 27676 * __ROL4__(v515 ^ 0xB7FA, 1)) ^ v514;
                            v517 = v515 ^ (v516 - 35434) ^ 0xB7FA479D;
                            v518 = (47098 * (__ROR4__(v517, 8) - 18333)) ^ v516;
                            v519 = v518 ^ v517 ^ 0x3D902B81;
                            v520 = __ROR4__(v519, 9) ^ (27676 * __ROR4__(-1208334435 - v519, 4)) ^ v518;
                            v521 = ((v520 >> 13) + 35434 * __ROL4__(v520 ^ 0x479D, 6)) ^ v519;
                            v522 = (v521 >> 15) ^ (18333 * __ROL4__(v521 - 27676, 3)) ^ (v521 + 1972718663) ^ v520;
                            v523 = (47098 * (v522 - 27676) - (v522 >> 13)) ^ v521;
                            v524 = __ROR4__(v523, 11) ^ (27676 * __ROR4__(-1208334435 - v523, 9)) ^ v522;
                            v525 = (v524 + 1208299001) ^ v523;
                            v526 = (18333 * (v525 ^ 0xB7FA) - __ROR4__(v525, 7)) ^ v524;
                            v527 = (47098 * __ROL4__(v526 ^ 0x8A6A, 4) - __ROR4__(v526, 16)) ^ v525;
                            v528 = (__ROR4__(v527, 4) + 27676 * __ROR4__(-1208334435 - v527, 10)) ^ v526;
                            v529 = __ROR4__(v528, 9) ^ (35434 * __ROR4__(v528 + 1208334435, 4)) ^ v527;
                            v530 = (18333 * __ROL4__(v529 ^ 0x8A6A6C1C, 8) - __ROL4__(v529, 2)) ^ v528;
                            v531 = (47098 * __ROR4__(-1972736996 - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                            v532 = (v531 >> 8) ^ (27676 * (v531 ^ 0xB7FA)) ^ v530;
                            v767 = v503 ^ v532;
                            v503 = v505;
                            v763 = v501 ^ v532 ^ v531 ^ 0x3D902B81;
                            v501 = v508;
                            *(v502 - 4) = v767;
                            v767 = __ROR4__(v767, 8);
                            *v502 = v763;
                            v502 += 8;
                            v763 = __ROR4__(v763, 8);
                            *(v502 - 13) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v502 - 9) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v502 - 14) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v502 - 10) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v502 - 15) = v767;
                            *(v502 - 11) = v763;
                            v490 = __ROR4__(v767, 8);
                            v488 = __ROR4__(v763, 8);
                            v767 = v490;
                            v763 = v488;
                            --v500;
                          }
                          while ( v500 );
                          v486 = v758;
                          v482 = (_QWORD *)pcchLength;
                          v469 = (unsigned __int64)v780;
                          v485 = (char *)k;
                        }
                        v533 = v469 + 8;
                        *(_QWORD *)&v485[v469] = v486;
                        v833 = v485;
                        v860 = (unsigned int *)(v469 + 8);
                        v862 = &qword_180708968;
                        v864 = 8LL;
                        v868 = 160LL;
                        v866 = (unsigned int *)xmmword_1807088C0;
                        v534 = GetProcessHeap();
                        v535 = HeapAlloc(v534, 8u, 0x30uLL);
                        v361 = 0LL;
                        v536 = v535;
                        if ( v535 )
                        {
                          *v535 = v533;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, v533);
                          v361 = 0LL;
                          if ( !v538 )
                            goto LABEL_723;
                          *((_QWORD *)v536 + 1) = v538;
                          memcpy_0(v538, v485, v533);
                          v536[4] = 160;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, 0xA0uLL);
                          v361 = 0LL;
                          if ( !v540 )
                            goto LABEL_723;
                          *((_QWORD *)v536 + 3) = v540;
                          *v540 = xmmword_1807088C0[0];
                          v540[1] = xmmword_1807088C0[1];
                          v540[2] = xmmword_1807088C0[2];
                          v540[3] = xmmword_1807088C0[3];
                          v540[4] = xmmword_1807088C0[4];
                          v540[5] = xmmword_1807088C0[5];
                          v540[6] = xmmword_1807088C0[6];
                          v540[7] = xmmword_1807088C0[7];
                          v540[8] = xmmword_1807088C0[8];
                          v540[9] = xmmword_1807088C0[9];
                          v536[8] = 8;
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, 8uLL);
                          v361 = 0LL;
                          if ( v542 )
                          {
                            *((_QWORD *)v536 + 5) = v542;
                            v482 = v536;
                            *v542 = qword_180708968;
                            v483 = 0;
                            v536 = 0LL;
                          }
                          else
                          {
LABEL_723:
                            v483 = -1073741801;
                          }
                          if ( v536 )
                          {
                            v543 = (void *)*((_QWORD *)v536 + 1);
                            if ( v543 )
                            {
                              v544 = GetProcessHeap();
                              HeapFree(v544, 0, v543);
                              *((_QWORD *)v536 + 1) = 0LL;
                            }
                            v545 = (void *)*((_QWORD *)v536 + 3);
                            if ( v545 )
                            {
                              v546 = GetProcessHeap();
                              HeapFree(v546, 0, v545);
                              *((_QWORD *)v536 + 3) = 0LL;
                            }
                            v547 = (void *)*((_QWORD *)v536 + 5);
                            if ( v547 )
                            {
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v547);
                              *((_QWORD *)v536 + 5) = 0LL;
                            }
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, v536);
                            v361 = 0LL;
                          }
                        }
                        else
                        {
                          v483 = -1073741801;
                        }
                        v470 = (int)v776;
                        if ( v483 >= 0 )
                        {
                          v821 = v482;
                          v482 = 0LL;
                        }
                      }
                      else
                      {
                        v483 = -1073741823;
                      }
                      v550 = v833;
                      if ( v833 )
                      {
                        v551 = GetProcessHeap();
                        HeapFree(v551, 0, v550);
                        v361 = 0LL;
                        v833 = 0LL;
                      }
                      if ( v482 )
                      {
                        v552 = (void *)v482[1];
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          v482[1] = 0LL;
                        }
                        v554 = (void *)v482[3];
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          v482[3] = 0LL;
                        }
                        v556 = (void *)v482[5];
                        if ( v556 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          v482[5] = 0LL;
                        }
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, v482);
                        v361 = 0LL;
                      }
                      v471 = (unsigned int *)v782;
                    }
                    else
                    {
                      v483 = -1073741811;
                    }
                    v481 = v483 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_965;
                    v559 = (const void **)v821;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4LL, *(unsigned int *)v821, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, v560, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v559 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v561 < 0) )
                    {
                      v562 = v794;
                    }
                    else
                    {
                      v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v559 + 8), &dwBytes);
                      v562 = v794;
                      if ( v561 >= 0 )
                        v562 = dwBytes;
                      v794 = v562;
                    }
                    if ( v561 >= 0 )
                    {
                      v563 = v562;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v563);
                      v361 = 0LL;
                      v566 = v565;
                      if ( v565 )
                      {
                        k = v565;
                        *v565 = *(_DWORD *)v559;
                        v561 = RtlULongLongAdd(v565, 4LL, &k);
                        if ( v561 >= 0 )
                        {
                          memcpy_0(k, v559[1], *(unsigned int *)v559);
                          v567 = RtlULongLongAdd(k, *(unsigned int *)v559, &k);
                          v361 = 0LL;
                          v561 = v567;
                          if ( v567 >= 0 )
                          {
                            v568 = k;
                            *(_DWORD *)k = *((_DWORD *)v559 + 4);
                            v561 = RtlULongLongAdd(v568, 4LL, &k);
                            if ( v561 >= 0 )
                            {
                              memcpy_0(k, v559[3], *((unsigned int *)v559 + 4));
                              v569 = RtlULongLongAdd(k, *((unsigned int *)v559 + 4), &k);
                              v361 = 0LL;
                              v561 = v569;
                              if ( v569 >= 0 )
                              {
                                v570 = k;
                                *(_DWORD *)k = *((_DWORD *)v559 + 8);
                                v561 = RtlULongLongAdd(v570, 4LL, &k);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0(k, v559[5], *((unsigned int *)v559 + 8));
                                  v571 = RtlULongLongAdd(k, *((unsigned int *)v559 + 8), &k);
                                  v361 = 0LL;
                                  v561 = v571;
                                  if ( v571 >= 0 )
                                  {
                                    v470 = v794;
                                    v772 = v566;
                                    v566 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v566 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v566);
                          v361 = 0LL;
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v481 = v561 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_965;
                    v870 = v361;
                    v573 = 0;
                    v831 = (int)v361;
                    v839 = 0;
                    v872 = 0LL;
                    v796 = 8;
                    v574 = RtlUIntAdd(8LL, (unsigned int)v754, &v796);
                    v481 = v574 | 0x10000000;
                    if ( v574 < 0 )
                      goto LABEL_804;
                    v576 = (v796 + 7) & 0xFFFFFFF8;
                    if ( v576 >= v796 )
                    {
                      v811 = (v796 + 7) & 0xFFFFFFF8;
                      v577 = RtlUIntAdd(v576, v575, &v811);
                      v578 = v819;
                      v481 = v577;
                      if ( v577 >= 0 )
                        v578 = v811;
                      v819 = v578;
                    }
                    else
                    {
                      v481 = -1073741675;
                    }
                    if ( v481 < 0 )
                      goto LABEL_804;
                    if ( !*((_QWORD *)&v769 + 1) || (unsigned int)v769 <= 1 )
                      goto LABEL_803;
                    v579 = (unsigned int *)*((_QWORD *)&v769 + 1);
                    k = (void *)*((_QWORD *)&v769 + 1);
                    while ( 1 )
                    {
                      v580 = *v579;
                      v481 = RtlULongLongAdd(v579, 4LL, &k);
                      if ( v481 < 0 )
                        break;
                      v481 = RtlULongLongAdd(k, v580, &k);
                      if ( v481 < 0 )
                        break;
                      v579 = (unsigned int *)k;
                      if ( v581 != -1 )
                      {
                        v481 = RtlULongLongAdd(k, 4LL, &k);
                        if ( v481 >= 0 )
                        {
                          v583 = (unsigned int *)k;
                          v831 = v582;
                          if ( !v582 )
                            v583 = 0LL;
                          v870 = v583;
                        }
                        break;
                      }
                    }
                    if ( v481 < 0 )
                      goto LABEL_804;
                    if ( (unsigned int)v769 > 2 )
                    {
                      v584 = (unsigned int *)*((_QWORD *)&v769 + 1);
                      k = (void *)*((_QWORD *)&v769 + 1);
                      while ( 1 )
                      {
                        v585 = *v584;
                        v481 = RtlULongLongAdd(v584, 4LL, &k);
                        if ( v481 < 0 )
                          break;
                        v481 = RtlULongLongAdd(k, v585, &k);
                        if ( v481 < 0 )
                          break;
                        v584 = (unsigned int *)k;
                        if ( (unsigned int)(v587 + 1) >= 2 )
                        {
                          v481 = RtlULongLongAdd(k, 4LL, &k);
                          if ( v481 >= 0 )
                          {
                            v589 = k;
                            v573 = v588;
                            if ( !v588 )
                              v589 = 0LL;
                            v839 = v588;
                            v872 = v589;
                          }
                          break;
                        }
                      }
                      if ( v481 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v481 = RtlUIntAdd(4LL, v586, &dwBytes);
                        if ( v481 < 0 || (v481 = RtlUIntAdd((unsigned int)dwBytes, v590, &dwBytes), v481 < 0) )
                        {
                          v361 = 0LL;
                        }
                        else
                        {
                          v592 = RtlUIntAdd((unsigned int)dwBytes, v591, &dwBytes);
                          v361 = 0LL;
                          v481 = v592;
                          if ( v592 >= 0 )
                          {
                            v481 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v481 >= 0 )
                            {
                              v481 = RtlUIntAdd((unsigned int)dwBytes, v573, &dwBytes);
                              v593 = v813;
                              if ( v481 >= 0 )
                                v593 = dwBytes;
                              v813 = v593;
                              goto LABEL_810;
                            }
                          }
                        }
                        v593 = v813;
LABEL_810:
                        if ( v481 < 0 )
                        {
LABEL_965:
                          v715 = (void *)v759;
                          if ( v759 )
                          {
                            v716 = GetProcessHeap();
                            HeapFree(v716, 0, v715);
                            v361 = 0LL;
                          }
                          v717 = v821;
                          if ( v821 )
                          {
                            v718 = (void *)*((_QWORD *)v821 + 1);
                            if ( v718 )
                            {
                              v719 = GetProcessHeap();
                              HeapFree(v719, 0, v718);
                              v717[1] = 0LL;
                            }
                            v720 = (void *)v717[3];
                            if ( v720 )
                            {
                              v721 = GetProcessHeap();
                              HeapFree(v721, 0, v720);
                              v717[3] = 0LL;
                            }
                            v722 = (void *)v717[5];
                            if ( v722 )
                            {
                              v723 = GetProcessHeap();
                              HeapFree(v723, 0, v722);
                              v717[5] = 0LL;
                            }
                            v724 = GetProcessHeap();
                            HeapFree(v724, 0, v717);
                            v361 = 0LL;
                            v821 = 0LL;
                          }
                          v725 = v772;
                          if ( v772 )
                          {
                            v726 = GetProcessHeap();
                            HeapFree(v726, 0, v725);
                            v361 = 0LL;
                          }
                          v727 = v782;
                          if ( v782 )
                          {
                            v728 = GetProcessHeap();
                            HeapFree(v728, 0, v727);
                            v361 = 0LL;
                          }
                          v729 = v800;
                          if ( v800 )
                          {
                            v730 = (void *)*((_QWORD *)v800 + 1);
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
                            v361 = 0LL;
                          }
                          v737 = v798;
                          if ( v798 )
                          {
                            v738 = GetProcessHeap();
                            HeapFree(v738, 0, v737);
                            v361 = 0LL;
                          }
                          if ( v481 >= 0 )
                          {
                            if ( (_DWORD)v807 )
                            {
                              v739 = (unsigned int *)*((_QWORD *)&v807 + 1);
                              if ( *((_QWORD *)&v807 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v807 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v807 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v743 = (int *)pcchLength;
                                  v857 = v742;
                                  if ( !v742 )
                                    v743 = (int *)v361;
                                  v896 = v743;
                                  if ( v742 == v740 )
                                  {
                                    v793 = *v743;
                                    if ( v793 >= 0 && v741 > 1 )
                                    {
                                      for ( k = v739;
                                            (int)RtlULongLongAdd(v739, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v739, &k) >= 0;
                                            v739 = (unsigned int *)k )
                                      {
                                        if ( v744 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v746 = k;
                                            v881 = v745;
                                            if ( !v745 )
                                              v746 = v361;
                                            v897 = v746;
                                            if ( v745 == 8 )
                                              v898 = *v746;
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
                          v423 = v755;
                          v424 = v757;
                          goto LABEL_1010;
                        }
                        if ( v593 > 0x400000 )
                        {
                          v481 = -2147418113;
                          goto LABEL_965;
                        }
                        v773 = v593;
LABEL_805:
                        if ( v481 < 0 )
                          goto LABEL_965;
                        v594 = v773;
                        v595 = (int)v361;
                        v596 = GetProcessHeap();
                        v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                        v361 = 0LL;
                        if ( v597 )
                        {
                          v471 = v597;
                          v782 = v597;
                        }
                        else
                        {
                          v595 = -1073741801;
                        }
                        v481 = v595 | 0x10000000;
                        if ( v481 < 0 )
                          goto LABEL_965;
                        if ( !v772 || !v471 )
                        {
                          v481 = -2147024809;
                          goto LABEL_965;
                        }
                        v888[0] = v772;
                        v890 = v773;
                        v889 = v470;
                        v888[1] = v471;
                        v891 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v598 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v599 = ((__int64 (__fastcall *)(__int64, _QWORD *))v598)(134LL, v888);
                          v600 = v773;
                          v361 = 0LL;
                          v481 = v599 | 0x10000000;
                          if ( v599 >= 0 )
                            v600 = v890;
                          v773 = v600;
                        }
                        else
                        {
                          v601 = GetLastError();
                          v361 = 0LL;
                          v481 = v601;
                          if ( v601 > 0 )
                            v481 = (unsigned __int16)v601 | 0x80070000;
                          if ( v481 >= 0 )
                            v481 = -2147467259;
                          v600 = v773;
                        }
                        if ( v481 == -805306333 )
                        {
                          v481 = -2147024774;
                          goto LABEL_965;
                        }
                        if ( v481 < 0 )
                          goto LABEL_965;
                        v602 = 0LL;
                        if ( (unsigned int)v600 < 4 )
                          goto LABEL_852;
                        v603 = *v471;
                        v604 = v471 + 1;
                        if ( v471 + 1 >= v471 )
                        {
                          if ( (int)v600 - 4 < (unsigned int)v603 )
                            goto LABEL_852;
                          v605 = (unsigned int *)((char *)v604 + v603);
                          v780 = (char *)v604 + v603;
                          if ( (unsigned int *)((char *)v604 + v603) >= v604 && (unsigned int)v603 < 0xFFFFFFFC )
                          {
                            if ( (unsigned int)(v600 - (v603 + 4)) < 4 )
                              goto LABEL_852;
                            v606 = *v605;
                            v607 = v605 + 1;
                            if ( v605 + 1 >= v605 )
                            {
                              v608 = v603 + 8;
                              if ( (int)v603 + 8 >= (unsigned int)(v603 + 4) )
                              {
                                if ( (unsigned int)v600 - v608 < (unsigned int)v606 )
                                  goto LABEL_852;
                                v609 = (unsigned int *)((char *)v607 + v606);
                                if ( (unsigned int *)((char *)v607 + v606) >= v607 )
                                {
                                  v610 = v606 + v608;
                                  if ( (unsigned int)v606 + v608 >= v608 )
                                  {
                                    if ( (unsigned int)v600 - v610 < 4 )
                                      goto LABEL_852;
                                    v611 = *v609;
                                    v754 = v609 + 1;
                                    if ( v609 + 1 >= v609 )
                                    {
                                      v612 = v610 + 4;
                                      if ( v610 + 4 >= v610 )
                                      {
                                        if ( (unsigned int)v600 - v612 < (unsigned int)v611 )
                                          goto LABEL_852;
                                        if ( (unsigned int)v611 + v612 >= v612 )
                                        {
                                          if ( (_DWORD)v600 == (_DWORD)v611 + v612
                                            && (unsigned int)(v603 + v611 + v606) + 12LL == (unsigned int)v600 )
                                          {
                                            v613 = GetProcessHeap();
                                            v614 = HeapAlloc(v613, 8u, 0x30uLL);
                                            v361 = 0LL;
                                            v615 = v614;
                                            if ( !v614 )
                                            {
                                              v616 = -1073741801;
LABEL_875:
                                              if ( v616 >= 0 )
                                              {
                                                v800 = v602;
                                                v602 = 0LL;
                                              }
                                              if ( v602 )
                                              {
                                                v632 = (void *)v602[1];
                                                if ( v632 )
                                                {
                                                  v633 = GetProcessHeap();
                                                  HeapFree(v633, 0, v632);
                                                  v602[1] = 0LL;
                                                }
                                                v634 = (void *)v602[3];
                                                if ( v634 )
                                                {
                                                  v635 = GetProcessHeap();
                                                  HeapFree(v635, 0, v634);
                                                  v602[3] = 0LL;
                                                }
                                                v636 = (void *)v602[5];
                                                if ( v636 )
                                                {
                                                  v637 = GetProcessHeap();
                                                  HeapFree(v637, 0, v636);
                                                  v602[5] = 0LL;
                                                }
                                                v638 = GetProcessHeap();
                                                HeapFree(v638, 0, v602);
                                                v361 = 0LL;
                                              }
LABEL_886:
                                              v481 = v616 | 0x10000000;
                                              if ( v481 < 0 )
                                                goto LABEL_965;
                                              v639 = 0LL;
                                              v806 = 0LL;
                                              v640 = 0;
                                              v846 = 0LL;
                                              LODWORD(v754) = 0;
                                              if ( !v800
                                                || (v641 = (unsigned __int8 *)*((_QWORD *)v800 + 1), (v788 = v641) == 0LL)
                                                || !*(_DWORD *)v800 )
                                              {
                                                v640 = -1073741811;
                                                goto LABEL_928;
                                              }
                                              v642 = *(unsigned int *)v800;
                                              LODWORD(v776) = 0;
                                              if ( !v642 )
                                                goto LABEL_925;
                                              v643 = v642 - 8;
                                              k = (void *)v643;
                                              v644 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v643, v600);
                                              v361 = 0LL;
                                              v780 = (char *)v644;
                                              v646 = v644;
                                              if ( !v644 )
                                              {
                                                v639 = v806;
                                                goto LABEL_925;
                                              }
                                              v765 = 0;
                                              LOBYTE(v645) = 0;
                                              v647 = v641;
                                              LOBYTE(v758) = 0;
                                              v648 = v644;
                                              v649 = 0;
                                              v650 = v643 & 7;
                                              if ( (v643 & 7) != 0 )
                                              {
                                                v762 = -1;
                                                v651 = 0;
                                                v802 = 0;
                                                v652 = 56;
                                                do
                                                {
                                                  v653 = *v647;
                                                  if ( (int)v361 >= 4 )
                                                    v651 |= v653 << v652;
                                                  else
                                                    v649 |= v653 << (v652 - 32);
                                                  ++v647;
                                                  LODWORD(v361) = (_DWORD)v361 + 1;
                                                  v652 -= 8;
                                                }
                                                while ( (int)v361 < v650 );
                                                v802 = v651;
                                                v654 = v651 ^ 0xEDC2E29B;
                                                v361 = 0LL;
                                                v762 = v654;
                                                v655 = v649 ^ 0x9612A092;
                                                v656 = 0;
                                                v765 = v649 ^ 0x9612A092;
                                                if ( (v643 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v656 >= 4 )
                                                    {
                                                      v654 = __ROL4__(v654, 8);
                                                      *(_BYTE *)v648 = v654;
                                                    }
                                                    else
                                                    {
                                                      v655 = __ROL4__(v655, 8);
                                                      *(_BYTE *)v648 = v655;
                                                    }
                                                    v648 = (DirectUI *)((char *)v648 + 1);
                                                    ++v656;
                                                  }
                                                  while ( v656 < v650 );
                                                  v655 = v765;
                                                  v654 = v762;
                                                }
                                                v657 = v650 - 4;
                                                if ( v650 - 4 <= 0 )
                                                {
                                                  v658 = 0;
                                                  v762 = 0;
                                                  if ( v657 < 0 )
                                                  {
                                                    v655 = v655 >> (-8 * v657) << (-8 * v657);
                                                    v765 = v655;
                                                  }
LABEL_911:
                                                  v659 = v643 >> 3;
                                                  if ( v643 >> 3 )
                                                  {
                                                    v660 = v802;
                                                    v661 = (char *)v648 + 7;
                                                    v662 = v647 + 2;
                                                    v663 = v659;
                                                    do
                                                    {
                                                      v664 = *(v662 - 1) | (*(v662 - 2) << 8);
                                                      v665 = v662[2] << 8;
                                                      v666 = *v662;
                                                      v662 += 8;
                                                      v667 = *(v662 - 7) | ((v666 | (v664 << 8)) << 8);
                                                      v668 = v667 ^ v655;
                                                      v669 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v665) << 8)) << 8);
                                                      v670 = v668 ^ v669 ^ v658 ^ 0xA1FA10AF;
                                                      v671 = (__ROL4__(v670, 10) + 3869 * __ROL4__(v670 + 1510006862, 5)) ^ v668;
                                                      v672 = (42495 * __ROR4__(v671 + 67440413, 9) - __ROL4__(v671, 2)) ^ v670;
                                                      v673 = (8114 * (v672 - 3869) - (v672 >> 13)) ^ v671;
                                                      v674 = (1029 * __ROL4__(v673 ^ 0xA5FF, 6) - __ROL4__(v673, 2)) ^ v672;
                                                      v675 = (67440413 - (v674 ^ 0xA5FF1FB2)) ^ v673;
                                                      v676 = (42495 * (v675 ^ 0xF1D)) ^ __ROR4__(v675, 6) ^ v674;
                                                      v677 = (__ROL4__(v676, 2) + 8114 * __ROR4__(v676 + 67440413, 15)) ^ v675;
                                                      v678 = (1029 * __ROR4__(v677 + 1510006862, 14) - __ROL4__(v677, 8)) ^ v676;
                                                      v679 = __ROR4__(v678, 10) ^ (3869 * __ROR4__(
                                                                                            v678 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v677;
                                                      v680 = (v679 >> 10) ^ (42495 * (v679 ^ 0x405)) ^ v678;
                                                      v681 = (1029 * (__ROR4__(~v680, 5) + 8114)) ^ v679;
                                                      v682 = v681 ^ v680 ^ 0xA1FA10AF;
                                                      v683 = (__ROR4__(v682, 16) + 3869
                                                                                 * __ROL4__(v682 - 1510006862, 13)) ^ v681;
                                                      v684 = (42495 * __ROR4__(v683 - 67440413, 6) - __ROR4__(v683, 4)) ^ v682;
                                                      v685 = (8114 * __ROR4__(67440413 - v684, 8) - __ROR4__(v684, 10)) ^ v683;
                                                      v686 = (1029 * (v685 ^ 0x1FB2) + __ROR4__(v685, 11)) ^ v684;
                                                      v687 = v685 ^ (v686 - 3869) ^ 0xA5FF1FB2;
                                                      v688 = (42495 * (v685 ^ (v686 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v687, 7) ^ v686;
                                                      v689 = ((v688 >> 5) + 8114 * (v688 ^ 0xA5FF)) ^ v687;
                                                      v690 = (1029 * (v689 ^ 0xF1D) - __ROR4__(v689, 11)) ^ v688;
                                                      v691 = (__ROL4__(v690, 2) + 3869 * __ROR4__(v690 + 1510006862, 9)) ^ v689;
                                                      v692 = (v691 >> 14) ^ (42495 * (v691 ^ 0xF1D)) ^ v690;
                                                      v762 = v660 ^ v692;
                                                      v660 = v669;
                                                      v693 = v649 ^ (8114 * __ROL4__(v692 ^ 0x4050F1D, 5) - (v692 >> 2));
                                                      v649 = v667;
                                                      v765 = v693 ^ v691;
                                                      *(v661 - 4) = v693 ^ v691;
                                                      v765 = __ROR4__(v765, 8);
                                                      *v661 = v762;
                                                      v661 += 8;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v661 - 13) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v661 - 9) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v661 - 14) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v661 - 10) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v661 - 15) = v765;
                                                      *(v661 - 11) = v762;
                                                      v655 = __ROR4__(v765, 8);
                                                      v658 = __ROR4__(v762, 8);
                                                      v765 = v655;
                                                      v762 = v658;
                                                      --v663;
                                                    }
                                                    while ( v663 );
                                                    v645 = (unsigned __int8)v758;
                                                    v361 = 0LL;
                                                    v640 = (int)v754;
                                                    v646 = (DirectUI *)v780;
                                                    v643 = (unsigned __int64)k;
                                                  }
                                                  for ( m = 0LL; m < v643; ++m )
                                                    LOBYTE(v645) = *((_BYTE *)v646 + m) ^ v645;
                                                  if ( (unsigned __int8)v645 == *(_QWORD *)&v788[v643] )
                                                  {
                                                    v695 = (int)v776;
                                                    v639 = v646;
                                                    v806 = v646;
                                                    v646 = 0LL;
                                                    v846 = v643;
                                                  }
                                                  else
                                                  {
                                                    v639 = v806;
                                                    v695 = -1073425151;
                                                  }
                                                  if ( v646 )
                                                  {
                                                    DirectUI::HFree(v646, (void *)v645);
                                                    v639 = v806;
                                                    v361 = 0LL;
                                                  }
                                                  if ( v695 >= 0 )
                                                  {
                                                    v798 = v639;
                                                    v639 = 0LL;
                                                    v806 = 0LL;
                                                    v781 = v846;
                                                    goto LABEL_926;
                                                  }
LABEL_925:
                                                  v640 = -1073741823;
LABEL_926:
                                                  if ( v639 )
                                                  {
                                                    v696 = GetProcessHeap();
                                                    HeapFree(v696, 0, v639);
                                                    v361 = 0LL;
                                                    v806 = 0LL;
                                                  }
LABEL_928:
                                                  v481 = v640 | 0x10000000;
                                                  if ( v481 < 0 )
                                                    goto LABEL_965;
                                                  k = v798;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v781 >= 4 )
                                                  {
                                                    LODWORD(v776) = *(_DWORD *)v798;
                                                    v698 = RtlULongLongAdd(v798, 4LL, &k);
                                                    if ( v698 < 0 )
                                                      goto LABEL_964;
                                                    v698 = RtlUIntAdd(0LL, v697, &dwBytes);
                                                    if ( v698 < 0 )
                                                      goto LABEL_964;
                                                    if ( v781 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                    {
                                                      v700 = *(unsigned int *)k;
                                                      v698 = RtlULongLongAdd(k, v699, &k);
                                                      if ( v698 < 0 )
                                                        goto LABEL_964;
                                                      v698 = RtlUIntAdd((unsigned int)dwBytes, v701, &dwBytes);
                                                      if ( v698 < 0 )
                                                        goto LABEL_964;
                                                      if ( v781 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                      {
                                                        v698 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v700,
                                                                 &dwBytes);
                                                        if ( v698 < 0 )
                                                          goto LABEL_964;
                                                        v703 = k;
                                                        if ( v702 + (unsigned __int64)v781 >= (unsigned __int64)k + v700
                                                          && v781 + v702 - v700 - (unsigned __int64)k < 8 )
                                                        {
                                                          v704 = v361;
                                                          v698 = (int)v361;
                                                          v705 = (unsigned int)v361;
                                                          if ( !k )
                                                          {
LABEL_952:
                                                            if ( (_DWORD)v700 )
                                                            {
                                                              v713 = GetProcessHeap();
                                                              v714 = (unsigned int *)HeapAlloc(v713, 8u, v700);
                                                              v361 = 0LL;
                                                              v704 = v714;
                                                              if ( !v714 )
                                                              {
                                                                v698 = -1073741801;
                                                                goto LABEL_961;
                                                              }
                                                              v698 = 0;
                                                            }
                                                            if ( v703 )
                                                            {
                                                              memcpy_0(v704, v703, v700);
                                                              v361 = 0LL;
                                                            }
                                                            *((_QWORD *)&v807 + 1) = v704;
                                                            *(_QWORD *)&v807 = __PAIR64__(v700, v705);
LABEL_961:
                                                            if ( v698 < 0 || (_DWORD)v776 == (_DWORD)v807 )
                                                              goto LABEL_964;
                                                            goto LABEL_963;
                                                          }
                                                          v698 = RtlULongLongAdd(k, (unsigned int)v700, &pcchLength);
                                                          if ( v698 < 0 )
                                                            goto LABEL_961;
                                                          v707 = pcchLength;
                                                          if ( (unsigned __int64)v703 < pcchLength )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v698 = RtlULongLongAdd(v706, 4LL, &pcchLength);
                                                              if ( v698 < 0 )
                                                                break;
                                                              if ( pcchLength > v709 )
                                                                goto LABEL_955;
                                                              v710 = RtlUIntAdd(4LL, *v708, &v754);
                                                              v698 = v710;
                                                              if ( v710 >= 0 )
                                                                v712 = (unsigned int)v754;
                                                              v841 = v712;
                                                              if ( v710 < 0 )
                                                                break;
                                                              v698 = RtlULongLongAdd(v711, v712, &v780);
                                                              if ( v698 < 0 )
                                                                break;
                                                              v706 = v780;
                                                              if ( (unsigned __int64)v780 > v707 )
                                                                goto LABEL_955;
                                                              ++v705;
                                                              if ( (unsigned __int64)v780 >= v707 )
                                                                goto LABEL_950;
                                                            }
                                                            v361 = 0LL;
                                                            goto LABEL_961;
                                                          }
LABEL_950:
                                                          if ( v706 == (char *)v707 )
                                                          {
                                                            v361 = 0LL;
                                                            goto LABEL_952;
                                                          }
LABEL_955:
                                                          v698 = -1073741811;
                                                          v361 = 0LL;
LABEL_964:
                                                          v481 = v698 | 0x10000000;
                                                          goto LABEL_965;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_963:
                                                  v698 = -1073741762;
                                                  goto LABEL_964;
                                                }
                                                v658 = v654 >> (8 * (4 - v657)) << (8 * (4 - v657));
                                              }
                                              else
                                              {
                                                v658 = 0;
                                                v655 = 0;
                                              }
                                              v762 = v658;
                                              goto LABEL_911;
                                            }
                                            v616 = 0;
                                            if ( v782 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v614 = 0;
                                              v614[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v614 = v603;
                                              v617 = GetProcessHeap();
                                              v618 = HeapAlloc(v617, 8u, v603);
                                              v361 = 0LL;
                                              if ( !v618 )
                                                goto LABEL_856;
                                              v615[1] = v618;
                                              memcpy_0(v618, (char *)v782 + 4, v603);
                                              v361 = 0LL;
                                            }
                                            v619 = v780 + 4;
                                            if ( v780 == (char *)-4LL )
                                            {
                                              *((_DWORD *)v615 + 4) = 0;
                                              v615[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v615 + 4) = v606;
                                              v620 = GetProcessHeap();
                                              v621 = HeapAlloc(v620, 8u, v606);
                                              v361 = 0LL;
                                              if ( !v621 )
                                                goto LABEL_856;
                                              v615[3] = v621;
                                              v616 = 0;
                                              memcpy_0(v621, v619, v606);
                                              v361 = 0LL;
                                            }
                                            v622 = v754;
                                            if ( !v754 )
                                            {
                                              *((_DWORD *)v615 + 8) = 0;
                                              v615[5] = 0LL;
                                              goto LABEL_866;
                                            }
                                            *((_DWORD *)v615 + 8) = v611;
                                            v623 = GetProcessHeap();
                                            v624 = HeapAlloc(v623, 8u, v611);
                                            v361 = 0LL;
                                            if ( v624 )
                                            {
                                              v615[5] = v624;
                                              v616 = 0;
                                              memcpy_0(v624, v622, v611);
                                              v361 = 0LL;
LABEL_866:
                                              v602 = v615;
                                              v615 = 0LL;
LABEL_867:
                                              if ( v615 )
                                              {
                                                v625 = (void *)v615[1];
                                                if ( v625 )
                                                {
                                                  v626 = GetProcessHeap();
                                                  HeapFree(v626, 0, v625);
                                                  v615[1] = 0LL;
                                                }
                                                v627 = (void *)v615[3];
                                                if ( v627 )
                                                {
                                                  v628 = GetProcessHeap();
                                                  HeapFree(v628, 0, v627);
                                                  v615[3] = 0LL;
                                                }
                                                v629 = (void *)v615[5];
                                                if ( v629 )
                                                {
                                                  v630 = GetProcessHeap();
                                                  HeapFree(v630, 0, v629);
                                                  v615[5] = 0LL;
                                                }
                                                v631 = GetProcessHeap();
                                                HeapFree(v631, 0, v615);
                                                v361 = 0LL;
                                              }
                                              goto LABEL_875;
                                            }
LABEL_856:
                                            v616 = -1073741801;
                                            goto LABEL_867;
                                          }
LABEL_852:
                                          v616 = -1073741762;
                                          goto LABEL_886;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v616 = -1073741675;
                        goto LABEL_886;
                      }
                    }
                    else
                    {
LABEL_803:
                      v481 = -1073741811;
                    }
LABEL_804:
                    v361 = 0LL;
                    goto LABEL_805;
                  }
                }
              }
              goto LABEL_1009;
            }
          }
          goto LABEL_1009;
        }
        v460 = (unsigned int *)*((_QWORD *)&v769 + 1);
        v772 = (LPVOID)*((_QWORD *)&v769 + 1);
        if ( (unsigned int)v769 > (unsigned int)v361 )
        {
          while ( (int)RtlUIntAdd(4LL, *v460, &v754) >= 0 )
          {
            v827 = (int)v754;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)v754, &v772) < 0 )
              break;
            v460 = (unsigned int *)v772;
            if ( v462 + 1 >= (unsigned int)v769 )
              goto LABEL_671;
          }
          goto LABEL_1009;
        }
LABEL_671:
        v463 = RtlULongLongAdd(v460, 4LL, &v771);
        if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        {
          v465 = v771;
          *v464 = 8;
          *v465 = v853;
          LODWORD(v769) = v769 + 1;
          goto LABEL_675;
        }
LABEL_1009:
        v423 = v427;
        goto LABEL_1010;
      }
      v454 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v772 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4LL, *v454, &v754) >= 0 )
        {
          v824 = (int)v754;
          if ( (int)RtlULongLongAdd(v455, (unsigned int)v754, &v772) < 0 )
            break;
          v454 = (unsigned int *)v772;
          if ( v456 + 1 >= (unsigned int)v769 )
            goto LABEL_657;
        }
        goto LABEL_1009;
      }
LABEL_657:
      v457 = RtlULongLongAdd(v454, 4LL, &v771);
      if ( v457 < 0 || (unsigned __int64)v458 + v432 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1009;
      v459 = v771;
      *v458 = v432;
      memcpy_0(v459, v431, v432);
      LODWORD(v769) = v769 + 1;
      v361 = 0LL;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_1009;
    goto LABEL_662;
  }
  v2 = v850;
LABEL_1019:
  v367 = v793;
LABEL_448:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
  if ( v9 < 0 )
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_455;
    }
    v785 = v9;
    goto LABEL_451;
  }
  if ( v367 != 4 )
  {
LABEL_455:
    v785 = -1073418210;
    goto LABEL_451;
  }
  v787 = *v835;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v835);
  if ( v787 && v785 >= 0 )
    *(_BYTE *)v2 = 1;
  return 0LL;
}
