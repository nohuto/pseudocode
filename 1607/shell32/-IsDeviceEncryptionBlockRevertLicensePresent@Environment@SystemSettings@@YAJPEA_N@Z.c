/*
 * XREFs of ?IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18053E890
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
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDeviceEncryptionBlockRevertLicensePresent(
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
  unsigned int *v81; // r11
  void *v82; // rbx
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
  unsigned int v157; // r14d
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
  unsigned __int64 v171; // rdi
  _BYTE *v172; // rax
  char *v173; // r15
  unsigned __int8 v174; // dl
  unsigned __int64 m; // rcx
  unsigned int v176; // r8d
  int v177; // ebx
  unsigned __int8 *v178; // r10
  _BYTE *v179; // r11
  int v180; // r12d
  int v181; // r13d
  int v182; // r9d
  int v183; // ebx
  char v184; // r8
  int v185; // eax
  unsigned int v186; // ebx
  int v187; // eax
  int v188; // eax
  unsigned __int64 v189; // r14
  _BYTE *v190; // rsi
  unsigned __int8 *v191; // r15
  int v192; // r11d
  int v193; // r10d
  int v194; // eax
  int v195; // r11d
  int v196; // r10d
  int v197; // ebx
  unsigned int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  unsigned int v209; // ebx
  unsigned int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  unsigned int v219; // ebx
  int v220; // r9d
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
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // rsi
  int v246; // edi
  unsigned int v247; // eax
  unsigned int v248; // ebx
  HANDLE v249; // rax
  _DWORD *v250; // rax
  void *v251; // rbx
  SIZE_T v252; // rcx
  SIZE_T v253; // rcx
  HANDLE v254; // rax
  int v255; // eax
  int v256; // ecx
  unsigned int v257; // eax
  char *v258; // r13
  int v259; // eax
  unsigned int v260; // r9d
  unsigned int *v261; // rcx
  unsigned int v262; // esi
  int v263; // r10d
  int v264; // r10d
  void *v265; // rax
  unsigned int *v266; // rcx
  unsigned int v267; // esi
  int v268; // r9d
  int v269; // r10d
  int v270; // r10d
  void *v271; // rax
  int v272; // r11d
  unsigned int v273; // eax
  unsigned int v274; // ebx
  int v275; // edi
  HANDLE v276; // rax
  unsigned int *v277; // rax
  signed int v278; // eax
  unsigned int v279; // edx
  FARPROC v280; // rax
  int v281; // eax
  _QWORD *v282; // rsi
  int v283; // edi
  SIZE_T v284; // r15
  unsigned int *v285; // r8
  SIZE_T v286; // r12
  unsigned int *v287; // r9
  unsigned int v288; // r8d
  unsigned int *v289; // rcx
  unsigned int v290; // r9d
  SIZE_T v291; // r14
  unsigned int v292; // ecx
  HANDLE v293; // rax
  _QWORD *v294; // rbx
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  int v317; // edi
  unsigned __int8 *v318; // rsi
  unsigned __int64 v319; // r14
  void *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r15
  unsigned __int8 *v323; // r9
  _BYTE *v324; // r10
  int v325; // r8d
  int v326; // esi
  int v327; // ebx
  char v328; // r11
  int v329; // eax
  int v330; // eax
  unsigned int v331; // ebx
  unsigned int v332; // esi
  int v333; // eax
  int v334; // esi
  unsigned __int64 v335; // r12
  _BYTE *v336; // r15
  unsigned __int8 *v337; // r14
  int v338; // r11d
  int v339; // r10d
  int v340; // eax
  unsigned int v341; // r11d
  int v342; // ebx
  int v343; // r10d
  unsigned int v344; // esi
  int v345; // ebx
  unsigned int v346; // esi
  int v347; // ebx
  int v348; // esi
  unsigned int v349; // ebx
  int v350; // esi
  int v351; // ebx
  int v352; // esi
  unsigned int v353; // ebx
  int v354; // esi
  int v355; // ebx
  unsigned int v356; // r9d
  int v357; // ebx
  int v358; // r9d
  int v359; // ebx
  int v360; // r9d
  unsigned int v361; // r8d
  int v362; // r9d
  int v363; // r8d
  int v364; // r9d
  unsigned int v365; // r8d
  int v366; // r9d
  unsigned int v367; // ecx
  unsigned __int64 n; // rax
  DirectUI *v369; // rbx
  int v370; // esi
  HANDLE v371; // rax
  int v372; // r13d
  int v373; // edx
  int v374; // edi
  __int64 v375; // rdx
  unsigned int v376; // r11d
  SIZE_T v377; // r14
  int v378; // edx
  __int64 v379; // r9
  unsigned int v380; // r10d
  const void *v381; // rbx
  unsigned __int64 v382; // r15
  unsigned int v383; // r12d
  void *v384; // r9
  size_t v385; // r11
  int *v386; // r9
  size_t v387; // r11
  int v388; // eax
  unsigned __int64 v389; // r9
  unsigned int v390; // r10d
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  _QWORD *v394; // rsi
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  _QWORD *v406; // rsi
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  int v416; // r9d
  int *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  _QWORD *v422; // rax
  void *v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  void *v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r10d
  void *v432; // r11
  unsigned int *v433; // rcx
  unsigned int v434; // ebx
  int v435; // r9d
  int v436; // r9d
  unsigned int *v437; // rax
  unsigned int v438; // ebx
  unsigned int *v439; // rcx
  unsigned int v440; // esi
  unsigned int v441; // r10d
  const void *v442; // r11
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  int v446; // ecx
  int *v447; // r9
  unsigned __int64 v448; // r9
  int v449; // r10d
  int v450; // ebx
  _DWORD *v451; // r9
  void *v452; // rcx
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  unsigned int *v457; // r9
  void *v458; // rcx
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  int v462; // eax
  _DWORD *v463; // r9
  _QWORD *v464; // rcx
  unsigned int v465; // ecx
  unsigned int v466; // r9d
  size_t v467; // rbx
  unsigned int v468; // r15d
  int v469; // r13d
  unsigned int *v470; // r12
  int v471; // esi
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  __int64 v477; // rdx
  void *v478; // rcx
  HANDLE v479; // rax
  int v480; // esi
  _QWORD *v481; // r14
  int v482; // esi
  unsigned __int64 v483; // rsi
  _BYTE *v484; // rax
  char *v485; // r12
  unsigned __int8 v486; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v488; // r11
  int v489; // ebx
  _BYTE *v490; // r10
  unsigned int v491; // r8d
  int v492; // r13d
  int v493; // r9d
  int v494; // r15d
  int v495; // ebx
  char v496; // r8
  int v497; // eax
  unsigned int v498; // ebx
  int v499; // eax
  int v500; // eax
  unsigned __int64 v501; // r15
  int v502; // r14d
  _BYTE *v503; // r12
  unsigned __int8 *v504; // rsi
  int v505; // r11d
  int v506; // r10d
  int v507; // eax
  int v508; // r11d
  int v509; // r10d
  int v510; // ebx
  unsigned int v511; // r9d
  int v512; // ebx
  int v513; // r9d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  unsigned int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  int v533; // r9d
  unsigned int v534; // esi
  HANDLE v535; // rax
  _DWORD *v536; // rax
  _DWORD *v537; // rbx
  HANDLE v538; // rax
  void *v539; // rax
  HANDLE v540; // rax
  _OWORD *v541; // rax
  HANDLE v542; // rax
  _QWORD *v543; // rax
  void *v544; // r15
  HANDLE v545; // rax
  void *v546; // r15
  HANDLE v547; // rax
  void *v548; // r15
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
  const void **v560; // r14
  int v561; // ecx
  int v562; // esi
  unsigned int v563; // eax
  unsigned int v564; // ebx
  HANDLE v565; // rax
  _DWORD *v566; // rax
  void *v567; // rbx
  int v568; // eax
  void *v569; // rcx
  int v570; // eax
  void *v571; // rcx
  int v572; // eax
  HANDLE v573; // rax
  int v574; // ebx
  int v575; // eax
  int v576; // ecx
  unsigned int v577; // eax
  int v578; // eax
  unsigned int v579; // r9d
  unsigned int v580; // ebx
  int v581; // esi
  HANDLE v582; // rax
  unsigned int *v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  int v586; // r10d
  int v587; // r10d
  unsigned int *v588; // rax
  unsigned int *v589; // rcx
  unsigned int v590; // r14d
  int v591; // r9d
  int v592; // r10d
  int v593; // r10d
  void *v594; // rax
  int v595; // ecx
  int v596; // r11d
  int v597; // eax
  unsigned int v598; // eax
  signed int LastError; // eax
  unsigned int v600; // edx
  FARPROC ProcAddress; // rax
  int v602; // eax
  _QWORD *v603; // r14
  int v604; // esi
  SIZE_T v605; // r13
  unsigned int *v606; // rcx
  unsigned int *v607; // r9
  SIZE_T v608; // r12
  unsigned int *v609; // rcx
  unsigned int v610; // r9d
  unsigned int *v611; // r10
  unsigned int v612; // r8d
  SIZE_T v613; // r15
  unsigned int v614; // ecx
  HANDLE v615; // rax
  _QWORD *v616; // rax
  _QWORD *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rax
  const void *v620; // r13
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  void *v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  HANDLE v639; // rax
  DirectUI *v640; // rbx
  int v641; // esi
  unsigned __int8 *v642; // r14
  __int64 v643; // r12
  unsigned __int64 v644; // r12
  DirectUI *v645; // rax
  unsigned __int64 v646; // rdx
  DirectUI *v647; // r15
  unsigned __int8 *v648; // r10
  DirectUI *v649; // r9
  int v650; // r13d
  int v651; // r8d
  int v652; // r14d
  char v653; // bl
  int v654; // eax
  unsigned int v655; // r14d
  unsigned int v656; // ebx
  int v657; // eax
  int v658; // eax
  int v659; // r14d
  unsigned __int64 v660; // rax
  int v661; // esi
  _BYTE *v662; // r15
  unsigned __int8 *v663; // r12
  unsigned __int64 v664; // rdx
  int v665; // r11d
  int v666; // r10d
  int v667; // eax
  int v668; // r11d
  int v669; // ebx
  int v670; // r10d
  unsigned int v671; // r14d
  int v672; // ebx
  unsigned int v673; // r14d
  int v674; // ebx
  int v675; // r14d
  unsigned int v676; // ebx
  int v677; // r14d
  int v678; // ebx
  int v679; // r14d
  unsigned int v680; // ebx
  int v681; // r14d
  int v682; // ebx
  unsigned int v683; // r9d
  int v684; // ebx
  int v685; // r9d
  int v686; // ebx
  int v687; // r9d
  unsigned int v688; // r8d
  int v689; // r9d
  int v690; // r8d
  int v691; // r9d
  unsigned int v692; // r8d
  int v693; // r9d
  int v694; // ecx
  unsigned __int64 k; // rax
  int v696; // r14d
  HANDLE v697; // rax
  int v698; // edx
  int v699; // esi
  __int64 v700; // rdx
  SIZE_T v701; // r15
  int v702; // edx
  __int64 v703; // r9
  void *v704; // rbx
  unsigned int *v705; // r12
  unsigned int v706; // r13d
  size_t v707; // r9
  SIZE_T v708; // r11
  int *v709; // r9
  SIZE_T v710; // r11
  int v711; // eax
  unsigned __int64 v712; // r9
  unsigned int v713; // r10d
  HANDLE v714; // rax
  unsigned int *v715; // rax
  void *v716; // r14
  HANDLE v717; // rax
  _QWORD *v718; // r14
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  _QWORD *v730; // r14
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  unsigned int *v740; // rbx
  int v741; // edx
  unsigned int v742; // r9d
  int v743; // r10d
  int *v744; // rax
  int v745; // r9d
  int v746; // r9d
  _QWORD *v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  int v754; // ebx
  int *v755; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v758; // [rsp+40h] [rbp-C8h] BYREF
  void *v759; // [rsp+48h] [rbp-C0h]
  void *j; // [rsp+50h] [rbp-B8h] BYREF
  void *v761; // [rsp+58h] [rbp-B0h] BYREF
  size_t v762; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v763; // [rsp+68h] [rbp-A0h] BYREF
  int v764; // [rsp+78h] [rbp-90h]
  int v765; // [rsp+7Ch] [rbp-8Ch]
  int v766; // [rsp+80h] [rbp-88h]
  int v767; // [rsp+84h] [rbp-84h]
  int v768; // [rsp+88h] [rbp-80h]
  int v769; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int8 v770; // [rsp+90h] [rbp-78h]
  unsigned int v771; // [rsp+94h] [rbp-74h]
  unsigned int v772; // [rsp+98h] [rbp-70h]
  __int128 v773; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v774; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v776; // [rsp+C0h] [rbp-48h]
  unsigned int v777; // [rsp+C4h] [rbp-44h]
  int v778; // [rsp+C8h] [rbp-40h]
  void *v779; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v780; // [rsp+D8h] [rbp-30h] BYREF
  void *v781; // [rsp+E0h] [rbp-28h] BYREF
  int v782; // [rsp+E8h] [rbp-20h]
  unsigned int v783; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v784; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v785; // [rsp+F4h] [rbp-14h]
  unsigned int v786; // [rsp+F8h] [rbp-10h]
  LPVOID v787; // [rsp+100h] [rbp-8h]
  __int128 v788; // [rsp+108h] [rbp+0h]
  unsigned __int64 v789; // [rsp+118h] [rbp+10h] BYREF
  int v790; // [rsp+120h] [rbp+18h]
  int v791; // [rsp+124h] [rbp+1Ch]
  int v792; // [rsp+128h] [rbp+20h]
  unsigned int v793; // [rsp+12Ch] [rbp+24h]
  int v794; // [rsp+130h] [rbp+28h]
  unsigned int v795; // [rsp+134h] [rbp+2Ch]
  unsigned int v796; // [rsp+138h] [rbp+30h]
  int v797; // [rsp+13Ch] [rbp+34h]
  int v798; // [rsp+140h] [rbp+38h]
  int v799; // [rsp+144h] [rbp+3Ch]
  unsigned int v800; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v801; // [rsp+150h] [rbp+48h]
  LPVOID v802; // [rsp+158h] [rbp+50h]
  int v803; // [rsp+160h] [rbp+58h]
  int v804; // [rsp+164h] [rbp+5Ch]
  int v805; // [rsp+168h] [rbp+60h]
  unsigned int v806; // [rsp+16Ch] [rbp+64h] BYREF
  int v807; // [rsp+170h] [rbp+68h]
  int v808; // [rsp+174h] [rbp+6Ch]
  DirectUI *v809; // [rsp+178h] [rbp+70h]
  DirectUI *v810; // [rsp+180h] [rbp+78h]
  __int128 v811; // [rsp+188h] [rbp+80h]
  unsigned int v812; // [rsp+198h] [rbp+90h]
  unsigned int v813; // [rsp+19Ch] [rbp+94h]
  int v814; // [rsp+1A0h] [rbp+98h]
  int v815; // [rsp+1A8h] [rbp+A0h] BYREF
  int v816; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v817; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v818; // [rsp+1BCh] [rbp+B4h]
  unsigned int v819; // [rsp+1C0h] [rbp+B8h]
  unsigned int v820; // [rsp+1C4h] [rbp+BCh]
  int v821; // [rsp+1C8h] [rbp+C0h]
  int v822; // [rsp+1D0h] [rbp+C8h] BYREF
  int v823; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v824; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v825; // [rsp+1E8h] [rbp+E0h]
  LPVOID v826; // [rsp+1F0h] [rbp+E8h]
  void *v827; // [rsp+1F8h] [rbp+F0h] BYREF
  int v828; // [rsp+200h] [rbp+F8h]
  int v829; // [rsp+204h] [rbp+FCh]
  unsigned int v830; // [rsp+208h] [rbp+100h]
  int v831; // [rsp+20Ch] [rbp+104h]
  int v832; // [rsp+210h] [rbp+108h]
  int v833; // [rsp+214h] [rbp+10Ch]
  int v834; // [rsp+218h] [rbp+110h]
  int v835; // [rsp+21Ch] [rbp+114h]
  unsigned int v836; // [rsp+220h] [rbp+118h]
  LPVOID v837; // [rsp+228h] [rbp+120h]
  int v838; // [rsp+230h] [rbp+128h]
  int v839; // [rsp+234h] [rbp+12Ch]
  int v840; // [rsp+238h] [rbp+130h]
  LPVOID v841; // [rsp+240h] [rbp+138h]
  int v842; // [rsp+248h] [rbp+140h]
  int v843; // [rsp+24Ch] [rbp+144h]
  int v844; // [rsp+250h] [rbp+148h]
  int v845; // [rsp+254h] [rbp+14Ch]
  int v846; // [rsp+258h] [rbp+150h]
  unsigned int v847; // [rsp+25Ch] [rbp+154h]
  unsigned __int64 v848; // [rsp+260h] [rbp+158h]
  unsigned __int64 v849; // [rsp+268h] [rbp+160h]
  SystemSettings::Environment *v850; // [rsp+270h] [rbp+168h]
  unsigned __int64 v851; // [rsp+278h] [rbp+170h]
  size_t v852; // [rsp+280h] [rbp+178h]
  size_t v853; // [rsp+288h] [rbp+180h]
  unsigned __int64 v854; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v855; // [rsp+298h] [rbp+190h]
  unsigned __int64 v856; // [rsp+2A0h] [rbp+198h]
  void *v857; // [rsp+2A8h] [rbp+1A0h]
  size_t Size; // [rsp+2B0h] [rbp+1A8h]
  size_t v859; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v860; // [rsp+2C0h] [rbp+1B8h] BYREF
  SIZE_T v861; // [rsp+2C8h] [rbp+1C0h]
  int v862; // [rsp+2D0h] [rbp+1C8h]
  __int64 v863; // [rsp+2D8h] [rbp+1D0h]
  _OWORD *v864; // [rsp+2E0h] [rbp+1D8h]
  __int64 v865; // [rsp+2E8h] [rbp+1E0h]
  void *v866; // [rsp+2F0h] [rbp+1E8h]
  void *v867; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int *v869; // [rsp+308h] [rbp+200h]
  _QWORD *v870; // [rsp+310h] [rbp+208h]
  _DWORD *v871; // [rsp+318h] [rbp+210h]
  void *v872; // [rsp+320h] [rbp+218h]
  unsigned int *v873; // [rsp+328h] [rbp+220h]
  _DWORD *v874; // [rsp+330h] [rbp+228h]
  __int64 v875; // [rsp+338h] [rbp+230h]
  void *v876; // [rsp+340h] [rbp+238h]
  void *v877; // [rsp+348h] [rbp+240h]
  unsigned __int64 v878; // [rsp+350h] [rbp+248h]
  __int64 *v879; // [rsp+358h] [rbp+250h]
  SIZE_T v880; // [rsp+360h] [rbp+258h]
  __int64 *v881; // [rsp+368h] [rbp+260h]
  __int64 v882; // [rsp+370h] [rbp+268h]
  unsigned int *v883; // [rsp+378h] [rbp+270h]
  __int64 v884; // [rsp+380h] [rbp+278h]
  unsigned int *v885; // [rsp+388h] [rbp+280h]
  void *v886; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  int v888; // [rsp+3A0h] [rbp+298h]
  unsigned int v889; // [rsp+3A4h] [rbp+29Ch]
  void *Src; // [rsp+3A8h] [rbp+2A0h]
  void *v891; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v892[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v893; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v894; // [rsp+3CCh] [rbp+2C4h]
  _QWORD v895[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v896; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v897; // [rsp+3ECh] [rbp+2E4h]
  _QWORD *v898; // [rsp+3F8h] [rbp+2F0h]
  int *v899; // [rsp+400h] [rbp+2F8h]
  __int64 v900; // [rsp+408h] [rbp+300h]

  v850 = this;
  v791 = 0;
  v2 = this;
  *(_BYTE *)this = 0;
  v827 = 0LL;
  v821 = 0;
  v803 = 0;
  v790 = 0;
  v789 = 0LL;
  v820 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v789, (__int64)v3);
  v857 = (void *)v789;
  if ( v789 )
  {
    v763 = 0uLL;
    v5 = 0LL;
    v788 = 0uLL;
    v6 = 0LL;
    Src = &unk_1806BB0A0;
    v814 = 0;
    v792 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v807 = -1;
    v9 = v8;
    v4 = -1073741801;
    if ( !v8 )
      goto LABEL_105;
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v759 = v9;
    v891 = &unk_1806BB090;
    v859 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
      goto LABEL_105;
    memcpy_0(v12, v891, v859);
    v14 = v859;
    v6 = v13;
    j = v13;
    v851 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &v758);
    v16 = v778;
    v4 = v15;
    if ( v15 >= 0 )
      v16 = v758;
    v778 = v16;
    if ( v15 < 0 )
      goto LABEL_23;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v4 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_23;
    v19 = RtlUIntAdd(v18, v10, &v758);
    v4 = v19;
    if ( v19 >= 0 )
      v20 = v758;
    v778 = v20;
    if ( v19 < 0 )
      goto LABEL_23;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v4 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_23;
    v24 = RtlUIntAdd(v22, v14, &v758);
    v4 = v24;
    if ( v24 >= 0 )
      v25 = v758;
    v778 = v25;
    if ( v24 < 0 )
      goto LABEL_23;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v4 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_23;
    v29 = RtlUIntAdd(v27, v27 + 4, &v758);
    v4 = v29;
    if ( v29 >= 0 )
      v30 = v758;
    v778 = v30;
    if ( v29 < 0 )
      goto LABEL_23;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v4 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_23;
    if ( StringCchLengthW(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", v32, &pcchLength) < 0 )
    {
      v4 = -1073741762;
LABEL_23:
      v5 = v9;
LABEL_105:
      *(_QWORD *)&v763 = 0LL;
      v81 = 0LL;
      v82 = (void *)*((_QWORD *)&v763 + 1);
      if ( *((_QWORD *)&v763 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v81 = 0LL;
        *((_QWORD *)&v763 + 1) = 0LL;
      }
      *(_QWORD *)&v788 = 0LL;
      v84 = (void *)*((_QWORD *)&v788 + 1);
      if ( *((_QWORD *)&v788 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        v81 = 0LL;
        *((_QWORD *)&v788 + 1) = 0LL;
      }
      if ( v5 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v5);
        v81 = 0LL;
      }
      if ( v6 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v6);
        v81 = 0LL;
      }
      if ( v4 < 0 )
      {
        v2 = v850;
        goto LABEL_1013;
      }
      if ( !v803 )
      {
LABEL_1011:
        v754 = v821;
        v2 = v850;
        v889 = v820;
        v827 = v857;
        v789 = (unsigned __int64)v81;
        goto LABEL_1014;
      }
      v773 = 0uLL;
      v88 = 0LL;
      v89 = 0LL;
      v811 = 0uLL;
      v794 = 0;
      v876 = &unk_1806BB0A0;
      v852 = 160LL;
      v90 = GetProcessHeap();
      v91 = HeapAlloc(v90, 8u, 0xA0uLL);
      v81 = 0LL;
      v92 = v91;
      if ( !v91 )
        goto LABEL_1003;
      memcpy_0(v91, v876, v852);
      v93 = (unsigned int)v852;
      v88 = v92;
      v759 = v92;
      v877 = &unk_1806BB090;
      v853 = 8LL;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, 8uLL);
      v81 = 0LL;
      v96 = v95;
      if ( !v95 )
      {
LABEL_1003:
        *(_QWORD *)&v773 = 0LL;
        v748 = (void *)*((_QWORD *)&v773 + 1);
        if ( *((_QWORD *)&v773 + 1) )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v748);
          v81 = 0LL;
          *((_QWORD *)&v773 + 1) = 0LL;
        }
        *(_QWORD *)&v811 = 0LL;
        v750 = (void *)*((_QWORD *)&v811 + 1);
        if ( *((_QWORD *)&v811 + 1) )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v750);
          v81 = 0LL;
          *((_QWORD *)&v811 + 1) = 0LL;
        }
        if ( v88 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v88);
          v81 = 0LL;
        }
        if ( v89 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v89);
          v81 = 0LL;
        }
        goto LABEL_1011;
      }
      memcpy_0(v95, v877, v853);
      v97 = v853;
      v89 = v96;
      v761 = v96;
      v878 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v758) < 0 )
        goto LABEL_1002;
      v804 = v758;
      if ( (int)RtlUIntAdd(0, v758, &dwBytes) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v98, v93, &v758) < 0 )
        goto LABEL_1002;
      v804 = v758;
      v99 = RtlUIntAdd(dwBytes, v758, &dwBytes);
      if ( (v101 | v99) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v100, v97, &v758) < 0 )
        goto LABEL_1002;
      v804 = v758;
      v102 = RtlUIntAdd(dwBytes, v758, &dwBytes);
      if ( (v104 | v102) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v103, (int)v81 + 8, &v758) < 0 )
        goto LABEL_1002;
      v804 = v758;
      v105 = RtlUIntAdd(dwBytes, v758, &dwBytes);
      if ( (v106 | v105) < 0 )
        goto LABEL_1002;
      DWORD1(v773) = dwBytes;
      v107 = dwBytes;
      v108 = GetProcessHeap();
      v109 = HeapAlloc(v108, 8u, v107);
      v81 = 0LL;
      if ( !v109 )
        goto LABEL_1002;
      *((_QWORD *)&v773 + 1) = v109;
      LODWORD(v773) = 0;
      v815 = 4;
      if ( &v815 )
      {
        v110 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v781);
        if ( v110 < 0 || v111 + 2 > (_DWORD *)((char *)v111 + DWORD1(v773)) )
          goto LABEL_1002;
        v112 = v781;
        *v111 = 4;
        *v112 = v815;
        LODWORD(v773) = v773 + 1;
      }
      else
      {
        v110 = -1073741811;
      }
      if ( v110 < 0 )
        goto LABEL_1002;
      if ( (_DWORD)v93 )
      {
        if ( *((unsigned int **)&v773 + 1) == v81 )
        {
          if ( (int)RtlUIntAdd(4u, v93, &v758) < 0 )
            goto LABEL_1002;
          v840 = v758;
          if ( (int)RtlUIntAdd(DWORD1(v773), v758, (_DWORD *)&v773 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v773) = v773 + 1;
          goto LABEL_641;
        }
        v447 = (int *)*((_QWORD *)&v773 + 1);
        v774 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v81 )
        {
          while ( (int)RtlUIntAdd(4u, *v447, &v758) >= 0 )
          {
            v840 = v758;
            if ( (int)RtlULongLongAdd(v448, (unsigned int)v758, &v774) < 0 )
              break;
            v447 = (int *)v774;
            if ( v449 + 1 >= (unsigned int)v773 )
              goto LABEL_636;
          }
          goto LABEL_1002;
        }
LABEL_636:
        v450 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v781);
        if ( v450 < 0 || (unsigned __int64)v451 + v93 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1002;
        v452 = v781;
        *v451 = v93;
        memcpy_0(v452, v92, v93);
        LODWORD(v773) = v773 + 1;
        v81 = 0LL;
      }
      else
      {
        v450 = -1073741811;
      }
      if ( v450 < 0 )
        goto LABEL_1002;
LABEL_641:
      if ( v97 )
      {
        if ( *((unsigned int **)&v773 + 1) == v81 )
        {
          if ( (int)RtlUIntAdd(4u, v97, &v758) < 0 )
            goto LABEL_1002;
          v842 = v758;
          if ( (int)RtlUIntAdd(DWORD1(v773), v758, (_DWORD *)&v773 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v773) = v773 + 1;
LABEL_655:
          v854 = v878;
          if ( !&v854 )
          {
            v462 = -1073741811;
LABEL_668:
            if ( v462 >= 0 )
              goto LABEL_669;
            goto LABEL_1002;
          }
          if ( *((unsigned int **)&v773 + 1) == v81 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v758) >= 0 )
            {
              v843 = v758;
              if ( (int)RtlUIntAdd(DWORD1(v773), v758, (_DWORD *)&v773 + 1) >= 0 )
              {
                LODWORD(v773) = v773 + 1;
LABEL_669:
                if ( (int)RtlUIntAdd(4u, 4, &v758) >= 0 )
                {
                  v844 = v758;
                  if ( (int)RtlUIntAdd(v465, 8, &v779) >= 0 )
                  {
                    v844 = (int)v779;
                    if ( (int)RtlUIntAdd(v466, (int)v779, &v758) >= 0 )
                    {
                      v467 = (size_t)v81;
                      v826 = v81;
                      v762 = (size_t)v81;
                      v468 = (unsigned int)v81;
                      v774 = v81;
                      v469 = (int)v81;
                      LODWORD(v779) = (_DWORD)v81;
                      v470 = v81;
                      v787 = v81;
                      v777 = (unsigned int)v81;
                      v802 = v81;
                      v801 = v81;
                      v785 = (unsigned int)v81;
                      v855 = __rdtsc();
                      v784 = 8;
                      v471 = RtlUIntAdd(8u, SDWORD1(v773), &v784);
                      if ( v471 >= 0 )
                      {
                        v472 = (v784 + 7) & 0xFFFFFFF8;
                        if ( v472 >= v784 )
                        {
                          v784 = (v784 + 7) & 0xFFFFFFF8;
                          v473 = v472;
                          v474 = GetProcessHeap();
                          v475 = (char *)HeapAlloc(v474, 8u, v473);
                          v81 = 0LL;
                          v476 = v475;
                          if ( v475 )
                          {
                            j = v475;
                            *(_DWORD *)v475 = v773;
                            v471 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &j);
                            if ( v471 >= 0 )
                            {
                              v478 = j;
                              *(_DWORD *)j = DWORD1(v773);
                              v471 = RtlULongLongAdd((unsigned __int64)v478, v477, &j);
                              if ( v471 >= 0 )
                              {
                                *(_QWORD *)&v476[v784 - 8] = v855;
                                memcpy_0(j, *((const void **)&v773 + 1), DWORD1(v773));
                                v468 = v784;
                                v81 = 0LL;
                                v762 = (size_t)v476;
                                v476 = 0LL;
                              }
                            }
                            if ( v476 )
                            {
                              v479 = GetProcessHeap();
                              HeapFree(v479, 0, v476);
                              v81 = 0LL;
                            }
                            v467 = v762;
                          }
                          else
                          {
                            v471 = -1073741801;
                            v467 = (size_t)v470;
                          }
                        }
                        else
                        {
                          v471 = -1073741675;
                        }
                      }
                      v480 = v471 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v881 = (__int64 *)v81;
                      v481 = v81;
                      v882 = (__int64)v81;
                      v883 = v81;
                      v884 = (__int64)v81;
                      v841 = v81;
                      v880 = (SIZE_T)v81;
                      pcchLength = (size_t)v81;
                      if ( v467 )
                      {
                        v483 = v468;
                        v789 = v468;
                        if ( v468
                          && (v780 = v468 + 8LL,
                              v484 = DirectUI::HAlloc((DirectUI *)v780),
                              v81 = 0LL,
                              j = v484,
                              (v485 = v484) != 0LL) )
                        {
                          v486 = 0;
                          for ( i = 0LL; i < v468; ++i )
                            v486 ^= *(_BYTE *)(i + v467);
                          v488 = (unsigned __int8 *)v467;
                          v489 = -1;
                          v772 = 0;
                          v767 = -1;
                          LODWORD(dwBytes) = 0;
                          v490 = v484;
                          v491 = 0;
                          v492 = 0;
                          v493 = v468 & 7;
                          if ( (v468 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v494 = 0;
                            v495 = 0;
                            v496 = 56;
                            do
                            {
                              v497 = *v488;
                              if ( v495 >= 4 )
                                v492 |= v497 << v496;
                              else
                                v494 |= v497 << (v496 - 32);
                              ++v488;
                              ++v495;
                              v496 -= 8;
                            }
                            while ( v495 < v493 );
                            LODWORD(dwBytes) = v494;
                            v491 = v494 ^ 0xB17A307A;
                            v498 = v492 ^ 0x42F6B18D;
                            v772 = v494 ^ 0xB17A307A;
                            v499 = 0;
                            v767 = v492 ^ 0x42F6B18D;
                            if ( (v483 & 7) != 0 )
                            {
                              do
                              {
                                if ( v499 >= 4 )
                                {
                                  v498 = __ROL4__(v498, 8);
                                  *v490 = v498;
                                }
                                else
                                {
                                  v491 = __ROL4__(v491, 8);
                                  *v490 = v491;
                                }
                                ++v490;
                                ++v499;
                              }
                              while ( v499 < v493 );
                              v491 = v772;
                              v498 = v767;
                            }
                            v500 = v493 - 4;
                            if ( v493 - 4 <= 0 )
                            {
                              v767 = 0;
                              v489 = 0;
                              if ( v500 < 0 )
                              {
                                v491 = v491 >> (-8 * v500) << (-8 * v500);
                                v772 = v491;
                              }
                            }
                            else
                            {
                              v489 = v498 >> (8 * (4 - v500)) << (8 * (4 - v500));
                              v767 = v489;
                            }
                          }
                          v501 = v483 >> 3;
                          if ( v483 >> 3 )
                          {
                            v502 = dwBytes;
                            v503 = v490 + 7;
                            v504 = v488 + 2;
                            do
                            {
                              v505 = *(v504 - 1) | (*(v504 - 2) << 8);
                              v506 = v504[2] << 8;
                              v507 = *v504;
                              v504 += 8;
                              v508 = *(v504 - 7) | ((v507 | (v505 << 8)) << 8);
                              v509 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v506) << 8)) << 8);
                              v510 = v509 ^ v489;
                              v511 = v491 ^ v508 ^ (v510 - 19032) ^ 0xC81ECB17;
                              v512 = (__ROR4__(v511, 7) + 45493 * __ROR4__(v491 ^ v508 ^ (v510 - 19032), 15)) ^ v510;
                              v513 = (51991 * __ROR4__(v512 - 1313519016, 9) - __ROR4__(v512, 10)) ^ v511;
                              v514 = (__ROL4__(v513, 5) + 51230 * __ROL4__(v513 ^ 0xCB17, 4)) ^ v512;
                              v515 = (-937506025 - (v514 ^ 0xB1B54A58)) ^ v513;
                              v516 = (45493 * (v515 - 19032) - (v515 >> 6)) ^ v514;
                              v517 = (19032 * (__ROR4__(v516, 15) ^ 0xCB17)) ^ v515;
                              v518 = (51991 * (__ROR4__(~v517, 3) + 51230)) ^ v516;
                              v519 = (v518 + 937486993) ^ v517;
                              v520 = (45493 * (v519 ^ 0xC81E)) ^ __ROR4__(v519, 10) ^ v518;
                              v521 = __ROR4__(v520, 3) ^ (51991 * __ROL4__(v520 ^ 0x4A58, 6)) ^ v519;
                              v522 = (19032 * (__ROR4__(v521, 15) - 51230)) ^ v520;
                              v523 = (v522 >> 15) ^ (19032 * __ROL4__(v522 - 51991, 3)) ^ (v522 >> 1) ^ (19032 * (v522 ^ 0xC81E)) ^ v521;
                              v524 = (45493 * (v523 - 51991) - (v523 >> 13)) ^ v522;
                              v525 = __ROR4__(v524, 11) ^ (51991 * __ROR4__(-1313519016 - v524, 9)) ^ v523;
                              v526 = (v525 + 1313467786) ^ v524;
                              v527 = (19032 * (v526 ^ 0xB1B5) - __ROR4__(v526, 7)) ^ v525;
                              v528 = (45493 * __ROL4__(v527 ^ 0xC81E, 4) - __ROR4__(v527, 16)) ^ v526;
                              v529 = (__ROR4__(v528, 4) + 51991 * __ROR4__(-1313519016 - v528, 10)) ^ v527;
                              v530 = __ROR4__(v529, 9) ^ (51230 * __ROR4__(v529 + 1313519016, 4)) ^ v528;
                              v531 = (19032 * __ROL4__(v530 ^ 0xC81ECB17, 8) - __ROL4__(v530, 2)) ^ v529;
                              v532 = (45493 * __ROR4__(-937506025 - v531, 11) - __ROR4__(v531, 12)) ^ v530;
                              v533 = (v532 >> 8) ^ (51991 * (v532 ^ 0xB1B5)) ^ v531;
                              v772 = v502 ^ v533;
                              v502 = v508;
                              v767 = v492 ^ v533 ^ v532 ^ 0x79AB814F;
                              v492 = v509;
                              *(v503 - 4) = v772;
                              v772 = __ROR4__(v772, 8);
                              *v503 = v767;
                              v503 += 8;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 13) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v503 - 9) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 14) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v503 - 10) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 15) = v772;
                              *(v503 - 11) = v767;
                              v491 = __ROR4__(v772, 8);
                              v489 = __ROR4__(v767, 8);
                              v772 = v491;
                              v767 = v489;
                              --v501;
                            }
                            while ( v501 );
                            v481 = (_QWORD *)pcchLength;
                            v483 = v789;
                            v485 = (char *)j;
                          }
                          *(_QWORD *)&v485[v483] = v486;
                          v534 = v780;
                          v880 = v780;
                          v841 = v485;
                          v881 = &qword_1806BB098;
                          v882 = 8LL;
                          v884 = 160LL;
                          v883 = (unsigned int *)xmmword_1806BAFF0;
                          v535 = GetProcessHeap();
                          v536 = HeapAlloc(v535, 8u, 0x30uLL);
                          v81 = 0LL;
                          v537 = v536;
                          if ( v536 )
                          {
                            *v536 = v534;
                            v538 = GetProcessHeap();
                            v539 = HeapAlloc(v538, 8u, v534);
                            v81 = 0LL;
                            if ( !v539 )
                              goto LABEL_713;
                            *((_QWORD *)v537 + 1) = v539;
                            memcpy_0(v539, v485, v534);
                            v537[4] = 160;
                            v540 = GetProcessHeap();
                            v541 = HeapAlloc(v540, 8u, 0xA0uLL);
                            v81 = 0LL;
                            if ( !v541 )
                              goto LABEL_713;
                            *((_QWORD *)v537 + 3) = v541;
                            *v541 = xmmword_1806BAFF0[0];
                            v541[1] = xmmword_1806BAFF0[1];
                            v541[2] = xmmword_1806BAFF0[2];
                            v541[3] = xmmword_1806BAFF0[3];
                            v541[4] = xmmword_1806BAFF0[4];
                            v541[5] = xmmword_1806BAFF0[5];
                            v541[6] = xmmword_1806BAFF0[6];
                            v541[7] = xmmword_1806BAFF0[7];
                            v541[8] = xmmword_1806BAFF0[8];
                            v541[9] = xmmword_1806BAFF0[9];
                            v537[8] = 8;
                            v542 = GetProcessHeap();
                            v543 = HeapAlloc(v542, 8u, 8uLL);
                            v81 = 0LL;
                            if ( v543 )
                            {
                              *((_QWORD *)v537 + 5) = v543;
                              v481 = v537;
                              *v543 = qword_1806BB098;
                              v482 = 0;
                              v537 = 0LL;
                            }
                            else
                            {
LABEL_713:
                              v482 = -1073741801;
                            }
                            if ( v537 )
                            {
                              v544 = (void *)*((_QWORD *)v537 + 1);
                              if ( v544 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, v544);
                                *((_QWORD *)v537 + 1) = 0LL;
                              }
                              v546 = (void *)*((_QWORD *)v537 + 3);
                              if ( v546 )
                              {
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, v546);
                                *((_QWORD *)v537 + 3) = 0LL;
                              }
                              v548 = (void *)*((_QWORD *)v537 + 5);
                              if ( v548 )
                              {
                                v549 = GetProcessHeap();
                                HeapFree(v549, 0, v548);
                                *((_QWORD *)v537 + 5) = 0LL;
                              }
                              v550 = GetProcessHeap();
                              HeapFree(v550, 0, v537);
                              v81 = 0LL;
                            }
                          }
                          else
                          {
                            v482 = -1073741801;
                          }
                          v469 = (int)v779;
                          if ( v482 >= 0 )
                          {
                            v826 = v481;
                            v481 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741823;
                        }
                        v551 = v841;
                        if ( v841 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v81 = 0LL;
                          v841 = 0LL;
                        }
                        if ( v481 )
                        {
                          v553 = (void *)v481[1];
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            v481[1] = 0LL;
                          }
                          v555 = (void *)v481[3];
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            v481[3] = 0LL;
                          }
                          v557 = (void *)v481[5];
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            v481[5] = 0LL;
                          }
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v481);
                          v81 = 0LL;
                        }
                        v470 = (unsigned int *)v787;
                      }
                      else
                      {
                        v482 = -1073741811;
                      }
                      v480 = v482 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v560 = (const void **)v826;
                      LODWORD(dwBytes) = 4;
                      v562 = RtlUIntAdd(4u, *(_DWORD *)v826, &dwBytes);
                      if ( v562 < 0
                        || (v562 = RtlUIntAdd(dwBytes, v561, &dwBytes), v562 < 0)
                        || (v562 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 4), &dwBytes), v562 < 0)
                        || (v562 = RtlUIntAdd(dwBytes, 4, &dwBytes), v562 < 0) )
                      {
                        v563 = v805;
                      }
                      else
                      {
                        v562 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 8), &dwBytes);
                        v563 = v805;
                        if ( v562 >= 0 )
                          v563 = dwBytes;
                        v805 = v563;
                      }
                      if ( v562 >= 0 )
                      {
                        v564 = v563;
                        v565 = GetProcessHeap();
                        v566 = HeapAlloc(v565, 8u, v564);
                        v81 = 0LL;
                        v567 = v566;
                        if ( v566 )
                        {
                          j = v566;
                          *v566 = *(_DWORD *)v560;
                          v562 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &j);
                          if ( v562 >= 0 )
                          {
                            memcpy_0(j, v560[1], *(unsigned int *)v560);
                            v568 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v560, &j);
                            v81 = 0LL;
                            v562 = v568;
                            if ( v568 >= 0 )
                            {
                              v569 = j;
                              *(_DWORD *)j = *((_DWORD *)v560 + 4);
                              v562 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &j);
                              if ( v562 >= 0 )
                              {
                                memcpy_0(j, v560[3], *((unsigned int *)v560 + 4));
                                v570 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v560 + 4), &j);
                                v81 = 0LL;
                                v562 = v570;
                                if ( v570 >= 0 )
                                {
                                  v571 = j;
                                  *(_DWORD *)j = *((_DWORD *)v560 + 8);
                                  v562 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &j);
                                  if ( v562 >= 0 )
                                  {
                                    memcpy_0(j, v560[5], *((unsigned int *)v560 + 8));
                                    v572 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v560 + 8), &j);
                                    v81 = 0LL;
                                    v562 = v572;
                                    if ( v572 >= 0 )
                                    {
                                      v469 = v805;
                                      v774 = v567;
                                      v567 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v567 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v567);
                            v81 = 0LL;
                          }
                        }
                        else
                        {
                          v562 = -1073741801;
                        }
                      }
                      v480 = v562 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v885 = v81;
                      v574 = 0;
                      v845 = (int)v81;
                      v846 = 0;
                      v886 = 0LL;
                      v806 = 8;
                      v575 = RtlUIntAdd(8u, v758, &v806);
                      v480 = v575 | 0x10000000;
                      if ( v575 < 0 )
                        goto LABEL_770;
                      v577 = (v806 + 7) & 0xFFFFFFF8;
                      if ( v577 >= v806 )
                      {
                        v817 = (v806 + 7) & 0xFFFFFFF8;
                        v578 = RtlUIntAdd(v577, v576, &v817);
                        v579 = v818;
                        v480 = v578;
                        if ( v578 >= 0 )
                          v579 = v817;
                        v818 = v579;
                      }
                      else
                      {
                        v480 = -1073741675;
                      }
                      if ( v480 < 0 )
                        goto LABEL_770;
                      if ( !*((_QWORD *)&v773 + 1) || (unsigned int)v773 <= 1 )
                        goto LABEL_769;
                      v584 = (unsigned int *)*((_QWORD *)&v773 + 1);
                      j = (void *)*((_QWORD *)&v773 + 1);
                      while ( 1 )
                      {
                        v585 = *v584;
                        v480 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &j);
                        if ( v480 < 0 )
                          break;
                        v480 = RtlULongLongAdd((unsigned __int64)j, v585, &j);
                        if ( v480 < 0 )
                          break;
                        v584 = (unsigned int *)j;
                        if ( v586 != -1 )
                        {
                          v480 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v480 >= 0 )
                          {
                            v588 = (unsigned int *)j;
                            v845 = v587;
                            if ( !v587 )
                              v588 = 0LL;
                            v885 = v588;
                          }
                          break;
                        }
                      }
                      if ( v480 < 0 )
                        goto LABEL_770;
                      if ( (unsigned int)v773 > 2 )
                      {
                        v589 = (unsigned int *)*((_QWORD *)&v773 + 1);
                        j = (void *)*((_QWORD *)&v773 + 1);
                        while ( 1 )
                        {
                          v590 = *v589;
                          v480 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &j);
                          if ( v480 < 0 )
                            break;
                          v480 = RtlULongLongAdd((unsigned __int64)j, v590, &j);
                          if ( v480 < 0 )
                            break;
                          v589 = (unsigned int *)j;
                          if ( (unsigned int)(v592 + 1) >= 2 )
                          {
                            v480 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v480 >= 0 )
                            {
                              v594 = j;
                              v574 = v593;
                              if ( !v593 )
                                v594 = 0LL;
                              v846 = v593;
                              v886 = v594;
                            }
                            break;
                          }
                        }
                        if ( v480 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v480 = RtlUIntAdd(4u, v591, &dwBytes);
                          if ( v480 < 0 || (v480 = RtlUIntAdd(dwBytes, v595, &dwBytes), v480 < 0) )
                          {
                            v81 = 0LL;
                          }
                          else
                          {
                            v597 = RtlUIntAdd(dwBytes, v596, &dwBytes);
                            v81 = 0LL;
                            v480 = v597;
                            if ( v597 >= 0 )
                            {
                              v480 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v480 >= 0 )
                              {
                                v480 = RtlUIntAdd(dwBytes, v574, &dwBytes);
                                v598 = v819;
                                if ( v480 >= 0 )
                                  v598 = dwBytes;
                                v819 = v598;
                                goto LABEL_803;
                              }
                            }
                          }
                          v598 = v819;
LABEL_803:
                          if ( v480 < 0 )
                          {
LABEL_958:
                            v716 = (void *)v762;
                            if ( v762 )
                            {
                              v717 = GetProcessHeap();
                              HeapFree(v717, 0, v716);
                              v81 = 0LL;
                            }
                            v718 = v826;
                            if ( v826 )
                            {
                              v719 = (void *)*((_QWORD *)v826 + 1);
                              if ( v719 )
                              {
                                v720 = GetProcessHeap();
                                HeapFree(v720, 0, v719);
                                v718[1] = 0LL;
                              }
                              v721 = (void *)v718[3];
                              if ( v721 )
                              {
                                v722 = GetProcessHeap();
                                HeapFree(v722, 0, v721);
                                v718[3] = 0LL;
                              }
                              v723 = (void *)v718[5];
                              if ( v723 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v723);
                                v718[5] = 0LL;
                              }
                              v725 = GetProcessHeap();
                              HeapFree(v725, 0, v718);
                              v81 = 0LL;
                              v826 = 0LL;
                            }
                            v726 = v774;
                            if ( v774 )
                            {
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v726);
                              v81 = 0LL;
                            }
                            v728 = v787;
                            if ( v787 )
                            {
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v728);
                              v81 = 0LL;
                            }
                            v730 = v802;
                            if ( v802 )
                            {
                              v731 = (void *)*((_QWORD *)v802 + 1);
                              if ( v731 )
                              {
                                v732 = GetProcessHeap();
                                HeapFree(v732, 0, v731);
                                v730[1] = 0LL;
                              }
                              v733 = (void *)v730[3];
                              if ( v733 )
                              {
                                v734 = GetProcessHeap();
                                HeapFree(v734, 0, v733);
                                v730[3] = 0LL;
                              }
                              v735 = (void *)v730[5];
                              if ( v735 )
                              {
                                v736 = GetProcessHeap();
                                HeapFree(v736, 0, v735);
                                v730[5] = 0LL;
                              }
                              v737 = GetProcessHeap();
                              HeapFree(v737, 0, v730);
                              v81 = 0LL;
                            }
                            v738 = v801;
                            if ( v801 )
                            {
                              v739 = GetProcessHeap();
                              HeapFree(v739, 0, v738);
                              v81 = 0LL;
                            }
                            if ( v480 >= 0 )
                            {
                              if ( (_DWORD)v811 )
                              {
                                v740 = (unsigned int *)*((_QWORD *)&v811 + 1);
                                if ( *((_QWORD *)&v811 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v811 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v811 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v744 = (int *)pcchLength;
                                    v862 = v743;
                                    if ( !v743 )
                                      v744 = (int *)v81;
                                    v899 = v744;
                                    if ( v743 == v741 )
                                    {
                                      v794 = *v744;
                                      if ( v794 >= 0 && v742 > 1 )
                                      {
                                        for ( j = v740;
                                              (int)RtlULongLongAdd((unsigned __int64)v740, 4LL, &j) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)j, *v740, &j) >= 0;
                                              v740 = (unsigned int *)j )
                                        {
                                          if ( v745 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, &j) >= 0 )
                                            {
                                              v747 = j;
                                              v888 = v746;
                                              if ( !v746 )
                                                v747 = v81;
                                              v898 = v747;
                                              if ( v746 == 8 )
                                                v900 = *v747;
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
                            v88 = v759;
                            v89 = v761;
                            goto LABEL_1003;
                          }
                          if ( v598 > 0x400000 )
                          {
                            v480 = -2147418113;
                            goto LABEL_958;
                          }
                          v777 = v598;
LABEL_771:
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v580 = v777;
                          v581 = (int)v81;
                          v582 = GetProcessHeap();
                          v583 = (unsigned int *)HeapAlloc(v582, 8u, v580);
                          v81 = 0LL;
                          if ( v583 )
                          {
                            v470 = v583;
                            v787 = v583;
                          }
                          else
                          {
                            v581 = -1073741801;
                          }
                          v480 = v581 | 0x10000000;
                          if ( v480 < 0 )
                            goto LABEL_958;
                          if ( !v774 || !v470 )
                          {
                            v480 = -2147024809;
                            goto LABEL_958;
                          }
                          v892[0] = v774;
                          v894 = v777;
                          v893 = v469;
                          v892[1] = v470;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v892);
                            v600 = v777;
                            v480 = v602 | 0x10000000;
                            if ( v602 >= 0 )
                              v600 = v894;
                            v777 = v600;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v480 = LastError;
                            if ( LastError > 0 )
                              v480 = (unsigned __int16)LastError | 0x80070000;
                            if ( v480 >= 0 )
                              v480 = -2147467259;
                            v600 = v777;
                          }
                          v81 = 0LL;
                          if ( v480 == -805306333 )
                          {
                            v480 = -2147024774;
                            goto LABEL_958;
                          }
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v603 = 0LL;
                          if ( v600 < 4 )
                            goto LABEL_826;
                          v605 = *v470;
                          v606 = v470 + 1;
                          if ( v470 + 1 >= v470 )
                          {
                            if ( v600 - 4 < (unsigned int)v605 )
                              goto LABEL_826;
                            v607 = (unsigned int *)((char *)v606 + v605);
                            pcchLength = (size_t)v606 + v605;
                            if ( (unsigned int *)((char *)v606 + v605) >= v606 && (unsigned int)v605 < 0xFFFFFFFC )
                            {
                              if ( v600 - ((_DWORD)v605 + 4) < 4 )
                                goto LABEL_826;
                              v608 = *v607;
                              v609 = v607 + 1;
                              if ( v607 + 1 >= v607 )
                              {
                                v610 = v605 + 8;
                                if ( (int)v605 + 8 >= (unsigned int)(v605 + 4) )
                                {
                                  if ( v600 - v610 < (unsigned int)v608 )
                                    goto LABEL_826;
                                  v611 = (unsigned int *)((char *)v609 + v608);
                                  if ( (unsigned int *)((char *)v609 + v608) >= v609 )
                                  {
                                    v612 = v608 + v610;
                                    if ( (unsigned int)v608 + v610 >= v610 )
                                    {
                                      if ( v600 - v612 < 4 )
                                        goto LABEL_826;
                                      v613 = *v611;
                                      j = v611 + 1;
                                      if ( v611 + 1 >= v611 )
                                      {
                                        v614 = v612 + 4;
                                        if ( v612 + 4 >= v612 )
                                        {
                                          if ( v600 - v614 < (unsigned int)v613 )
                                            goto LABEL_826;
                                          if ( (unsigned int)v613 + v614 >= v614 )
                                          {
                                            if ( v600 == (_DWORD)v613 + v614
                                              && (unsigned int)(v605 + v613 + v608) + 12LL == v600 )
                                            {
                                              v615 = GetProcessHeap();
                                              v616 = HeapAlloc(v615, 8u, 0x30uLL);
                                              v81 = 0LL;
                                              v617 = v616;
                                              if ( !v616 )
                                              {
                                                v604 = -1073741801;
LABEL_868:
                                                if ( v604 >= 0 )
                                                {
                                                  v802 = v603;
                                                  v603 = 0LL;
                                                }
                                                if ( v603 )
                                                {
                                                  v633 = (void *)v603[1];
                                                  if ( v633 )
                                                  {
                                                    v634 = GetProcessHeap();
                                                    HeapFree(v634, 0, v633);
                                                    v603[1] = 0LL;
                                                  }
                                                  v635 = (void *)v603[3];
                                                  if ( v635 )
                                                  {
                                                    v636 = GetProcessHeap();
                                                    HeapFree(v636, 0, v635);
                                                    v603[3] = 0LL;
                                                  }
                                                  v637 = (void *)v603[5];
                                                  if ( v637 )
                                                  {
                                                    v638 = GetProcessHeap();
                                                    HeapFree(v638, 0, v637);
                                                    v603[5] = 0LL;
                                                  }
                                                  v639 = GetProcessHeap();
                                                  HeapFree(v639, 0, v603);
                                                  v81 = 0LL;
                                                }
LABEL_879:
                                                v480 = v604 | 0x10000000;
                                                if ( v480 < 0 )
                                                  goto LABEL_958;
                                                v640 = 0LL;
                                                v810 = 0LL;
                                                v641 = 0;
                                                v856 = 0LL;
                                                LODWORD(v758) = 0;
                                                if ( !v802
                                                  || (v642 = (unsigned __int8 *)*((_QWORD *)v802 + 1), (j = v642) == 0LL)
                                                  || !*(_DWORD *)v802 )
                                                {
                                                  v641 = -1073741811;
                                                  goto LABEL_921;
                                                }
                                                v643 = *(unsigned int *)v802;
                                                LODWORD(v779) = 0;
                                                if ( !v643 )
                                                  goto LABEL_918;
                                                v644 = v643 - 8;
                                                v789 = v644;
                                                v645 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v644);
                                                v81 = 0LL;
                                                pcchLength = (size_t)v645;
                                                v647 = v645;
                                                if ( !v645 )
                                                {
                                                  v640 = v810;
                                                  goto LABEL_918;
                                                }
                                                LOBYTE(v646) = 0;
                                                v770 = 0;
                                                v648 = v642;
                                                v649 = v645;
                                                v650 = 0;
                                                v651 = v644 & 7;
                                                if ( (v644 & 7) != 0 )
                                                {
                                                  v769 = 0;
                                                  v765 = -1;
                                                  v652 = 0;
                                                  v807 = 0;
                                                  v653 = 56;
                                                  do
                                                  {
                                                    v654 = *v648;
                                                    if ( (int)v81 >= 4 )
                                                      v652 |= v654 << v653;
                                                    else
                                                      v650 |= v654 << (v653 - 32);
                                                    ++v648;
                                                    LODWORD(v81) = (_DWORD)v81 + 1;
                                                    v653 -= 8;
                                                  }
                                                  while ( (int)v81 < v651 );
                                                  v807 = v652;
                                                  v655 = v652 ^ 0x699A899C;
                                                  v81 = 0LL;
                                                  v765 = v655;
                                                  v656 = v650 ^ 0x92F65A5;
                                                  v657 = 0;
                                                  v769 = v650 ^ 0x92F65A5;
                                                  if ( (v644 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v657 >= 4 )
                                                      {
                                                        v655 = __ROL4__(v655, 8);
                                                        *(_BYTE *)v649 = v655;
                                                      }
                                                      else
                                                      {
                                                        v656 = __ROL4__(v656, 8);
                                                        *(_BYTE *)v649 = v656;
                                                      }
                                                      v649 = (DirectUI *)((char *)v649 + 1);
                                                      ++v657;
                                                    }
                                                    while ( v657 < v651 );
                                                    v656 = v769;
                                                    v655 = v765;
                                                  }
                                                  v658 = v651 - 4;
                                                  if ( v651 - 4 > 0 )
                                                  {
                                                    v659 = v655 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                                    v765 = v659;
                                                    goto LABEL_904;
                                                  }
                                                  v765 = 0;
                                                  v659 = 0;
                                                  if ( v658 >= 0 )
                                                  {
LABEL_904:
                                                    v660 = v644 >> 3;
                                                    if ( v644 >> 3 )
                                                    {
                                                      v661 = v807;
                                                      v662 = (char *)v649 + 7;
                                                      v663 = v648 + 2;
                                                      v664 = v660;
                                                      do
                                                      {
                                                        v665 = *(v663 - 1) | (*(v663 - 2) << 8);
                                                        v666 = v663[2] << 8;
                                                        v667 = *v663;
                                                        v663 += 8;
                                                        v668 = *(v663 - 7) | ((v667 | (v665 << 8)) << 8);
                                                        v669 = v668 ^ v656;
                                                        v670 = *(v663 - 3) | ((*(v663 - 4) | ((*(v663 - 5) | v666) << 8)) << 8);
                                                        v671 = v669 ^ v670 ^ v659 ^ 0xAC987321;
                                                        v672 = (__ROL4__(v671, 10)
                                                              + 4991 * __ROL4__(v671 + 1419157410, 5)) ^ v669;
                                                        v673 = (43881 * __ROR4__(v672 + 133239679, 9) - __ROL4__(v672, 2)) ^ v671;
                                                        v674 = (24670 * (v673 - 4991) - (v673 >> 13)) ^ v672;
                                                        v675 = (2033 * __ROL4__(v674 ^ 0xAB69, 6) - __ROL4__(v674, 2)) ^ v673;
                                                        v676 = (133239679 - (v675 ^ 0xAB69605E)) ^ v674;
                                                        v677 = (43881 * (v676 ^ 0x137F)) ^ __ROR4__(v676, 6) ^ v675;
                                                        v678 = (__ROL4__(v677, 2)
                                                              + 24670 * __ROR4__(v677 + 133239679, 15)) ^ v676;
                                                        v679 = (2033 * __ROR4__(v678 + 1419157410, 14)
                                                              - __ROL4__(v678, 8)) ^ v677;
                                                        v680 = __ROR4__(v679, 10) ^ (4991
                                                                                   * __ROR4__(v679 ^ 0xAB69605E, 12)) ^ v678;
                                                        v681 = (v680 >> 10) ^ (43881 * (v680 ^ 0x7F1)) ^ v679;
                                                        v682 = (2033 * (__ROR4__(~v681, 5) + 24670)) ^ v680;
                                                        v683 = v681 ^ (v682 - 2033) ^ 0xAB69605E;
                                                        v684 = ((v683 >> 2)
                                                              + 4991 * __ROL4__(v681 ^ (v682 - 2033) ^ 0xAB6967AF, 2)) ^ v682;
                                                        v685 = (__ROL4__(v684, 7) + 43881
                                                                                  * __ROR4__(v684 - 133239679, 6)) ^ v683;
                                                        v686 = (24670 * (v685 ^ 0x137F) + __ROR4__(v685, 9)) ^ v684;
                                                        v687 = (__ROL4__(v686, 7) + 2033 * __ROL4__(v686 ^ 0xAB69, 5)) ^ v685;
                                                        v688 = v686 ^ v687 ^ 0xAC987321;
                                                        v689 = (4991 * (__ROR4__(v688, 3) - 43881)) ^ v687;
                                                        v690 = (24670 * __ROR4__(v689 - 133239679, 1) - __ROR4__(v689, 6)) ^ v688;
                                                        v691 = (__ROL4__(v690, 14)
                                                              + 2033 * __ROL4__(v690 - 1419157410, 3)) ^ v689;
                                                        v692 = (4991 * __ROL4__(v691 - 1419157410, 15)
                                                              - __ROR4__(v691, 14)) ^ v690;
                                                        v693 = (v692 >> 3) ^ (43881 * (v692 ^ 0x605E)) ^ v691;
                                                        v765 = v661 ^ v693;
                                                        v661 = v670;
                                                        v694 = v650 ^ __ROL4__(v693, 2) ^ (24670
                                                                                         * __ROL4__(v693 ^ 0x7F1137F, 4));
                                                        v650 = v668;
                                                        v769 = v694 ^ v692;
                                                        *(v662 - 4) = v694 ^ v692;
                                                        v769 = __ROR4__(v769, 8);
                                                        *v662 = v765;
                                                        v662 += 8;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 13) = v769;
                                                        v769 = __ROR4__(v769, 8);
                                                        *(v662 - 9) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 14) = v769;
                                                        v769 = __ROR4__(v769, 8);
                                                        *(v662 - 10) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 15) = v769;
                                                        *(v662 - 11) = v765;
                                                        v656 = __ROR4__(v769, 8);
                                                        v659 = __ROR4__(v765, 8);
                                                        v769 = v656;
                                                        v765 = v659;
                                                        --v664;
                                                      }
                                                      while ( v664 );
                                                      v646 = v770;
                                                      v81 = 0LL;
                                                      v641 = v758;
                                                      v647 = (DirectUI *)pcchLength;
                                                      v644 = v789;
                                                    }
                                                    for ( k = 0LL; k < v644; ++k )
                                                      LOBYTE(v646) = *((_BYTE *)v647 + k) ^ v646;
                                                    if ( (unsigned __int8)v646 == *(_QWORD *)((char *)j + v644) )
                                                    {
                                                      v696 = (int)v779;
                                                      v640 = v647;
                                                      v810 = v647;
                                                      v647 = 0LL;
                                                      v856 = v644;
                                                    }
                                                    else
                                                    {
                                                      v640 = v810;
                                                      v696 = -1073425151;
                                                    }
                                                    if ( v647 )
                                                    {
                                                      DirectUI::HFree(v647, (void *)v646);
                                                      v640 = v810;
                                                      v81 = 0LL;
                                                    }
                                                    if ( v696 >= 0 )
                                                    {
                                                      v801 = v640;
                                                      v640 = 0LL;
                                                      v810 = 0LL;
                                                      v785 = v856;
                                                      goto LABEL_919;
                                                    }
LABEL_918:
                                                    v641 = -1073741823;
LABEL_919:
                                                    if ( v640 )
                                                    {
                                                      v697 = GetProcessHeap();
                                                      HeapFree(v697, 0, v640);
                                                      v81 = 0LL;
                                                      v810 = 0LL;
                                                    }
LABEL_921:
                                                    v480 = v641 | 0x10000000;
                                                    if ( v480 < 0 )
                                                      goto LABEL_958;
                                                    j = v801;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v785 >= 4 )
                                                    {
                                                      LODWORD(v779) = *(_DWORD *)v801;
                                                      v699 = RtlULongLongAdd((unsigned __int64)v801, 4LL, &j);
                                                      if ( v699 < 0 )
                                                        goto LABEL_957;
                                                      v699 = RtlUIntAdd(0, v698, &dwBytes);
                                                      if ( v699 < 0 )
                                                        goto LABEL_957;
                                                      if ( v785 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                      {
                                                        v701 = *(unsigned int *)j;
                                                        v699 = RtlULongLongAdd((unsigned __int64)j, v700, &j);
                                                        if ( v699 < 0 )
                                                          goto LABEL_957;
                                                        v699 = RtlUIntAdd(dwBytes, v702, &dwBytes);
                                                        if ( v699 < 0 )
                                                          goto LABEL_957;
                                                        if ( v785 - (unsigned int)dwBytes >= (unsigned int)v701 )
                                                        {
                                                          v699 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                                          if ( v699 < 0 )
                                                            goto LABEL_957;
                                                          v704 = j;
                                                          if ( (unsigned __int64)v785 + v703 >= (unsigned __int64)j
                                                                                              + v701
                                                            && v703 + v785 - v701 - (unsigned __int64)j < 8 )
                                                          {
                                                            v705 = v81;
                                                            v699 = (int)v81;
                                                            v706 = (unsigned int)v81;
                                                            if ( !j )
                                                            {
LABEL_945:
                                                              if ( (_DWORD)v701 )
                                                              {
                                                                v714 = GetProcessHeap();
                                                                v715 = (unsigned int *)HeapAlloc(v714, 8u, v701);
                                                                v81 = 0LL;
                                                                v705 = v715;
                                                                if ( !v715 )
                                                                {
                                                                  v699 = -1073741801;
                                                                  goto LABEL_954;
                                                                }
                                                                v699 = 0;
                                                              }
                                                              if ( v704 )
                                                              {
                                                                memcpy_0(v705, v704, v701);
                                                                v81 = 0LL;
                                                              }
                                                              *((_QWORD *)&v811 + 1) = v705;
                                                              *(_QWORD *)&v811 = __PAIR64__(v701, v706);
LABEL_954:
                                                              if ( v699 < 0 || (_DWORD)v779 == (_DWORD)v811 )
                                                                goto LABEL_957;
                                                              goto LABEL_956;
                                                            }
                                                            v699 = RtlULongLongAdd(
                                                                     (unsigned __int64)j,
                                                                     (unsigned int)v701,
                                                                     &v780);
                                                            if ( v699 < 0 )
                                                              goto LABEL_954;
                                                            v708 = v780;
                                                            if ( (unsigned __int64)v704 < v780 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v699 = RtlULongLongAdd(v707, 4LL, &v780);
                                                                if ( v699 < 0 )
                                                                  break;
                                                                if ( v780 > v710 )
                                                                  goto LABEL_948;
                                                                v711 = RtlUIntAdd(4u, *v709, &v758);
                                                                v699 = v711;
                                                                if ( v711 >= 0 )
                                                                  v713 = v758;
                                                                v847 = v713;
                                                                if ( v711 < 0 )
                                                                  break;
                                                                v699 = RtlULongLongAdd(v712, v713, &pcchLength);
                                                                if ( v699 < 0 )
                                                                  break;
                                                                v707 = pcchLength;
                                                                if ( pcchLength > v708 )
                                                                  goto LABEL_948;
                                                                ++v706;
                                                                if ( pcchLength >= v708 )
                                                                  goto LABEL_943;
                                                              }
                                                              v81 = 0LL;
                                                              goto LABEL_954;
                                                            }
LABEL_943:
                                                            if ( v707 == v708 )
                                                            {
                                                              v81 = 0LL;
                                                              goto LABEL_945;
                                                            }
LABEL_948:
                                                            v699 = -1073741811;
                                                            v81 = 0LL;
LABEL_957:
                                                            v480 = v699 | 0x10000000;
                                                            goto LABEL_958;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_956:
                                                    v699 = -1073741762;
                                                    goto LABEL_957;
                                                  }
                                                  v656 = v656 >> (-8 * v658) << (-8 * v658);
                                                }
                                                else
                                                {
                                                  v659 = 0;
                                                  v765 = 0;
                                                  v656 = 0;
                                                }
                                                v769 = v656;
                                                goto LABEL_904;
                                              }
                                              v604 = 0;
                                              if ( v787 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v616 = 0;
                                                v616[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v616 = v605;
                                                v618 = GetProcessHeap();
                                                v619 = HeapAlloc(v618, 8u, v605);
                                                v81 = 0LL;
                                                if ( !v619 )
                                                {
LABEL_848:
                                                  v604 = -1073741801;
                                                  goto LABEL_860;
                                                }
                                                v617[1] = v619;
                                                memcpy_0(v619, (char *)v787 + 4, v605);
                                                v81 = 0LL;
                                              }
                                              v620 = (const void *)(pcchLength + 4);
                                              if ( pcchLength == -4LL )
                                              {
                                                *((_DWORD *)v617 + 4) = 0;
                                                v617[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v617 + 4) = v608;
                                                v621 = GetProcessHeap();
                                                v622 = HeapAlloc(v621, 8u, v608);
                                                v81 = 0LL;
                                                if ( !v622 )
                                                  goto LABEL_848;
                                                v617[3] = v622;
                                                v604 = 0;
                                                memcpy_0(v622, v620, v608);
                                                v81 = 0LL;
                                              }
                                              v623 = j;
                                              if ( j )
                                              {
                                                *((_DWORD *)v617 + 8) = v613;
                                                v624 = GetProcessHeap();
                                                v625 = HeapAlloc(v624, 8u, v613);
                                                v81 = 0LL;
                                                if ( !v625 )
                                                  goto LABEL_848;
                                                v617[5] = v625;
                                                v604 = 0;
                                                memcpy_0(v625, v623, v613);
                                                v81 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v617 + 8) = 0;
                                                v617[5] = 0LL;
                                              }
                                              v603 = v617;
                                              v617 = 0LL;
LABEL_860:
                                              if ( v617 )
                                              {
                                                v626 = (void *)v617[1];
                                                if ( v626 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v626);
                                                  v617[1] = 0LL;
                                                }
                                                v628 = (void *)v617[3];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v617[3] = 0LL;
                                                }
                                                v630 = (void *)v617[5];
                                                if ( v630 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v617[5] = 0LL;
                                                }
                                                v632 = GetProcessHeap();
                                                HeapFree(v632, 0, v617);
                                                v81 = 0LL;
                                              }
                                              goto LABEL_868;
                                            }
LABEL_826:
                                            v604 = -1073741762;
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
                          v604 = -1073741675;
                          goto LABEL_879;
                        }
                      }
                      else
                      {
LABEL_769:
                        v480 = -1073741811;
                      }
LABEL_770:
                      v81 = 0LL;
                      goto LABEL_771;
                    }
                  }
                }
                goto LABEL_1002;
              }
            }
            goto LABEL_1002;
          }
          v459 = (int *)*((_QWORD *)&v773 + 1);
          v774 = (LPVOID)*((_QWORD *)&v773 + 1);
          if ( (unsigned int)v773 > (unsigned int)v81 )
          {
            while ( (int)RtlUIntAdd(4u, *v459, &v758) >= 0 )
            {
              v843 = v758;
              if ( (int)RtlULongLongAdd(v460, (unsigned int)v758, &v774) < 0 )
                break;
              v459 = (int *)v774;
              if ( v461 + 1 >= (unsigned int)v773 )
                goto LABEL_664;
            }
            goto LABEL_1002;
          }
LABEL_664:
          v462 = RtlULongLongAdd((unsigned __int64)v459, 4LL, &v781);
          if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          {
            v464 = v781;
            *v463 = 8;
            *v464 = v854;
            LODWORD(v773) = v773 + 1;
            goto LABEL_668;
          }
LABEL_1002:
          v88 = v92;
          goto LABEL_1003;
        }
        v453 = (int *)*((_QWORD *)&v773 + 1);
        v774 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v81 )
        {
          while ( (int)RtlUIntAdd(4u, *v453, &v758) >= 0 )
          {
            v842 = v758;
            if ( (int)RtlULongLongAdd(v454, (unsigned int)v758, &v774) < 0 )
              break;
            v453 = (int *)v774;
            if ( v455 + 1 >= (unsigned int)v773 )
              goto LABEL_650;
          }
          goto LABEL_1002;
        }
LABEL_650:
        v456 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v781);
        if ( v456 < 0 || (unsigned __int64)v457 + v97 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1002;
        v458 = v781;
        *v457 = v97;
        memcpy_0(v458, v96, v97);
        LODWORD(v773) = v773 + 1;
        v81 = 0LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_1002;
      goto LABEL_655;
    }
    v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v758);
    v4 = v35;
    if ( v35 >= 0 )
      v36 = v758;
    v778 = v36;
    if ( v35 < 0 )
      goto LABEL_23;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v4 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_23;
    v39 = RtlUIntAdd(v38, v38, &v758);
    v4 = v39;
    if ( v39 >= 0 )
      v40 = v758;
    v778 = v40;
    if ( v39 < 0 )
      goto LABEL_23;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v4 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_23;
    v44 = RtlUIntAdd(v42, v42, &v758);
    v4 = v44;
    if ( v44 >= 0 )
      v45 = v758;
    v778 = v45;
    if ( v44 < 0 )
      goto LABEL_23;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v4 = v47 | v46;
    if ( (v47 | v46) < 0 )
      goto LABEL_23;
    DWORD1(v763) = dwBytes;
    v48 = dwBytes;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    v52 = 0LL;
    if ( !v50 )
    {
      v4 = -1073741801;
      goto LABEL_23;
    }
    *((_QWORD *)&v763 + 1) = v50;
    LODWORD(v763) = 0;
    v823 = 0;
    if ( &v823 )
    {
      v4 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v781);
      if ( v4 >= 0 )
      {
        if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v763)) )
        {
LABEL_41:
          v4 = -1073741789;
          goto LABEL_23;
        }
        v54 = v781;
        *v53 = v51;
        *v54 = v823;
        LODWORD(v763) = v763 + 1;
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
      if ( *((_QWORD *)&v763 + 1) )
      {
        v56 = (int *)*((_QWORD *)&v763 + 1);
        v762 = *((_QWORD *)&v763 + 1);
        if ( (_DWORD)v763 )
        {
          while ( 1 )
          {
            v57 = RtlUIntAdd(4u, *v56, &v758);
            v4 = v57;
            if ( v57 >= 0 )
              v59 = v758;
            v793 = v59;
            if ( v57 < 0 )
              break;
            v4 = RtlULongLongAdd(v58, v59, &v762);
            if ( v4 < 0 )
              break;
            v56 = (int *)v762;
            if ( v60 + 1 >= (unsigned int)v763 )
              goto LABEL_58;
          }
        }
        else
        {
LABEL_58:
          v4 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v781);
          if ( v4 >= 0 )
          {
            if ( (unsigned __int64)v61 + v10 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
              goto LABEL_41;
            v62 = v781;
            *v61 = v10;
            memcpy_0(v62, v9, v10);
            LODWORD(v763) = v763 + 1;
          }
        }
      }
      else
      {
        v55 = RtlUIntAdd(4u, v10, &v758);
        v51 = v793;
        v4 = v55;
        if ( v55 >= 0 )
          v51 = (unsigned int)v758;
        v793 = v51;
        if ( v55 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v763), v51, (_DWORD *)&v763 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v763) = v763 + 1;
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
      if ( !*((_QWORD *)&v763 + 1) )
      {
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v14, &v758);
        v51 = v795;
        v4 = v64;
        if ( v64 >= 0 )
          v51 = (unsigned int)v758;
        v795 = v51;
        if ( v64 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v763), v51, (_DWORD *)&v763 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v763) = v763 + 1;
            goto LABEL_84;
          }
        }
LABEL_83:
        if ( v4 < 0 )
          goto LABEL_23;
LABEL_84:
        v860 = v851;
        if ( &v860 )
        {
          if ( *((_QWORD *)&v763 + 1) )
          {
            v74 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v75 = RtlUIntAdd(v63, *v74, &v758);
                v4 = v75;
                if ( v75 >= 0 )
                  v77 = v758;
                v796 = v77;
                if ( v75 < 0 )
                  break;
                v4 = RtlULongLongAdd(v76, v77, &v762);
                if ( v4 < 0 )
                  break;
                v74 = (int *)v762;
                if ( v78 + 1 >= (unsigned int)v763 )
                  goto LABEL_97;
              }
            }
            else
            {
LABEL_97:
              v4 = RtlULongLongAdd((unsigned __int64)v74, v63, &v781);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v79 + 3) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                  goto LABEL_41;
                v80 = v781;
                *v79 = 8;
                *v80 = v860;
                LODWORD(v763) = v763 + 1;
              }
            }
          }
          else
          {
            v73 = RtlUIntAdd(v63, 8, &v758);
            v51 = v796;
            v4 = v73;
            if ( v73 >= 0 )
              v51 = (unsigned int)v758;
            v796 = v51;
            if ( v73 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v763), v51, (_DWORD *)&v763 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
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
        if ( StringCchLengthW(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", v51, &v762) < 0 )
        {
          v4 = -1073741762;
LABEL_104:
          v5 = v759;
          goto LABEL_105;
        }
        v4 = RtlULongLongAdd(v762, 1LL, &v762);
        if ( v4 >= 0 )
        {
          v113 = 2 * v762;
          if ( L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert" )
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
          if ( *((_QWORD *)&v763 + 1) )
          {
            v118 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v119 = RtlUIntAdd(v63, *v118, &v758);
                v4 = v119;
                if ( v119 >= 0 )
                  v121 = v758;
                v797 = v121;
                if ( v119 < 0 )
                  break;
                v4 = RtlULongLongAdd(v120, v121, &v762);
                if ( v4 < 0 )
                  break;
                v118 = (int *)v762;
                LODWORD(v52) = (_DWORD)v52 + 1;
                if ( (unsigned int)v52 >= (unsigned int)v763 )
                  goto LABEL_155;
              }
              v52 = 0LL;
            }
            else
            {
LABEL_155:
              v52 = 0LL;
              v4 = RtlULongLongAdd((unsigned __int64)v118, v63, &v781);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)v122 + v123 + 4 <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                {
                  v124 = v781;
                  *v122 = v123;
                  memcpy_0(v124, L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", (unsigned int)v123);
                  LODWORD(v763) = v763 + 1;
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
            v116 = RtlUIntAdd(v63, v113, &v758);
            v117 = v797;
            v4 = v116;
            if ( v116 >= 0 )
              v117 = v758;
            v797 = v117;
            if ( v116 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v763), v117, (_DWORD *)&v763 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
                v4 = 0;
              }
            }
          }
        }
LABEL_134:
        if ( v4 < 0 )
          goto LABEL_104;
        v816 = v803;
        if ( &v816 )
        {
          if ( *((_QWORD *)&v763 + 1) )
          {
            v125 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v126 = RtlUIntAdd(v63, *v125, &v758);
                v4 = v126;
                if ( v126 >= 0 )
                  v128 = v758;
                v798 = v128;
                if ( v126 < 0 )
                  break;
                v4 = RtlULongLongAdd(v127, v128, &v762);
                if ( v4 < 0 )
                  break;
                v125 = (int *)v762;
                if ( v129 + 1 >= (unsigned int)v763 )
                  goto LABEL_166;
              }
            }
            else
            {
LABEL_166:
              v4 = RtlULongLongAdd((unsigned __int64)v125, v63, &v781);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                  goto LABEL_168;
                v131 = v781;
                *v130 = v63;
                *v131 = v816;
                LODWORD(v763) = v763 + 1;
              }
            }
          }
          else
          {
            v114 = RtlUIntAdd(v63, v63, &v758);
            v115 = v798;
            v4 = v114;
            if ( v114 >= 0 )
              v115 = v758;
            v798 = v115;
            if ( v114 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v763), v115, (_DWORD *)&v763 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
LABEL_172:
                v822 = v63;
                if ( !&v822 )
                {
                  v4 = -1073741811;
                  goto LABEL_189;
                }
                if ( !*((_QWORD *)&v763 + 1) )
                {
                  v132 = RtlUIntAdd(v63, v63, &v758);
                  v133 = v799;
                  v4 = v132;
                  if ( v132 >= 0 )
                    v133 = v758;
                  v799 = v133;
                  if ( v132 >= 0 )
                  {
                    v4 = RtlUIntAdd(DWORD1(v763), v133, (_DWORD *)&v763 + 1);
                    if ( v4 >= 0 )
                    {
                      LODWORD(v763) = v763 + 1;
                      goto LABEL_190;
                    }
                  }
LABEL_189:
                  if ( v4 < 0 )
                    goto LABEL_104;
LABEL_190:
                  v141 = RtlUIntAdd(v63, v63, &v758);
                  v143 = v782;
                  v4 = v141;
                  if ( v141 >= 0 )
                    v143 = v758;
                  v782 = v143;
                  if ( v141 < 0 )
                    goto LABEL_215;
                  LODWORD(dwBytes) = v143;
                  v144 = RtlUIntAdd(v142, 8, &v758);
                  v146 = v145;
                  v4 = v144;
                  if ( v144 >= 0 )
                    v146 = v758;
                  v782 = v146;
                  if ( v144 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(v145, v146, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v147 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v147;
                  if ( v147 >= 0 )
                    v148 = v758;
                  v782 = v148;
                  if ( v147 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v148, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v149 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v149;
                  if ( v149 >= 0 )
                    v150 = v758;
                  v782 = v150;
                  if ( v149 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v150, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v151 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v151;
                  if ( v151 >= 0 )
                    v152 = v758;
                  v782 = v152;
                  if ( v151 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v152, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v153 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v153;
                  if ( v153 >= 0 )
                    v154 = v758;
                  v782 = v154;
                  if ( v153 < 0 )
                  {
LABEL_215:
                    v155 = v791;
                  }
                  else
                  {
                    v4 = RtlUIntAdd(dwBytes, v154, &dwBytes);
                    v155 = v791;
                    if ( v4 >= 0 )
                      v155 = dwBytes;
                  }
                  LODWORD(v779) = v155;
                  if ( v4 < 0 )
                    goto LABEL_104;
                  v156 = 0LL;
                  pcchLength = 0LL;
                  v157 = 0;
                  v825 = 0LL;
                  v801 = 0LL;
                  v158 = 0;
                  LODWORD(dwBytes) = 0;
                  v159 = 0LL;
                  v787 = 0LL;
                  v776 = 0;
                  v802 = 0LL;
                  v774 = 0LL;
                  v786 = 0;
                  v848 = __rdtsc();
                  v783 = 8;
                  v160 = RtlUIntAdd(8u, SDWORD1(v763), &v783);
                  if ( v160 >= 0 )
                  {
                    v161 = (v783 + 7) & 0xFFFFFFF8;
                    if ( v161 >= v783 )
                    {
                      v783 = (v783 + 7) & 0xFFFFFFF8;
                      v162 = v161;
                      v163 = GetProcessHeap();
                      v164 = (char *)HeapAlloc(v163, 8u, v162);
                      v165 = v164;
                      if ( v164 )
                      {
                        v762 = (size_t)v164;
                        *(_DWORD *)v164 = v763;
                        v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &v762);
                        if ( v160 >= 0 )
                        {
                          v167 = v762;
                          *(_DWORD *)v762 = DWORD1(v763);
                          v160 = RtlULongLongAdd(v167, v166, &v762);
                          if ( v160 >= 0 )
                          {
                            *(_QWORD *)&v165[v783 - 8] = v848;
                            memcpy_0((void *)v762, *((const void **)&v763 + 1), DWORD1(v763));
                            v157 = v783;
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
                    v864 = 0LL;
                    v865 = 0LL;
                    v837 = 0LL;
                    v861 = 0LL;
                    v762 = 0LL;
                    if ( v156 )
                    {
                      v171 = v157;
                      if ( v157
                        && (v758 = v157 + 8LL,
                            v172 = DirectUI::HAlloc((DirectUI *)v758),
                            v761 = v172,
                            (v173 = v172) != 0LL) )
                      {
                        v174 = 0;
                        for ( m = 0LL; m < v157; ++m )
                          v174 ^= v156[m];
                        v771 = 0;
                        v176 = 0;
                        v177 = -1;
                        v178 = v156;
                        v766 = -1;
                        v179 = v172;
                        v180 = 0;
                        v181 = 0;
                        v182 = v157 & 7;
                        if ( (v157 & 7) != 0 )
                        {
                          v183 = 0;
                          v184 = 56;
                          do
                          {
                            v185 = *v178;
                            if ( v183 >= 4 )
                              v180 |= v185 << v184;
                            else
                              v181 |= v185 << (v184 - 32);
                            ++v178;
                            ++v183;
                            v184 -= 8;
                          }
                          while ( v183 < v182 );
                          v176 = v181 ^ 0xB17A307A;
                          v186 = v180 ^ 0x42F6B18D;
                          v771 = v181 ^ 0xB17A307A;
                          v187 = 0;
                          v766 = v180 ^ 0x42F6B18D;
                          if ( (v157 & 7) != 0 )
                          {
                            do
                            {
                              if ( v187 >= 4 )
                              {
                                v186 = __ROL4__(v186, 8);
                                *v179 = v186;
                              }
                              else
                              {
                                v176 = __ROL4__(v176, 8);
                                *v179 = v176;
                              }
                              ++v179;
                              ++v187;
                            }
                            while ( v187 < v182 );
                            v176 = v771;
                            v186 = v766;
                          }
                          v188 = v182 - 4;
                          if ( v182 - 4 <= 0 )
                          {
                            v177 = 0;
                            v766 = 0;
                            if ( v188 < 0 )
                            {
                              v176 = v176 >> (-8 * v188) << (-8 * v188);
                              v771 = v176;
                            }
                          }
                          else
                          {
                            v177 = v186 >> (8 * (4 - v188)) << (8 * (4 - v188));
                            v766 = v177;
                          }
                        }
                        v189 = (unsigned __int64)v157 >> 3;
                        if ( v171 >> 3 )
                        {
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
                            v197 = v196 ^ v177;
                            v198 = v176 ^ v195 ^ (v197 - 19032) ^ 0xC81ECB17;
                            v199 = (__ROR4__(v198, 7) + 45493 * __ROR4__(v176 ^ v195 ^ (v197 - 19032), 15)) ^ v197;
                            v200 = (51991 * __ROR4__(v199 - 1313519016, 9) - __ROR4__(v199, 10)) ^ v198;
                            v201 = (__ROL4__(v200, 5) + 51230 * __ROL4__(v200 ^ 0xCB17, 4)) ^ v199;
                            v202 = (-937506025 - (v201 ^ 0xB1B54A58)) ^ v200;
                            v203 = (45493 * (v202 - 19032) - (v202 >> 6)) ^ v201;
                            v204 = (19032 * (__ROR4__(v203, 15) ^ 0xCB17)) ^ v202;
                            v205 = (51991 * (__ROR4__(~v204, 3) + 51230)) ^ v203;
                            v206 = (v205 + 937486993) ^ v204;
                            v207 = (45493 * (v206 ^ 0xC81E)) ^ __ROR4__(v206, 10) ^ v205;
                            v208 = __ROR4__(v207, 3) ^ (51991 * __ROL4__(v207 ^ 0x4A58, 6)) ^ v206;
                            v209 = (19032 * (__ROR4__(v208, 15) - 51230)) ^ v207;
                            v210 = (v209 >> 15) ^ (19032 * __ROL4__(v209 - 51991, 3)) ^ (v209 >> 1) ^ (19032 * (v209 ^ 0xC81E)) ^ v208;
                            v211 = (45493 * (v210 - 51991) - (v210 >> 13)) ^ v209;
                            v212 = __ROR4__(v211, 11) ^ (51991 * __ROR4__(-1313519016 - v211, 9)) ^ v210;
                            v213 = (v212 + 1313467786) ^ v211;
                            v214 = (19032 * (v213 ^ 0xB1B5) - __ROR4__(v213, 7)) ^ v212;
                            v215 = (45493 * __ROL4__(v214 ^ 0xC81E, 4) - __ROR4__(v214, 16)) ^ v213;
                            v216 = (__ROR4__(v215, 4) + 51991 * __ROR4__(-1313519016 - v215, 10)) ^ v214;
                            v217 = __ROR4__(v216, 9) ^ (51230 * __ROR4__(v216 + 1313519016, 4)) ^ v215;
                            v218 = (19032 * __ROL4__(v217 ^ 0xC81ECB17, 8) - __ROL4__(v217, 2)) ^ v216;
                            v219 = (45493 * __ROR4__(-937506025 - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                            v220 = (v219 >> 8) ^ (51991 * (v219 ^ 0xB1B5)) ^ v218;
                            v771 = v181 ^ v220;
                            v181 = v195;
                            v766 = v180 ^ v220 ^ v219 ^ 0x79AB814F;
                            v180 = v196;
                            *(v190 - 4) = v771;
                            v771 = __ROR4__(v771, 8);
                            *v190 = v766;
                            v190 += 8;
                            v766 = __ROR4__(v766, 8);
                            *(v190 - 13) = v771;
                            v771 = __ROR4__(v771, 8);
                            *(v190 - 9) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v190 - 14) = v771;
                            v771 = __ROR4__(v771, 8);
                            *(v190 - 10) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v190 - 15) = v771;
                            *(v190 - 11) = v766;
                            v176 = __ROR4__(v771, 8);
                            v177 = __ROR4__(v766, 8);
                            v771 = v176;
                            v766 = v177;
                            --v189;
                          }
                          while ( v189 );
                          v169 = (_QWORD *)v762;
                          v173 = (char *)v761;
                        }
                        *(_QWORD *)&v173[v171] = v174;
                        v221 = v758;
                        v861 = v758;
                        v837 = v173;
                        v879 = &qword_1806BB098;
                        v863 = 8LL;
                        v865 = 160LL;
                        v864 = xmmword_1806BAFF0;
                        v222 = GetProcessHeap();
                        v223 = HeapAlloc(v222, 8u, 0x30uLL);
                        v224 = v223;
                        if ( v223 )
                        {
                          *v223 = v221;
                          v225 = GetProcessHeap();
                          v226 = HeapAlloc(v225, 8u, v221);
                          if ( !v226 )
                            goto LABEL_258;
                          *((_QWORD *)v224 + 1) = v226;
                          memcpy_0(v226, v173, v221);
                          v224[4] = 160;
                          v227 = GetProcessHeap();
                          v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                          if ( !v228 )
                            goto LABEL_258;
                          *((_QWORD *)v224 + 3) = v228;
                          *v228 = xmmword_1806BAFF0[0];
                          v228[1] = xmmword_1806BAFF0[1];
                          v228[2] = xmmword_1806BAFF0[2];
                          v228[3] = xmmword_1806BAFF0[3];
                          v228[4] = xmmword_1806BAFF0[4];
                          v228[5] = xmmword_1806BAFF0[5];
                          v228[6] = xmmword_1806BAFF0[6];
                          v228[7] = xmmword_1806BAFF0[7];
                          v228[8] = xmmword_1806BAFF0[8];
                          v228[9] = xmmword_1806BAFF0[9];
                          v224[8] = 8;
                          v229 = GetProcessHeap();
                          v230 = HeapAlloc(v229, 8u, 8uLL);
                          if ( v230 )
                          {
                            *((_QWORD *)v224 + 5) = v230;
                            v169 = v224;
                            *v230 = qword_1806BB098;
                            v170 = 0;
                            v224 = 0LL;
                          }
                          else
                          {
LABEL_258:
                            v170 = -1073741801;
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
                          }
                        }
                        else
                        {
                          v170 = -1073741801;
                        }
                        if ( v170 >= 0 )
                        {
                          v825 = v169;
                          v169 = 0LL;
                        }
                        v159 = (unsigned int *)v787;
                      }
                      else
                      {
                        v170 = -1073741823;
                      }
                      v52 = v837;
                      if ( v837 )
                      {
                        v238 = GetProcessHeap();
                        HeapFree(v238, 0, v52);
                        v52 = 0LL;
                        v837 = 0LL;
                      }
                      if ( v169 )
                      {
                        v239 = (void *)v169[1];
                        if ( v239 )
                        {
                          v240 = GetProcessHeap();
                          HeapFree(v240, 0, v239);
                          v169[1] = 0LL;
                        }
                        v241 = (void *)v169[3];
                        if ( v241 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v241);
                          v169[3] = 0LL;
                        }
                        v52 = (void *)v169[5];
                        if ( v52 )
                        {
                          v243 = GetProcessHeap();
                          HeapFree(v243, 0, v52);
                          v52 = 0LL;
                          v169[5] = 0LL;
                        }
                        v244 = GetProcessHeap();
                        HeapFree(v244, 0, v169);
                      }
                      v158 = dwBytes;
                    }
                    else
                    {
                      v170 = -1073741811;
                    }
                    v4 = v170 | 0x10000000;
                    if ( v4 >= 0 )
                    {
                      v245 = (const void **)v825;
                      LODWORD(dwBytes) = 4;
                      v246 = RtlUIntAdd(4u, *(_DWORD *)v825, &dwBytes);
                      if ( v246 < 0
                        || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0)
                        || (v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 4), &dwBytes), v246 < 0)
                        || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0) )
                      {
                        v247 = v808;
                      }
                      else
                      {
                        v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 8), &dwBytes);
                        v247 = v808;
                        if ( v246 >= 0 )
                          v247 = dwBytes;
                        v808 = v247;
                      }
                      if ( v246 >= 0 )
                      {
                        v248 = v247;
                        v249 = GetProcessHeap();
                        v250 = HeapAlloc(v249, 8u, v248);
                        v251 = v250;
                        if ( v250 )
                        {
                          v758 = (SIZE_T)v250;
                          *v250 = *(_DWORD *)v245;
                          v246 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v758);
                          if ( v246 >= 0 )
                          {
                            memcpy_0((void *)v758, v245[1], *(unsigned int *)v245);
                            v246 = RtlULongLongAdd(v758, *(unsigned int *)v245, &v758);
                            if ( v246 >= 0 )
                            {
                              v252 = v758;
                              *(_DWORD *)v758 = *((_DWORD *)v245 + 4);
                              v246 = RtlULongLongAdd(v252, 4LL, &v758);
                              if ( v246 >= 0 )
                              {
                                memcpy_0((void *)v758, v245[3], *((unsigned int *)v245 + 4));
                                v246 = RtlULongLongAdd(v758, *((unsigned int *)v245 + 4), &v758);
                                if ( v246 >= 0 )
                                {
                                  v253 = v758;
                                  *(_DWORD *)v758 = *((_DWORD *)v245 + 8);
                                  v246 = RtlULongLongAdd(v253, 4LL, &v758);
                                  if ( v246 >= 0 )
                                  {
                                    memcpy_0((void *)v758, v245[5], *((unsigned int *)v245 + 8));
                                    v246 = RtlULongLongAdd(v758, *((unsigned int *)v245 + 8), &v758);
                                    if ( v246 >= 0 )
                                    {
                                      v158 = v808;
                                      v801 = v251;
                                      v251 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v251 )
                          {
                            v254 = GetProcessHeap();
                            HeapFree(v254, 0, v251);
                          }
                        }
                        else
                        {
                          v246 = -1073741801;
                        }
                        v52 = 0LL;
                      }
                      v4 = v246 | 0x10000000;
                      if ( v4 >= 0 )
                      {
                        v866 = v52;
                        v828 = (int)v52;
                        v867 = v52;
                        v829 = (int)v52;
                        v800 = 8;
                        v255 = RtlUIntAdd(8u, (int)v779, &v800);
                        v4 = v255 | 0x10000000;
                        if ( v255 < 0 )
                        {
                          LODWORD(v258) = 0;
                        }
                        else
                        {
                          v257 = (v800 + 7) & 0xFFFFFFF8;
                          if ( v257 >= v800 )
                          {
                            v824 = (v800 + 7) & 0xFFFFFFF8;
                            v259 = RtlUIntAdd(v257, v256, &v824);
                            v260 = v812;
                            LODWORD(v258) = 0;
                            v4 = v259;
                            if ( v259 >= 0 )
                              v260 = v824;
                            v812 = v260;
                          }
                          else
                          {
                            v4 = -1073741675;
                            LODWORD(v258) = 0;
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( !*((_QWORD *)&v763 + 1) || (unsigned int)v763 <= 1 )
                            goto LABEL_316;
                          v261 = (unsigned int *)*((_QWORD *)&v763 + 1);
                          v761 = (void *)*((_QWORD *)&v763 + 1);
                          while ( 1 )
                          {
                            v262 = *v261;
                            v4 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &v761);
                            if ( v4 < 0 )
                              break;
                            v4 = RtlULongLongAdd((unsigned __int64)v761, v262, &v761);
                            if ( v4 < 0 )
                              break;
                            v261 = (unsigned int *)v761;
                            if ( v263 != -1 )
                            {
                              v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                              if ( v4 >= 0 )
                              {
                                v265 = v761;
                                v828 = v264;
                                if ( !v264 )
                                  v265 = 0LL;
                                v866 = v265;
                              }
                              break;
                            }
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( (unsigned int)v763 > 2 )
                          {
                            v266 = (unsigned int *)*((_QWORD *)&v763 + 1);
                            v761 = (void *)*((_QWORD *)&v763 + 1);
                            while ( 1 )
                            {
                              v267 = *v266;
                              v4 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v761);
                              if ( v4 < 0 )
                                break;
                              v4 = RtlULongLongAdd((unsigned __int64)v761, v267, &v761);
                              if ( v4 < 0 )
                                break;
                              v266 = (unsigned int *)v761;
                              if ( (unsigned int)(v269 + 1) >= 2 )
                              {
                                v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                                if ( v4 >= 0 )
                                {
                                  v271 = v761;
                                  LODWORD(v52) = v270;
                                  if ( !v270 )
                                    v271 = 0LL;
                                  v829 = v270;
                                  v867 = v271;
                                }
                                break;
                              }
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            LODWORD(dwBytes) = 4;
                            v4 = RtlUIntAdd(4u, v268, &dwBytes);
                            if ( v4 < 0
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, v272, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0) )
                            {
                              v273 = v813;
                            }
                            else
                            {
                              v4 = RtlUIntAdd(dwBytes, (int)v52, &dwBytes);
                              v273 = v813;
                              if ( v4 >= 0 )
                                v273 = dwBytes;
                              v813 = v273;
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            if ( v273 > 0x400000 )
                            {
                              v4 = -2147418113;
                              goto LABEL_504;
                            }
                            v776 = v273;
                          }
                          else
                          {
LABEL_316:
                            v4 = -1073741811;
                          }
                        }
                        if ( v4 >= 0 )
                        {
                          v274 = v776;
                          v275 = 0;
                          v276 = GetProcessHeap();
                          v277 = (unsigned int *)HeapAlloc(v276, 8u, v274);
                          if ( v277 )
                          {
                            v159 = v277;
                            v787 = v277;
                          }
                          else
                          {
                            v275 = -1073741801;
                          }
                          v4 = v275 | 0x10000000;
                          if ( v4 >= 0 )
                          {
                            if ( !v801 || !v159 )
                            {
                              v4 = -2147024809;
                              goto LABEL_504;
                            }
                            v895[0] = v801;
                            v897 = v776;
                            v896 = v158;
                            v895[1] = v159;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v280 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v280)(134LL, v895);
                              v279 = v776;
                              v4 = v281 | 0x10000000;
                              if ( v281 >= 0 )
                                v279 = v897;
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
                              v282 = 0LL;
                              if ( v279 < 4 )
                              {
                                v283 = -1073741762;
                                goto LABEL_428;
                              }
                              v284 = *v159;
                              v258 = (char *)(v159 + 1);
                              if ( v159 + 1 < v159 )
                                goto LABEL_426;
                              if ( v279 - 4 < (unsigned int)v284 )
                              {
LABEL_375:
                                v283 = -1073741762;
LABEL_427:
                                LODWORD(v258) = 0;
                                goto LABEL_428;
                              }
                              v285 = (unsigned int *)&v258[v284];
                              if ( &v258[v284] < v258 || (unsigned int)(v284 + 4) < 4 )
                                goto LABEL_426;
                              if ( v279 - ((_DWORD)v284 + 4) < 4 )
                                goto LABEL_375;
                              v286 = *v285;
                              v287 = v285 + 1;
                              v761 = v285 + 1;
                              if ( v285 + 1 < v285 )
                                goto LABEL_426;
                              v288 = v284 + 8;
                              if ( (int)v284 + 8 < (unsigned int)(v284 + 4) )
                                goto LABEL_426;
                              if ( v279 - v288 < (unsigned int)v286 )
                                goto LABEL_375;
                              v289 = (unsigned int *)((char *)v287 + v286);
                              if ( (unsigned int *)((char *)v287 + v286) < v287 )
                                goto LABEL_426;
                              v290 = v286 + v288;
                              if ( (unsigned int)v286 + v288 < v288 )
                                goto LABEL_426;
                              if ( v279 - v290 < 4 )
                                goto LABEL_375;
                              v291 = *v289;
                              v779 = v289 + 1;
                              if ( v289 + 1 < v289 )
                                goto LABEL_426;
                              v292 = v290 + 4;
                              if ( v290 + 4 < v290 )
                                goto LABEL_426;
                              if ( v279 - v292 < (unsigned int)v291 )
                                goto LABEL_375;
                              if ( (unsigned int)v291 + v292 < v292 )
                              {
LABEL_426:
                                v283 = -1073741675;
                                goto LABEL_427;
                              }
                              if ( v279 != (_DWORD)v291 + v292 || (unsigned int)(v284 + v291 + v286) + 12LL != v279 )
                                goto LABEL_375;
                              v293 = GetProcessHeap();
                              v294 = HeapAlloc(v293, 8u, 0x30uLL);
                              if ( !v294 )
                              {
                                v283 = -1073741801;
                                LODWORD(v258) = 0;
LABEL_416:
                                if ( v283 >= 0 )
                                {
                                  v802 = v282;
                                  v282 = 0LL;
                                }
                                if ( v282 )
                                {
                                  v310 = (void *)v282[1];
                                  if ( v310 )
                                  {
                                    v311 = GetProcessHeap();
                                    HeapFree(v311, 0, v310);
                                    v282[1] = 0LL;
                                  }
                                  v312 = (void *)v282[3];
                                  if ( v312 )
                                  {
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v312);
                                    v282[3] = 0LL;
                                  }
                                  v314 = (void *)v282[5];
                                  if ( v314 )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, v314);
                                    v282[5] = 0LL;
                                  }
                                  v316 = GetProcessHeap();
                                  HeapFree(v316, 0, v282);
                                }
LABEL_428:
                                v4 = v283 | 0x10000000;
                                if ( v4 < 0 )
                                  goto LABEL_504;
                                v809 = 0LL;
                                v317 = 0;
                                v849 = 0LL;
                                if ( !v802
                                  || (v318 = (unsigned __int8 *)*((_QWORD *)v802 + 1), (v779 = v318) == 0LL)
                                  || !*(_DWORD *)v802 )
                                {
                                  v317 = -1073741811;
                                  goto LABEL_469;
                                }
                                v319 = *(unsigned int *)v802 - 8LL;
                                v762 = v319;
                                v320 = DirectUI::HAlloc((DirectUI *)v319);
                                v761 = v320;
                                v322 = (DirectUI *)v320;
                                if ( !v320 )
                                {
                                  v369 = v809;
                                  goto LABEL_466;
                                }
                                LOBYTE(v321) = 0;
                                v323 = v318;
                                v324 = v320;
                                v325 = v319 & 7;
                                if ( (v319 & 7) != 0 )
                                {
                                  v764 = -1;
                                  v768 = 0;
                                  v326 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v327 = 0;
                                  v328 = 56;
                                  do
                                  {
                                    v329 = *v323;
                                    if ( v327 >= 4 )
                                      LODWORD(v258) = (v329 << v328) | (unsigned int)v258;
                                    else
                                      v326 |= v329 << (v328 - 32);
                                    ++v323;
                                    ++v327;
                                    v328 -= 8;
                                  }
                                  while ( v327 < v325 );
                                  LODWORD(dwBytes) = v326;
                                  v330 = 0;
                                  v331 = v326 ^ 0x92F65A5;
                                  v332 = (unsigned int)v258 ^ 0x699A899C;
                                  v768 = v331;
                                  v764 = (unsigned int)v258 ^ 0x699A899C;
                                  if ( (v319 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v330 >= 4 )
                                      {
                                        v332 = __ROL4__(v332, 8);
                                        *v324 = v332;
                                      }
                                      else
                                      {
                                        v331 = __ROL4__(v331, 8);
                                        *v324 = v331;
                                      }
                                      ++v324;
                                      ++v330;
                                    }
                                    while ( v330 < v325 );
                                    v331 = v768;
                                    v332 = v764;
                                  }
                                  v333 = v325 - 4;
                                  if ( v325 - 4 > 0 )
                                  {
                                    v334 = v332 >> (8 * (4 - v333)) << (8 * (4 - v333));
                                    v764 = v334;
                                    goto LABEL_452;
                                  }
                                  v764 = 0;
                                  v334 = 0;
                                  if ( v333 >= 0 )
                                  {
LABEL_452:
                                    v335 = v319 >> 3;
                                    if ( v319 >> 3 )
                                    {
                                      LODWORD(v321) = dwBytes;
                                      v336 = v324 + 7;
                                      v337 = v323 + 2;
                                      do
                                      {
                                        v338 = *(v337 - 1) | (*(v337 - 2) << 8);
                                        v339 = v337[2] << 8;
                                        v340 = *v337;
                                        v337 += 8;
                                        v341 = *(v337 - 7) | ((v340 | (v338 << 8)) << 8);
                                        v342 = v341 ^ v331;
                                        v343 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v339) << 8)) << 8);
                                        v344 = v342 ^ v343 ^ v334 ^ 0xAC987321;
                                        v345 = (__ROL4__(v344, 10) + 4991 * __ROL4__(v344 + 1419157410, 5)) ^ v342;
                                        v346 = (43881 * __ROR4__(v345 + 133239679, 9) - __ROL4__(v345, 2)) ^ v344;
                                        v347 = (24670 * (v346 - 4991) - (v346 >> 13)) ^ v345;
                                        v348 = (2033 * __ROL4__(v347 ^ 0xAB69, 6) - __ROL4__(v347, 2)) ^ v346;
                                        v349 = (133239679 - (v348 ^ 0xAB69605E)) ^ v347;
                                        v350 = (43881 * (v349 ^ 0x137F)) ^ __ROR4__(v349, 6) ^ v348;
                                        v351 = (__ROL4__(v350, 2) + 24670 * __ROR4__(v350 + 133239679, 15)) ^ v349;
                                        v352 = (2033 * __ROR4__(v351 + 1419157410, 14) - __ROL4__(v351, 8)) ^ v350;
                                        v353 = __ROR4__(v352, 10) ^ (4991 * __ROR4__(v352 ^ 0xAB69605E, 12)) ^ v351;
                                        v354 = (v353 >> 10) ^ (43881 * (v353 ^ 0x7F1)) ^ v352;
                                        v355 = (2033 * (__ROR4__(~v354, 5) + 24670)) ^ v353;
                                        v356 = v354 ^ (v355 - 2033) ^ 0xAB69605E;
                                        v357 = ((v356 >> 2) + 4991 * __ROL4__(v354 ^ (v355 - 2033) ^ 0xAB6967AF, 2)) ^ v355;
                                        v358 = (__ROL4__(v357, 7) + 43881 * __ROR4__(v357 - 133239679, 6)) ^ v356;
                                        v359 = (24670 * (v358 ^ 0x137F) + __ROR4__(v358, 9)) ^ v357;
                                        v360 = (__ROL4__(v359, 7) + 2033 * __ROL4__(v359 ^ 0xAB69, 5)) ^ v358;
                                        v361 = v359 ^ v360 ^ 0xAC987321;
                                        v362 = (4991 * (__ROR4__(v361, 3) - 43881)) ^ v360;
                                        v363 = (24670 * __ROR4__(v362 - 133239679, 1) - __ROR4__(v362, 6)) ^ v361;
                                        v364 = (__ROL4__(v363, 14) + 2033 * __ROL4__(v363 - 1419157410, 3)) ^ v362;
                                        v365 = (4991 * __ROL4__(v364 - 1419157410, 15) - __ROR4__(v364, 14)) ^ v363;
                                        v366 = (v365 >> 3) ^ (43881 * (v365 ^ 0x605E)) ^ v364;
                                        v764 = (unsigned int)v258 ^ v366;
                                        LODWORD(v258) = v343;
                                        v367 = (unsigned int)v321 ^ __ROL4__(v366, 2) ^ (24670
                                                                                       * __ROL4__(v366 ^ 0x7F1137F, 4));
                                        v321 = (void *)v341;
                                        v768 = v367 ^ v365;
                                        *(v336 - 4) = v367 ^ v365;
                                        v768 = __ROR4__(v768, 8);
                                        *v336 = v764;
                                        v336 += 8;
                                        v764 = __ROR4__(v764, 8);
                                        *(v336 - 13) = v768;
                                        v768 = __ROR4__(v768, 8);
                                        *(v336 - 9) = v764;
                                        v764 = __ROR4__(v764, 8);
                                        *(v336 - 14) = v768;
                                        v768 = __ROR4__(v768, 8);
                                        *(v336 - 10) = v764;
                                        v764 = __ROR4__(v764, 8);
                                        *(v336 - 15) = v768;
                                        *(v336 - 11) = v764;
                                        v331 = __ROR4__(v768, 8);
                                        v334 = __ROR4__(v764, 8);
                                        v768 = v331;
                                        v764 = v334;
                                        --v335;
                                      }
                                      while ( v335 );
                                      v319 = v762;
                                      LOBYTE(v321) = 0;
                                      v322 = (DirectUI *)v761;
                                    }
                                    for ( n = 0LL; n < v319; ++n )
                                      LOBYTE(v321) = *((_BYTE *)v322 + n) ^ (unsigned __int8)v321;
                                    if ( (unsigned __int8)v321 == *(_QWORD *)((char *)v779 + v319) )
                                    {
                                      v369 = v322;
                                      v849 = v319;
                                      v809 = v322;
                                      v322 = 0LL;
                                      v370 = 0;
                                    }
                                    else
                                    {
                                      v369 = v809;
                                      v370 = -1073425151;
                                    }
                                    if ( v322 )
                                    {
                                      DirectUI::HFree(v322, v321);
                                      v369 = v809;
                                    }
                                    if ( v370 >= 0 )
                                    {
                                      v774 = v369;
                                      v369 = 0LL;
                                      v809 = 0LL;
                                      v786 = v849;
                                      goto LABEL_467;
                                    }
LABEL_466:
                                    v317 = -1073741823;
LABEL_467:
                                    if ( v369 )
                                    {
                                      v371 = GetProcessHeap();
                                      HeapFree(v371, 0, v369);
                                      v809 = 0LL;
                                    }
LABEL_469:
                                    v4 = v317 | 0x10000000;
                                    if ( v4 < 0 )
                                      goto LABEL_504;
                                    LODWORD(dwBytes) = 0;
                                    v762 = (size_t)v774;
                                    if ( v786 >= 4 )
                                    {
                                      v372 = *(_DWORD *)v774;
                                      v374 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v762);
                                      if ( v374 < 0 )
                                        goto LABEL_503;
                                      v374 = RtlUIntAdd(0, v373, &dwBytes);
                                      if ( v374 < 0 )
                                        goto LABEL_503;
                                      if ( v786 - (unsigned int)dwBytes >= v376 )
                                      {
                                        v377 = *(unsigned int *)v762;
                                        v374 = RtlULongLongAdd(v762, v375, &v762);
                                        if ( v374 < 0 )
                                          goto LABEL_503;
                                        v374 = RtlUIntAdd(dwBytes, v378, &dwBytes);
                                        if ( v374 < 0 )
                                          goto LABEL_503;
                                        if ( v786 - (unsigned int)dwBytes >= (unsigned int)v377 )
                                        {
                                          v374 = RtlUIntAdd(dwBytes, v377, &dwBytes);
                                          if ( v374 < 0 )
                                            goto LABEL_503;
                                          v381 = (const void *)v762;
                                          if ( (unsigned __int64)v786 + v379 >= v377 + v762
                                            && v379 + v786 - v377 - v762 < 8 )
                                          {
                                            v382 = v380;
                                            v374 = v380;
                                            v383 = v380;
                                            if ( !v762 )
                                              goto LABEL_492;
                                            v374 = RtlULongLongAdd(v762, (unsigned int)v377, &v762);
                                            if ( v374 < 0 )
                                              goto LABEL_500;
                                            v385 = v762;
                                            if ( (unsigned __int64)v381 < v762 )
                                            {
                                              do
                                              {
                                                v374 = RtlULongLongAdd((unsigned __int64)v384, 4LL, &v762);
                                                if ( v374 < 0 )
                                                  goto LABEL_503;
                                                if ( v762 > v387 )
                                                  goto LABEL_495;
                                                v388 = RtlUIntAdd(4u, *v386, &v758);
                                                v374 = v388;
                                                if ( v388 >= 0 )
                                                  v390 = v758;
                                                v830 = v390;
                                                if ( v388 < 0 )
                                                  goto LABEL_503;
                                                v374 = RtlULongLongAdd(v389, v390, &v761);
                                                if ( v374 < 0 )
                                                  goto LABEL_503;
                                                v384 = v761;
                                                if ( (unsigned __int64)v761 > v385 )
                                                  goto LABEL_495;
                                                ++v383;
                                              }
                                              while ( (unsigned __int64)v761 < v385 );
                                            }
                                            if ( v384 == (void *)v385 )
                                            {
LABEL_492:
                                              if ( (_DWORD)v377 )
                                              {
                                                v391 = GetProcessHeap();
                                                v382 = (unsigned __int64)HeapAlloc(v391, 8u, v377);
                                                if ( !v382 )
                                                {
                                                  v374 = -1073741801;
                                                  goto LABEL_500;
                                                }
                                                v374 = 0;
                                              }
                                              if ( v381 )
                                                memcpy_0((void *)v382, v381, v377);
                                              *((_QWORD *)&v788 + 1) = v382;
                                              *(_QWORD *)&v788 = __PAIR64__(v377, v383);
LABEL_500:
                                              if ( v374 < 0 || v372 == (_DWORD)v788 )
                                                goto LABEL_503;
                                              goto LABEL_502;
                                            }
LABEL_495:
                                            v374 = -1073741811;
LABEL_503:
                                            v4 = v374 | 0x10000000;
                                            goto LABEL_504;
                                          }
                                        }
                                      }
                                    }
LABEL_502:
                                    v374 = -1073741762;
                                    goto LABEL_503;
                                  }
                                  v331 = v331 >> (-8 * v333) << (-8 * v333);
                                }
                                else
                                {
                                  LODWORD(dwBytes) = 0;
                                  LODWORD(v258) = -1;
                                  v334 = 0;
                                  v764 = 0;
                                  v331 = 0;
                                }
                                v768 = v331;
                                goto LABEL_452;
                              }
                              v283 = 0;
                              if ( v258 )
                              {
                                *(_DWORD *)v294 = v284;
                                v295 = GetProcessHeap();
                                v296 = HeapAlloc(v295, 8u, v284);
                                if ( !v296 )
                                {
                                  v283 = -1073741801;
                                  LODWORD(v258) = 0;
                                  goto LABEL_408;
                                }
                                v294[1] = v296;
                                memcpy_0(v296, v258, v284);
                                LODWORD(v258) = 0;
                              }
                              else
                              {
                                *(_DWORD *)v294 = 0;
                                v294[1] = 0LL;
                              }
                              v297 = v761;
                              if ( v761 )
                              {
                                *((_DWORD *)v294 + 4) = v286;
                                v298 = GetProcessHeap();
                                v299 = HeapAlloc(v298, 8u, v286);
                                if ( !v299 )
                                {
LABEL_400:
                                  v283 = -1073741801;
                                  goto LABEL_408;
                                }
                                v294[3] = v299;
                                v283 = 0;
                                memcpy_0(v299, v297, v286);
                              }
                              else
                              {
                                *((_DWORD *)v294 + 4) = 0;
                                v294[3] = 0LL;
                              }
                              v300 = v779;
                              if ( v779 )
                              {
                                *((_DWORD *)v294 + 8) = v291;
                                v301 = GetProcessHeap();
                                v302 = HeapAlloc(v301, 8u, v291);
                                if ( !v302 )
                                  goto LABEL_400;
                                v294[5] = v302;
                                v283 = 0;
                                memcpy_0(v302, v300, v291);
                              }
                              else
                              {
                                *((_DWORD *)v294 + 8) = 0;
                                v294[5] = 0LL;
                              }
                              v282 = v294;
                              v294 = 0LL;
LABEL_408:
                              if ( v294 )
                              {
                                v303 = (void *)v294[1];
                                if ( v303 )
                                {
                                  v304 = GetProcessHeap();
                                  HeapFree(v304, 0, v303);
                                  v294[1] = 0LL;
                                }
                                v305 = (void *)v294[3];
                                if ( v305 )
                                {
                                  v306 = GetProcessHeap();
                                  HeapFree(v306, 0, v305);
                                  v294[3] = 0LL;
                                }
                                v307 = (void *)v294[5];
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v294[5] = 0LL;
                                }
                                v309 = GetProcessHeap();
                                HeapFree(v309, 0, v294);
                              }
                              goto LABEL_416;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_504:
                  v392 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v393 = GetProcessHeap();
                    HeapFree(v393, 0, v392);
                  }
                  v394 = v825;
                  if ( v825 )
                  {
                    v395 = (void *)*((_QWORD *)v825 + 1);
                    if ( v395 )
                    {
                      v396 = GetProcessHeap();
                      HeapFree(v396, 0, v395);
                      v394[1] = 0LL;
                    }
                    v397 = (void *)v394[3];
                    if ( v397 )
                    {
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v397);
                      v394[3] = 0LL;
                    }
                    v399 = (void *)v394[5];
                    if ( v399 )
                    {
                      v400 = GetProcessHeap();
                      HeapFree(v400, 0, v399);
                      v394[5] = 0LL;
                    }
                    v401 = GetProcessHeap();
                    HeapFree(v401, 0, v394);
                    v825 = 0LL;
                  }
                  v402 = v801;
                  if ( v801 )
                  {
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v402);
                  }
                  v404 = v787;
                  if ( v787 )
                  {
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v404);
                  }
                  v406 = v802;
                  if ( v802 )
                  {
                    v407 = (void *)*((_QWORD *)v802 + 1);
                    if ( v407 )
                    {
                      v408 = GetProcessHeap();
                      HeapFree(v408, 0, v407);
                      v406[1] = 0LL;
                    }
                    v409 = (void *)v406[3];
                    if ( v409 )
                    {
                      v410 = GetProcessHeap();
                      HeapFree(v410, 0, v409);
                      v406[3] = 0LL;
                    }
                    v411 = (void *)v406[5];
                    if ( v411 )
                    {
                      v412 = GetProcessHeap();
                      HeapFree(v412, 0, v411);
                      v406[5] = 0LL;
                    }
                    v413 = GetProcessHeap();
                    HeapFree(v413, 0, v406);
                  }
                  v414 = v774;
                  if ( v774 )
                  {
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, v414);
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !(_DWORD)v788 )
                  {
LABEL_530:
                    v4 = -1073425151;
LABEL_531:
                    v6 = j;
                    goto LABEL_104;
                  }
                  if ( *((_QWORD *)&v788 + 1) )
                  {
                    pcchLength = *((_QWORD *)&v788 + 1);
                    v4 = RtlULongLongAdd(*((unsigned __int64 *)&v788 + 1), 4LL, &pcchLength);
                    if ( v4 < 0 )
                    {
                      v416 = v831;
                      v417 = v869;
                    }
                    else
                    {
                      v417 = (int *)pcchLength;
                      v831 = v416;
                      if ( !v416 )
                        v417 = 0LL;
                      v869 = v417;
                    }
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v416 != 4 )
                      goto LABEL_541;
                    v792 = *v417;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v4 = v792;
                  if ( v792 == -805306333 )
                    v4 = -2147024774;
                  v792 = v4;
                  if ( v4 != -2147024774 && v4 < 0 )
                    goto LABEL_531;
                  if ( (_DWORD)v788 != 6 )
                    goto LABEL_530;
                  if ( *((_QWORD *)&v788 + 1) )
                  {
                    v418 = (void *)*((_QWORD *)&v788 + 1);
                    v761 = (void *)*((_QWORD *)&v788 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v418, 4LL, &v761);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v4 = RtlULongLongAdd((unsigned __int64)v761, v419, &v761);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v418 = v761;
                    }
                    while ( v420 == -1 );
                    v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                    if ( v4 < 0 )
                    {
LABEL_559:
                      v421 = v832;
                      v422 = v870;
                      goto LABEL_560;
                    }
                    v422 = v761;
                    v832 = v421;
                    if ( !v421 )
                      v422 = 0LL;
                    v870 = v422;
LABEL_560:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v421 != 8 )
                      goto LABEL_541;
                    v875 = *v422;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( *((_QWORD *)&v788 + 1) )
                  {
                    v423 = (void *)*((_QWORD *)&v788 + 1);
                    v761 = (void *)*((_QWORD *)&v788 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v423, 4LL, &v761);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v4 = RtlULongLongAdd((unsigned __int64)v761, v424, &v761);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v423 = v761;
                    }
                    while ( (unsigned int)(v425 + 1) < 2 );
                    v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                    if ( v4 < 0 )
                    {
LABEL_574:
                      v426 = v833;
                      v427 = v871;
                      goto LABEL_575;
                    }
                    v427 = v761;
                    v833 = v426;
                    if ( !v426 )
                      v427 = 0LL;
                    v871 = v427;
LABEL_575:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v426 != 4 )
                      goto LABEL_541;
                    v839 = *v427;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !*((_QWORD *)&v788 + 1) )
                  {
                    v4 = -1073741811;
                    goto LABEL_531;
                  }
                  v428 = (void *)*((_QWORD *)&v788 + 1);
                  v761 = (void *)*((_QWORD *)&v788 + 1);
                  while ( 1 )
                  {
                    v4 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &v761);
                    if ( v4 < 0 )
                      break;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v429, &v761);
                    if ( v4 < 0 )
                      break;
                    v428 = v761;
                    if ( (unsigned int)(v430 + 1) >= 3 )
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                      if ( v4 >= 0 )
                      {
                        v432 = v761;
                        v834 = v431;
                        if ( !v431 )
                          v432 = 0LL;
                        v872 = v432;
                      }
                      break;
                    }
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v433 = (unsigned int *)*((_QWORD *)&v788 + 1);
                  v761 = (void *)*((_QWORD *)&v788 + 1);
                  do
                  {
                    v434 = *v433;
                    v4 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &v761);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v434, &v761);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v433 = (unsigned int *)v761;
                  }
                  while ( (unsigned int)(v435 + 1) < 4 );
                  v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                  if ( v4 < 0 )
                  {
LABEL_598:
                    v436 = v835;
                    v437 = v873;
                    goto LABEL_599;
                  }
                  v437 = (unsigned int *)v761;
                  v835 = v436;
                  if ( !v436 )
                    v437 = 0LL;
                  v873 = v437;
LABEL_599:
                  if ( v4 < 0 )
                  {
                    v438 = v836;
                  }
                  else
                  {
                    if ( v436 != 4 )
                      goto LABEL_541;
                    v438 = *v437;
                    v836 = *v437;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v439 = (unsigned int *)*((_QWORD *)&v788 + 1);
                  v761 = (void *)*((_QWORD *)&v788 + 1);
                  do
                  {
                    v440 = *v439;
                    v4 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v761);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v440, &v761);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v439 = (unsigned int *)v761;
                  }
                  while ( (unsigned int)(v443 + 1) < 5 );
                  v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                  if ( v4 < 0 )
                  {
LABEL_612:
                    v444 = v838;
                    v445 = v874;
                    goto LABEL_613;
                  }
                  v445 = v761;
                  v838 = v444;
                  if ( !v444 )
                    v445 = 0LL;
                  v874 = v445;
LABEL_613:
                  if ( v4 < 0 )
                  {
                    v446 = v814;
                    goto LABEL_617;
                  }
                  if ( v444 == 4 )
                  {
                    v446 = *v445;
                    v814 = *v445;
LABEL_617:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v851 == v875 )
                    {
                      v821 = v839;
                      v820 = v438;
                      v803 = v446;
                      if ( v438 > 4 || v441 > 4 )
                      {
                        v4 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v857, v442, v441);
                        if ( v792 )
                          v4 = v792;
                      }
                      goto LABEL_531;
                    }
                    goto LABEL_530;
                  }
LABEL_541:
                  v4 = -1073741789;
                  goto LABEL_531;
                }
                v134 = (int *)*((_QWORD *)&v763 + 1);
                v762 = *((_QWORD *)&v763 + 1);
                if ( (_DWORD)v763 )
                {
                  do
                  {
                    v135 = RtlUIntAdd(v63, *v134, &v758);
                    v4 = v135;
                    if ( v135 >= 0 )
                      v137 = v758;
                    v799 = v137;
                    if ( v135 < 0 )
                      goto LABEL_189;
                    v4 = RtlULongLongAdd(v136, v137, &v762);
                    if ( v4 < 0 )
                      goto LABEL_189;
                    v134 = (int *)v762;
                  }
                  while ( v138 + 1 < (unsigned int)v763 );
                }
                v4 = RtlULongLongAdd((unsigned __int64)v134, v63, &v781);
                if ( v4 < 0 )
                  goto LABEL_189;
                if ( (unsigned __int64)(v139 + 2) <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                {
                  v140 = v781;
                  *v139 = v63;
                  *v140 = v822;
                  LODWORD(v763) = v763 + 1;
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
      v65 = (int *)*((_QWORD *)&v763 + 1);
      v762 = *((_QWORD *)&v763 + 1);
      if ( (_DWORD)v763 )
      {
        while ( 1 )
        {
          v66 = RtlUIntAdd(4u, *v65, &v758);
          v4 = v66;
          if ( v66 >= 0 )
            v69 = v758;
          v795 = v69;
          if ( v66 < 0 )
            break;
          v4 = RtlULongLongAdd(v68, v69, &v762);
          if ( v4 < 0 )
            goto LABEL_79;
          v65 = (int *)v762;
          if ( v70 + 1 >= (unsigned int)v763 )
            goto LABEL_76;
        }
        v63 = v67;
        goto LABEL_83;
      }
LABEL_76:
      v4 = RtlULongLongAdd((unsigned __int64)v65, 4LL, &v781);
      if ( v4 < 0 )
      {
        v63 = v51;
        goto LABEL_83;
      }
      if ( (unsigned __int64)v71 + v14 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
        goto LABEL_41;
      v72 = v781;
      *v71 = v14;
      memcpy_0(v72, v13, v14);
      LODWORD(v763) = v763 + 1;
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
  v754 = v794;
LABEL_1014:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v789);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v4 = -1073418222;
LABEL_1017:
        v790 = v4;
        goto LABEL_1029;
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
LABEL_1024:
    v790 = -1073418210;
    goto LABEL_1029;
  }
  if ( v754 != 4 )
    goto LABEL_1024;
  if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v827) )
    v755 = 0LL;
  v791 = *v755;
LABEL_1029:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v827);
  if ( v790 >= 0 && v791 )
    *(_BYTE *)v2 = 1;
  return 0LL;
}
