/*
 * XREFs of ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569410
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::Environment::IsConfigExperimentationChangeAllowed(
        SystemSettings::Environment *this,
        bool *a2)
{
  SystemSettings::Environment *v2; // r14
  HLOCAL v3; // rax
  int v4; // edi
  void *v5; // r14
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r15
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  LPVOID v50; // rax
  size_t v51; // rdx
  void *v52; // rbx
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  int v55; // eax
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rcx
  __int64 v63; // r12
  int v64; // eax
  int *v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  unsigned int *v71; // r9
  void *v72; // rcx
  int v73; // eax
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  void *v81; // rbx
  char *v82; // r11
  HANDLE v83; // rax
  void *v84; // rbx
  HANDLE v85; // rax
  HANDLE v86; // rax
  HANDLE v87; // rax
  void *v88; // r14
  void *v89; // r13
  HANDLE v90; // rax
  void *v91; // rax
  void *v92; // r15
  size_t v93; // rsi
  HANDLE v94; // rax
  void *v95; // rax
  void *v96; // r12
  unsigned int v97; // r14d
  unsigned int v98; // r9d
  int v99; // eax
  unsigned int v100; // r9d
  int v101; // r10d
  int v102; // eax
  unsigned int v103; // r9d
  int v104; // r10d
  int v105; // eax
  int v106; // r10d
  unsigned int v107; // ebx
  HANDLE v108; // rax
  LPVOID v109; // rax
  int v110; // eax
  _DWORD *v111; // r9
  _DWORD *v112; // rdx
  int v113; // r11d
  int v114; // eax
  int v115; // edx
  int v116; // eax
  int v117; // edx
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  unsigned __int8 *v156; // r13
  unsigned __int64 v157; // r14
  int v158; // r15d
  unsigned int *v159; // r12
  int v160; // edi
  unsigned int v161; // eax
  unsigned int v162; // ebx
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rbx
  __int64 v166; // rdx
  size_t v167; // rcx
  HANDLE v168; // rax
  _QWORD *v169; // rsi
  int v170; // edi
  _BYTE *v171; // rax
  char *v172; // r12
  unsigned __int8 v173; // dl
  unsigned __int64 k; // rcx
  int v175; // edi
  unsigned __int8 *v176; // r9
  _BYTE *v177; // r10
  int v178; // r13d
  int v179; // r8d
  int v180; // edi
  int v181; // ebx
  char v182; // r11
  int v183; // eax
  int v184; // eax
  unsigned int v185; // edi
  int v186; // eax
  unsigned __int64 v187; // r15
  int v188; // esi
  _BYTE *v189; // r12
  unsigned __int8 *v190; // r14
  int v191; // r11d
  int v192; // r10d
  int v193; // eax
  int v194; // r11d
  int v195; // r10d
  int v196; // edi
  unsigned int v197; // ebx
  int v198; // edi
  unsigned int v199; // ebx
  unsigned int v200; // edi
  unsigned int v201; // ebx
  int v202; // edi
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  unsigned int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  unsigned int v218; // r9d
  int v219; // ebx
  unsigned int v220; // edi
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // rsi
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rax
  void *v250; // rbx
  void *v251; // rcx
  void *v252; // rcx
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  char *v257; // r13
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  void *v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  void *v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // edi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  FARPROC v277; // rax
  signed int v278; // eax
  unsigned int v279; // edx
  int v280; // eax
  _QWORD *v281; // rsi
  int v282; // edi
  SIZE_T v283; // r15
  unsigned int *v284; // r8
  SIZE_T v285; // r12
  unsigned int *v286; // r9
  unsigned int v287; // r8d
  unsigned int *v288; // rcx
  unsigned int v289; // r9d
  SIZE_T v290; // r14
  unsigned int v291; // ecx
  HANDLE v292; // rax
  _QWORD *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // rax
  unsigned int *v299; // r15
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  int v316; // edi
  unsigned int *v317; // rsi
  unsigned __int64 v318; // r14
  void *v319; // rax
  void *v320; // rdx
  DirectUI *v321; // r15
  unsigned int *v322; // r9
  _BYTE *v323; // r10
  int v324; // r8d
  int v325; // esi
  int v326; // ebx
  char v327; // r11
  int v328; // eax
  unsigned int v329; // esi
  unsigned int v330; // ebx
  int v331; // eax
  int v332; // eax
  int v333; // ebx
  unsigned __int64 v334; // r12
  _BYTE *v335; // r15
  unsigned __int8 *v336; // r14
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  unsigned int v340; // r11d
  int v341; // esi
  int v342; // r10d
  unsigned int v343; // ebx
  int v344; // esi
  unsigned int v345; // ebx
  int v346; // esi
  int v347; // ebx
  unsigned int v348; // esi
  int v349; // ebx
  int v350; // esi
  int v351; // ebx
  unsigned int v352; // esi
  int v353; // ebx
  int v354; // esi
  unsigned int v355; // ebx
  int v356; // esi
  int v357; // ebx
  int v358; // esi
  int v359; // ebx
  unsigned int v360; // r9d
  unsigned int v361; // ebx
  int v362; // r9d
  int v363; // ebx
  unsigned int v364; // r9d
  unsigned int v365; // ebx
  unsigned int v366; // ecx
  unsigned __int64 m; // rax
  DirectUI *v368; // rbx
  int v369; // esi
  HANDLE v370; // rax
  int v371; // r13d
  int v372; // edx
  int v373; // edi
  __int64 v374; // rdx
  unsigned int v375; // r11d
  SIZE_T v376; // r14
  int v377; // edx
  __int64 v378; // r9
  unsigned int v379; // r10d
  const void *v380; // rbx
  unsigned __int64 v381; // r15
  unsigned int v382; // r12d
  void *v383; // r9
  size_t v384; // r11
  int *v385; // r9
  size_t v386; // r11
  int v387; // eax
  unsigned __int64 v388; // r9
  unsigned int v389; // r10d
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  _QWORD *v393; // rsi
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  _QWORD *v405; // rsi
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  int v415; // r9d
  int *v416; // rax
  void *v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r9d
  _QWORD *v421; // rax
  void *v422; // rcx
  unsigned int v423; // r10d
  int v424; // r9d
  int v425; // r9d
  _DWORD *v426; // rax
  void *v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r10d
  void *v431; // r11
  unsigned int *v432; // rcx
  unsigned int v433; // ebx
  int v434; // r9d
  int v435; // r9d
  unsigned int *v436; // rax
  unsigned int v437; // ebx
  unsigned int *v438; // rcx
  unsigned int v439; // esi
  unsigned int v440; // r10d
  const void *v441; // r11
  int v442; // r9d
  int v443; // r9d
  _DWORD *v444; // rax
  int v445; // ecx
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  _DWORD *v450; // r9
  void *v451; // rcx
  int *v452; // r9
  unsigned __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  unsigned int *v456; // r9
  void *v457; // rcx
  int *v458; // r9
  unsigned __int64 v459; // r9
  int v460; // r10d
  int v461; // eax
  _DWORD *v462; // r9
  _QWORD *v463; // rcx
  unsigned int v464; // ecx
  unsigned int v465; // r9d
  size_t v466; // rbx
  unsigned __int64 v467; // r15
  int v468; // r13d
  unsigned int *v469; // r12
  int v470; // esi
  unsigned int v471; // eax
  unsigned int v472; // ebx
  HANDLE v473; // rax
  char *v474; // rax
  char *v475; // rbx
  __int64 v476; // rdx
  void *v477; // rcx
  HANDLE v478; // rax
  int v479; // esi
  _QWORD *v480; // r14
  int v481; // esi
  _BYTE *v482; // rax
  char *v483; // r12
  unsigned __int8 v484; // dl
  unsigned __int64 v485; // rcx
  int v486; // esi
  unsigned __int8 *v487; // r10
  signed int v488; // ebx
  _BYTE *v489; // r9
  signed int v490; // r8d
  int v491; // esi
  int v492; // r13d
  char v493; // r11
  int v494; // eax
  unsigned int v495; // esi
  int v496; // eax
  int v497; // eax
  unsigned __int64 v498; // r13
  int v499; // r14d
  _BYTE *v500; // r15
  int v501; // r12d
  unsigned __int8 *v502; // rdx
  int v503; // r11d
  int v504; // eax
  int v505; // r10d
  int v506; // r10d
  int v507; // esi
  int v508; // ebx
  int v509; // esi
  unsigned int v510; // ebx
  unsigned int v511; // esi
  unsigned int v512; // ebx
  int v513; // esi
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  unsigned int v531; // esi
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r15
  HANDLE v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  const void **v557; // r14
  int v558; // ecx
  int v559; // esi
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  int v565; // eax
  void *v566; // rcx
  int v567; // eax
  void *v568; // rcx
  int v569; // eax
  HANDLE v570; // rax
  int v571; // ebx
  int v572; // eax
  int v573; // ecx
  unsigned int v574; // eax
  int v575; // eax
  unsigned int v576; // r9d
  unsigned int v577; // ebx
  int v578; // esi
  HANDLE v579; // rax
  unsigned int *v580; // rax
  unsigned int *v581; // rcx
  unsigned int v582; // r14d
  int v583; // r10d
  int v584; // r10d
  char *v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r14d
  int v588; // r9d
  int v589; // r10d
  int v590; // r10d
  void *v591; // rax
  int v592; // ecx
  int v593; // r11d
  int v594; // eax
  unsigned int v595; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v598; // edx
  int v599; // eax
  _QWORD *v600; // r14
  int v601; // esi
  SIZE_T v602; // r13
  unsigned int *v603; // rcx
  unsigned int *v604; // r9
  SIZE_T v605; // r12
  unsigned int *v606; // rcx
  unsigned int v607; // r9d
  unsigned int *v608; // r10
  unsigned int v609; // r8d
  SIZE_T v610; // r15
  unsigned int v611; // ecx
  HANDLE v612; // rax
  _QWORD *v613; // rax
  _QWORD *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rax
  char *v617; // r13
  HANDLE v618; // rax
  void *v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r15
  HANDLE v624; // rax
  void *v625; // r15
  HANDLE v626; // rax
  void *v627; // r15
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  HANDLE v636; // rax
  DirectUI *v637; // rbx
  int v638; // esi
  unsigned __int8 *v639; // r14
  __int64 v640; // r12
  unsigned __int64 v641; // r12
  DirectUI *v642; // rax
  unsigned __int64 v643; // rdx
  DirectUI *v644; // r15
  unsigned __int8 *v645; // r10
  DirectUI *v646; // r9
  int v647; // r13d
  int v648; // r8d
  int v649; // ebx
  char v650; // r14
  int v651; // eax
  unsigned int v652; // ebx
  unsigned int v653; // r14d
  int v654; // eax
  int v655; // eax
  int v656; // ebx
  unsigned __int64 v657; // rax
  int v658; // esi
  _BYTE *v659; // r15
  unsigned __int8 *v660; // r12
  unsigned __int64 v661; // rdx
  int v662; // r11d
  int v663; // r10d
  int v664; // eax
  int v665; // r11d
  int v666; // r14d
  int v667; // r10d
  unsigned int v668; // ebx
  int v669; // r14d
  unsigned int v670; // ebx
  int v671; // r14d
  int v672; // ebx
  unsigned int v673; // r14d
  int v674; // ebx
  int v675; // r14d
  int v676; // ebx
  unsigned int v677; // r14d
  int v678; // ebx
  int v679; // r14d
  unsigned int v680; // ebx
  int v681; // r14d
  int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  unsigned int v685; // r9d
  unsigned int v686; // ebx
  int v687; // r9d
  int v688; // ebx
  unsigned int v689; // r9d
  unsigned int v690; // ebx
  int v691; // ecx
  unsigned __int64 j; // rax
  int v693; // r14d
  HANDLE v694; // rax
  int v695; // edx
  int v696; // esi
  __int64 v697; // rdx
  SIZE_T v698; // r15
  int v699; // edx
  __int64 v700; // r9
  void *v701; // rbx
  char *v702; // r12
  unsigned int v703; // r13d
  char *v704; // r9
  size_t v705; // r11
  int *v706; // r9
  size_t v707; // r11
  int v708; // eax
  unsigned __int64 v709; // r9
  unsigned int v710; // r10d
  HANDLE v711; // rax
  char *v712; // rax
  void *v713; // r14
  HANDLE v714; // rax
  _QWORD *v715; // r14
  void *v716; // rbx
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  _QWORD *v727; // r14
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  unsigned int *v737; // rbx
  int v738; // edx
  unsigned int v739; // r9d
  int v740; // r10d
  int *v741; // rax
  int v742; // r9d
  int v743; // r9d
  _QWORD *v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  HANDLE v750; // rax
  int v751; // ebx
  int v752; // ebx
  LSTATUS DWORDW; // eax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v756; // [rsp+30h] [rbp-D8h] BYREF
  void *v757; // [rsp+38h] [rbp-D0h]
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  void *v759; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v760; // [rsp+50h] [rbp-B8h]
  size_t v761; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v762; // [rsp+60h] [rbp-A8h] BYREF
  int v763; // [rsp+70h] [rbp-98h]
  int v764; // [rsp+74h] [rbp-94h]
  int v765; // [rsp+78h] [rbp-90h]
  int v766; // [rsp+7Ch] [rbp-8Ch]
  int v767; // [rsp+80h] [rbp-88h]
  unsigned int v768; // [rsp+84h] [rbp-84h]
  int v769; // [rsp+88h] [rbp-80h]
  unsigned int v770; // [rsp+8Ch] [rbp-7Ch]
  __int128 v771; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v773; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v774; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v775; // [rsp+B8h] [rbp-50h]
  unsigned int v776; // [rsp+BCh] [rbp-4Ch]
  unsigned int *v777; // [rsp+C0h] [rbp-48h] BYREF
  int v778; // [rsp+C8h] [rbp-40h]
  int v779; // [rsp+CCh] [rbp-3Ch]
  unsigned int v780; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v781; // [rsp+D4h] [rbp-34h] BYREF
  char *v782; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v783; // [rsp+E0h] [rbp-28h]
  __int128 v784; // [rsp+E8h] [rbp-20h]
  LPVOID v785; // [rsp+F8h] [rbp-10h]
  unsigned int v786; // [rsp+100h] [rbp-8h]
  int v787; // [rsp+104h] [rbp-4h] BYREF
  int v788; // [rsp+108h] [rbp+0h]
  unsigned __int8 *v789; // [rsp+110h] [rbp+8h]
  unsigned int v790; // [rsp+118h] [rbp+10h] BYREF
  int v791; // [rsp+11Ch] [rbp+14h]
  unsigned int v792; // [rsp+120h] [rbp+18h]
  int v793; // [rsp+124h] [rbp+1Ch]
  int v794; // [rsp+128h] [rbp+20h]
  unsigned int v795; // [rsp+12Ch] [rbp+24h]
  int v796; // [rsp+130h] [rbp+28h]
  int v797; // [rsp+134h] [rbp+2Ch]
  int v798; // [rsp+138h] [rbp+30h]
  LPVOID v799; // [rsp+140h] [rbp+38h]
  int v800; // [rsp+148h] [rbp+40h]
  LPVOID v801; // [rsp+150h] [rbp+48h]
  int v802; // [rsp+158h] [rbp+50h]
  unsigned int v803; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v804; // [rsp+160h] [rbp+58h]
  int v805; // [rsp+164h] [rbp+5Ch]
  DirectUI *v806; // [rsp+168h] [rbp+60h]
  DirectUI *v807; // [rsp+170h] [rbp+68h]
  __int128 v808; // [rsp+178h] [rbp+70h]
  int v809; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v810; // [rsp+190h] [rbp+88h]
  int v811; // [rsp+198h] [rbp+90h] BYREF
  int v812; // [rsp+1A0h] [rbp+98h]
  unsigned int v813; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v814; // [rsp+1A8h] [rbp+A0h]
  unsigned int v815; // [rsp+1ACh] [rbp+A4h]
  int v816; // [rsp+1B0h] [rbp+A8h] BYREF
  int v817; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v818; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v819; // [rsp+1C4h] [rbp+BCh]
  unsigned int v820; // [rsp+1C8h] [rbp+C0h]
  int v821; // [rsp+1CCh] [rbp+C4h]
  unsigned int v822; // [rsp+1D0h] [rbp+C8h]
  LPVOID v823; // [rsp+1D8h] [rbp+D0h]
  LPVOID v824; // [rsp+1E0h] [rbp+D8h]
  int *v825; // [rsp+1F0h] [rbp+E8h] BYREF
  int v826; // [rsp+1F8h] [rbp+F0h]
  LPVOID v827; // [rsp+200h] [rbp+F8h]
  int v828; // [rsp+208h] [rbp+100h]
  int v829; // [rsp+20Ch] [rbp+104h]
  int v830; // [rsp+210h] [rbp+108h]
  int v831; // [rsp+214h] [rbp+10Ch]
  int v832; // [rsp+218h] [rbp+110h]
  int v833; // [rsp+21Ch] [rbp+114h]
  int v834; // [rsp+220h] [rbp+118h]
  LPVOID v835; // [rsp+228h] [rbp+120h]
  int v836; // [rsp+230h] [rbp+128h]
  int v837; // [rsp+234h] [rbp+12Ch]
  int v838; // [rsp+238h] [rbp+130h]
  unsigned int v839; // [rsp+23Ch] [rbp+134h]
  int v840; // [rsp+240h] [rbp+138h]
  int v841; // [rsp+244h] [rbp+13Ch]
  unsigned int v842; // [rsp+248h] [rbp+140h]
  int v843; // [rsp+24Ch] [rbp+144h]
  int v844; // [rsp+250h] [rbp+148h]
  unsigned int v845; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  unsigned __int64 v847; // [rsp+260h] [rbp+158h]
  unsigned __int64 v848; // [rsp+268h] [rbp+160h]
  unsigned __int64 v849; // [rsp+270h] [rbp+168h]
  void *v850; // [rsp+278h] [rbp+170h]
  size_t v851; // [rsp+280h] [rbp+178h]
  SystemSettings::Environment *v852; // [rsp+288h] [rbp+180h]
  size_t v853; // [rsp+290h] [rbp+188h]
  unsigned __int64 v854; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v855; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v856; // [rsp+2A8h] [rbp+1A0h]
  size_t v857; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v858; // [rsp+2B8h] [rbp+1B0h]
  void *v859; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v860; // [rsp+2C8h] [rbp+1C0h]
  char *v861; // [rsp+2D0h] [rbp+1C8h]
  char *v862; // [rsp+2D8h] [rbp+1D0h]
  __int64 v863; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v864; // [rsp+2E8h] [rbp+1E0h]
  __int64 v865; // [rsp+2F0h] [rbp+1E8h]
  __int64 v866; // [rsp+2F8h] [rbp+1F0h]
  void *v867; // [rsp+300h] [rbp+1F8h]
  char *v868; // [rsp+308h] [rbp+200h]
  int *v869; // [rsp+310h] [rbp+208h]
  __int64 v870; // [rsp+318h] [rbp+210h]
  _DWORD *v871; // [rsp+320h] [rbp+218h]
  char *v872; // [rsp+328h] [rbp+220h]
  unsigned int *v873; // [rsp+330h] [rbp+228h]
  void *v874; // [rsp+338h] [rbp+230h]
  __int64 v875; // [rsp+340h] [rbp+238h]
  HMODULE hModule; // [rsp+348h] [rbp+240h] BYREF
  void *v877; // [rsp+350h] [rbp+248h]
  void *v878; // [rsp+358h] [rbp+250h]
  __int64 *v879; // [rsp+360h] [rbp+258h]
  void *v880; // [rsp+368h] [rbp+260h]
  _OWORD *v881; // [rsp+370h] [rbp+268h]
  _QWORD *v882; // [rsp+378h] [rbp+270h]
  int v883; // [rsp+380h] [rbp+278h]
  _DWORD *v884; // [rsp+388h] [rbp+280h]
  unsigned int v885; // [rsp+390h] [rbp+288h]
  HMODULE phModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  int v888; // [rsp+3A8h] [rbp+2A0h]
  void *v889; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v890[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v891; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v892; // [rsp+3CCh] [rbp+2C4h]
  _QWORD v893[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v894; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v895; // [rsp+3ECh] [rbp+2E4h]
  int *v896; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v897; // [rsp+400h] [rbp+2F8h]
  __int64 v898; // [rsp+408h] [rbp+300h]

  v852 = this;
  *(_BYTE *)this = 0;
  v2 = this;
  v814 = 0;
  v825 = 0LL;
  v812 = 0;
  v798 = 0;
  v782 = 0LL;
  v810 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v782, v3);
  v850 = v782;
  if ( v782 )
  {
    v762 = 0uLL;
    v5 = 0LL;
    v784 = 0uLL;
    v6 = 0LL;
    Src = &unk_180708820;
    v821 = 0;
    v788 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v805 = -1;
    v9 = v8;
    v4 = -1073741801;
    if ( !v8 )
      goto LABEL_105;
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v757 = v9;
    v859 = &unk_180708960;
    v853 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
      goto LABEL_105;
    memcpy_0(v12, v859, v853);
    v14 = v853;
    v6 = v13;
    i = v13;
    v849 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &v756);
    v16 = v778;
    v4 = v15;
    if ( v15 >= 0 )
      v16 = (int)v756;
    v778 = v16;
    if ( v15 < 0 )
      goto LABEL_23;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v4 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_23;
    v19 = RtlUIntAdd(v18, v10, &v756);
    v4 = v19;
    if ( v19 >= 0 )
      v20 = (int)v756;
    v778 = v20;
    if ( v19 < 0 )
      goto LABEL_23;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v4 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_23;
    v24 = RtlUIntAdd(v22, v14, &v756);
    v4 = v24;
    if ( v24 >= 0 )
      v25 = (int)v756;
    v778 = v25;
    if ( v24 < 0 )
      goto LABEL_23;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v4 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_23;
    v29 = RtlUIntAdd(v27, v27 + 4, &v756);
    v4 = v29;
    if ( v29 >= 0 )
      v30 = (int)v756;
    v778 = v30;
    if ( v29 < 0 )
      goto LABEL_23;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v4 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_23;
    if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v32, &pcchLength) < 0 )
    {
      v4 = -1073741762;
LABEL_23:
      v5 = v9;
LABEL_105:
      v81 = (void *)*((_QWORD *)&v762 + 1);
      v82 = 0LL;
      *(_QWORD *)&v762 = 0LL;
      if ( *((_QWORD *)&v762 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v81);
        v82 = 0LL;
        *((_QWORD *)&v762 + 1) = 0LL;
      }
      v84 = (void *)*((_QWORD *)&v784 + 1);
      *(_QWORD *)&v784 = 0LL;
      if ( *((_QWORD *)&v784 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        v82 = 0LL;
        *((_QWORD *)&v784 + 1) = 0LL;
      }
      if ( v5 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v5);
        v82 = 0LL;
      }
      if ( v6 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v6);
        v82 = 0LL;
      }
      if ( v4 < 0 )
      {
        v2 = v852;
        goto LABEL_1013;
      }
      if ( !v798 )
      {
LABEL_1011:
        v751 = v812;
        v2 = v852;
        v885 = v810;
        v825 = (int *)v850;
        v782 = v82;
        goto LABEL_1014;
      }
      v771 = 0uLL;
      v88 = 0LL;
      v89 = 0LL;
      v808 = 0uLL;
      v794 = 0;
      v878 = &unk_180708820;
      v857 = 160LL;
      v90 = GetProcessHeap();
      v91 = HeapAlloc(v90, 8u, 0xA0uLL);
      v82 = 0LL;
      v92 = v91;
      if ( !v91 )
        goto LABEL_1003;
      memcpy_0(v91, v878, v857);
      v93 = (unsigned int)v857;
      v88 = v92;
      v757 = v92;
      v877 = &unk_180708960;
      v851 = 8LL;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, 8uLL);
      v82 = 0LL;
      v96 = v95;
      if ( !v95 )
      {
LABEL_1003:
        v745 = (void *)*((_QWORD *)&v771 + 1);
        *(_QWORD *)&v771 = 0LL;
        if ( *((_QWORD *)&v771 + 1) )
        {
          v746 = GetProcessHeap();
          HeapFree(v746, 0, v745);
          v82 = 0LL;
          *((_QWORD *)&v771 + 1) = 0LL;
        }
        v747 = (void *)*((_QWORD *)&v808 + 1);
        *(_QWORD *)&v808 = 0LL;
        if ( *((_QWORD *)&v808 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v82 = 0LL;
          *((_QWORD *)&v808 + 1) = 0LL;
        }
        if ( v88 )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v88);
          v82 = 0LL;
        }
        if ( v89 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v89);
          v82 = 0LL;
        }
        goto LABEL_1011;
      }
      memcpy_0(v95, v877, v851);
      v97 = v851;
      v89 = v96;
      v759 = v96;
      v860 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v756) < 0 )
        goto LABEL_1002;
      v793 = (int)v756;
      if ( (int)RtlUIntAdd(0, (int)v756, &dwBytes) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v98, v93, &v756) < 0 )
        goto LABEL_1002;
      v793 = (int)v756;
      v99 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v101 | v99) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v100, v97, &v756) < 0 )
        goto LABEL_1002;
      v793 = (int)v756;
      v102 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v104 | v102) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v103, (int)v82 + 8, &v756) < 0 )
        goto LABEL_1002;
      v793 = (int)v756;
      v105 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v106 | v105) < 0 )
        goto LABEL_1002;
      DWORD1(v771) = dwBytes;
      v107 = dwBytes;
      v108 = GetProcessHeap();
      v109 = HeapAlloc(v108, 8u, v107);
      v82 = 0LL;
      if ( !v109 )
        goto LABEL_1002;
      *((_QWORD *)&v771 + 1) = v109;
      LODWORD(v771) = 0;
      v811 = 4;
      if ( &v811 )
      {
        v110 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v773);
        if ( v110 < 0 || v111 + 2 > (_DWORD *)((char *)v111 + DWORD1(v771)) )
          goto LABEL_1002;
        v112 = v773;
        *v111 = 4;
        *v112 = v811;
        LODWORD(v771) = v771 + 1;
      }
      else
      {
        v110 = -1073741811;
      }
      if ( v110 < 0 )
        goto LABEL_1002;
      if ( (_DWORD)v93 )
      {
        if ( *((char **)&v771 + 1) == v82 )
        {
          if ( (int)RtlUIntAdd(4u, v93, &v756) < 0 )
            goto LABEL_1002;
          v826 = (int)v756;
          if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v771) = v771 + 1;
          goto LABEL_641;
        }
        v446 = (int *)*((_QWORD *)&v771 + 1);
        v774 = (LPVOID)*((_QWORD *)&v771 + 1);
        if ( (unsigned int)v771 > (unsigned int)v82 )
        {
          while ( (int)RtlUIntAdd(4u, *v446, &v756) >= 0 )
          {
            v826 = (int)v756;
            if ( (int)RtlULongLongAdd(v447, (unsigned int)v756, &v774) < 0 )
              break;
            v446 = (int *)v774;
            if ( v448 + 1 >= (unsigned int)v771 )
              goto LABEL_636;
          }
          goto LABEL_1002;
        }
LABEL_636:
        v449 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v773);
        if ( v449 < 0 || (unsigned __int64)v450 + v93 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          goto LABEL_1002;
        v451 = v773;
        *v450 = v93;
        memcpy_0(v451, v92, v93);
        LODWORD(v771) = v771 + 1;
        v82 = 0LL;
      }
      else
      {
        v449 = -1073741811;
      }
      if ( v449 < 0 )
        goto LABEL_1002;
LABEL_641:
      if ( v97 )
      {
        if ( *((char **)&v771 + 1) == v82 )
        {
          if ( (int)RtlUIntAdd(4u, v97, &v756) < 0 )
            goto LABEL_1002;
          v829 = (int)v756;
          if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v771) = v771 + 1;
LABEL_655:
          v855 = v860;
          if ( !&v855 )
          {
            v461 = -1073741811;
LABEL_668:
            if ( v461 >= 0 )
              goto LABEL_669;
            goto LABEL_1002;
          }
          if ( *((char **)&v771 + 1) == v82 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v756) >= 0 )
            {
              v831 = (int)v756;
              if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) >= 0 )
              {
                LODWORD(v771) = v771 + 1;
LABEL_669:
                if ( (int)RtlUIntAdd(4u, 4, &v756) >= 0 )
                {
                  v833 = (int)v756;
                  if ( (int)RtlUIntAdd(v464, 8, &v777) >= 0 )
                  {
                    v833 = (int)v777;
                    if ( (int)RtlUIntAdd(v465, (int)v777, &v756) >= 0 )
                    {
                      v466 = (size_t)v82;
                      v467 = (unsigned int)v82;
                      v761 = (size_t)v82;
                      v468 = (int)v82;
                      v823 = v82;
                      v469 = (unsigned int *)v82;
                      v774 = v82;
                      LODWORD(v777) = (_DWORD)v82;
                      v785 = v82;
                      v775 = (unsigned int)v82;
                      v801 = v82;
                      v799 = v82;
                      v786 = (unsigned int)v82;
                      v847 = __rdtsc();
                      v781 = 8;
                      v470 = RtlUIntAdd(8u, SDWORD1(v771), &v781);
                      if ( v470 >= 0 )
                      {
                        v471 = (v781 + 7) & 0xFFFFFFF8;
                        if ( v471 >= v781 )
                        {
                          v781 = (v781 + 7) & 0xFFFFFFF8;
                          v472 = v471;
                          v473 = GetProcessHeap();
                          v474 = (char *)HeapAlloc(v473, 8u, v472);
                          v82 = 0LL;
                          v475 = v474;
                          if ( v474 )
                          {
                            i = v474;
                            *(_DWORD *)v474 = v771;
                            v470 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &i);
                            if ( v470 >= 0 )
                            {
                              v477 = i;
                              *(_DWORD *)i = DWORD1(v771);
                              v470 = RtlULongLongAdd((unsigned __int64)v477, v476, &i);
                              if ( v470 >= 0 )
                              {
                                *(_QWORD *)&v475[v781 - 8] = v847;
                                memcpy_0(i, *((const void **)&v771 + 1), DWORD1(v771));
                                v467 = v781;
                                v82 = 0LL;
                                v761 = (size_t)v475;
                                v475 = 0LL;
                              }
                            }
                            if ( v475 )
                            {
                              v478 = GetProcessHeap();
                              HeapFree(v478, 0, v475);
                              v82 = 0LL;
                            }
                            v466 = v761;
                          }
                          else
                          {
                            v470 = -1073741801;
                            v466 = (size_t)v469;
                          }
                        }
                        else
                        {
                          v470 = -1073741675;
                        }
                      }
                      v479 = v470 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_958;
                      v864 = (__int64 *)v82;
                      v480 = v82;
                      v866 = (__int64)v82;
                      v868 = v82;
                      v870 = (__int64)v82;
                      v835 = v82;
                      v862 = v82;
                      pcchLength = (size_t)v82;
                      if ( v466 )
                      {
                        v782 = (char *)v467;
                        if ( v467
                          && (v482 = DirectUI::HAlloc((DirectUI *)(v467 + 8)), v82 = 0LL, i = v482, (v483 = v482) != 0LL) )
                        {
                          v484 = 0;
                          v485 = 0LL;
                          LOBYTE(v760) = 0;
                          do
                          {
                            v484 ^= *(_BYTE *)(v485 + v466);
                            ++v485;
                          }
                          while ( v485 < v467 );
                          LOBYTE(v760) = v484;
                          v486 = -1;
                          LODWORD(dwBytes) = 0;
                          v487 = (unsigned __int8 *)v466;
                          v765 = -1;
                          LODWORD(v789) = 0;
                          v488 = 0;
                          v489 = v482;
                          v770 = 0;
                          v490 = v467 & 7;
                          if ( (v467 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v491 = 0;
                            LODWORD(v789) = 0;
                            v492 = 0;
                            v493 = 56;
                            do
                            {
                              v494 = *v487;
                              if ( v488 >= 4 )
                                v491 |= v494 << v493;
                              else
                                v492 |= v494 << (v493 - 32);
                              ++v487;
                              ++v488;
                              v493 -= 8;
                            }
                            while ( v488 < v490 );
                            LODWORD(v789) = v492;
                            LODWORD(dwBytes) = v491;
                            v495 = v491 ^ 0x90DDC3B0;
                            v488 = v492 ^ 0xE0E72D5C;
                            v765 = v495;
                            v770 = v492 ^ 0xE0E72D5C;
                            v496 = 0;
                            if ( (v467 & 7) != 0 )
                            {
                              do
                              {
                                if ( v496 >= 4 )
                                {
                                  v495 = __ROL4__(v495, 8);
                                  *v489 = v495;
                                }
                                else
                                {
                                  v488 = __ROL4__(v488, 8);
                                  *v489 = v488;
                                }
                                ++v489;
                                ++v496;
                              }
                              while ( v496 < v490 );
                              v488 = v770;
                              v495 = v765;
                            }
                            v497 = v490 - 4;
                            if ( v490 - 4 <= 0 )
                            {
                              v765 = 0;
                              v486 = 0;
                              if ( v497 < 0 )
                              {
                                v488 = (unsigned int)v488 >> (-8 * v497) << (-8 * v497);
                                v770 = v488;
                              }
                            }
                            else
                            {
                              v486 = v495 >> (8 * (4 - v497)) << (8 * (4 - v497));
                              v765 = v486;
                            }
                          }
                          v498 = v467 >> 3;
                          if ( v467 >> 3 )
                          {
                            v499 = dwBytes;
                            v500 = v489 + 7;
                            v501 = (int)v789;
                            v502 = v487 + 2;
                            do
                            {
                              v503 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                              v504 = v502[5];
                              v505 = (v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8;
                              v502 += 8;
                              v506 = v504 | v505;
                              v507 = v506 ^ v486;
                              v508 = v503 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v488;
                              v509 = (47098 * (v508 ^ 0x479D)) ^ __ROR4__(v508, 1) ^ v507;
                              v510 = __ROR4__(v509, 1) ^ (27676 * __ROL4__(v509 ^ 0x8A6A, 2)) ^ v508;
                              v511 = (35434 * __ROL4__(v510 ^ 0xB7FA479D, 5) - (v510 >> 8)) ^ v509;
                              v512 = (v511 >> 1) ^ (18333 * (v511 ^ 0x8A6A)) ^ v510;
                              v513 = (v512 >> 2) ^ (47098 * __ROL4__(v512 - 18333, 5)) ^ v511;
                              v514 = (__ROL4__(v513, 14) + 27676 * __ROL4__(v513 ^ 0xB7FA, 1)) ^ v512;
                              v515 = v513 ^ (v514 - 35434) ^ 0xB7FA479D;
                              v516 = (47098 * (__ROR4__(v515, 8) - 18333)) ^ v514;
                              v517 = v516 ^ v515 ^ 0x3D902B81;
                              v518 = __ROR4__(v517, 9) ^ (27676 * __ROR4__(-1208334435 - v517, 4)) ^ v516;
                              v519 = ((v518 >> 13) + 35434 * __ROL4__(v518 ^ 0x479D, 6)) ^ v517;
                              v520 = (v519 >> 15) ^ (18333 * __ROL4__(v519 - 27676, 3)) ^ (v519 + 1972718663) ^ v518;
                              v521 = (47098 * (v520 - 27676) - (v520 >> 13)) ^ v519;
                              v522 = __ROR4__(v521, 11) ^ (27676 * __ROR4__(-1208334435 - v521, 9)) ^ v520;
                              v523 = (v522 + 1208299001) ^ v521;
                              v524 = (18333 * (v523 ^ 0xB7FA) - __ROR4__(v523, 7)) ^ v522;
                              v525 = (47098 * __ROL4__(v524 ^ 0x8A6A, 4) - __ROR4__(v524, 16)) ^ v523;
                              v526 = (__ROR4__(v525, 4) + 27676 * __ROR4__(-1208334435 - v525, 10)) ^ v524;
                              v527 = __ROR4__(v526, 9) ^ (35434 * __ROR4__(v526 + 1208334435, 4)) ^ v525;
                              v528 = (18333 * __ROL4__(v527 ^ 0x8A6A6C1C, 8) - __ROL4__(v527, 2)) ^ v526;
                              v529 = (47098 * __ROR4__(-1972736996 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                              v530 = (v529 >> 8) ^ (27676 * (v529 ^ 0xB7FA)) ^ v528;
                              v770 = v501 ^ v530;
                              v501 = v503;
                              v765 = v499 ^ v530 ^ v529 ^ 0x3D902B81;
                              v499 = v506;
                              *(v500 - 4) = v770;
                              v770 = __ROR4__(v770, 8);
                              *v500 = v765;
                              v500 += 8;
                              v765 = __ROR4__(v765, 8);
                              *(v500 - 13) = v770;
                              v770 = __ROR4__(v770, 8);
                              *(v500 - 9) = v765;
                              v765 = __ROR4__(v765, 8);
                              *(v500 - 14) = v770;
                              v770 = __ROR4__(v770, 8);
                              *(v500 - 10) = v765;
                              v765 = __ROR4__(v765, 8);
                              *(v500 - 15) = v770;
                              *(v500 - 11) = v765;
                              v488 = __ROR4__(v770, 8);
                              v486 = __ROR4__(v765, 8);
                              v770 = v488;
                              v765 = v486;
                              --v498;
                            }
                            while ( v498 );
                            v484 = v760;
                            v480 = (_QWORD *)pcchLength;
                            v467 = (unsigned __int64)v782;
                            v483 = (char *)i;
                          }
                          v531 = v467 + 8;
                          *(_QWORD *)&v483[v467] = v484;
                          v835 = v483;
                          v862 = (char *)(v467 + 8);
                          v864 = &qword_180708968;
                          v866 = 8LL;
                          v870 = 160LL;
                          v868 = (char *)xmmword_1807088C0;
                          v532 = GetProcessHeap();
                          v533 = HeapAlloc(v532, 8u, 0x30uLL);
                          v82 = 0LL;
                          v534 = v533;
                          if ( v533 )
                          {
                            *v533 = v531;
                            v535 = GetProcessHeap();
                            v536 = HeapAlloc(v535, 8u, v531);
                            v82 = 0LL;
                            if ( !v536 )
                              goto LABEL_713;
                            *((_QWORD *)v534 + 1) = v536;
                            memcpy_0(v536, v483, v531);
                            v534[4] = 160;
                            v537 = GetProcessHeap();
                            v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                            v82 = 0LL;
                            if ( !v538 )
                              goto LABEL_713;
                            *((_QWORD *)v534 + 3) = v538;
                            *v538 = xmmword_1807088C0[0];
                            v538[1] = xmmword_1807088C0[1];
                            v538[2] = xmmword_1807088C0[2];
                            v538[3] = xmmword_1807088C0[3];
                            v538[4] = xmmword_1807088C0[4];
                            v538[5] = xmmword_1807088C0[5];
                            v538[6] = xmmword_1807088C0[6];
                            v538[7] = xmmword_1807088C0[7];
                            v538[8] = xmmword_1807088C0[8];
                            v538[9] = xmmword_1807088C0[9];
                            v534[8] = 8;
                            v539 = GetProcessHeap();
                            v540 = HeapAlloc(v539, 8u, 8uLL);
                            v82 = 0LL;
                            if ( v540 )
                            {
                              *((_QWORD *)v534 + 5) = v540;
                              v480 = v534;
                              *v540 = qword_180708968;
                              v481 = 0;
                              v534 = 0LL;
                            }
                            else
                            {
LABEL_713:
                              v481 = -1073741801;
                            }
                            if ( v534 )
                            {
                              v541 = (void *)*((_QWORD *)v534 + 1);
                              if ( v541 )
                              {
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, v541);
                                *((_QWORD *)v534 + 1) = 0LL;
                              }
                              v543 = (void *)*((_QWORD *)v534 + 3);
                              if ( v543 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, v543);
                                *((_QWORD *)v534 + 3) = 0LL;
                              }
                              v545 = (void *)*((_QWORD *)v534 + 5);
                              if ( v545 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, v545);
                                *((_QWORD *)v534 + 5) = 0LL;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v534);
                              v82 = 0LL;
                            }
                          }
                          else
                          {
                            v481 = -1073741801;
                          }
                          v468 = (int)v777;
                          if ( v481 >= 0 )
                          {
                            v823 = v480;
                            v480 = 0LL;
                          }
                        }
                        else
                        {
                          v481 = -1073741823;
                        }
                        v548 = v835;
                        if ( v835 )
                        {
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v548);
                          v82 = 0LL;
                          v835 = 0LL;
                        }
                        if ( v480 )
                        {
                          v550 = (void *)v480[1];
                          if ( v550 )
                          {
                            v551 = GetProcessHeap();
                            HeapFree(v551, 0, v550);
                            v480[1] = 0LL;
                          }
                          v552 = (void *)v480[3];
                          if ( v552 )
                          {
                            v553 = GetProcessHeap();
                            HeapFree(v553, 0, v552);
                            v480[3] = 0LL;
                          }
                          v554 = (void *)v480[5];
                          if ( v554 )
                          {
                            v555 = GetProcessHeap();
                            HeapFree(v555, 0, v554);
                            v480[5] = 0LL;
                          }
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v480);
                          v82 = 0LL;
                        }
                        v469 = (unsigned int *)v785;
                      }
                      else
                      {
                        v481 = -1073741811;
                      }
                      v479 = v481 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_958;
                      v557 = (const void **)v823;
                      LODWORD(dwBytes) = 4;
                      v559 = RtlUIntAdd(4u, *(_DWORD *)v823, &dwBytes);
                      if ( v559 < 0
                        || (v559 = RtlUIntAdd(dwBytes, v558, &dwBytes), v559 < 0)
                        || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v559 < 0)
                        || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0) )
                      {
                        v560 = v797;
                      }
                      else
                      {
                        v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
                        v560 = v797;
                        if ( v559 >= 0 )
                          v560 = dwBytes;
                        v797 = v560;
                      }
                      if ( v559 >= 0 )
                      {
                        v561 = v560;
                        v562 = GetProcessHeap();
                        v563 = HeapAlloc(v562, 8u, v561);
                        v82 = 0LL;
                        v564 = v563;
                        if ( v563 )
                        {
                          i = v563;
                          *v563 = *(_DWORD *)v557;
                          v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &i);
                          if ( v559 >= 0 )
                          {
                            memcpy_0(i, v557[1], *(unsigned int *)v557);
                            v565 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v557, &i);
                            v82 = 0LL;
                            v559 = v565;
                            if ( v565 >= 0 )
                            {
                              v566 = i;
                              *(_DWORD *)i = *((_DWORD *)v557 + 4);
                              v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &i);
                              if ( v559 >= 0 )
                              {
                                memcpy_0(i, v557[3], *((unsigned int *)v557 + 4));
                                v567 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v557 + 4), &i);
                                v82 = 0LL;
                                v559 = v567;
                                if ( v567 >= 0 )
                                {
                                  v568 = i;
                                  *(_DWORD *)i = *((_DWORD *)v557 + 8);
                                  v559 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &i);
                                  if ( v559 >= 0 )
                                  {
                                    memcpy_0(i, v557[5], *((unsigned int *)v557 + 8));
                                    v569 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v557 + 8), &i);
                                    v82 = 0LL;
                                    v559 = v569;
                                    if ( v569 >= 0 )
                                    {
                                      v468 = v797;
                                      v774 = v564;
                                      v564 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v564 )
                          {
                            v570 = GetProcessHeap();
                            HeapFree(v570, 0, v564);
                            v82 = 0LL;
                          }
                        }
                        else
                        {
                          v559 = -1073741801;
                        }
                      }
                      v479 = v559 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_958;
                      v872 = v82;
                      v571 = 0;
                      v841 = (int)v82;
                      v843 = 0;
                      v874 = 0LL;
                      v803 = 8;
                      v572 = RtlUIntAdd(8u, (int)v756, &v803);
                      v479 = v572 | 0x10000000;
                      if ( v572 < 0 )
                        goto LABEL_770;
                      v574 = (v803 + 7) & 0xFFFFFFF8;
                      if ( v574 >= v803 )
                      {
                        v813 = (v803 + 7) & 0xFFFFFFF8;
                        v575 = RtlUIntAdd(v574, v573, &v813);
                        v576 = v819;
                        v479 = v575;
                        if ( v575 >= 0 )
                          v576 = v813;
                        v819 = v576;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                      if ( v479 < 0 )
                        goto LABEL_770;
                      if ( !*((_QWORD *)&v771 + 1) || (unsigned int)v771 <= 1 )
                        goto LABEL_769;
                      v581 = (unsigned int *)*((_QWORD *)&v771 + 1);
                      i = (void *)*((_QWORD *)&v771 + 1);
                      while ( 1 )
                      {
                        v582 = *v581;
                        v479 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &i);
                        if ( v479 < 0 )
                          break;
                        v479 = RtlULongLongAdd((unsigned __int64)i, v582, &i);
                        if ( v479 < 0 )
                          break;
                        v581 = (unsigned int *)i;
                        if ( v583 != -1 )
                        {
                          v479 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v479 >= 0 )
                          {
                            v585 = (char *)i;
                            v841 = v584;
                            if ( !v584 )
                              v585 = 0LL;
                            v872 = v585;
                          }
                          break;
                        }
                      }
                      if ( v479 < 0 )
                        goto LABEL_770;
                      if ( (unsigned int)v771 > 2 )
                      {
                        v586 = (unsigned int *)*((_QWORD *)&v771 + 1);
                        i = (void *)*((_QWORD *)&v771 + 1);
                        while ( 1 )
                        {
                          v587 = *v586;
                          v479 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &i);
                          if ( v479 < 0 )
                            break;
                          v479 = RtlULongLongAdd((unsigned __int64)i, v587, &i);
                          if ( v479 < 0 )
                            break;
                          v586 = (unsigned int *)i;
                          if ( (unsigned int)(v589 + 1) >= 2 )
                          {
                            v479 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v479 >= 0 )
                            {
                              v591 = i;
                              v571 = v590;
                              if ( !v590 )
                                v591 = 0LL;
                              v843 = v590;
                              v874 = v591;
                            }
                            break;
                          }
                        }
                        if ( v479 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v479 = RtlUIntAdd(4u, v588, &dwBytes);
                          if ( v479 < 0 || (v479 = RtlUIntAdd(dwBytes, v592, &dwBytes), v479 < 0) )
                          {
                            v82 = 0LL;
                          }
                          else
                          {
                            v594 = RtlUIntAdd(dwBytes, v593, &dwBytes);
                            v82 = 0LL;
                            v479 = v594;
                            if ( v594 >= 0 )
                            {
                              v479 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v479 >= 0 )
                              {
                                v479 = RtlUIntAdd(dwBytes, v571, &dwBytes);
                                v595 = v815;
                                if ( v479 >= 0 )
                                  v595 = dwBytes;
                                v815 = v595;
                                goto LABEL_803;
                              }
                            }
                          }
                          v595 = v815;
LABEL_803:
                          if ( v479 < 0 )
                          {
LABEL_958:
                            v713 = (void *)v761;
                            if ( v761 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                              v82 = 0LL;
                            }
                            v715 = v823;
                            if ( v823 )
                            {
                              v716 = (void *)*((_QWORD *)v823 + 1);
                              if ( v716 )
                              {
                                v717 = GetProcessHeap();
                                HeapFree(v717, 0, v716);
                                v715[1] = 0LL;
                              }
                              v718 = (void *)v715[3];
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v715[3] = 0LL;
                              }
                              v720 = (void *)v715[5];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v715[5] = 0LL;
                              }
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v715);
                              v82 = 0LL;
                              v823 = 0LL;
                            }
                            v723 = v774;
                            if ( v774 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v82 = 0LL;
                            }
                            v725 = v785;
                            if ( v785 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v82 = 0LL;
                            }
                            v727 = v801;
                            if ( v801 )
                            {
                              v728 = (void *)*((_QWORD *)v801 + 1);
                              if ( v728 )
                              {
                                v729 = GetProcessHeap();
                                HeapFree(v729, 0, v728);
                                v727[1] = 0LL;
                              }
                              v730 = (void *)v727[3];
                              if ( v730 )
                              {
                                v731 = GetProcessHeap();
                                HeapFree(v731, 0, v730);
                                v727[3] = 0LL;
                              }
                              v732 = (void *)v727[5];
                              if ( v732 )
                              {
                                v733 = GetProcessHeap();
                                HeapFree(v733, 0, v732);
                                v727[5] = 0LL;
                              }
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v727);
                              v82 = 0LL;
                            }
                            v735 = v799;
                            if ( v799 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v82 = 0LL;
                            }
                            if ( v479 >= 0 )
                            {
                              if ( (_DWORD)v808 )
                              {
                                v737 = (unsigned int *)*((_QWORD *)&v808 + 1);
                                if ( *((_QWORD *)&v808 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v808 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v808 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v741 = (int *)pcchLength;
                                    v888 = v740;
                                    if ( !v740 )
                                      v741 = (int *)v82;
                                    v896 = v741;
                                    if ( v740 == v738 )
                                    {
                                      v794 = *v741;
                                      if ( v794 >= 0 && v739 > 1 )
                                      {
                                        for ( i = v737;
                                              (int)RtlULongLongAdd((unsigned __int64)v737, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v737, &i) >= 0;
                                              v737 = (unsigned int *)i )
                                        {
                                          if ( v742 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v744 = i;
                                              v883 = v743;
                                              if ( !v743 )
                                                v744 = v82;
                                              v897 = v744;
                                              if ( v743 == 8 )
                                                v898 = *v744;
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
                            v88 = v757;
                            v89 = v759;
                            goto LABEL_1003;
                          }
                          if ( v595 > 0x400000 )
                          {
                            v479 = -2147418113;
                            goto LABEL_958;
                          }
                          v775 = v595;
LABEL_771:
                          if ( v479 < 0 )
                            goto LABEL_958;
                          v577 = v775;
                          v578 = (int)v82;
                          v579 = GetProcessHeap();
                          v580 = (unsigned int *)HeapAlloc(v579, 8u, v577);
                          v82 = 0LL;
                          if ( v580 )
                          {
                            v469 = v580;
                            v785 = v580;
                          }
                          else
                          {
                            v578 = -1073741801;
                          }
                          v479 = v578 | 0x10000000;
                          if ( v479 < 0 )
                            goto LABEL_958;
                          if ( !v774 || !v469 )
                          {
                            v479 = -2147024809;
                            goto LABEL_958;
                          }
                          v890[0] = v774;
                          v892 = v775;
                          v891 = v468;
                          v890[1] = v469;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v599 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v890);
                            v598 = v775;
                            v82 = 0LL;
                            v479 = v599 | 0x10000000;
                            if ( v599 >= 0 )
                              v598 = v892;
                            v775 = v598;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v82 = 0LL;
                            v479 = LastError;
                            if ( LastError > 0 )
                              v479 = (unsigned __int16)LastError | 0x80070000;
                            if ( v479 >= 0 )
                              v479 = -2147467259;
                            v598 = v775;
                          }
                          if ( v479 == -805306333 )
                          {
                            v479 = -2147024774;
                            goto LABEL_958;
                          }
                          if ( v479 < 0 )
                            goto LABEL_958;
                          v600 = 0LL;
                          if ( v598 < 4 )
                            goto LABEL_826;
                          v602 = *v469;
                          v603 = v469 + 1;
                          if ( v469 + 1 >= v469 )
                          {
                            if ( v598 - 4 < (unsigned int)v602 )
                              goto LABEL_826;
                            v604 = (unsigned int *)((char *)v603 + v602);
                            v782 = (char *)v603 + v602;
                            if ( (unsigned int *)((char *)v603 + v602) >= v603 && (unsigned int)v602 < 0xFFFFFFFC )
                            {
                              if ( v598 - ((_DWORD)v602 + 4) < 4 )
                                goto LABEL_826;
                              v605 = *v604;
                              v606 = v604 + 1;
                              if ( v604 + 1 >= v604 )
                              {
                                v607 = v602 + 8;
                                if ( (int)v602 + 8 >= (unsigned int)(v602 + 4) )
                                {
                                  if ( v598 - v607 < (unsigned int)v605 )
                                    goto LABEL_826;
                                  v608 = (unsigned int *)((char *)v606 + v605);
                                  if ( (unsigned int *)((char *)v606 + v605) >= v606 )
                                  {
                                    v609 = v605 + v607;
                                    if ( (unsigned int)v605 + v607 >= v607 )
                                    {
                                      if ( v598 - v609 < 4 )
                                        goto LABEL_826;
                                      v610 = *v608;
                                      v756 = v608 + 1;
                                      if ( v608 + 1 >= v608 )
                                      {
                                        v611 = v609 + 4;
                                        if ( v609 + 4 >= v609 )
                                        {
                                          if ( v598 - v611 < (unsigned int)v610 )
                                            goto LABEL_826;
                                          if ( (unsigned int)v610 + v611 >= v611 )
                                          {
                                            if ( v598 == (_DWORD)v610 + v611
                                              && (unsigned int)(v602 + v610 + v605) + 12LL == v598 )
                                            {
                                              v612 = GetProcessHeap();
                                              v613 = HeapAlloc(v612, 8u, 0x30uLL);
                                              v82 = 0LL;
                                              v614 = v613;
                                              if ( !v613 )
                                              {
                                                v601 = -1073741801;
LABEL_868:
                                                if ( v601 >= 0 )
                                                {
                                                  v801 = v600;
                                                  v600 = 0LL;
                                                }
                                                if ( v600 )
                                                {
                                                  v630 = (void *)v600[1];
                                                  if ( v630 )
                                                  {
                                                    v631 = GetProcessHeap();
                                                    HeapFree(v631, 0, v630);
                                                    v600[1] = 0LL;
                                                  }
                                                  v632 = (void *)v600[3];
                                                  if ( v632 )
                                                  {
                                                    v633 = GetProcessHeap();
                                                    HeapFree(v633, 0, v632);
                                                    v600[3] = 0LL;
                                                  }
                                                  v634 = (void *)v600[5];
                                                  if ( v634 )
                                                  {
                                                    v635 = GetProcessHeap();
                                                    HeapFree(v635, 0, v634);
                                                    v600[5] = 0LL;
                                                  }
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v600);
                                                  v82 = 0LL;
                                                }
LABEL_879:
                                                v479 = v601 | 0x10000000;
                                                if ( v479 < 0 )
                                                  goto LABEL_958;
                                                v637 = 0LL;
                                                v806 = 0LL;
                                                v638 = 0;
                                                v848 = 0LL;
                                                LODWORD(v756) = 0;
                                                if ( !v801
                                                  || (v639 = (unsigned __int8 *)*((_QWORD *)v801 + 1),
                                                      (v789 = v639) == 0LL)
                                                  || !*(_DWORD *)v801 )
                                                {
                                                  v638 = -1073741811;
                                                  goto LABEL_921;
                                                }
                                                v640 = *(unsigned int *)v801;
                                                LODWORD(v777) = 0;
                                                if ( !v640 )
                                                  goto LABEL_918;
                                                v641 = v640 - 8;
                                                i = (void *)v641;
                                                v642 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v641);
                                                v82 = 0LL;
                                                v782 = (char *)v642;
                                                v644 = v642;
                                                if ( !v642 )
                                                {
                                                  v637 = v806;
                                                  goto LABEL_918;
                                                }
                                                v768 = 0;
                                                LOBYTE(v643) = 0;
                                                v645 = v639;
                                                LOBYTE(v760) = 0;
                                                v646 = v642;
                                                v647 = 0;
                                                v648 = v641 & 7;
                                                if ( (v641 & 7) != 0 )
                                                {
                                                  v764 = -1;
                                                  v649 = 0;
                                                  v805 = 0;
                                                  v650 = 56;
                                                  do
                                                  {
                                                    v651 = *v645;
                                                    if ( (int)v82 >= 4 )
                                                      v649 |= v651 << v650;
                                                    else
                                                      v647 |= v651 << (v650 - 32);
                                                    ++v645;
                                                    LODWORD(v82) = (_DWORD)v82 + 1;
                                                    v650 -= 8;
                                                  }
                                                  while ( (int)v82 < v648 );
                                                  v805 = v649;
                                                  v652 = v649 ^ 0xEDC2E29B;
                                                  v82 = 0LL;
                                                  v764 = v652;
                                                  v653 = v647 ^ 0x9612A092;
                                                  v654 = 0;
                                                  v768 = v647 ^ 0x9612A092;
                                                  if ( (v641 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v654 >= 4 )
                                                      {
                                                        v652 = __ROL4__(v652, 8);
                                                        *(_BYTE *)v646 = v652;
                                                      }
                                                      else
                                                      {
                                                        v653 = __ROL4__(v653, 8);
                                                        *(_BYTE *)v646 = v653;
                                                      }
                                                      v646 = (DirectUI *)((char *)v646 + 1);
                                                      ++v654;
                                                    }
                                                    while ( v654 < v648 );
                                                    v653 = v768;
                                                    v652 = v764;
                                                  }
                                                  v655 = v648 - 4;
                                                  if ( v648 - 4 <= 0 )
                                                  {
                                                    v656 = 0;
                                                    v764 = 0;
                                                    if ( v655 < 0 )
                                                    {
                                                      v653 = v653 >> (-8 * v655) << (-8 * v655);
                                                      v768 = v653;
                                                    }
LABEL_904:
                                                    v657 = v641 >> 3;
                                                    if ( v641 >> 3 )
                                                    {
                                                      v658 = v805;
                                                      v659 = (char *)v646 + 7;
                                                      v660 = v645 + 2;
                                                      v661 = v657;
                                                      do
                                                      {
                                                        v662 = *(v660 - 1) | (*(v660 - 2) << 8);
                                                        v663 = v660[2] << 8;
                                                        v664 = *v660;
                                                        v660 += 8;
                                                        v665 = *(v660 - 7) | ((v664 | (v662 << 8)) << 8);
                                                        v666 = v665 ^ v653;
                                                        v667 = *(v660 - 3) | ((*(v660 - 4) | ((*(v660 - 5) | v663) << 8)) << 8);
                                                        v668 = v666 ^ v667 ^ v656 ^ 0xA1FA10AF;
                                                        v669 = (__ROL4__(v668, 10)
                                                              + 3869 * __ROL4__(v668 + 1510006862, 5)) ^ v666;
                                                        v670 = (42495 * __ROR4__(v669 + 67440413, 9) - __ROL4__(v669, 2)) ^ v668;
                                                        v671 = (8114 * (v670 - 3869) - (v670 >> 13)) ^ v669;
                                                        v672 = (1029 * __ROL4__(v671 ^ 0xA5FF, 6) - __ROL4__(v671, 2)) ^ v670;
                                                        v673 = (67440413 - (v672 ^ 0xA5FF1FB2)) ^ v671;
                                                        v674 = (42495 * (v673 ^ 0xF1D)) ^ __ROR4__(v673, 6) ^ v672;
                                                        v675 = (__ROL4__(v674, 2) + 8114 * __ROR4__(v674 + 67440413, 15)) ^ v673;
                                                        v676 = (1029 * __ROR4__(v675 + 1510006862, 14)
                                                              - __ROL4__(v675, 8)) ^ v674;
                                                        v677 = __ROR4__(v676, 10) ^ (3869
                                                                                   * __ROR4__(v676 ^ 0xA5FF1FB2, 12)) ^ v675;
                                                        v678 = (v677 >> 10) ^ (42495 * (v677 ^ 0x405)) ^ v676;
                                                        v679 = (1029 * (__ROR4__(~v678, 5) + 8114)) ^ v677;
                                                        v680 = v679 ^ v678 ^ 0xA1FA10AF;
                                                        v681 = (__ROR4__(v680, 16)
                                                              + 3869 * __ROL4__(v680 - 1510006862, 13)) ^ v679;
                                                        v682 = (42495 * __ROR4__(v681 - 67440413, 6) - __ROR4__(v681, 4)) ^ v680;
                                                        v683 = (8114 * __ROR4__(67440413 - v682, 8) - __ROR4__(v682, 10)) ^ v681;
                                                        v684 = (1029 * (v683 ^ 0x1FB2) + __ROR4__(v683, 11)) ^ v682;
                                                        v685 = v683 ^ (v684 - 3869) ^ 0xA5FF1FB2;
                                                        v686 = (42495 * (v683 ^ (v684 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v685, 7) ^ v684;
                                                        v687 = ((v686 >> 5) + 8114 * (v686 ^ 0xA5FF)) ^ v685;
                                                        v688 = (1029 * (v687 ^ 0xF1D) - __ROR4__(v687, 11)) ^ v686;
                                                        v689 = (__ROL4__(v688, 2) + 3869
                                                                                  * __ROR4__(v688 + 1510006862, 9)) ^ v687;
                                                        v690 = (v689 >> 14) ^ (42495 * (v689 ^ 0xF1D)) ^ v688;
                                                        v764 = v658 ^ v690;
                                                        v658 = v667;
                                                        v691 = v647 ^ (8114 * __ROL4__(v690 ^ 0x4050F1D, 5) - (v690 >> 2));
                                                        v647 = v665;
                                                        v768 = v691 ^ v689;
                                                        *(v659 - 4) = v691 ^ v689;
                                                        v768 = __ROR4__(v768, 8);
                                                        *v659 = v764;
                                                        v659 += 8;
                                                        v764 = __ROR4__(v764, 8);
                                                        *(v659 - 13) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v659 - 9) = v764;
                                                        v764 = __ROR4__(v764, 8);
                                                        *(v659 - 14) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v659 - 10) = v764;
                                                        v764 = __ROR4__(v764, 8);
                                                        *(v659 - 15) = v768;
                                                        *(v659 - 11) = v764;
                                                        v653 = __ROR4__(v768, 8);
                                                        v656 = __ROR4__(v764, 8);
                                                        v768 = v653;
                                                        v764 = v656;
                                                        --v661;
                                                      }
                                                      while ( v661 );
                                                      v643 = (unsigned __int8)v760;
                                                      v82 = 0LL;
                                                      v638 = (int)v756;
                                                      v644 = (DirectUI *)v782;
                                                      v641 = (unsigned __int64)i;
                                                    }
                                                    for ( j = 0LL; j < v641; ++j )
                                                      LOBYTE(v643) = *((_BYTE *)v644 + j) ^ v643;
                                                    if ( (unsigned __int8)v643 == *(_QWORD *)&v789[v641] )
                                                    {
                                                      v693 = (int)v777;
                                                      v637 = v644;
                                                      v806 = v644;
                                                      v644 = 0LL;
                                                      v848 = v641;
                                                    }
                                                    else
                                                    {
                                                      v637 = v806;
                                                      v693 = -1073425151;
                                                    }
                                                    if ( v644 )
                                                    {
                                                      DirectUI::HFree(v644, (void *)v643);
                                                      v637 = v806;
                                                      v82 = 0LL;
                                                    }
                                                    if ( v693 >= 0 )
                                                    {
                                                      v799 = v637;
                                                      v637 = 0LL;
                                                      v806 = 0LL;
                                                      v786 = v848;
                                                      goto LABEL_919;
                                                    }
LABEL_918:
                                                    v638 = -1073741823;
LABEL_919:
                                                    if ( v637 )
                                                    {
                                                      v694 = GetProcessHeap();
                                                      HeapFree(v694, 0, v637);
                                                      v82 = 0LL;
                                                      v806 = 0LL;
                                                    }
LABEL_921:
                                                    v479 = v638 | 0x10000000;
                                                    if ( v479 < 0 )
                                                      goto LABEL_958;
                                                    i = v799;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v786 >= 4 )
                                                    {
                                                      LODWORD(v777) = *(_DWORD *)v799;
                                                      v696 = RtlULongLongAdd((unsigned __int64)v799, 4LL, &i);
                                                      if ( v696 < 0 )
                                                        goto LABEL_957;
                                                      v696 = RtlUIntAdd(0, v695, &dwBytes);
                                                      if ( v696 < 0 )
                                                        goto LABEL_957;
                                                      if ( v786 - (unsigned int)dwBytes >= (unsigned int)v697 )
                                                      {
                                                        v698 = *(unsigned int *)i;
                                                        v696 = RtlULongLongAdd((unsigned __int64)i, v697, &i);
                                                        if ( v696 < 0 )
                                                          goto LABEL_957;
                                                        v696 = RtlUIntAdd(dwBytes, v699, &dwBytes);
                                                        if ( v696 < 0 )
                                                          goto LABEL_957;
                                                        if ( v786 - (unsigned int)dwBytes >= (unsigned int)v698 )
                                                        {
                                                          v696 = RtlUIntAdd(dwBytes, v698, &dwBytes);
                                                          if ( v696 < 0 )
                                                            goto LABEL_957;
                                                          v701 = i;
                                                          if ( v700 + (unsigned __int64)v786 >= (unsigned __int64)i
                                                                                              + v698
                                                            && v786 + v700 - v698 - (unsigned __int64)i < 8 )
                                                          {
                                                            v702 = v82;
                                                            v696 = (int)v82;
                                                            v703 = (unsigned int)v82;
                                                            if ( !i )
                                                            {
LABEL_945:
                                                              if ( (_DWORD)v698 )
                                                              {
                                                                v711 = GetProcessHeap();
                                                                v712 = (char *)HeapAlloc(v711, 8u, v698);
                                                                v82 = 0LL;
                                                                v702 = v712;
                                                                if ( !v712 )
                                                                {
                                                                  v696 = -1073741801;
                                                                  goto LABEL_954;
                                                                }
                                                                v696 = 0;
                                                              }
                                                              if ( v701 )
                                                              {
                                                                memcpy_0(v702, v701, v698);
                                                                v82 = 0LL;
                                                              }
                                                              *((_QWORD *)&v808 + 1) = v702;
                                                              *(_QWORD *)&v808 = __PAIR64__(v698, v703);
LABEL_954:
                                                              if ( v696 < 0 || (_DWORD)v777 == (_DWORD)v808 )
                                                                goto LABEL_957;
                                                              goto LABEL_956;
                                                            }
                                                            v696 = RtlULongLongAdd(
                                                                     (unsigned __int64)i,
                                                                     (unsigned int)v698,
                                                                     &pcchLength);
                                                            if ( v696 < 0 )
                                                              goto LABEL_954;
                                                            v705 = pcchLength;
                                                            if ( (unsigned __int64)v701 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v696 = RtlULongLongAdd(
                                                                         (unsigned __int64)v704,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v696 < 0 )
                                                                  break;
                                                                if ( pcchLength > v707 )
                                                                  goto LABEL_948;
                                                                v708 = RtlUIntAdd(4u, *v706, &v756);
                                                                v696 = v708;
                                                                if ( v708 >= 0 )
                                                                  v710 = (unsigned int)v756;
                                                                v845 = v710;
                                                                if ( v708 < 0 )
                                                                  break;
                                                                v696 = RtlULongLongAdd(v709, v710, &v782);
                                                                if ( v696 < 0 )
                                                                  break;
                                                                v704 = v782;
                                                                if ( (unsigned __int64)v782 > v705 )
                                                                  goto LABEL_948;
                                                                ++v703;
                                                                if ( (unsigned __int64)v782 >= v705 )
                                                                  goto LABEL_943;
                                                              }
                                                              v82 = 0LL;
                                                              goto LABEL_954;
                                                            }
LABEL_943:
                                                            if ( v704 == (char *)v705 )
                                                            {
                                                              v82 = 0LL;
                                                              goto LABEL_945;
                                                            }
LABEL_948:
                                                            v696 = -1073741811;
                                                            v82 = 0LL;
LABEL_957:
                                                            v479 = v696 | 0x10000000;
                                                            goto LABEL_958;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_956:
                                                    v696 = -1073741762;
                                                    goto LABEL_957;
                                                  }
                                                  v656 = v652 >> (8 * (4 - v655)) << (8 * (4 - v655));
                                                }
                                                else
                                                {
                                                  v656 = 0;
                                                  v653 = 0;
                                                }
                                                v764 = v656;
                                                goto LABEL_904;
                                              }
                                              v601 = 0;
                                              if ( v785 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v613 = 0;
                                                v613[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v613 = v602;
                                                v615 = GetProcessHeap();
                                                v616 = HeapAlloc(v615, 8u, v602);
                                                v82 = 0LL;
                                                if ( !v616 )
                                                {
LABEL_848:
                                                  v601 = -1073741801;
                                                  goto LABEL_860;
                                                }
                                                v614[1] = v616;
                                                memcpy_0(v616, (char *)v785 + 4, v602);
                                                v82 = 0LL;
                                              }
                                              v617 = v782 + 4;
                                              if ( v782 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v614 + 4) = 0;
                                                v614[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v614 + 4) = v605;
                                                v618 = GetProcessHeap();
                                                v619 = HeapAlloc(v618, 8u, v605);
                                                v82 = 0LL;
                                                if ( !v619 )
                                                  goto LABEL_848;
                                                v614[3] = v619;
                                                v601 = 0;
                                                memcpy_0(v619, v617, v605);
                                                v82 = 0LL;
                                              }
                                              v620 = v756;
                                              if ( v756 )
                                              {
                                                *((_DWORD *)v614 + 8) = v610;
                                                v621 = GetProcessHeap();
                                                v622 = HeapAlloc(v621, 8u, v610);
                                                v82 = 0LL;
                                                if ( !v622 )
                                                  goto LABEL_848;
                                                v614[5] = v622;
                                                v601 = 0;
                                                memcpy_0(v622, v620, v610);
                                                v82 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v614 + 8) = 0;
                                                v614[5] = 0LL;
                                              }
                                              v600 = v614;
                                              v614 = 0LL;
LABEL_860:
                                              if ( v614 )
                                              {
                                                v623 = (void *)v614[1];
                                                if ( v623 )
                                                {
                                                  v624 = GetProcessHeap();
                                                  HeapFree(v624, 0, v623);
                                                  v614[1] = 0LL;
                                                }
                                                v625 = (void *)v614[3];
                                                if ( v625 )
                                                {
                                                  v626 = GetProcessHeap();
                                                  HeapFree(v626, 0, v625);
                                                  v614[3] = 0LL;
                                                }
                                                v627 = (void *)v614[5];
                                                if ( v627 )
                                                {
                                                  v628 = GetProcessHeap();
                                                  HeapFree(v628, 0, v627);
                                                  v614[5] = 0LL;
                                                }
                                                v629 = GetProcessHeap();
                                                HeapFree(v629, 0, v614);
                                                v82 = 0LL;
                                              }
                                              goto LABEL_868;
                                            }
LABEL_826:
                                            v601 = -1073741762;
                                            goto LABEL_879;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v601 = -1073741675;
                          goto LABEL_879;
                        }
                      }
                      else
                      {
LABEL_769:
                        v479 = -1073741811;
                      }
LABEL_770:
                      v82 = 0LL;
                      goto LABEL_771;
                    }
                  }
                }
                goto LABEL_1002;
              }
            }
            goto LABEL_1002;
          }
          v458 = (int *)*((_QWORD *)&v771 + 1);
          v774 = (LPVOID)*((_QWORD *)&v771 + 1);
          if ( (unsigned int)v771 > (unsigned int)v82 )
          {
            while ( (int)RtlUIntAdd(4u, *v458, &v756) >= 0 )
            {
              v831 = (int)v756;
              if ( (int)RtlULongLongAdd(v459, (unsigned int)v756, &v774) < 0 )
                break;
              v458 = (int *)v774;
              if ( v460 + 1 >= (unsigned int)v771 )
                goto LABEL_664;
            }
            goto LABEL_1002;
          }
LABEL_664:
          v461 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v773);
          if ( v461 >= 0 && (unsigned __int64)(v462 + 3) <= *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          {
            v463 = v773;
            *v462 = 8;
            *v463 = v855;
            LODWORD(v771) = v771 + 1;
            goto LABEL_668;
          }
LABEL_1002:
          v88 = v92;
          goto LABEL_1003;
        }
        v452 = (int *)*((_QWORD *)&v771 + 1);
        v774 = (LPVOID)*((_QWORD *)&v771 + 1);
        if ( (unsigned int)v771 > (unsigned int)v82 )
        {
          while ( (int)RtlUIntAdd(4u, *v452, &v756) >= 0 )
          {
            v829 = (int)v756;
            if ( (int)RtlULongLongAdd(v453, (unsigned int)v756, &v774) < 0 )
              break;
            v452 = (int *)v774;
            if ( v454 + 1 >= (unsigned int)v771 )
              goto LABEL_650;
          }
          goto LABEL_1002;
        }
LABEL_650:
        v455 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v773);
        if ( v455 < 0 || (unsigned __int64)v456 + v97 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          goto LABEL_1002;
        v457 = v773;
        *v456 = v97;
        memcpy_0(v457, v96, v97);
        LODWORD(v771) = v771 + 1;
        v82 = 0LL;
      }
      else
      {
        v455 = -1073741811;
      }
      if ( v455 < 0 )
        goto LABEL_1002;
      goto LABEL_655;
    }
    v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v756);
    v4 = v35;
    if ( v35 >= 0 )
      v36 = (int)v756;
    v778 = v36;
    if ( v35 < 0 )
      goto LABEL_23;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v4 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_23;
    v39 = RtlUIntAdd(v38, v38, &v756);
    v4 = v39;
    if ( v39 >= 0 )
      v40 = (int)v756;
    v778 = v40;
    if ( v39 < 0 )
      goto LABEL_23;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v4 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_23;
    v44 = RtlUIntAdd(v42, v42, &v756);
    v4 = v44;
    if ( v44 >= 0 )
      v45 = (int)v756;
    v778 = v45;
    if ( v44 < 0 )
      goto LABEL_23;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v4 = v47 | v46;
    if ( (v47 | v46) < 0 )
      goto LABEL_23;
    DWORD1(v762) = dwBytes;
    v48 = dwBytes;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    v52 = 0LL;
    if ( !v50 )
    {
      v4 = -1073741801;
      goto LABEL_23;
    }
    *((_QWORD *)&v762 + 1) = v50;
    LODWORD(v762) = 0;
    v816 = 0;
    if ( &v816 )
    {
      v4 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v773);
      if ( v4 >= 0 )
      {
        if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v762)) )
        {
LABEL_41:
          v4 = -1073741789;
          goto LABEL_23;
        }
        v54 = v773;
        *v53 = v51;
        *v54 = v816;
        LODWORD(v762) = v762 + 1;
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_23;
    if ( (_DWORD)v10 )
    {
      if ( *((_QWORD *)&v762 + 1) )
      {
        v56 = (int *)*((_QWORD *)&v762 + 1);
        v761 = *((_QWORD *)&v762 + 1);
        if ( (_DWORD)v762 )
        {
          while ( 1 )
          {
            v57 = RtlUIntAdd(4u, *v56, &v756);
            v4 = v57;
            if ( v57 >= 0 )
              v59 = (unsigned int)v756;
            v804 = v59;
            if ( v57 < 0 )
              break;
            v4 = RtlULongLongAdd(v58, v59, &v761);
            if ( v4 < 0 )
              break;
            v56 = (int *)v761;
            if ( v60 + 1 >= (unsigned int)v762 )
              goto LABEL_58;
          }
        }
        else
        {
LABEL_58:
          v4 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v773);
          if ( v4 >= 0 )
          {
            if ( (unsigned __int64)v61 + v10 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
              goto LABEL_41;
            v62 = v773;
            *v61 = v10;
            memcpy_0(v62, v9, v10);
            LODWORD(v762) = v762 + 1;
          }
        }
      }
      else
      {
        v55 = RtlUIntAdd(4u, v10, &v756);
        v51 = v804;
        v4 = v55;
        if ( v55 >= 0 )
          v51 = (unsigned int)v756;
        v804 = v51;
        if ( v55 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v762) = v762 + 1;
            goto LABEL_63;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_23;
LABEL_63:
    if ( v14 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v14, &v756);
        v51 = v795;
        v4 = v64;
        if ( v64 >= 0 )
          v51 = (unsigned int)v756;
        v795 = v51;
        if ( v64 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v762) = v762 + 1;
            goto LABEL_84;
          }
        }
LABEL_83:
        if ( v4 < 0 )
          goto LABEL_23;
LABEL_84:
        v854 = v849;
        if ( &v854 )
        {
          if ( *((_QWORD *)&v762 + 1) )
          {
            v74 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v75 = RtlUIntAdd(v63, *v74, &v756);
                v4 = v75;
                if ( v75 >= 0 )
                  v77 = (unsigned int)v756;
                v792 = v77;
                if ( v75 < 0 )
                  break;
                v4 = RtlULongLongAdd(v76, v77, &v761);
                if ( v4 < 0 )
                  break;
                v74 = (int *)v761;
                if ( v78 + 1 >= (unsigned int)v762 )
                  goto LABEL_97;
              }
            }
            else
            {
LABEL_97:
              v4 = RtlULongLongAdd((unsigned __int64)v74, v63, &v773);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v79 + 3) > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                  goto LABEL_41;
                v80 = v773;
                *v79 = 8;
                *v80 = v854;
                LODWORD(v762) = v762 + 1;
              }
            }
          }
          else
          {
            v73 = RtlUIntAdd(v63, 8, &v756);
            v51 = v792;
            v4 = v73;
            if ( v73 >= 0 )
              v51 = (unsigned int)v756;
            v792 = v51;
            if ( v73 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
                goto LABEL_102;
              }
            }
          }
        }
        else
        {
          v4 = -1073741811;
        }
        if ( v4 < 0 )
          goto LABEL_23;
LABEL_102:
        if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v51, &v761) < 0 )
        {
          v4 = -1073741762;
LABEL_104:
          v5 = v757;
          goto LABEL_105;
        }
        v4 = RtlULongLongAdd(v761, 1LL, &v761);
        if ( v4 >= 0 )
        {
          v113 = 2 * v761;
          if ( L"BuildFlighting-ControlBuildFlighting" )
          {
            if ( !v113 )
              goto LABEL_133;
          }
          else if ( v113 )
          {
LABEL_133:
            v4 = -1073741811;
            goto LABEL_134;
          }
          if ( *((_QWORD *)&v762 + 1) )
          {
            v118 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v119 = RtlUIntAdd(v63, *v118, &v756);
                v4 = v119;
                if ( v119 >= 0 )
                  v121 = (unsigned int)v756;
                v791 = v121;
                if ( v119 < 0 )
                  break;
                v4 = RtlULongLongAdd(v120, v121, &v761);
                if ( v4 < 0 )
                  break;
                v118 = (int *)v761;
                LODWORD(v52) = (_DWORD)v52 + 1;
                if ( (unsigned int)v52 >= (unsigned int)v762 )
                  goto LABEL_155;
              }
              v52 = 0LL;
            }
            else
            {
LABEL_155:
              v52 = 0LL;
              v4 = RtlULongLongAdd((unsigned __int64)v118, v63, &v773);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)v122 + v123 + 4 <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                {
                  v124 = v773;
                  *v122 = v123;
                  memcpy_0(v124, L"BuildFlighting-ControlBuildFlighting", (unsigned int)v123);
                  LODWORD(v762) = v762 + 1;
                }
                else
                {
                  v4 = -1073741789;
                }
              }
            }
          }
          else
          {
            v116 = RtlUIntAdd(v63, v113, &v756);
            v117 = v791;
            v4 = v116;
            if ( v116 >= 0 )
              v117 = (int)v756;
            v791 = v117;
            if ( v116 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v762), v117, (_DWORD *)&v762 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
                v4 = 0;
              }
            }
          }
        }
LABEL_134:
        if ( v4 < 0 )
          goto LABEL_104;
        v809 = v798;
        if ( &v809 )
        {
          if ( *((_QWORD *)&v762 + 1) )
          {
            v125 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v126 = RtlUIntAdd(v63, *v125, &v756);
                v4 = v126;
                if ( v126 >= 0 )
                  v128 = (unsigned int)v756;
                v802 = v128;
                if ( v126 < 0 )
                  break;
                v4 = RtlULongLongAdd(v127, v128, &v761);
                if ( v4 < 0 )
                  break;
                v125 = (int *)v761;
                if ( v129 + 1 >= (unsigned int)v762 )
                  goto LABEL_166;
              }
            }
            else
            {
LABEL_166:
              v4 = RtlULongLongAdd((unsigned __int64)v125, v63, &v773);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                  goto LABEL_168;
                v131 = v773;
                *v130 = v63;
                *v131 = v809;
                LODWORD(v762) = v762 + 1;
              }
            }
          }
          else
          {
            v114 = RtlUIntAdd(v63, v63, &v756);
            v115 = v802;
            v4 = v114;
            if ( v114 >= 0 )
              v115 = (int)v756;
            v802 = v115;
            if ( v114 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v762), v115, (_DWORD *)&v762 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
LABEL_172:
                v817 = v63;
                if ( !&v817 )
                {
                  v4 = -1073741811;
                  goto LABEL_189;
                }
                if ( !*((_QWORD *)&v762 + 1) )
                {
                  v132 = RtlUIntAdd(v63, v63, &v756);
                  v133 = v800;
                  v4 = v132;
                  if ( v132 >= 0 )
                    v133 = (int)v756;
                  v800 = v133;
                  if ( v132 >= 0 )
                  {
                    v4 = RtlUIntAdd(DWORD1(v762), v133, (_DWORD *)&v762 + 1);
                    if ( v4 >= 0 )
                    {
                      LODWORD(v762) = v762 + 1;
                      goto LABEL_190;
                    }
                  }
LABEL_189:
                  if ( v4 < 0 )
                    goto LABEL_104;
LABEL_190:
                  v141 = RtlUIntAdd(v63, v63, &v756);
                  v143 = v779;
                  v4 = v141;
                  if ( v141 >= 0 )
                    v143 = (int)v756;
                  v779 = v143;
                  if ( v141 < 0 )
                    goto LABEL_215;
                  LODWORD(dwBytes) = v143;
                  v144 = RtlUIntAdd(v142, 8, &v756);
                  v146 = v145;
                  v4 = v144;
                  if ( v144 >= 0 )
                    v146 = (int)v756;
                  v779 = v146;
                  if ( v144 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(v145, v146, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v147 = RtlUIntAdd(v63, v63, &v756);
                  v4 = v147;
                  if ( v147 >= 0 )
                    v148 = (int)v756;
                  v779 = v148;
                  if ( v147 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v148, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v149 = RtlUIntAdd(v63, v63, &v756);
                  v4 = v149;
                  if ( v149 >= 0 )
                    v150 = (int)v756;
                  v779 = v150;
                  if ( v149 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v150, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v151 = RtlUIntAdd(v63, v63, &v756);
                  v4 = v151;
                  if ( v151 >= 0 )
                    v152 = (int)v756;
                  v779 = v152;
                  if ( v151 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v152, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v153 = RtlUIntAdd(v63, v63, &v756);
                  v4 = v153;
                  if ( v153 >= 0 )
                    v154 = (int)v756;
                  v779 = v154;
                  if ( v153 < 0 )
                  {
LABEL_215:
                    v155 = v787;
                  }
                  else
                  {
                    v4 = RtlUIntAdd(dwBytes, v154, &dwBytes);
                    v155 = v787;
                    if ( v4 >= 0 )
                      v155 = dwBytes;
                  }
                  LODWORD(v777) = v155;
                  if ( v4 < 0 )
                    goto LABEL_104;
                  v156 = 0LL;
                  pcchLength = 0LL;
                  v157 = 0LL;
                  v158 = 0;
                  v824 = 0LL;
                  v159 = 0LL;
                  v799 = 0LL;
                  LODWORD(v789) = 0;
                  v785 = 0LL;
                  v776 = 0;
                  v801 = 0LL;
                  v774 = 0LL;
                  v783 = 0;
                  v856 = __rdtsc();
                  v780 = 8;
                  v160 = RtlUIntAdd(8u, SDWORD1(v762), &v780);
                  if ( v160 >= 0 )
                  {
                    v161 = (v780 + 7) & 0xFFFFFFF8;
                    if ( v161 >= v780 )
                    {
                      v780 = (v780 + 7) & 0xFFFFFFF8;
                      v162 = v161;
                      v163 = GetProcessHeap();
                      v164 = (char *)HeapAlloc(v163, 8u, v162);
                      v165 = v164;
                      if ( v164 )
                      {
                        v761 = (size_t)v164;
                        *(_DWORD *)v164 = v762;
                        v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &v761);
                        if ( v160 >= 0 )
                        {
                          v167 = v761;
                          *(_DWORD *)v761 = DWORD1(v762);
                          v160 = RtlULongLongAdd(v167, v166, &v761);
                          if ( v160 >= 0 )
                          {
                            *(_QWORD *)&v165[v780 - 8] = v856;
                            memcpy_0((void *)v761, *((const void **)&v762 + 1), DWORD1(v762));
                            v157 = v780;
                            v156 = (unsigned __int8 *)v165;
                            pcchLength = (size_t)v165;
                            v165 = 0LL;
                          }
                        }
                        if ( v165 )
                        {
                          v168 = GetProcessHeap();
                          HeapFree(v168, 0, v165);
                        }
                      }
                      else
                      {
                        v160 = -1073741801;
                      }
                      v52 = 0LL;
                    }
                    else
                    {
                      v160 = -1073741675;
                    }
                  }
                  v4 = v160 | 0x10000000;
                  if ( v4 >= 0 )
                  {
                    v879 = 0LL;
                    v169 = 0LL;
                    v863 = 0LL;
                    v881 = 0LL;
                    v865 = 0LL;
                    v827 = 0LL;
                    v861 = 0LL;
                    v761 = 0LL;
                    if ( v156 )
                    {
                      v759 = (void *)v157;
                      if ( v157 && (v171 = DirectUI::HAlloc((DirectUI *)(v157 + 8)), v756 = v171, (v172 = v171) != 0LL) )
                      {
                        v173 = 0;
                        for ( k = 0LL; k < v157; ++k )
                          v173 ^= v156[k];
                        v769 = 0;
                        v175 = -1;
                        LODWORD(dwBytes) = 0;
                        v766 = -1;
                        v176 = v156;
                        v177 = v171;
                        v178 = 0;
                        v179 = v157 & 7;
                        if ( (v157 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v180 = 0;
                          v181 = 0;
                          v182 = 56;
                          do
                          {
                            v183 = *v176;
                            if ( v181 >= 4 )
                              v178 |= v183 << v182;
                            else
                              v180 |= v183 << (v182 - 32);
                            ++v176;
                            ++v181;
                            v182 -= 8;
                          }
                          while ( v181 < v179 );
                          LODWORD(dwBytes) = v180;
                          v184 = 0;
                          LODWORD(v52) = v180 ^ 0xE0E72D5C;
                          v185 = v178 ^ 0x90DDC3B0;
                          v769 = (int)v52;
                          v766 = v178 ^ 0x90DDC3B0;
                          if ( (v157 & 7) != 0 )
                          {
                            do
                            {
                              if ( v184 >= 4 )
                              {
                                v185 = __ROL4__(v185, 8);
                                *v177 = v185;
                              }
                              else
                              {
                                LODWORD(v52) = __ROL4__((_DWORD)v52, 8);
                                *v177 = (_BYTE)v52;
                              }
                              ++v177;
                              ++v184;
                            }
                            while ( v184 < v179 );
                            LODWORD(v52) = v769;
                            v185 = v766;
                          }
                          v186 = v179 - 4;
                          if ( v179 - 4 <= 0 )
                          {
                            v766 = 0;
                            v175 = 0;
                            if ( v186 < 0 )
                            {
                              LODWORD(v52) = (unsigned int)v52 >> (-8 * v186) << (-8 * v186);
                              v769 = (int)v52;
                            }
                          }
                          else
                          {
                            v175 = v185 >> (8 * (4 - v186)) << (8 * (4 - v186));
                            v766 = v175;
                          }
                        }
                        v187 = v157 >> 3;
                        if ( v157 >> 3 )
                        {
                          v188 = dwBytes;
                          v189 = v177 + 7;
                          v190 = v176 + 2;
                          do
                          {
                            v191 = *(v190 - 1) | (*(v190 - 2) << 8);
                            v192 = v190[2] << 8;
                            v193 = *v190;
                            v190 += 8;
                            v194 = *(v190 - 7) | ((v193 | (v191 << 8)) << 8);
                            v195 = *(v190 - 3) | ((*(v190 - 4) | ((*(v190 - 5) | v192) << 8)) << 8);
                            v196 = v195 ^ v175;
                            v197 = v194 ^ (__ROR4__(v196, 5) + 18333 * __ROL4__(-1972736996 - v196, 11)) ^ (unsigned int)v52;
                            v198 = (47098 * (v197 ^ 0x479D)) ^ __ROR4__(v197, 1) ^ v196;
                            v199 = __ROR4__(v198, 1) ^ (27676 * __ROL4__(v198 ^ 0x8A6A, 2)) ^ v197;
                            v200 = (35434 * __ROL4__(v199 ^ 0xB7FA479D, 5) - (v199 >> 8)) ^ v198;
                            v201 = (v200 >> 1) ^ (18333 * (v200 ^ 0x8A6A)) ^ v199;
                            v202 = (v201 >> 2) ^ (47098 * __ROL4__(v201 - 18333, 5)) ^ v200;
                            v203 = (__ROL4__(v202, 14) + 27676 * __ROL4__(v202 ^ 0xB7FA, 1)) ^ v201;
                            v204 = v202 ^ (v203 - 35434) ^ 0xB7FA479D;
                            v205 = (47098 * (__ROR4__(v204, 8) - 18333)) ^ v203;
                            v206 = v205 ^ v204 ^ 0x3D902B81;
                            v207 = __ROR4__(v206, 9) ^ (27676 * __ROR4__(-1208334435 - v206, 4)) ^ v205;
                            v208 = ((v207 >> 13) + 35434 * __ROL4__(v207 ^ 0x479D, 6)) ^ v206;
                            v209 = (v208 >> 15) ^ (18333 * __ROL4__(v208 - 27676, 3)) ^ (v208 + 1972718663) ^ v207;
                            v210 = (47098 * (v209 - 27676) - (v209 >> 13)) ^ v208;
                            v211 = __ROR4__(v210, 11) ^ (27676 * __ROR4__(-1208334435 - v210, 9)) ^ v209;
                            v212 = (v211 + 1208299001) ^ v210;
                            v213 = (18333 * (v212 ^ 0xB7FA) - __ROR4__(v212, 7)) ^ v211;
                            v214 = (47098 * __ROL4__(v213 ^ 0x8A6A, 4) - __ROR4__(v213, 16)) ^ v212;
                            v215 = (__ROR4__(v214, 4) + 27676 * __ROR4__(-1208334435 - v214, 10)) ^ v213;
                            v216 = __ROR4__(v215, 9) ^ (35434 * __ROR4__(v215 + 1208334435, 4)) ^ v214;
                            v217 = (18333 * __ROL4__(v216 ^ 0x8A6A6C1C, 8) - __ROL4__(v216, 2)) ^ v215;
                            v218 = (47098 * __ROR4__(-1972736996 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                            v219 = (v218 >> 8) ^ (27676 * (v218 ^ 0xB7FA)) ^ v217;
                            v769 = v188 ^ v219;
                            v188 = v194;
                            v766 = v178 ^ v219 ^ v218 ^ 0x3D902B81;
                            v178 = v195;
                            *(v189 - 4) = v769;
                            v769 = __ROR4__(v769, 8);
                            *v189 = v766;
                            v189 += 8;
                            v766 = __ROR4__(v766, 8);
                            *(v189 - 13) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v189 - 9) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v189 - 14) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v189 - 10) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v189 - 15) = v769;
                            *(v189 - 11) = v766;
                            LODWORD(v52) = __ROR4__(v769, 8);
                            v175 = __ROR4__(v766, 8);
                            v769 = (int)v52;
                            v766 = v175;
                            --v187;
                          }
                          while ( v187 );
                          v169 = (_QWORD *)v761;
                          v157 = (unsigned __int64)v759;
                          v172 = (char *)v756;
                        }
                        v220 = v157 + 8;
                        *(_QWORD *)&v172[v157] = v173;
                        v827 = v172;
                        v861 = (char *)(v157 + 8);
                        v879 = &qword_180708968;
                        v863 = 8LL;
                        v865 = 160LL;
                        v881 = xmmword_1807088C0;
                        v221 = GetProcessHeap();
                        v222 = HeapAlloc(v221, 8u, 0x30uLL);
                        v223 = v222;
                        if ( v222 )
                        {
                          *v222 = v220;
                          v224 = GetProcessHeap();
                          v225 = HeapAlloc(v224, 8u, v220);
                          if ( !v225 )
                            goto LABEL_258;
                          *((_QWORD *)v223 + 1) = v225;
                          memcpy_0(v225, v172, v220);
                          v223[4] = 160;
                          v226 = GetProcessHeap();
                          v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                          if ( !v227 )
                            goto LABEL_258;
                          *((_QWORD *)v223 + 3) = v227;
                          *v227 = xmmword_1807088C0[0];
                          v227[1] = xmmword_1807088C0[1];
                          v227[2] = xmmword_1807088C0[2];
                          v227[3] = xmmword_1807088C0[3];
                          v227[4] = xmmword_1807088C0[4];
                          v227[5] = xmmword_1807088C0[5];
                          v227[6] = xmmword_1807088C0[6];
                          v227[7] = xmmword_1807088C0[7];
                          v227[8] = xmmword_1807088C0[8];
                          v227[9] = xmmword_1807088C0[9];
                          v223[8] = 8;
                          v228 = GetProcessHeap();
                          v229 = HeapAlloc(v228, 8u, 8uLL);
                          if ( v229 )
                          {
                            *((_QWORD *)v223 + 5) = v229;
                            v169 = v223;
                            *v229 = qword_180708968;
                            v170 = 0;
                            v223 = 0LL;
                          }
                          else
                          {
LABEL_258:
                            v170 = -1073741801;
                          }
                          if ( v223 )
                          {
                            v230 = (void *)*((_QWORD *)v223 + 1);
                            if ( v230 )
                            {
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, v230);
                              *((_QWORD *)v223 + 1) = 0LL;
                            }
                            v232 = (void *)*((_QWORD *)v223 + 3);
                            if ( v232 )
                            {
                              v233 = GetProcessHeap();
                              HeapFree(v233, 0, v232);
                              *((_QWORD *)v223 + 3) = 0LL;
                            }
                            v234 = (void *)*((_QWORD *)v223 + 5);
                            if ( v234 )
                            {
                              v235 = GetProcessHeap();
                              HeapFree(v235, 0, v234);
                              *((_QWORD *)v223 + 5) = 0LL;
                            }
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v223);
                          }
                        }
                        else
                        {
                          v170 = -1073741801;
                        }
                        if ( v170 >= 0 )
                        {
                          v824 = v169;
                          v169 = 0LL;
                        }
                        v158 = (int)v789;
                      }
                      else
                      {
                        v170 = -1073741823;
                      }
                      v52 = v827;
                      if ( v827 )
                      {
                        v237 = GetProcessHeap();
                        HeapFree(v237, 0, v52);
                        v52 = 0LL;
                        v827 = 0LL;
                      }
                      if ( v169 )
                      {
                        v238 = (void *)v169[1];
                        if ( v238 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          v169[1] = 0LL;
                        }
                        v240 = (void *)v169[3];
                        if ( v240 )
                        {
                          v241 = GetProcessHeap();
                          HeapFree(v241, 0, v240);
                          v169[3] = 0LL;
                        }
                        v52 = (void *)v169[5];
                        if ( v52 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v52);
                          v52 = 0LL;
                          v169[5] = 0LL;
                        }
                        v243 = GetProcessHeap();
                        HeapFree(v243, 0, v169);
                      }
                      v159 = (unsigned int *)v785;
                    }
                    else
                    {
                      v170 = -1073741811;
                    }
                    v4 = v170 | 0x10000000;
                    if ( v4 >= 0 )
                    {
                      v244 = (const void **)v824;
                      LODWORD(dwBytes) = 4;
                      v245 = RtlUIntAdd(4u, *(_DWORD *)v824, &dwBytes);
                      if ( v245 < 0
                        || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                        || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                        || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                      {
                        v246 = v796;
                      }
                      else
                      {
                        v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                        v246 = v796;
                        if ( v245 >= 0 )
                          v246 = dwBytes;
                        v796 = v246;
                      }
                      if ( v245 >= 0 )
                      {
                        v247 = v246;
                        v248 = GetProcessHeap();
                        v249 = HeapAlloc(v248, 8u, v247);
                        v250 = v249;
                        if ( v249 )
                        {
                          v756 = v249;
                          *v249 = *(_DWORD *)v244;
                          v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v756);
                          if ( v245 >= 0 )
                          {
                            memcpy_0(v756, v244[1], *(unsigned int *)v244);
                            v245 = RtlULongLongAdd((unsigned __int64)v756, *(unsigned int *)v244, &v756);
                            if ( v245 >= 0 )
                            {
                              v251 = v756;
                              *(_DWORD *)v756 = *((_DWORD *)v244 + 4);
                              v245 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v756);
                              if ( v245 >= 0 )
                              {
                                memcpy_0(v756, v244[3], *((unsigned int *)v244 + 4));
                                v245 = RtlULongLongAdd((unsigned __int64)v756, *((unsigned int *)v244 + 4), &v756);
                                if ( v245 >= 0 )
                                {
                                  v252 = v756;
                                  *(_DWORD *)v756 = *((_DWORD *)v244 + 8);
                                  v245 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v756);
                                  if ( v245 >= 0 )
                                  {
                                    memcpy_0(v756, v244[5], *((unsigned int *)v244 + 8));
                                    v245 = RtlULongLongAdd((unsigned __int64)v756, *((unsigned int *)v244 + 8), &v756);
                                    if ( v245 >= 0 )
                                    {
                                      v158 = v796;
                                      v799 = v250;
                                      v250 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v250 )
                          {
                            v253 = GetProcessHeap();
                            HeapFree(v253, 0, v250);
                          }
                        }
                        else
                        {
                          v245 = -1073741801;
                        }
                        v52 = 0LL;
                      }
                      v4 = v245 | 0x10000000;
                      if ( v4 >= 0 )
                      {
                        v880 = v52;
                        v836 = (int)v52;
                        v867 = v52;
                        v837 = (int)v52;
                        v790 = 8;
                        v254 = RtlUIntAdd(8u, (int)v777, &v790);
                        v4 = v254 | 0x10000000;
                        if ( v254 < 0 )
                        {
                          LODWORD(v257) = 0;
                        }
                        else
                        {
                          v256 = (v790 + 7) & 0xFFFFFFF8;
                          if ( v256 >= v790 )
                          {
                            v818 = (v790 + 7) & 0xFFFFFFF8;
                            v258 = RtlUIntAdd(v256, v255, &v818);
                            v259 = v820;
                            LODWORD(v257) = 0;
                            v4 = v258;
                            if ( v258 >= 0 )
                              v259 = v818;
                            v820 = v259;
                          }
                          else
                          {
                            v4 = -1073741675;
                            LODWORD(v257) = 0;
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( !*((_QWORD *)&v762 + 1) || (unsigned int)v762 <= 1 )
                            goto LABEL_316;
                          v260 = (unsigned int *)*((_QWORD *)&v762 + 1);
                          v759 = (void *)*((_QWORD *)&v762 + 1);
                          while ( 1 )
                          {
                            v261 = *v260;
                            v4 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v759);
                            if ( v4 < 0 )
                              break;
                            v4 = RtlULongLongAdd((unsigned __int64)v759, v261, &v759);
                            if ( v4 < 0 )
                              break;
                            v260 = (unsigned int *)v759;
                            if ( v262 != -1 )
                            {
                              v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                              if ( v4 >= 0 )
                              {
                                v264 = v759;
                                v836 = v263;
                                if ( !v263 )
                                  v264 = 0LL;
                                v880 = v264;
                              }
                              break;
                            }
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( (unsigned int)v762 > 2 )
                          {
                            v265 = (unsigned int *)*((_QWORD *)&v762 + 1);
                            v759 = (void *)*((_QWORD *)&v762 + 1);
                            while ( 1 )
                            {
                              v266 = *v265;
                              v4 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v759);
                              if ( v4 < 0 )
                                break;
                              v4 = RtlULongLongAdd((unsigned __int64)v759, v266, &v759);
                              if ( v4 < 0 )
                                break;
                              v265 = (unsigned int *)v759;
                              if ( (unsigned int)(v268 + 1) >= 2 )
                              {
                                v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                if ( v4 >= 0 )
                                {
                                  v270 = v759;
                                  LODWORD(v52) = v269;
                                  if ( !v269 )
                                    v270 = 0LL;
                                  v837 = v269;
                                  v867 = v270;
                                }
                                break;
                              }
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            LODWORD(dwBytes) = 4;
                            v4 = RtlUIntAdd(4u, v267, &dwBytes);
                            if ( v4 < 0
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, v271, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0) )
                            {
                              v272 = v822;
                            }
                            else
                            {
                              v4 = RtlUIntAdd(dwBytes, (int)v52, &dwBytes);
                              v272 = v822;
                              if ( v4 >= 0 )
                                v272 = dwBytes;
                              v822 = v272;
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            if ( v272 > 0x400000 )
                            {
                              v4 = -2147418113;
                              goto LABEL_504;
                            }
                            v776 = v272;
                          }
                          else
                          {
LABEL_316:
                            v4 = -1073741811;
                          }
                        }
                        if ( v4 >= 0 )
                        {
                          v273 = v776;
                          v274 = 0;
                          v275 = GetProcessHeap();
                          v276 = (unsigned int *)HeapAlloc(v275, 8u, v273);
                          if ( v276 )
                          {
                            v159 = v276;
                            v785 = v276;
                          }
                          else
                          {
                            v274 = -1073741801;
                          }
                          v4 = v274 | 0x10000000;
                          if ( v4 >= 0 )
                          {
                            if ( !v799 || !v159 )
                            {
                              v4 = -2147024809;
                              goto LABEL_504;
                            }
                            v893[0] = v799;
                            v895 = v776;
                            v894 = v158;
                            v893[1] = v159;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v277 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))v277)(134LL, v893);
                              v279 = v776;
                              v4 = v280 | 0x10000000;
                              if ( v280 >= 0 )
                                v279 = v895;
                              v776 = v279;
                            }
                            else
                            {
                              v278 = GetLastError();
                              v4 = v278;
                              if ( v278 > 0 )
                                v4 = (unsigned __int16)v278 | 0x80070000;
                              if ( v4 >= 0 )
                                v4 = -2147467259;
                              v279 = v776;
                            }
                            if ( v4 == -805306333 )
                            {
                              v4 = -2147024774;
                              goto LABEL_504;
                            }
                            if ( v4 >= 0 )
                            {
                              v281 = 0LL;
                              if ( v279 < 4 )
                              {
                                v282 = -1073741762;
                                goto LABEL_428;
                              }
                              v283 = *v159;
                              v257 = (char *)(v159 + 1);
                              if ( v159 + 1 < v159 )
                                goto LABEL_426;
                              if ( v279 - 4 < (unsigned int)v283 )
                              {
LABEL_375:
                                v282 = -1073741762;
LABEL_427:
                                LODWORD(v257) = 0;
                                goto LABEL_428;
                              }
                              v284 = (unsigned int *)&v257[v283];
                              if ( &v257[v283] < v257 || (unsigned int)(v283 + 4) < 4 )
                                goto LABEL_426;
                              if ( v279 - ((_DWORD)v283 + 4) < 4 )
                                goto LABEL_375;
                              v285 = *v284;
                              v286 = v284 + 1;
                              v759 = v284 + 1;
                              if ( v284 + 1 < v284 )
                                goto LABEL_426;
                              v287 = v283 + 8;
                              if ( (int)v283 + 8 < (unsigned int)(v283 + 4) )
                                goto LABEL_426;
                              if ( v279 - v287 < (unsigned int)v285 )
                                goto LABEL_375;
                              v288 = (unsigned int *)((char *)v286 + v285);
                              if ( (unsigned int *)((char *)v286 + v285) < v286 )
                                goto LABEL_426;
                              v289 = v285 + v287;
                              if ( (unsigned int)v285 + v287 < v287 )
                                goto LABEL_426;
                              if ( v279 - v289 < 4 )
                                goto LABEL_375;
                              v290 = *v288;
                              v777 = v288 + 1;
                              if ( v288 + 1 < v288 )
                                goto LABEL_426;
                              v291 = v289 + 4;
                              if ( v289 + 4 < v289 )
                                goto LABEL_426;
                              if ( v279 - v291 < (unsigned int)v290 )
                                goto LABEL_375;
                              if ( (unsigned int)v290 + v291 < v291 )
                              {
LABEL_426:
                                v282 = -1073741675;
                                goto LABEL_427;
                              }
                              if ( v279 != (_DWORD)v290 + v291 || (unsigned int)(v283 + v290 + v285) + 12LL != v279 )
                                goto LABEL_375;
                              v292 = GetProcessHeap();
                              v293 = HeapAlloc(v292, 8u, 0x30uLL);
                              if ( !v293 )
                              {
                                v282 = -1073741801;
                                LODWORD(v257) = 0;
LABEL_416:
                                if ( v282 >= 0 )
                                {
                                  v801 = v281;
                                  v281 = 0LL;
                                }
                                if ( v281 )
                                {
                                  v309 = (void *)v281[1];
                                  if ( v309 )
                                  {
                                    v310 = GetProcessHeap();
                                    HeapFree(v310, 0, v309);
                                    v281[1] = 0LL;
                                  }
                                  v311 = (void *)v281[3];
                                  if ( v311 )
                                  {
                                    v312 = GetProcessHeap();
                                    HeapFree(v312, 0, v311);
                                    v281[3] = 0LL;
                                  }
                                  v313 = (void *)v281[5];
                                  if ( v313 )
                                  {
                                    v314 = GetProcessHeap();
                                    HeapFree(v314, 0, v313);
                                    v281[5] = 0LL;
                                  }
                                  v315 = GetProcessHeap();
                                  HeapFree(v315, 0, v281);
                                }
LABEL_428:
                                v4 = v282 | 0x10000000;
                                if ( v4 < 0 )
                                  goto LABEL_504;
                                v807 = 0LL;
                                v316 = 0;
                                v858 = 0LL;
                                if ( !v801
                                  || (v317 = (unsigned int *)*((_QWORD *)v801 + 1), (v777 = v317) == 0LL)
                                  || !*(_DWORD *)v801 )
                                {
                                  v316 = -1073741811;
                                  goto LABEL_469;
                                }
                                v318 = *(unsigned int *)v801 - 8LL;
                                v761 = v318;
                                v319 = DirectUI::HAlloc((DirectUI *)v318);
                                v759 = v319;
                                v321 = (DirectUI *)v319;
                                if ( !v319 )
                                {
                                  v368 = v807;
                                  goto LABEL_466;
                                }
                                LOBYTE(v320) = 0;
                                v322 = v317;
                                v323 = v319;
                                v324 = v318 & 7;
                                if ( (v318 & 7) != 0 )
                                {
                                  v763 = -1;
                                  v767 = 0;
                                  v325 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v326 = 0;
                                  v327 = 56;
                                  do
                                  {
                                    v328 = *(unsigned __int8 *)v322;
                                    if ( v326 >= 4 )
                                      LODWORD(v257) = (v328 << v327) | (unsigned int)v257;
                                    else
                                      v325 |= v328 << (v327 - 32);
                                    v322 = (unsigned int *)((char *)v322 + 1);
                                    ++v326;
                                    v327 -= 8;
                                  }
                                  while ( v326 < v324 );
                                  LODWORD(dwBytes) = v325;
                                  v329 = v325 ^ 0x9612A092;
                                  v330 = (unsigned int)v257 ^ 0xEDC2E29B;
                                  v767 = v329;
                                  v763 = (unsigned int)v257 ^ 0xEDC2E29B;
                                  v331 = 0;
                                  if ( (v318 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v331 >= 4 )
                                      {
                                        v330 = __ROL4__(v330, 8);
                                        *v323 = v330;
                                      }
                                      else
                                      {
                                        v329 = __ROL4__(v329, 8);
                                        *v323 = v329;
                                      }
                                      ++v323;
                                      ++v331;
                                    }
                                    while ( v331 < v324 );
                                    v329 = v767;
                                    v330 = v763;
                                  }
                                  v332 = v324 - 4;
                                  if ( v324 - 4 <= 0 )
                                  {
                                    v333 = 0;
                                    v763 = 0;
                                    if ( v332 < 0 )
                                    {
                                      v329 = v329 >> (-8 * v332) << (-8 * v332);
                                      v767 = v329;
                                    }
LABEL_452:
                                    v334 = v318 >> 3;
                                    if ( v318 >> 3 )
                                    {
                                      LODWORD(v320) = dwBytes;
                                      v335 = v323 + 7;
                                      v336 = (unsigned __int8 *)v322 + 2;
                                      do
                                      {
                                        v337 = *(v336 - 1) | (*(v336 - 2) << 8);
                                        v338 = v336[2] << 8;
                                        v339 = *v336;
                                        v336 += 8;
                                        v340 = *(v336 - 7) | ((v339 | (v337 << 8)) << 8);
                                        v341 = v340 ^ v329;
                                        v342 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v338) << 8)) << 8);
                                        v343 = v341 ^ v342 ^ v333 ^ 0xA1FA10AF;
                                        v344 = (__ROL4__(v343, 10) + 3869 * __ROL4__(v343 + 1510006862, 5)) ^ v341;
                                        v345 = (42495 * __ROR4__(v344 + 67440413, 9) - __ROL4__(v344, 2)) ^ v343;
                                        v346 = (8114 * (v345 - 3869) - (v345 >> 13)) ^ v344;
                                        v347 = (1029 * __ROL4__(v346 ^ 0xA5FF, 6) - __ROL4__(v346, 2)) ^ v345;
                                        v348 = (67440413 - (v347 ^ 0xA5FF1FB2)) ^ v346;
                                        v349 = (42495 * (v348 ^ 0xF1D)) ^ __ROR4__(v348, 6) ^ v347;
                                        v350 = (__ROL4__(v349, 2) + 8114 * __ROR4__(v349 + 67440413, 15)) ^ v348;
                                        v351 = (1029 * __ROR4__(v350 + 1510006862, 14) - __ROL4__(v350, 8)) ^ v349;
                                        v352 = __ROR4__(v351, 10) ^ (3869 * __ROR4__(v351 ^ 0xA5FF1FB2, 12)) ^ v350;
                                        v353 = (v352 >> 10) ^ (42495 * (v352 ^ 0x405)) ^ v351;
                                        v354 = (1029 * (__ROR4__(~v353, 5) + 8114)) ^ v352;
                                        v355 = v354 ^ v353 ^ 0xA1FA10AF;
                                        v356 = (__ROR4__(v355, 16) + 3869 * __ROL4__(v355 - 1510006862, 13)) ^ v354;
                                        v357 = (42495 * __ROR4__(v356 - 67440413, 6) - __ROR4__(v356, 4)) ^ v355;
                                        v358 = (8114 * __ROR4__(67440413 - v357, 8) - __ROR4__(v357, 10)) ^ v356;
                                        v359 = (1029 * (v358 ^ 0x1FB2) + __ROR4__(v358, 11)) ^ v357;
                                        v360 = v358 ^ (v359 - 3869) ^ 0xA5FF1FB2;
                                        v361 = (42495 * (v358 ^ (v359 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v360, 7) ^ v359;
                                        v362 = ((v361 >> 5) + 8114 * (v361 ^ 0xA5FF)) ^ v360;
                                        v363 = (1029 * (v362 ^ 0xF1D) - __ROR4__(v362, 11)) ^ v361;
                                        v364 = (__ROL4__(v363, 2) + 3869 * __ROR4__(v363 + 1510006862, 9)) ^ v362;
                                        v365 = (v364 >> 14) ^ (42495 * (v364 ^ 0xF1D)) ^ v363;
                                        v763 = (unsigned int)v257 ^ v365;
                                        LODWORD(v257) = v342;
                                        v366 = (unsigned int)v320 ^ (8114 * __ROL4__(v365 ^ 0x4050F1D, 5) - (v365 >> 2));
                                        v320 = (void *)v340;
                                        v767 = v366 ^ v364;
                                        *(v335 - 4) = v366 ^ v364;
                                        v767 = __ROR4__(v767, 8);
                                        *v335 = v763;
                                        v335 += 8;
                                        v763 = __ROR4__(v763, 8);
                                        *(v335 - 13) = v767;
                                        v767 = __ROR4__(v767, 8);
                                        *(v335 - 9) = v763;
                                        v763 = __ROR4__(v763, 8);
                                        *(v335 - 14) = v767;
                                        v767 = __ROR4__(v767, 8);
                                        *(v335 - 10) = v763;
                                        v763 = __ROR4__(v763, 8);
                                        *(v335 - 15) = v767;
                                        *(v335 - 11) = v763;
                                        v329 = __ROR4__(v767, 8);
                                        v333 = __ROR4__(v763, 8);
                                        v767 = v329;
                                        v763 = v333;
                                        --v334;
                                      }
                                      while ( v334 );
                                      v318 = v761;
                                      LOBYTE(v320) = 0;
                                      v321 = (DirectUI *)v759;
                                    }
                                    for ( m = 0LL; m < v318; ++m )
                                      LOBYTE(v320) = *((_BYTE *)v321 + m) ^ (unsigned __int8)v320;
                                    if ( (unsigned __int8)v320 == *(_QWORD *)((char *)v777 + v318) )
                                    {
                                      v368 = v321;
                                      v858 = v318;
                                      v807 = v321;
                                      v321 = 0LL;
                                      v369 = 0;
                                    }
                                    else
                                    {
                                      v368 = v807;
                                      v369 = -1073425151;
                                    }
                                    if ( v321 )
                                    {
                                      DirectUI::HFree(v321, v320);
                                      v368 = v807;
                                    }
                                    if ( v369 >= 0 )
                                    {
                                      v774 = v368;
                                      v368 = 0LL;
                                      v807 = 0LL;
                                      v783 = v858;
                                      goto LABEL_467;
                                    }
LABEL_466:
                                    v316 = -1073741823;
LABEL_467:
                                    if ( v368 )
                                    {
                                      v370 = GetProcessHeap();
                                      HeapFree(v370, 0, v368);
                                      v807 = 0LL;
                                    }
LABEL_469:
                                    v4 = v316 | 0x10000000;
                                    if ( v4 < 0 )
                                      goto LABEL_504;
                                    LODWORD(dwBytes) = 0;
                                    v761 = (size_t)v774;
                                    if ( v783 >= 4 )
                                    {
                                      v371 = *(_DWORD *)v774;
                                      v373 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v761);
                                      if ( v373 < 0 )
                                        goto LABEL_503;
                                      v373 = RtlUIntAdd(0, v372, &dwBytes);
                                      if ( v373 < 0 )
                                        goto LABEL_503;
                                      if ( v783 - (unsigned int)dwBytes >= v375 )
                                      {
                                        v376 = *(unsigned int *)v761;
                                        v373 = RtlULongLongAdd(v761, v374, &v761);
                                        if ( v373 < 0 )
                                          goto LABEL_503;
                                        v373 = RtlUIntAdd(dwBytes, v377, &dwBytes);
                                        if ( v373 < 0 )
                                          goto LABEL_503;
                                        if ( v783 - (unsigned int)dwBytes >= (unsigned int)v376 )
                                        {
                                          v373 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                                          if ( v373 < 0 )
                                            goto LABEL_503;
                                          v380 = (const void *)v761;
                                          if ( v378 + (unsigned __int64)v783 >= v376 + v761
                                            && v783 + v378 - v376 - v761 < 8 )
                                          {
                                            v381 = v379;
                                            v373 = v379;
                                            v382 = v379;
                                            if ( !v761 )
                                              goto LABEL_492;
                                            v373 = RtlULongLongAdd(v761, (unsigned int)v376, &v761);
                                            if ( v373 < 0 )
                                              goto LABEL_500;
                                            v384 = v761;
                                            if ( (unsigned __int64)v380 < v761 )
                                            {
                                              do
                                              {
                                                v373 = RtlULongLongAdd((unsigned __int64)v383, 4LL, &v761);
                                                if ( v373 < 0 )
                                                  goto LABEL_503;
                                                if ( v761 > v386 )
                                                  goto LABEL_495;
                                                v387 = RtlUIntAdd(4u, *v385, &v756);
                                                v373 = v387;
                                                if ( v387 >= 0 )
                                                  v389 = (unsigned int)v756;
                                                v839 = v389;
                                                if ( v387 < 0 )
                                                  goto LABEL_503;
                                                v373 = RtlULongLongAdd(v388, v389, &v759);
                                                if ( v373 < 0 )
                                                  goto LABEL_503;
                                                v383 = v759;
                                                if ( (unsigned __int64)v759 > v384 )
                                                  goto LABEL_495;
                                                ++v382;
                                              }
                                              while ( (unsigned __int64)v759 < v384 );
                                            }
                                            if ( v383 == (void *)v384 )
                                            {
LABEL_492:
                                              if ( (_DWORD)v376 )
                                              {
                                                v390 = GetProcessHeap();
                                                v381 = (unsigned __int64)HeapAlloc(v390, 8u, v376);
                                                if ( !v381 )
                                                {
                                                  v373 = -1073741801;
                                                  goto LABEL_500;
                                                }
                                                v373 = 0;
                                              }
                                              if ( v380 )
                                                memcpy_0((void *)v381, v380, v376);
                                              *((_QWORD *)&v784 + 1) = v381;
                                              *(_QWORD *)&v784 = __PAIR64__(v376, v382);
LABEL_500:
                                              if ( v373 < 0 || v371 == (_DWORD)v784 )
                                                goto LABEL_503;
                                              goto LABEL_502;
                                            }
LABEL_495:
                                            v373 = -1073741811;
LABEL_503:
                                            v4 = v373 | 0x10000000;
                                            goto LABEL_504;
                                          }
                                        }
                                      }
                                    }
LABEL_502:
                                    v373 = -1073741762;
                                    goto LABEL_503;
                                  }
                                  v333 = v330 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                }
                                else
                                {
                                  LODWORD(dwBytes) = 0;
                                  LODWORD(v257) = -1;
                                  v333 = 0;
                                  v767 = 0;
                                  v329 = 0;
                                }
                                v763 = v333;
                                goto LABEL_452;
                              }
                              v282 = 0;
                              if ( v257 )
                              {
                                *(_DWORD *)v293 = v283;
                                v294 = GetProcessHeap();
                                v295 = HeapAlloc(v294, 8u, v283);
                                if ( !v295 )
                                {
                                  v282 = -1073741801;
                                  LODWORD(v257) = 0;
                                  goto LABEL_408;
                                }
                                v293[1] = v295;
                                memcpy_0(v295, v257, v283);
                                LODWORD(v257) = 0;
                              }
                              else
                              {
                                *(_DWORD *)v293 = 0;
                                v293[1] = 0LL;
                              }
                              v296 = v759;
                              if ( v759 )
                              {
                                *((_DWORD *)v293 + 4) = v285;
                                v297 = GetProcessHeap();
                                v298 = HeapAlloc(v297, 8u, v285);
                                if ( !v298 )
                                {
LABEL_400:
                                  v282 = -1073741801;
                                  goto LABEL_408;
                                }
                                v293[3] = v298;
                                v282 = 0;
                                memcpy_0(v298, v296, v285);
                              }
                              else
                              {
                                *((_DWORD *)v293 + 4) = 0;
                                v293[3] = 0LL;
                              }
                              v299 = v777;
                              if ( v777 )
                              {
                                *((_DWORD *)v293 + 8) = v290;
                                v300 = GetProcessHeap();
                                v301 = HeapAlloc(v300, 8u, v290);
                                if ( !v301 )
                                  goto LABEL_400;
                                v293[5] = v301;
                                v282 = 0;
                                memcpy_0(v301, v299, v290);
                              }
                              else
                              {
                                *((_DWORD *)v293 + 8) = 0;
                                v293[5] = 0LL;
                              }
                              v281 = v293;
                              v293 = 0LL;
LABEL_408:
                              if ( v293 )
                              {
                                v302 = (void *)v293[1];
                                if ( v302 )
                                {
                                  v303 = GetProcessHeap();
                                  HeapFree(v303, 0, v302);
                                  v293[1] = 0LL;
                                }
                                v304 = (void *)v293[3];
                                if ( v304 )
                                {
                                  v305 = GetProcessHeap();
                                  HeapFree(v305, 0, v304);
                                  v293[3] = 0LL;
                                }
                                v306 = (void *)v293[5];
                                if ( v306 )
                                {
                                  v307 = GetProcessHeap();
                                  HeapFree(v307, 0, v306);
                                  v293[5] = 0LL;
                                }
                                v308 = GetProcessHeap();
                                HeapFree(v308, 0, v293);
                              }
                              goto LABEL_416;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_504:
                  v391 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v392 = GetProcessHeap();
                    HeapFree(v392, 0, v391);
                  }
                  v393 = v824;
                  if ( v824 )
                  {
                    v394 = (void *)*((_QWORD *)v824 + 1);
                    if ( v394 )
                    {
                      v395 = GetProcessHeap();
                      HeapFree(v395, 0, v394);
                      v393[1] = 0LL;
                    }
                    v396 = (void *)v393[3];
                    if ( v396 )
                    {
                      v397 = GetProcessHeap();
                      HeapFree(v397, 0, v396);
                      v393[3] = 0LL;
                    }
                    v398 = (void *)v393[5];
                    if ( v398 )
                    {
                      v399 = GetProcessHeap();
                      HeapFree(v399, 0, v398);
                      v393[5] = 0LL;
                    }
                    v400 = GetProcessHeap();
                    HeapFree(v400, 0, v393);
                    v824 = 0LL;
                  }
                  v401 = v799;
                  if ( v799 )
                  {
                    v402 = GetProcessHeap();
                    HeapFree(v402, 0, v401);
                  }
                  v403 = v785;
                  if ( v785 )
                  {
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v403);
                  }
                  v405 = v801;
                  if ( v801 )
                  {
                    v406 = (void *)*((_QWORD *)v801 + 1);
                    if ( v406 )
                    {
                      v407 = GetProcessHeap();
                      HeapFree(v407, 0, v406);
                      v405[1] = 0LL;
                    }
                    v408 = (void *)v405[3];
                    if ( v408 )
                    {
                      v409 = GetProcessHeap();
                      HeapFree(v409, 0, v408);
                      v405[3] = 0LL;
                    }
                    v410 = (void *)v405[5];
                    if ( v410 )
                    {
                      v411 = GetProcessHeap();
                      HeapFree(v411, 0, v410);
                      v405[5] = 0LL;
                    }
                    v412 = GetProcessHeap();
                    HeapFree(v412, 0, v405);
                  }
                  v413 = v774;
                  if ( v774 )
                  {
                    v414 = GetProcessHeap();
                    HeapFree(v414, 0, v413);
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !(_DWORD)v784 )
                  {
LABEL_530:
                    v4 = -1073425151;
LABEL_531:
                    v6 = i;
                    goto LABEL_104;
                  }
                  if ( *((_QWORD *)&v784 + 1) )
                  {
                    pcchLength = *((_QWORD *)&v784 + 1);
                    v4 = RtlULongLongAdd(*((unsigned __int64 *)&v784 + 1), 4LL, &pcchLength);
                    if ( v4 < 0 )
                    {
                      v415 = v828;
                      v416 = v869;
                    }
                    else
                    {
                      v416 = (int *)pcchLength;
                      v828 = v415;
                      if ( !v415 )
                        v416 = 0LL;
                      v869 = v416;
                    }
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v415 != 4 )
                      goto LABEL_541;
                    v788 = *v416;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v4 = v788;
                  if ( v788 == -805306333 )
                    v4 = -2147024774;
                  v788 = v4;
                  if ( v4 != -2147024774 && v4 < 0 )
                    goto LABEL_531;
                  if ( (_DWORD)v784 != 6 )
                    goto LABEL_530;
                  if ( *((_QWORD *)&v784 + 1) )
                  {
                    v417 = (void *)*((_QWORD *)&v784 + 1);
                    v759 = (void *)*((_QWORD *)&v784 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v417, 4LL, &v759);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v4 = RtlULongLongAdd((unsigned __int64)v759, v418, &v759);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v417 = v759;
                    }
                    while ( v419 == -1 );
                    v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                    if ( v4 < 0 )
                    {
LABEL_559:
                      v420 = v844;
                      v421 = v882;
                      goto LABEL_560;
                    }
                    v421 = v759;
                    v844 = v420;
                    if ( !v420 )
                      v421 = 0LL;
                    v882 = v421;
LABEL_560:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v420 != 8 )
                      goto LABEL_541;
                    v875 = *v421;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( *((_QWORD *)&v784 + 1) )
                  {
                    v422 = (void *)*((_QWORD *)&v784 + 1);
                    v759 = (void *)*((_QWORD *)&v784 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v422, 4LL, &v759);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v4 = RtlULongLongAdd((unsigned __int64)v759, v423, &v759);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v422 = v759;
                    }
                    while ( (unsigned int)(v424 + 1) < 2 );
                    v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                    if ( v4 < 0 )
                    {
LABEL_574:
                      v425 = v830;
                      v426 = v871;
                      goto LABEL_575;
                    }
                    v426 = v759;
                    v830 = v425;
                    if ( !v425 )
                      v426 = 0LL;
                    v871 = v426;
LABEL_575:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v425 != 4 )
                      goto LABEL_541;
                    v840 = *v426;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !*((_QWORD *)&v784 + 1) )
                  {
                    v4 = -1073741811;
                    goto LABEL_531;
                  }
                  v427 = (void *)*((_QWORD *)&v784 + 1);
                  v759 = (void *)*((_QWORD *)&v784 + 1);
                  while ( 1 )
                  {
                    v4 = RtlULongLongAdd((unsigned __int64)v427, 4LL, &v759);
                    if ( v4 < 0 )
                      break;
                    v4 = RtlULongLongAdd((unsigned __int64)v759, v428, &v759);
                    if ( v4 < 0 )
                      break;
                    v427 = v759;
                    if ( (unsigned int)(v429 + 1) >= 3 )
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                      if ( v4 >= 0 )
                      {
                        v431 = v759;
                        v838 = v430;
                        if ( !v430 )
                          v431 = 0LL;
                        v889 = v431;
                      }
                      break;
                    }
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v432 = (unsigned int *)*((_QWORD *)&v784 + 1);
                  v759 = (void *)*((_QWORD *)&v784 + 1);
                  do
                  {
                    v433 = *v432;
                    v4 = RtlULongLongAdd((unsigned __int64)v432, 4LL, &v759);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v4 = RtlULongLongAdd((unsigned __int64)v759, v433, &v759);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v432 = (unsigned int *)v759;
                  }
                  while ( (unsigned int)(v434 + 1) < 4 );
                  v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                  if ( v4 < 0 )
                  {
LABEL_598:
                    v435 = v832;
                    v436 = v873;
                    goto LABEL_599;
                  }
                  v436 = (unsigned int *)v759;
                  v832 = v435;
                  if ( !v435 )
                    v436 = 0LL;
                  v873 = v436;
LABEL_599:
                  if ( v4 < 0 )
                  {
                    v437 = v842;
                  }
                  else
                  {
                    if ( v435 != 4 )
                      goto LABEL_541;
                    v437 = *v436;
                    v842 = *v436;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v438 = (unsigned int *)*((_QWORD *)&v784 + 1);
                  v759 = (void *)*((_QWORD *)&v784 + 1);
                  do
                  {
                    v439 = *v438;
                    v4 = RtlULongLongAdd((unsigned __int64)v438, 4LL, &v759);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v4 = RtlULongLongAdd((unsigned __int64)v759, v439, &v759);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v438 = (unsigned int *)v759;
                  }
                  while ( (unsigned int)(v442 + 1) < 5 );
                  v4 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                  if ( v4 < 0 )
                  {
LABEL_612:
                    v443 = v834;
                    v444 = v884;
                    goto LABEL_613;
                  }
                  v444 = v759;
                  v834 = v443;
                  if ( !v443 )
                    v444 = 0LL;
                  v884 = v444;
LABEL_613:
                  if ( v4 < 0 )
                  {
                    v445 = v821;
                    goto LABEL_617;
                  }
                  if ( v443 == 4 )
                  {
                    v445 = *v444;
                    v821 = *v444;
LABEL_617:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v849 == v875 )
                    {
                      v812 = v840;
                      v810 = v437;
                      v798 = v445;
                      if ( v437 > 4 || v440 > 4 )
                      {
                        v4 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v850, v441, v440);
                        if ( v788 )
                          v4 = v788;
                      }
                      goto LABEL_531;
                    }
                    goto LABEL_530;
                  }
LABEL_541:
                  v4 = -1073741789;
                  goto LABEL_531;
                }
                v134 = (int *)*((_QWORD *)&v762 + 1);
                v761 = *((_QWORD *)&v762 + 1);
                if ( (_DWORD)v762 )
                {
                  do
                  {
                    v135 = RtlUIntAdd(v63, *v134, &v756);
                    v4 = v135;
                    if ( v135 >= 0 )
                      v137 = (unsigned int)v756;
                    v800 = v137;
                    if ( v135 < 0 )
                      goto LABEL_189;
                    v4 = RtlULongLongAdd(v136, v137, &v761);
                    if ( v4 < 0 )
                      goto LABEL_189;
                    v134 = (int *)v761;
                  }
                  while ( v138 + 1 < (unsigned int)v762 );
                }
                v4 = RtlULongLongAdd((unsigned __int64)v134, v63, &v773);
                if ( v4 < 0 )
                  goto LABEL_189;
                if ( (unsigned __int64)(v139 + 2) <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                {
                  v140 = v773;
                  *v139 = v63;
                  *v140 = v817;
                  LODWORD(v762) = v762 + 1;
                  goto LABEL_189;
                }
LABEL_168:
                v4 = -1073741789;
                goto LABEL_104;
              }
            }
          }
        }
        else
        {
          v4 = -1073741811;
        }
        if ( v4 < 0 )
          goto LABEL_104;
        goto LABEL_172;
      }
      v65 = (int *)*((_QWORD *)&v762 + 1);
      v761 = *((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( 1 )
        {
          v66 = RtlUIntAdd(4u, *v65, &v756);
          v4 = v66;
          if ( v66 >= 0 )
            v69 = (unsigned int)v756;
          v795 = v69;
          if ( v66 < 0 )
            break;
          v4 = RtlULongLongAdd(v68, v69, &v761);
          if ( v4 < 0 )
            goto LABEL_79;
          v65 = (int *)v761;
          if ( v70 + 1 >= (unsigned int)v762 )
            goto LABEL_76;
        }
        v63 = v67;
        goto LABEL_83;
      }
LABEL_76:
      v4 = RtlULongLongAdd((unsigned __int64)v65, 4LL, &v773);
      if ( v4 < 0 )
      {
        v63 = v51;
        goto LABEL_83;
      }
      if ( (unsigned __int64)v71 + v14 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        goto LABEL_41;
      v72 = v773;
      *v71 = v14;
      memcpy_0(v72, v13, v14);
      LODWORD(v762) = v762 + 1;
    }
    else
    {
      v4 = -1073741811;
    }
LABEL_79:
    v63 = 4LL;
    goto LABEL_83;
  }
  v4 = -2147024882;
LABEL_1013:
  v751 = v794;
LABEL_1014:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v782);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v4 = -1073418222;
LABEL_1017:
        v752 = v4;
        goto LABEL_1027;
      case -805306139:
      case -1073425151:
        v4 = -1073418201;
        break;
      case -805306306:
        v4 = -1073418200;
        goto LABEL_1017;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1017;
    goto LABEL_1024;
  }
  if ( v751 != 4 )
  {
LABEL_1024:
    v752 = -1073418210;
    goto LABEL_1027;
  }
  v752 = 0;
  v814 = *v825;
LABEL_1027:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v825);
  if ( (v752 < 0 || v814) && v752 != -2147024894 )
  {
    v787 = 0;
    DWORDW = SHRegGetDWORDW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"EnablePreviewBuilds",
               &v787);
    if ( (DWORDW < 0 || v787) && DWORDW != -2147024894 )
      *(_BYTE *)v2 = 1;
  }
  return 0LL;
}
