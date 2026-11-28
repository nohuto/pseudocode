/*
 * XREFs of ?IsPenWorkspaceEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805447C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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

__int64 __fastcall SystemSettings::Environment::IsPenWorkspaceEnabled(SystemSettings::Environment *this, bool *a2)
{
  char v2; // r14
  SystemSettings::Environment *v3; // rsi
  HLOCAL v4; // rax
  int v5; // edi
  void *v6; // r15
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // r12
  size_t v11; // rsi
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // r13
  unsigned int v15; // r15d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  int v34; // r9d
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r9d
  int v45; // eax
  int v46; // r10d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // ebx
  HANDLE v50; // rax
  LPVOID v51; // rax
  size_t v52; // rdx
  unsigned int v53; // r11d
  unsigned int *v54; // r9
  _DWORD *v55; // rcx
  int v56; // eax
  int v57; // r12d
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  void *v64; // rcx
  __int64 v65; // r13
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  unsigned int *v73; // r9
  void *v74; // rcx
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  void *v82; // rbx
  HANDLE v83; // rax
  void *v84; // rbx
  HANDLE v85; // rax
  HANDLE v86; // rax
  HANDLE v87; // rax
  void *v88; // r15
  void *v89; // rsi
  HANDLE v90; // rax
  void *v91; // rax
  void *v92; // r12
  size_t v93; // rsi
  HANDLE v94; // rax
  void *v95; // rax
  void *v96; // r13
  unsigned int v97; // r15d
  unsigned int v98; // r11d
  int v99; // eax
  unsigned int v100; // r11d
  int v101; // r9d
  int v102; // eax
  unsigned int v103; // r11d
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  unsigned int v107; // ebx
  HANDLE v108; // rax
  LPVOID v109; // rax
  __int64 v110; // r11
  int v111; // eax
  _DWORD *v112; // r9
  _DWORD *v113; // rdx
  _QWORD *v114; // rax
  int v115; // r11d
  int v116; // eax
  int v117; // edx
  int v118; // eax
  int v119; // edx
  int v120; // ebx
  int *v121; // r9
  int v122; // eax
  unsigned __int64 v123; // r9
  unsigned int v124; // r10d
  _DWORD *v125; // r9
  __int64 v126; // r11
  void *v127; // rcx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rcx
  int v135; // eax
  int v136; // edx
  int *v137; // r9
  int v138; // eax
  unsigned __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _DWORD *v143; // rcx
  int v144; // eax
  unsigned int v145; // ecx
  int v146; // r10d
  int v147; // eax
  unsigned int v148; // r10d
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  int v158; // eax
  size_t v159; // r13
  unsigned int v160; // r15d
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
  unsigned __int64 v172; // rdi
  _BYTE *v173; // rax
  char *v174; // r12
  unsigned __int8 v175; // dl
  unsigned __int64 k; // rcx
  unsigned int v177; // r8d
  int v178; // ebx
  unsigned __int8 *v179; // r10
  _BYTE *v180; // r11
  int v181; // r13d
  int v182; // r9d
  int v183; // r15d
  int v184; // ebx
  char v185; // r8
  int v186; // eax
  unsigned int v187; // ebx
  int v188; // eax
  int v189; // eax
  unsigned __int64 v190; // r15
  int v191; // esi
  _BYTE *v192; // r12
  unsigned __int8 *v193; // rdi
  int v194; // r11d
  int v195; // r10d
  int v196; // eax
  int v197; // r11d
  int v198; // r10d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  unsigned int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  unsigned int v221; // ebx
  int v222; // r9d
  unsigned int v223; // edi
  HANDLE v224; // rax
  _DWORD *v225; // rax
  _DWORD *v226; // rbx
  HANDLE v227; // rax
  void *v228; // rax
  HANDLE v229; // rax
  _OWORD *v230; // rax
  HANDLE v231; // rax
  _QWORD *v232; // rax
  void *v233; // r15
  HANDLE v234; // rax
  void *v235; // r15
  HANDLE v236; // rax
  void *v237; // r15
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  HANDLE v248; // rax
  const void **v249; // rsi
  int v250; // edi
  unsigned int v251; // eax
  unsigned int v252; // ebx
  HANDLE v253; // rax
  _DWORD *v254; // rax
  void *v255; // rbx
  void *v256; // rcx
  void *v257; // rcx
  HANDLE v258; // rax
  int v259; // ebx
  int v260; // eax
  int v261; // ecx
  unsigned int v262; // eax
  int v263; // eax
  unsigned int v264; // r9d
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r10d
  int v268; // r10d
  void *v269; // rax
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r9d
  int v273; // r10d
  int v274; // r10d
  void *v275; // rax
  int v276; // r11d
  unsigned int v277; // eax
  unsigned int v278; // ebx
  int v279; // edi
  HANDLE v280; // rax
  unsigned int *v281; // rax
  unsigned int *v282; // rbx
  signed int v283; // eax
  unsigned int v284; // edx
  FARPROC v285; // rax
  int v286; // eax
  _QWORD *v287; // rsi
  int v288; // edi
  SIZE_T v289; // r13
  unsigned int *v290; // rcx
  unsigned int *v291; // r8
  SIZE_T v292; // r12
  unsigned int *v293; // r9
  unsigned int v294; // r8d
  unsigned int *v295; // rcx
  unsigned int v296; // r9d
  SIZE_T v297; // r15
  unsigned int v298; // ecx
  HANDLE v299; // rax
  _QWORD *v300; // rbx
  HANDLE v301; // rax
  void *v302; // rcx
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r12
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  DirectUI *v322; // rbx
  int v323; // edi
  unsigned __int8 *v324; // rsi
  __int64 v325; // r15
  SIZE_T v326; // r15
  DirectUI *v327; // rax
  void *v328; // rdx
  DirectUI *v329; // r12
  unsigned __int8 *v330; // r9
  DirectUI *v331; // r10
  int v332; // esi
  int v333; // r8d
  int v334; // ebx
  char v335; // r11
  int v336; // eax
  unsigned int v337; // esi
  int v338; // eax
  int v339; // eax
  SIZE_T v340; // r13
  _BYTE *v341; // r15
  int v342; // r12d
  unsigned __int8 *v343; // rdi
  int v344; // r11d
  int v345; // r10d
  int v346; // eax
  int v347; // r11d
  unsigned int v348; // ebx
  unsigned int v349; // r10d
  unsigned int v350; // esi
  int v351; // ebx
  unsigned int v352; // esi
  int v353; // ebx
  int v354; // esi
  unsigned int v355; // ebx
  int v356; // esi
  int v357; // ebx
  int v358; // esi
  unsigned int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // r9d
  int v363; // ebx
  int v364; // r9d
  int v365; // ebx
  int v366; // r9d
  unsigned int v367; // r8d
  int v368; // r9d
  int v369; // r8d
  int v370; // r9d
  unsigned int v371; // r8d
  int v372; // r9d
  int v373; // ecx
  SIZE_T m; // rax
  int v375; // esi
  HANDLE v376; // rax
  int v377; // edx
  int v378; // edi
  __int64 v379; // rdx
  unsigned int v380; // r10d
  SIZE_T v381; // r15
  int v382; // edx
  __int64 v383; // r9
  const void *v384; // rbx
  void *v385; // r12
  size_t v386; // r9
  SIZE_T v387; // r11
  int *v388; // r9
  SIZE_T v389; // r11
  int v390; // eax
  unsigned __int64 v391; // r9
  unsigned int v392; // r10d
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  _QWORD *v396; // rsi
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // rsi
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  int v418; // r9d
  int *v419; // rax
  void *v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _QWORD *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _DWORD *v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r10d
  void *v434; // r11
  unsigned int *v435; // rcx
  unsigned int v436; // ebx
  int v437; // r9d
  int v438; // r9d
  unsigned int *v439; // rax
  unsigned int v440; // ebx
  unsigned int *v441; // rcx
  unsigned int v442; // esi
  unsigned int v443; // r10d
  const void *v444; // r11
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  int v448; // ecx
  int *v449; // r9
  unsigned __int64 v450; // r9
  int v451; // r10d
  int v452; // ebx
  _DWORD *v453; // r9
  void *v454; // rcx
  int *v455; // r9
  unsigned __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  unsigned int *v459; // r9
  void *v460; // rcx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // eax
  _DWORD *v465; // r9
  _QWORD *v466; // rcx
  unsigned int v467; // ecx
  unsigned int v468; // r9d
  unsigned __int8 *v469; // r11
  unsigned __int8 *v470; // rbx
  unsigned int v471; // r12d
  int v472; // r13d
  int v473; // esi
  __int64 *v474; // r11
  unsigned int v475; // eax
  unsigned int v476; // ebx
  HANDLE v477; // rax
  char *v478; // rax
  char *v479; // rbx
  __int64 v480; // rdx
  void *v481; // rcx
  HANDLE v482; // rax
  int v483; // esi
  _QWORD *v484; // r15
  int v485; // esi
  void *v486; // r12
  size_t v487; // rsi
  _BYTE *v488; // rax
  char *v489; // r13
  unsigned __int8 v490; // dl
  size_t v491; // rcx
  unsigned __int8 *v492; // r11
  int v493; // ebx
  _BYTE *v494; // r10
  unsigned int v495; // r8d
  int v496; // r9d
  int v497; // ebx
  char v498; // r8
  int v499; // eax
  int v500; // ecx
  unsigned int v501; // ebx
  int v502; // eax
  int v503; // eax
  size_t v504; // r12
  int v505; // r15d
  _BYTE *v506; // rsi
  int v507; // r13d
  unsigned __int8 *v508; // rdx
  int v509; // r11d
  int v510; // eax
  int v511; // r10d
  int v512; // r10d
  int v513; // ebx
  unsigned int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  unsigned int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  unsigned int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  unsigned int v535; // ebx
  int v536; // r9d
  unsigned int v537; // esi
  HANDLE v538; // rax
  _DWORD *v539; // rax
  _DWORD *v540; // rbx
  HANDLE v541; // rax
  void *v542; // rax
  HANDLE v543; // rax
  _OWORD *v544; // rax
  HANDLE v545; // rax
  _QWORD *v546; // rax
  void *v547; // r12
  HANDLE v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  HANDLE v561; // rax
  const void **v562; // r15
  int v563; // esi
  int v564; // r9d
  int v565; // r9d
  unsigned int v566; // eax
  unsigned int v567; // ebx
  HANDLE v568; // rax
  _DWORD *v569; // rax
  void *v570; // rbx
  void *v571; // rcx
  void *v572; // rcx
  HANDLE v573; // rax
  int v574; // ebx
  int v575; // eax
  int v576; // ecx
  unsigned int v577; // eax
  int v578; // eax
  unsigned int v579; // r9d
  unsigned int *v580; // rcx
  unsigned int v581; // r15d
  int v582; // r10d
  int v583; // r10d
  void *v584; // rax
  unsigned int *v585; // rcx
  unsigned int v586; // r15d
  int v587; // r9d
  int v588; // r10d
  int v589; // r10d
  void *v590; // rax
  int v591; // ecx
  int v592; // r11d
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  unsigned int *v598; // rbx
  signed int LastError; // eax
  unsigned int v600; // edx
  FARPROC ProcAddress; // rax
  int v602; // eax
  _QWORD *v603; // r15
  int v604; // esi
  SIZE_T v605; // r13
  unsigned int *v606; // rcx
  _DWORD *v607; // r10
  size_t v608; // rcx
  _DWORD *v609; // r8
  unsigned int v610; // r10d
  unsigned int *v611; // r11
  unsigned int v612; // r9d
  SIZE_T v613; // r12
  unsigned int v614; // r8d
  HANDLE v615; // rax
  _QWORD *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rcx
  const void *v619; // r13
  HANDLE v620; // rax
  void *v621; // rax
  void *v622; // r13
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r12
  HANDLE v626; // rax
  void *v627; // r12
  HANDLE v628; // rax
  HANDLE v629; // rax
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  HANDLE v637; // rax
  DirectUI *v638; // rbx
  int v639; // esi
  unsigned __int8 *v640; // r15
  unsigned __int64 v641; // r12
  DirectUI *v642; // rax
  void *v643; // rdx
  DirectUI *v644; // r13
  unsigned __int8 *v645; // r10
  DirectUI *v646; // r9
  unsigned int v647; // ebx
  int v648; // r8d
  int v649; // r15d
  int v650; // r11d
  char v651; // di
  int v652; // eax
  unsigned int v653; // r15d
  int v654; // eax
  int v655; // eax
  int v656; // r15d
  unsigned __int64 v657; // rax
  _BYTE *v658; // r12
  int v659; // edi
  unsigned __int8 *v660; // rsi
  unsigned __int64 v661; // r13
  int v662; // r11d
  int v663; // r10d
  int v664; // eax
  unsigned int v665; // r11d
  int v666; // ebx
  int v667; // r10d
  unsigned int v668; // r15d
  int v669; // ebx
  unsigned int v670; // r15d
  int v671; // ebx
  int v672; // r15d
  unsigned int v673; // ebx
  int v674; // r15d
  int v675; // ebx
  int v676; // r15d
  unsigned int v677; // ebx
  int v678; // r15d
  int v679; // ebx
  unsigned int v680; // r9d
  int v681; // ebx
  int v682; // r9d
  int v683; // ebx
  int v684; // r9d
  unsigned int v685; // r8d
  int v686; // r9d
  int v687; // r8d
  int v688; // r9d
  unsigned int v689; // r8d
  int v690; // r9d
  unsigned int v691; // ecx
  unsigned __int64 j; // rax
  int v693; // r15d
  HANDLE v694; // rax
  int v695; // edx
  int v696; // esi
  __int64 v697; // rdx
  unsigned int v698; // r11d
  SIZE_T v699; // r12
  int v700; // edx
  __int64 v701; // r9
  unsigned int v702; // r10d
  void *v703; // rbx
  unsigned __int64 v704; // r13
  SIZE_T v705; // r9
  SIZE_T v706; // r11
  int *v707; // r9
  SIZE_T v708; // r11
  int v709; // eax
  unsigned __int64 v710; // r9
  unsigned int v711; // r10d
  HANDLE v712; // rax
  void *v713; // r15
  HANDLE v714; // rax
  _QWORD *v715; // r15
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
  _QWORD *v727; // r15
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
  unsigned int v738; // r9d
  int v739; // r10d
  __int64 v740; // r11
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
  bool IsNull; // al
  int *v754; // rcx
  int PolicyInt; // eax
  int v756; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  char *v760; // [rsp+48h] [rbp-C0h]
  LPVOID v761; // [rsp+50h] [rbp-B8h]
  LPVOID v762; // [rsp+58h] [rbp-B0h]
  __int64 v763; // [rsp+60h] [rbp-A8h]
  size_t v764; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v765; // [rsp+70h] [rbp-98h] BYREF
  int v766; // [rsp+80h] [rbp-88h]
  int v767; // [rsp+84h] [rbp-84h]
  int v768; // [rsp+88h] [rbp-80h]
  int v769; // [rsp+8Ch] [rbp-7Ch]
  int v770; // [rsp+90h] [rbp-78h]
  unsigned int v771; // [rsp+94h] [rbp-74h]
  void *v772; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v773; // [rsp+A0h] [rbp-68h]
  unsigned int v774; // [rsp+A4h] [rbp-64h]
  __int128 v775; // [rsp+A8h] [rbp-60h] BYREF
  void *v776; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v777; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v778; // [rsp+C8h] [rbp-40h]
  unsigned int v779; // [rsp+CCh] [rbp-3Ch]
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v781; // [rsp+D8h] [rbp-30h] BYREF
  int v782; // [rsp+E0h] [rbp-28h]
  int v783; // [rsp+E4h] [rbp-24h]
  SIZE_T v784; // [rsp+E8h] [rbp-20h] BYREF
  void *v785; // [rsp+F0h] [rbp-18h] BYREF
  int v786; // [rsp+F8h] [rbp-10h]
  unsigned int v787; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v788; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v789; // [rsp+104h] [rbp-4h]
  LPVOID v790; // [rsp+108h] [rbp+0h]
  unsigned int v791; // [rsp+110h] [rbp+8h]
  __int128 v792; // [rsp+118h] [rbp+10h]
  void *v793; // [rsp+128h] [rbp+20h] BYREF
  int v794; // [rsp+130h] [rbp+28h]
  int v795; // [rsp+134h] [rbp+2Ch]
  unsigned int v796; // [rsp+138h] [rbp+30h]
  int v797; // [rsp+13Ch] [rbp+34h]
  unsigned int v798; // [rsp+140h] [rbp+38h]
  unsigned int v799; // [rsp+144h] [rbp+3Ch]
  int v800; // [rsp+148h] [rbp+40h]
  int v801; // [rsp+14Ch] [rbp+44h]
  int v802; // [rsp+150h] [rbp+48h]
  LPVOID v803; // [rsp+158h] [rbp+50h]
  int v804; // [rsp+160h] [rbp+58h]
  unsigned int v805; // [rsp+164h] [rbp+5Ch] BYREF
  int v806; // [rsp+168h] [rbp+60h]
  int v807; // [rsp+16Ch] [rbp+64h]
  int v808; // [rsp+170h] [rbp+68h]
  unsigned int v809; // [rsp+174h] [rbp+6Ch] BYREF
  LPVOID v810; // [rsp+178h] [rbp+70h]
  DirectUI *v811; // [rsp+180h] [rbp+78h]
  DirectUI *v812; // [rsp+188h] [rbp+80h]
  __int128 v813; // [rsp+190h] [rbp+88h]
  unsigned int v814; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v815; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v816; // [rsp+1A8h] [rbp+A0h]
  int v817; // [rsp+1ACh] [rbp+A4h]
  int v818; // [rsp+1B0h] [rbp+A8h] BYREF
  int v819; // [rsp+1B8h] [rbp+B0h] BYREF
  int v820; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v821; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v822; // [rsp+1CCh] [rbp+C4h]
  unsigned int v823; // [rsp+1D0h] [rbp+C8h]
  unsigned int v824; // [rsp+1D4h] [rbp+CCh]
  int v825; // [rsp+1D8h] [rbp+D0h]
  int v826; // [rsp+1DCh] [rbp+D4h] BYREF
  int v827; // [rsp+1E0h] [rbp+D8h] BYREF
  int v828; // [rsp+1E8h] [rbp+E0h] BYREF
  LPVOID v829; // [rsp+1F0h] [rbp+E8h]
  LPVOID v830; // [rsp+1F8h] [rbp+F0h]
  int v831; // [rsp+200h] [rbp+F8h]
  int v832; // [rsp+204h] [rbp+FCh]
  unsigned int v833; // [rsp+208h] [rbp+100h]
  int v834; // [rsp+20Ch] [rbp+104h]
  int v835; // [rsp+210h] [rbp+108h]
  int v836; // [rsp+214h] [rbp+10Ch]
  int v837; // [rsp+218h] [rbp+110h]
  int v838; // [rsp+21Ch] [rbp+114h]
  unsigned int v839; // [rsp+220h] [rbp+118h]
  LPVOID v840; // [rsp+228h] [rbp+120h]
  int v841; // [rsp+230h] [rbp+128h]
  int v842; // [rsp+234h] [rbp+12Ch]
  int v843; // [rsp+238h] [rbp+130h]
  LPVOID v844; // [rsp+240h] [rbp+138h]
  void *v845; // [rsp+248h] [rbp+140h] BYREF
  int v846; // [rsp+250h] [rbp+148h]
  int v847; // [rsp+254h] [rbp+14Ch]
  int v848; // [rsp+258h] [rbp+150h]
  int v849; // [rsp+25Ch] [rbp+154h]
  int v850; // [rsp+260h] [rbp+158h]
  unsigned int v851; // [rsp+264h] [rbp+15Ch]
  int v852; // [rsp+268h] [rbp+160h]
  SIZE_T v853; // [rsp+270h] [rbp+168h]
  SystemSettings::Environment *v854; // [rsp+278h] [rbp+170h]
  unsigned __int64 v855; // [rsp+280h] [rbp+178h]
  size_t v856; // [rsp+288h] [rbp+180h]
  size_t v857; // [rsp+290h] [rbp+188h]
  unsigned __int64 v858; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v859; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v860; // [rsp+2A8h] [rbp+1A0h]
  void *v861; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v863; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v864; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int64 v865; // [rsp+2D0h] [rbp+1C8h]
  SIZE_T v866; // [rsp+2D8h] [rbp+1D0h]
  unsigned int v867; // [rsp+2E0h] [rbp+1D8h]
  __int64 v868; // [rsp+2E8h] [rbp+1E0h]
  _OWORD *v869; // [rsp+2F0h] [rbp+1E8h]
  __int64 v870; // [rsp+2F8h] [rbp+1F0h]
  void *v871; // [rsp+300h] [rbp+1F8h]
  void *v872; // [rsp+308h] [rbp+200h]
  HMODULE phModule; // [rsp+310h] [rbp+208h] BYREF
  int *v874; // [rsp+318h] [rbp+210h]
  _QWORD *v875; // [rsp+320h] [rbp+218h]
  _DWORD *v876; // [rsp+328h] [rbp+220h]
  void *v877; // [rsp+330h] [rbp+228h]
  unsigned int *v878; // [rsp+338h] [rbp+230h]
  _DWORD *v879; // [rsp+340h] [rbp+238h]
  __int64 v880; // [rsp+348h] [rbp+240h]
  void *v881; // [rsp+350h] [rbp+248h]
  void *v882; // [rsp+358h] [rbp+250h]
  unsigned __int64 v883; // [rsp+360h] [rbp+258h]
  __int64 *v884; // [rsp+368h] [rbp+260h]
  SIZE_T v885; // [rsp+370h] [rbp+268h]
  __int64 *v886; // [rsp+378h] [rbp+270h]
  __int64 v887; // [rsp+380h] [rbp+278h]
  __int64 *v888; // [rsp+388h] [rbp+280h]
  __int64 v889; // [rsp+390h] [rbp+288h]
  void *v890; // [rsp+398h] [rbp+290h]
  void *v891; // [rsp+3A0h] [rbp+298h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v893; // [rsp+3B0h] [rbp+2A8h]
  void *Src; // [rsp+3B8h] [rbp+2B0h]
  void *v895; // [rsp+3C0h] [rbp+2B8h]
  int v896; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v897[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v898; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v899; // [rsp+3E4h] [rbp+2DCh]
  int v900; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v901[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v902; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v903; // [rsp+404h] [rbp+2FCh]
  _QWORD *v904; // [rsp+410h] [rbp+308h]
  int *v905; // [rsp+418h] [rbp+310h]
  __int64 v906; // [rsp+420h] [rbp+318h]
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v854 = this;
  v2 = 1;
  v845 = 0LL;
  v794 = 1;
  v3 = this;
  v852 = 0;
  v825 = 0;
  v793 = 0LL;
  v806 = 0;
  v824 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v793, (__int64)v4);
  v861 = v793;
  if ( v793 )
  {
    v765 = 0uLL;
    v6 = 0LL;
    v792 = 0uLL;
    v7 = 0LL;
    Src = &unk_1806BB0A0;
    v817 = 0;
    v795 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v783 = -1;
    v10 = v9;
    v5 = -1073741801;
    if ( !v9 )
    {
      LODWORD(v760) = -1073741801;
LABEL_109:
      *(_QWORD *)&v765 = 0LL;
      v82 = (void *)*((_QWORD *)&v765 + 1);
      if ( *((_QWORD *)&v765 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        *((_QWORD *)&v765 + 1) = 0LL;
      }
      *(_QWORD *)&v792 = 0LL;
      v84 = (void *)*((_QWORD *)&v792 + 1);
      if ( *((_QWORD *)&v792 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        *((_QWORD *)&v792 + 1) = 0LL;
      }
      if ( v6 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v6);
      }
      if ( v7 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v7);
      }
      if ( v5 < 0 )
      {
        v3 = v854;
        goto LABEL_1017;
      }
      if ( !v806 )
      {
LABEL_1015:
        v751 = v825;
        v3 = v854;
        v867 = v824;
        v845 = v861;
        v793 = 0LL;
        goto LABEL_1018;
      }
      v762 = 0LL;
      v775 = 0uLL;
      v88 = 0LL;
      v89 = 0LL;
      v813 = 0uLL;
      v797 = 0;
      v881 = &unk_1806BB0A0;
      v856 = 160LL;
      v90 = GetProcessHeap();
      v91 = HeapAlloc(v90, 8u, 0xA0uLL);
      v92 = v91;
      if ( !v91 )
      {
LABEL_1007:
        *(_QWORD *)&v775 = 0LL;
        v745 = (void *)*((_QWORD *)&v775 + 1);
        if ( *((_QWORD *)&v775 + 1) )
        {
          v746 = GetProcessHeap();
          HeapFree(v746, 0, v745);
          *((_QWORD *)&v775 + 1) = 0LL;
        }
        *(_QWORD *)&v813 = 0LL;
        v747 = (void *)*((_QWORD *)&v813 + 1);
        if ( *((_QWORD *)&v813 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          *((_QWORD *)&v813 + 1) = 0LL;
        }
        if ( v88 )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v88);
        }
        if ( v89 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v89);
        }
        goto LABEL_1015;
      }
      memcpy_0(v91, v881, v856);
      v93 = (unsigned int)v856;
      v88 = v92;
      v761 = v92;
      v857 = 8LL;
      v882 = &unk_1806BB090;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, 8uLL);
      v96 = v95;
      if ( !v95 )
      {
        v89 = v762;
        goto LABEL_1007;
      }
      memcpy_0(v95, v882, v857);
      v97 = v857;
      v762 = v96;
      v883 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &i) < 0 )
        goto LABEL_629;
      v807 = (int)i;
      if ( (int)RtlUIntAdd(0, (int)i, &dwBytes) < 0 )
        goto LABEL_629;
      if ( (int)RtlUIntAdd(v98, v93, &i) < 0 )
        goto LABEL_629;
      v807 = (int)i;
      v99 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v101 | v99) < 0 )
        goto LABEL_629;
      if ( (int)RtlUIntAdd(v100, v97, &i) < 0 )
        goto LABEL_629;
      v807 = (int)i;
      v102 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v104 | v102) < 0 )
        goto LABEL_629;
      if ( (int)RtlUIntAdd(v103, 8, &i) < 0 )
        goto LABEL_629;
      v807 = (int)i;
      v105 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v106 | v105) < 0 )
        goto LABEL_629;
      DWORD1(v775) = dwBytes;
      v107 = dwBytes;
      v108 = GetProcessHeap();
      v109 = HeapAlloc(v108, 8u, v107);
      v110 = 0LL;
      if ( !v109 )
        goto LABEL_629;
      *((_QWORD *)&v775 + 1) = v109;
      LODWORD(v775) = 0;
      v818 = 4;
      if ( &v818 )
      {
        v111 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v785);
        if ( v111 < 0 || v112 + 2 > (_DWORD *)((char *)v112 + DWORD1(v775)) )
          goto LABEL_629;
        v113 = v785;
        *v112 = 4;
        *v113 = v818;
        LODWORD(v775) = v775 + 1;
      }
      else
      {
        v111 = -1073741811;
      }
      if ( v111 < 0 )
        goto LABEL_629;
      if ( (_DWORD)v93 )
      {
        if ( *((_QWORD *)&v775 + 1) == v110 )
        {
          if ( (int)RtlUIntAdd(4u, v93, &i) < 0 )
            goto LABEL_629;
          v843 = (int)i;
          if ( (int)RtlUIntAdd(DWORD1(v775), (int)i, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_629;
          LODWORD(v775) = v775 + 1;
          goto LABEL_646;
        }
        v449 = (int *)*((_QWORD *)&v775 + 1);
        v777 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v110 )
        {
          while ( (int)RtlUIntAdd(4u, *v449, &i) >= 0 )
          {
            v843 = (int)i;
            if ( (int)RtlULongLongAdd(v450, (unsigned int)i, &v777) < 0 )
              break;
            v449 = (int *)v777;
            if ( v451 + 1 >= (unsigned int)v775 )
              goto LABEL_641;
          }
          goto LABEL_629;
        }
LABEL_641:
        v452 = RtlULongLongAdd((unsigned __int64)v449, 4LL, &v785);
        if ( v452 < 0 || (unsigned __int64)v453 + v93 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_629;
        v454 = v785;
        *v453 = v93;
        memcpy_0(v454, v92, v93);
        LODWORD(v775) = v775 + 1;
        v110 = 0LL;
      }
      else
      {
        v452 = -1073741811;
      }
      if ( v452 < 0 )
        goto LABEL_629;
LABEL_646:
      if ( v97 )
      {
        if ( *((_QWORD *)&v775 + 1) == v110 )
        {
          if ( (int)RtlUIntAdd(4u, v97, &i) < 0 )
            goto LABEL_629;
          v846 = (int)i;
          if ( (int)RtlUIntAdd(DWORD1(v775), (int)i, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_629;
          LODWORD(v775) = v775 + 1;
LABEL_660:
          v858 = v883;
          if ( !&v858 )
          {
            v464 = -1073741811;
LABEL_673:
            if ( v464 >= 0 )
              goto LABEL_674;
            goto LABEL_629;
          }
          if ( *((_QWORD *)&v775 + 1) == v110 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &i) >= 0 )
            {
              v847 = (int)i;
              if ( (int)RtlUIntAdd(DWORD1(v775), (int)i, (_DWORD *)&v775 + 1) >= 0 )
              {
                LODWORD(v775) = v775 + 1;
LABEL_674:
                if ( (int)RtlUIntAdd(4u, 4, &i) >= 0 )
                {
                  v848 = (int)i;
                  if ( (int)RtlUIntAdd(v467, 8, &v772) >= 0 )
                  {
                    v848 = (int)v772;
                    if ( (int)RtlUIntAdd(v468, (int)v772, &i) >= 0 )
                    {
                      v470 = v469;
                      v830 = v469;
                      v790 = v469;
                      v471 = (unsigned int)v469;
                      v777 = v469;
                      v472 = (int)v469;
                      LODWORD(v772) = (_DWORD)v469;
                      v764 = (size_t)v469;
                      v779 = (unsigned int)v469;
                      v803 = v469;
                      v810 = v469;
                      v789 = (unsigned int)v469;
                      v859 = __rdtsc();
                      v788 = 8;
                      v473 = RtlUIntAdd(8u, SDWORD1(v775), &v788);
                      if ( v473 >= 0 )
                      {
                        v475 = (v788 + 7) & 0xFFFFFFF8;
                        if ( v475 >= v788 )
                        {
                          v788 = (v788 + 7) & 0xFFFFFFF8;
                          v476 = v475;
                          v477 = GetProcessHeap();
                          v478 = (char *)HeapAlloc(v477, 8u, v476);
                          v474 = 0LL;
                          v479 = v478;
                          if ( v478 )
                          {
                            v776 = v478;
                            *(_DWORD *)v478 = v775;
                            v473 = RtlULongLongAdd((unsigned __int64)v478, 4LL, &v776);
                            if ( v473 >= 0 )
                            {
                              v481 = v776;
                              *(_DWORD *)v776 = DWORD1(v775);
                              v473 = RtlULongLongAdd((unsigned __int64)v481, v480, &v776);
                              if ( v473 >= 0 )
                              {
                                *(_QWORD *)&v479[v788 - 8] = v859;
                                memcpy_0(v776, *((const void **)&v775 + 1), DWORD1(v775));
                                v471 = v788;
                                v474 = 0LL;
                                v790 = v479;
                                v479 = 0LL;
                              }
                            }
                            if ( v479 )
                            {
                              v482 = GetProcessHeap();
                              HeapFree(v482, 0, v479);
                              v474 = 0LL;
                            }
                          }
                          else
                          {
                            v473 = -1073741801;
                          }
                          v470 = (unsigned __int8 *)v790;
                        }
                        else
                        {
                          v473 = -1073741675;
                        }
                      }
                      v483 = v473 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_962;
                      v886 = v474;
                      v484 = v474;
                      v887 = (__int64)v474;
                      v888 = v474;
                      v889 = (__int64)v474;
                      v844 = v474;
                      v885 = (SIZE_T)v474;
                      v781 = (SIZE_T)v474;
                      if ( v470 )
                      {
                        v487 = v471;
                        v486 = 0LL;
                        pcchLength = v487;
                        if ( v487
                          && (v784 = v487 + 8,
                              v488 = DirectUI::HAlloc((DirectUI *)(v487 + 8)),
                              v793 = v488,
                              (v489 = v488) != 0LL) )
                        {
                          v490 = 0;
                          v491 = 0LL;
                          LOBYTE(v763) = 0;
                          do
                            v490 ^= v470[v491++];
                          while ( v491 < v487 );
                          LOBYTE(v763) = v490;
                          v492 = v470;
                          v774 = 0;
                          v493 = -1;
                          LODWORD(v776) = 0;
                          v769 = -1;
                          LODWORD(dwBytes) = 0;
                          v494 = v488;
                          v495 = 0;
                          v496 = v487 & 7;
                          if ( (v487 & 7) != 0 )
                          {
                            LODWORD(v776) = 0;
                            LODWORD(dwBytes) = 0;
                            v497 = 0;
                            v498 = 56;
                            do
                            {
                              v499 = *v492;
                              if ( v497 >= 4 )
                              {
                                v500 = dwBytes;
                                LODWORD(v486) = (v499 << v498) | (unsigned int)v486;
                              }
                              else
                              {
                                v500 = (v499 << (v498 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v500;
                              }
                              ++v492;
                              ++v497;
                              v498 -= 8;
                            }
                            while ( v497 < v496 );
                            LODWORD(v776) = (_DWORD)v486;
                            v495 = v500 ^ 0xB17A307A;
                            v501 = (unsigned int)v486 ^ 0x42F6B18D;
                            v774 = v500 ^ 0xB17A307A;
                            v769 = (unsigned int)v486 ^ 0x42F6B18D;
                            v502 = 0;
                            if ( (v487 & 7) != 0 )
                            {
                              do
                              {
                                if ( v502 >= 4 )
                                {
                                  v501 = __ROL4__(v501, 8);
                                  *v494 = v501;
                                }
                                else
                                {
                                  v495 = __ROL4__(v495, 8);
                                  *v494 = v495;
                                }
                                ++v494;
                                ++v502;
                              }
                              while ( v502 < v496 );
                              v495 = v774;
                              v501 = v769;
                            }
                            v503 = v496 - 4;
                            if ( v496 - 4 <= 0 )
                            {
                              v493 = 0;
                              v769 = 0;
                              if ( v503 < 0 )
                              {
                                v495 = v495 >> (-8 * v503) << (-8 * v503);
                                v774 = v495;
                              }
                            }
                            else
                            {
                              v493 = v501 >> (8 * (4 - v503)) << (8 * (4 - v503));
                              v769 = v493;
                            }
                          }
                          v504 = v487 >> 3;
                          if ( v487 >> 3 )
                          {
                            v505 = (int)v776;
                            v506 = v494 + 7;
                            v507 = dwBytes;
                            v508 = v492 + 2;
                            do
                            {
                              v509 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
                              v510 = v508[5];
                              v511 = (v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8;
                              v508 += 8;
                              v512 = v510 | v511;
                              v513 = v512 ^ v493;
                              v514 = v495 ^ v509 ^ (v513 - 19032) ^ 0xC81ECB17;
                              v515 = (__ROR4__(v514, 7) + 45493 * __ROR4__(v495 ^ v509 ^ (v513 - 19032), 15)) ^ v513;
                              v516 = (51991 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514;
                              v517 = (__ROL4__(v516, 5) + 51230 * __ROL4__(v516 ^ 0xCB17, 4)) ^ v515;
                              v518 = (-937506025 - (v517 ^ 0xB1B54A58)) ^ v516;
                              v519 = (45493 * (v518 - 19032) - (v518 >> 6)) ^ v517;
                              v520 = (19032 * (__ROR4__(v519, 15) ^ 0xCB17)) ^ v518;
                              v521 = (51991 * (__ROR4__(~v520, 3) + 51230)) ^ v519;
                              v522 = (v521 + 937486993) ^ v520;
                              v523 = (45493 * (v522 ^ 0xC81E)) ^ __ROR4__(v522, 10) ^ v521;
                              v524 = __ROR4__(v523, 3) ^ (51991 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
                              v525 = (19032 * (__ROR4__(v524, 15) - 51230)) ^ v523;
                              v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - 51991, 3)) ^ (v525 >> 1) ^ (19032 * (v525 ^ 0xC81E)) ^ v524;
                              v527 = (45493 * (v526 - 51991) - (v526 >> 13)) ^ v525;
                              v528 = __ROR4__(v527, 11) ^ (51991 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
                              v529 = (v528 + 1313467786) ^ v527;
                              v530 = (19032 * (v529 ^ 0xB1B5) - __ROR4__(v529, 7)) ^ v528;
                              v531 = (45493 * __ROL4__(v530 ^ 0xC81E, 4) - __ROR4__(v530, 16)) ^ v529;
                              v532 = (__ROR4__(v531, 4) + 51991 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
                              v533 = __ROR4__(v532, 9) ^ (51230 * __ROR4__(v532 + 1313519016, 4)) ^ v531;
                              v534 = (19032 * __ROL4__(v533 ^ 0xC81ECB17, 8) - __ROL4__(v533, 2)) ^ v532;
                              v535 = (45493 * __ROR4__(-937506025 - v534, 11) - __ROR4__(v534, 12)) ^ v533;
                              v536 = (v535 >> 8) ^ (51991 * (v535 ^ 0xB1B5)) ^ v534;
                              v774 = v507 ^ v536;
                              v507 = v509;
                              v769 = v505 ^ v536 ^ v535 ^ 0x79AB814F;
                              v505 = v512;
                              *(v506 - 4) = v774;
                              v774 = __ROR4__(v774, 8);
                              *v506 = v769;
                              v506 += 8;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 13) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v506 - 9) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 14) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v506 - 10) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 15) = v774;
                              *(v506 - 11) = v769;
                              v495 = __ROR4__(v774, 8);
                              v493 = __ROR4__(v769, 8);
                              v774 = v495;
                              v769 = v493;
                              --v504;
                            }
                            while ( v504 );
                            v490 = v763;
                            v484 = (_QWORD *)v781;
                            v487 = pcchLength;
                            v489 = (char *)v793;
                          }
                          *(_QWORD *)&v489[v487] = v490;
                          v537 = v784;
                          v885 = v784;
                          v844 = v489;
                          v886 = &qword_1806BB098;
                          v887 = 8LL;
                          v889 = 160LL;
                          v888 = (__int64 *)xmmword_1806BAFF0;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0x30uLL);
                          v540 = v539;
                          if ( v539 )
                          {
                            *v539 = v537;
                            v541 = GetProcessHeap();
                            v542 = HeapAlloc(v541, 8u, v537);
                            if ( v542
                              && (*((_QWORD *)v540 + 1) = v542,
                                  memcpy_0(v542, v489, v537),
                                  v540[4] = 160,
                                  v543 = GetProcessHeap(),
                                  (v544 = HeapAlloc(v543, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *((_QWORD *)v540 + 3) = v544;
                              *v544 = xmmword_1806BAFF0[0];
                              v544[1] = xmmword_1806BAFF0[1];
                              v544[2] = xmmword_1806BAFF0[2];
                              v544[3] = xmmword_1806BAFF0[3];
                              v544[4] = xmmword_1806BAFF0[4];
                              v544[5] = xmmword_1806BAFF0[5];
                              v544[6] = xmmword_1806BAFF0[6];
                              v544[7] = xmmword_1806BAFF0[7];
                              v544[8] = xmmword_1806BAFF0[8];
                              v544[9] = xmmword_1806BAFF0[9];
                              v540[8] = 8;
                              v545 = GetProcessHeap();
                              v546 = HeapAlloc(v545, 8u, 8uLL);
                              v486 = 0LL;
                              if ( v546 )
                              {
                                *((_QWORD *)v540 + 5) = v546;
                                v484 = v540;
                                *v546 = qword_1806BB098;
                                v485 = 0;
                                v540 = 0LL;
                              }
                              else
                              {
                                v485 = -1073741801;
                              }
                            }
                            else
                            {
                              v485 = -1073741801;
                              v486 = 0LL;
                            }
                            if ( v540 )
                            {
                              v547 = (void *)*((_QWORD *)v540 + 1);
                              if ( v547 )
                              {
                                v548 = GetProcessHeap();
                                HeapFree(v548, 0, v547);
                                *((_QWORD *)v540 + 1) = 0LL;
                              }
                              v549 = (void *)*((_QWORD *)v540 + 3);
                              if ( v549 )
                              {
                                v550 = GetProcessHeap();
                                HeapFree(v550, 0, v549);
                                *((_QWORD *)v540 + 3) = 0LL;
                              }
                              v486 = (void *)*((_QWORD *)v540 + 5);
                              if ( v486 )
                              {
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, v486);
                                v486 = 0LL;
                                *((_QWORD *)v540 + 5) = 0LL;
                              }
                              v552 = GetProcessHeap();
                              HeapFree(v552, 0, v540);
                            }
                          }
                          else
                          {
                            v485 = -1073741801;
                            v486 = 0LL;
                          }
                          if ( v485 >= 0 )
                          {
                            v830 = v484;
                            v484 = v486;
                          }
                        }
                        else
                        {
                          v485 = -1073741823;
                        }
                        v553 = v844;
                        if ( v844 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v844 = v486;
                        }
                        if ( v484 )
                        {
                          v555 = (void *)v484[1];
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            v484[1] = v486;
                          }
                          v557 = (void *)v484[3];
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            v484[3] = v486;
                          }
                          v559 = (void *)v484[5];
                          if ( v559 )
                          {
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, v559);
                            v484[5] = v486;
                          }
                          v561 = GetProcessHeap();
                          HeapFree(v561, 0, v484);
                        }
                        v472 = (int)v772;
                      }
                      else
                      {
                        v485 = -1073741811;
                        v486 = 0LL;
                      }
                      v483 = v485 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_962;
                      v562 = (const void **)v830;
                      LODWORD(dwBytes) = 4;
                      v563 = RtlUIntAdd(4u, *(_DWORD *)v830, &dwBytes);
                      if ( v563 < 0
                        || (v563 = RtlUIntAdd(dwBytes, v564, &dwBytes), v563 < 0)
                        || (v563 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 4), &dwBytes), v563 < 0)
                        || (v563 = RtlUIntAdd(dwBytes, v565, &dwBytes), v563 < 0) )
                      {
                        v566 = v808;
                      }
                      else
                      {
                        v563 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 8), &dwBytes);
                        v566 = v808;
                        if ( v563 >= 0 )
                          v566 = dwBytes;
                        v808 = v566;
                      }
                      if ( v563 >= 0 )
                      {
                        v567 = v566;
                        v568 = GetProcessHeap();
                        v569 = HeapAlloc(v568, 8u, v567);
                        v570 = v569;
                        if ( v569 )
                        {
                          v772 = v569;
                          *v569 = *(_DWORD *)v562;
                          v563 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &v772);
                          if ( v563 >= 0 )
                          {
                            memcpy_0(v772, v562[1], *(unsigned int *)v562);
                            v563 = RtlULongLongAdd((unsigned __int64)v772, *(unsigned int *)v562, &v772);
                            if ( v563 >= 0 )
                            {
                              v571 = v772;
                              *(_DWORD *)v772 = *((_DWORD *)v562 + 4);
                              v563 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &v772);
                              if ( v563 >= 0 )
                              {
                                memcpy_0(v772, v562[3], *((unsigned int *)v562 + 4));
                                v563 = RtlULongLongAdd((unsigned __int64)v772, *((unsigned int *)v562 + 4), &v772);
                                if ( v563 >= 0 )
                                {
                                  v572 = v772;
                                  *(_DWORD *)v772 = *((_DWORD *)v562 + 8);
                                  v563 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &v772);
                                  if ( v563 >= 0 )
                                  {
                                    memcpy_0(v772, v562[5], *((unsigned int *)v562 + 8));
                                    v563 = RtlULongLongAdd((unsigned __int64)v772, *((unsigned int *)v562 + 8), &v772);
                                    if ( v563 >= 0 )
                                    {
                                      v472 = v808;
                                      v777 = v570;
                                      v570 = v486;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v570 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v570);
                          }
                        }
                        else
                        {
                          v563 = -1073741801;
                        }
                      }
                      v483 = v563 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_962;
                      v574 = (int)v486;
                      v890 = v486;
                      v850 = (int)v486;
                      v849 = (int)v486;
                      v891 = v486;
                      v809 = 8;
                      v575 = RtlUIntAdd(8u, (int)i, &v809);
                      v483 = v575 | 0x10000000;
                      if ( v575 >= 0 )
                      {
                        v577 = (v809 + 7) & 0xFFFFFFF8;
                        if ( v577 >= v809 )
                        {
                          v821 = (v809 + 7) & 0xFFFFFFF8;
                          v578 = RtlUIntAdd(v577, v576, &v821);
                          v579 = v822;
                          v483 = v578;
                          if ( v578 >= 0 )
                            v579 = v821;
                          v822 = v579;
                        }
                        else
                        {
                          v483 = -1073741675;
                        }
                        if ( v483 < 0 )
                          goto LABEL_962;
                        if ( *((void **)&v775 + 1) == v486 || (unsigned int)v775 <= 1 )
                          goto LABEL_775;
                        v580 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        i = (void *)*((_QWORD *)&v775 + 1);
                        while ( 1 )
                        {
                          v581 = *v580;
                          v483 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &i);
                          if ( v483 < 0 )
                            break;
                          v483 = RtlULongLongAdd((unsigned __int64)i, v581, &i);
                          if ( v483 < 0 )
                            break;
                          v580 = (unsigned int *)i;
                          if ( v582 != -1 )
                          {
                            v483 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v483 >= 0 )
                            {
                              v584 = i;
                              v849 = v583;
                              if ( !v583 )
                                v584 = v486;
                              v890 = v584;
                            }
                            break;
                          }
                        }
                        if ( v483 < 0 )
                          goto LABEL_962;
                        if ( (unsigned int)v775 <= 2 )
                        {
LABEL_775:
                          v483 = -1073741811;
                        }
                        else
                        {
                          v585 = (unsigned int *)*((_QWORD *)&v775 + 1);
                          i = (void *)*((_QWORD *)&v775 + 1);
                          while ( 1 )
                          {
                            v586 = *v585;
                            v483 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &i);
                            if ( v483 < 0 )
                              break;
                            v483 = RtlULongLongAdd((unsigned __int64)i, v586, &i);
                            if ( v483 < 0 )
                              break;
                            v585 = (unsigned int *)i;
                            if ( (unsigned int)(v588 + 1) >= 2 )
                            {
                              v483 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                              if ( v483 >= 0 )
                              {
                                v590 = i;
                                v574 = v589;
                                if ( !v589 )
                                  v590 = v486;
                                v850 = v589;
                                v891 = v590;
                              }
                              break;
                            }
                          }
                          if ( v483 < 0 )
                            goto LABEL_962;
                          LODWORD(dwBytes) = 4;
                          v483 = RtlUIntAdd(4u, v587, &dwBytes);
                          if ( v483 < 0
                            || (v483 = RtlUIntAdd(dwBytes, v591, &dwBytes), v483 < 0)
                            || (v483 = RtlUIntAdd(dwBytes, v592, &dwBytes), v483 < 0)
                            || (v483 = RtlUIntAdd(dwBytes, 4, &dwBytes), v483 < 0) )
                          {
                            v593 = v823;
                          }
                          else
                          {
                            v483 = RtlUIntAdd(dwBytes, v574, &dwBytes);
                            v593 = v823;
                            if ( v483 >= 0 )
                              v593 = dwBytes;
                            v823 = v593;
                          }
                          if ( v483 < 0 )
                            goto LABEL_962;
                          if ( v593 > 0x400000 )
                          {
                            v483 = -2147418113;
LABEL_962:
                            v713 = v790;
                            if ( v790 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                            }
                            v715 = v830;
                            if ( v830 )
                            {
                              v716 = (void *)*((_QWORD *)v830 + 1);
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
                              v830 = 0LL;
                            }
                            v723 = v777;
                            if ( v777 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                            }
                            v725 = (void *)v764;
                            if ( v764 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                            }
                            v727 = v803;
                            if ( v803 )
                            {
                              v728 = (void *)*((_QWORD *)v803 + 1);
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
                            }
                            v735 = v810;
                            if ( v810 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                            }
                            if ( v483 >= 0 )
                            {
                              if ( (_DWORD)v813 )
                              {
                                v737 = (unsigned int *)*((_QWORD *)&v813 + 1);
                                if ( *((_QWORD *)&v813 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v813 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v813 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v741 = (int *)pcchLength;
                                    v893 = v739;
                                    if ( !v739 )
                                      v741 = 0LL;
                                    v905 = v741;
                                    if ( v739 == (_DWORD)v740 )
                                    {
                                      v797 = *v741;
                                      if ( v797 >= 0 && v738 > 1 )
                                      {
                                        for ( i = v737;
                                              (int)RtlULongLongAdd((unsigned __int64)v737, v740, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v737, &i) >= 0;
                                              v737 = (unsigned int *)i )
                                        {
                                          if ( v742 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, v740, &i) >= 0 )
                                            {
                                              v744 = i;
                                              v896 = v743;
                                              if ( !v743 )
                                                v744 = 0LL;
                                              v904 = v744;
                                              if ( v743 == 8 )
                                                v906 = *v744;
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
                            v88 = v761;
                            v89 = v762;
                            goto LABEL_1007;
                          }
                          v779 = v593;
                        }
                      }
                      if ( v483 < 0 )
                        goto LABEL_962;
                      v594 = v779;
                      v595 = (int)v486;
                      v596 = GetProcessHeap();
                      v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                      if ( v597 )
                      {
                        v598 = v597;
                        v764 = (size_t)v597;
                      }
                      else
                      {
                        v598 = (unsigned int *)v764;
                        v595 = -1073741801;
                      }
                      v483 = v595 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_962;
                      if ( !v777 || !v598 )
                      {
                        v483 = -2147024809;
                        goto LABEL_962;
                      }
                      v897[0] = v777;
                      v899 = v779;
                      v898 = v472;
                      v897[1] = v598;
                      v900 = (int)v486;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v897);
                        v600 = v779;
                        v483 = v602 | 0x10000000;
                        if ( v602 >= 0 )
                          v600 = v899;
                        v779 = v600;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v483 = LastError;
                        if ( LastError > 0 )
                          v483 = (unsigned __int16)LastError | 0x80070000;
                        if ( v483 >= 0 )
                          v483 = -2147467259;
                        v600 = v779;
                      }
                      if ( v483 == -805306333 )
                      {
                        v483 = -2147024774;
                        goto LABEL_962;
                      }
                      if ( v483 < 0 )
                        goto LABEL_962;
                      v603 = v486;
                      if ( v600 < 4 )
                        goto LABEL_830;
                      v605 = *v598;
                      v606 = v598 + 1;
                      if ( v598 + 1 < v598 )
                        goto LABEL_884;
                      if ( v600 - 4 >= (unsigned int)v605 )
                      {
                        v607 = (unsigned int *)((char *)v606 + v605);
                        v781 = (SIZE_T)v606 + v605;
                        if ( (unsigned int *)((char *)v606 + v605) < v606 || (unsigned int)v605 >= 0xFFFFFFFC )
                          goto LABEL_884;
                        if ( v600 - ((_DWORD)v605 + 4) >= 4 )
                        {
                          v608 = (unsigned int)*v607;
                          v609 = v607 + 1;
                          LODWORD(i) = *v607;
                          if ( v607 + 1 < v607 )
                            goto LABEL_884;
                          v610 = v605 + 8;
                          if ( (int)v605 + 8 < (unsigned int)(v605 + 4) )
                            goto LABEL_884;
                          if ( v600 - v610 >= (unsigned int)v608 )
                          {
                            v611 = (_DWORD *)((char *)v609 + v608);
                            pcchLength = v608;
                            if ( (_DWORD *)((char *)v609 + v608) < v609 )
                              goto LABEL_884;
                            v612 = v608 + v610;
                            if ( (unsigned int)v608 + v610 < v610 )
                              goto LABEL_884;
                            if ( v600 - v612 >= 4 )
                            {
                              v613 = *v611;
                              v793 = v611 + 1;
                              if ( v611 + 1 >= v611 )
                              {
                                v614 = v612 + 4;
                                if ( v612 + 4 >= v612 )
                                {
                                  if ( v600 - v614 < (unsigned int)v613 )
                                  {
LABEL_845:
                                    v604 = -1073741762;
                                    v486 = 0LL;
                                    goto LABEL_885;
                                  }
                                  if ( (unsigned int)v613 + v614 >= v614 )
                                  {
                                    if ( v600 != (_DWORD)v613 + v614
                                      || (unsigned int)(v605 + v613 + v608) + 12LL != v600 )
                                    {
                                      goto LABEL_845;
                                    }
                                    v615 = GetProcessHeap();
                                    v616 = HeapAlloc(v615, 8u, 0x30uLL);
                                    if ( !v616 )
                                    {
                                      v604 = -1073741801;
                                      v486 = 0LL;
LABEL_873:
                                      if ( v604 >= 0 )
                                      {
                                        v803 = v603;
                                        v603 = v486;
                                      }
                                      if ( v603 )
                                      {
                                        v631 = (void *)v603[1];
                                        if ( v631 )
                                        {
                                          v632 = GetProcessHeap();
                                          HeapFree(v632, 0, v631);
                                          v603[1] = v486;
                                        }
                                        v633 = (void *)v603[3];
                                        if ( v633 )
                                        {
                                          v634 = GetProcessHeap();
                                          HeapFree(v634, 0, v633);
                                          v603[3] = v486;
                                        }
                                        v635 = (void *)v603[5];
                                        if ( v635 )
                                        {
                                          v636 = GetProcessHeap();
                                          HeapFree(v636, 0, v635);
                                          v603[5] = v486;
                                        }
                                        v637 = GetProcessHeap();
                                        HeapFree(v637, 0, v603);
                                      }
LABEL_885:
                                      v483 = v604 | 0x10000000;
                                      if ( v483 < 0 )
                                        goto LABEL_962;
                                      v638 = (DirectUI *)v486;
                                      v812 = (DirectUI *)v486;
                                      v639 = (int)v486;
                                      v860 = (unsigned __int64)v486;
                                      LODWORD(i) = (_DWORD)v486;
                                      if ( !v803
                                        || (v640 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (v793 = v640) == 0LL)
                                        || *(_DWORD *)v803 == (_DWORD)v486 )
                                      {
                                        v639 = -1073741811;
                                        goto LABEL_927;
                                      }
                                      if ( *(_DWORD *)v803 )
                                      {
                                        v641 = *(unsigned int *)v803 - 8LL;
                                        v781 = v641;
                                        v642 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v641);
                                        pcchLength = (size_t)v642;
                                        v644 = v642;
                                        if ( v642 )
                                        {
                                          LOBYTE(v763) = 0;
                                          v771 = 0;
                                          LOBYTE(v643) = 0;
                                          v645 = v640;
                                          v646 = v642;
                                          v647 = 0;
                                          v648 = v641 & 7;
                                          if ( (v641 & 7) != 0 )
                                          {
                                            v783 = 0;
                                            v767 = -1;
                                            v649 = 0;
                                            LODWORD(v776) = 0;
                                            v650 = 0;
                                            v651 = 56;
                                            do
                                            {
                                              v652 = *v645;
                                              if ( v650 >= 4 )
                                                v649 |= v652 << v651;
                                              else
                                                v647 |= v652 << (v651 - 32);
                                              ++v645;
                                              ++v650;
                                              v651 -= 8;
                                            }
                                            while ( v650 < v648 );
                                            v5 = (int)v760;
                                            v783 = v649;
                                            LODWORD(v776) = v647;
                                            v647 ^= 0x92F65A5u;
                                            v653 = v649 ^ 0x699A899C;
                                            v771 = v647;
                                            v654 = 0;
                                            v767 = v653;
                                            if ( (v641 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v654 >= 4 )
                                                {
                                                  v653 = __ROL4__(v653, 8);
                                                  *(_BYTE *)v646 = v653;
                                                }
                                                else
                                                {
                                                  v647 = __ROL4__(v647, 8);
                                                  *(_BYTE *)v646 = v647;
                                                }
                                                v646 = (DirectUI *)((char *)v646 + 1);
                                                ++v654;
                                              }
                                              while ( v654 < v648 );
                                              v647 = v771;
                                              v653 = v767;
                                            }
                                            v655 = v648 - 4;
                                            if ( v648 - 4 <= 0 )
                                            {
                                              v767 = 0;
                                              v656 = 0;
                                              if ( v655 < 0 )
                                              {
                                                v647 = v647 >> (-8 * v655) << (-8 * v655);
                                                v771 = v647;
                                              }
                                            }
                                            else
                                            {
                                              v656 = v653 >> (8 * (4 - v655)) << (8 * (4 - v655));
                                              v767 = v656;
                                            }
                                          }
                                          else
                                          {
                                            LODWORD(v776) = 0;
                                            v656 = 0;
                                            v767 = 0;
                                          }
                                          v657 = v641 >> 3;
                                          if ( v641 >> 3 )
                                          {
                                            LODWORD(v643) = (_DWORD)v776;
                                            v658 = (char *)v646 + 7;
                                            v659 = v783;
                                            v660 = v645 + 2;
                                            v661 = v657;
                                            do
                                            {
                                              v662 = *(v660 - 1) | (*(v660 - 2) << 8);
                                              v663 = v660[2] << 8;
                                              v664 = *v660;
                                              v660 += 8;
                                              v665 = *(v660 - 7) | ((v664 | (v662 << 8)) << 8);
                                              v666 = v665 ^ v647;
                                              v667 = *(v660 - 3) | ((*(v660 - 4) | ((*(v660 - 5) | v663) << 8)) << 8);
                                              v668 = v666 ^ v667 ^ v656 ^ 0xAC987321;
                                              v669 = (__ROL4__(v668, 10) + 4991 * __ROL4__(v668 + 1419157410, 5)) ^ v666;
                                              v670 = (43881 * __ROR4__(v669 + 133239679, 9) - __ROL4__(v669, 2)) ^ v668;
                                              v671 = (24670 * (v670 - 4991) - (v670 >> 13)) ^ v669;
                                              v672 = (2033 * __ROL4__(v671 ^ 0xAB69, 6) - __ROL4__(v671, 2)) ^ v670;
                                              v673 = (133239679 - (v672 ^ 0xAB69605E)) ^ v671;
                                              v674 = (43881 * (v673 ^ 0x137F)) ^ __ROR4__(v673, 6) ^ v672;
                                              v675 = (__ROL4__(v674, 2) + 24670 * __ROR4__(v674 + 133239679, 15)) ^ v673;
                                              v676 = (2033 * __ROR4__(v675 + 1419157410, 14) - __ROL4__(v675, 8)) ^ v674;
                                              v677 = __ROR4__(v676, 10) ^ (4991 * __ROR4__(v676 ^ 0xAB69605E, 12)) ^ v675;
                                              v678 = (v677 >> 10) ^ (43881 * (v677 ^ 0x7F1)) ^ v676;
                                              v679 = (2033 * (__ROR4__(~v678, 5) + 24670)) ^ v677;
                                              v680 = v678 ^ (v679 - 2033) ^ 0xAB69605E;
                                              v681 = ((v680 >> 2) + 4991
                                                                  * __ROL4__(v678 ^ (v679 - 2033) ^ 0xAB6967AF, 2)) ^ v679;
                                              v682 = (__ROL4__(v681, 7) + 43881 * __ROR4__(v681 - 133239679, 6)) ^ v680;
                                              v683 = (24670 * (v682 ^ 0x137F) + __ROR4__(v682, 9)) ^ v681;
                                              v684 = (__ROL4__(v683, 7) + 2033 * __ROL4__(v683 ^ 0xAB69, 5)) ^ v682;
                                              v685 = v683 ^ v684 ^ 0xAC987321;
                                              v686 = (4991 * (__ROR4__(v685, 3) - 43881)) ^ v684;
                                              v687 = (24670 * __ROR4__(v686 - 133239679, 1) - __ROR4__(v686, 6)) ^ v685;
                                              v688 = (__ROL4__(v687, 14) + 2033 * __ROL4__(v687 - 1419157410, 3)) ^ v686;
                                              v689 = (4991 * __ROL4__(v688 - 1419157410, 15) - __ROR4__(v688, 14)) ^ v687;
                                              v690 = (v689 >> 3) ^ (43881 * (v689 ^ 0x605E)) ^ v688;
                                              v767 = v659 ^ v690;
                                              v659 = v667;
                                              v691 = (unsigned int)v643 ^ v689 ^ __ROL4__(v690, 2) ^ (24670 * __ROL4__(v690 ^ 0x7F1137F, 4));
                                              v643 = (void *)v665;
                                              v771 = v691;
                                              *(v658 - 4) = v691;
                                              v771 = __ROR4__(v771, 8);
                                              *v658 = v767;
                                              v658 += 8;
                                              v767 = __ROR4__(v767, 8);
                                              *(v658 - 13) = v771;
                                              v771 = __ROR4__(v771, 8);
                                              *(v658 - 9) = v767;
                                              v767 = __ROR4__(v767, 8);
                                              *(v658 - 14) = v771;
                                              v771 = __ROR4__(v771, 8);
                                              *(v658 - 10) = v767;
                                              v767 = __ROR4__(v767, 8);
                                              *(v658 - 15) = v771;
                                              *(v658 - 11) = v767;
                                              v647 = __ROR4__(v771, 8);
                                              v656 = __ROR4__(v767, 8);
                                              v771 = v647;
                                              v767 = v656;
                                              --v661;
                                            }
                                            while ( v661 );
                                            LOBYTE(v643) = v763;
                                            v5 = (int)v760;
                                            v639 = (int)i;
                                            v641 = v781;
                                            v644 = (DirectUI *)pcchLength;
                                          }
                                          for ( j = 0LL; j < v641; ++j )
                                            LOBYTE(v643) = *((_BYTE *)v644 + j) ^ (unsigned __int8)v643;
                                          if ( (unsigned __int8)v643 == *(_QWORD *)((char *)v793 + v641) )
                                          {
                                            v638 = v644;
                                            v860 = v641;
                                            v812 = v644;
                                            v644 = 0LL;
                                            v693 = 0;
                                          }
                                          else
                                          {
                                            v638 = v812;
                                            v693 = -1073425151;
                                          }
                                          LODWORD(v486) = 0;
                                          if ( v644 )
                                          {
                                            DirectUI::HFree(v644, v643);
                                            v638 = v812;
                                          }
                                          if ( v693 >= 0 )
                                          {
                                            v810 = v638;
                                            v638 = 0LL;
                                            v812 = 0LL;
                                            v789 = v860;
                                            goto LABEL_925;
                                          }
LABEL_924:
                                          v639 = -1073741823;
LABEL_925:
                                          if ( v638 )
                                          {
                                            v694 = GetProcessHeap();
                                            HeapFree(v694, 0, v638);
                                            v812 = 0LL;
                                          }
LABEL_927:
                                          v483 = v639 | 0x10000000;
                                          if ( v483 < 0 )
                                            goto LABEL_962;
                                          LODWORD(dwBytes) = (_DWORD)v486;
                                          i = v810;
                                          if ( v789 >= 4 )
                                          {
                                            LODWORD(v772) = *(_DWORD *)v810;
                                            v696 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &i);
                                            if ( v696 < 0 )
                                              goto LABEL_961;
                                            v696 = RtlUIntAdd(0, v695, &dwBytes);
                                            if ( v696 < 0 )
                                              goto LABEL_961;
                                            if ( v789 - (unsigned int)dwBytes >= v698 )
                                            {
                                              v699 = *(unsigned int *)i;
                                              v696 = RtlULongLongAdd((unsigned __int64)i, v697, &i);
                                              if ( v696 < 0 )
                                                goto LABEL_961;
                                              v696 = RtlUIntAdd(dwBytes, v700, &dwBytes);
                                              if ( v696 < 0 )
                                                goto LABEL_961;
                                              if ( v789 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                              {
                                                v696 = RtlUIntAdd(dwBytes, v699, &dwBytes);
                                                if ( v696 < 0 )
                                                  goto LABEL_961;
                                                v703 = i;
                                                if ( (unsigned __int64)v789 + v701 >= (unsigned __int64)i + v699
                                                  && v701 + v789 - v699 - (unsigned __int64)i < 8 )
                                                {
                                                  v783 = v702;
                                                  v704 = v702;
                                                  v696 = v702;
                                                  if ( !i )
                                                    goto LABEL_950;
                                                  v696 = RtlULongLongAdd((unsigned __int64)i, (unsigned int)v699, &v784);
                                                  if ( v696 < 0 )
                                                    goto LABEL_958;
                                                  v706 = v784;
                                                  if ( (unsigned __int64)v703 < v784 )
                                                  {
                                                    do
                                                    {
                                                      v696 = RtlULongLongAdd(v705, 4LL, &v784);
                                                      if ( v696 < 0 )
                                                        goto LABEL_961;
                                                      if ( v784 > v708 )
                                                        goto LABEL_953;
                                                      v709 = RtlUIntAdd(4u, *v707, &i);
                                                      v696 = v709;
                                                      if ( v709 >= 0 )
                                                        v711 = (unsigned int)i;
                                                      v851 = v711;
                                                      if ( v709 < 0 )
                                                        goto LABEL_961;
                                                      v696 = RtlULongLongAdd(v710, v711, &v781);
                                                      if ( v696 < 0 )
                                                        goto LABEL_961;
                                                      v705 = v781;
                                                      if ( v781 > v706 )
                                                        goto LABEL_953;
                                                      ++v783;
                                                    }
                                                    while ( v781 < v706 );
                                                  }
                                                  if ( v705 == v706 )
                                                  {
LABEL_950:
                                                    if ( (_DWORD)v699 )
                                                    {
                                                      v712 = GetProcessHeap();
                                                      v704 = (unsigned __int64)HeapAlloc(v712, 8u, v699);
                                                      if ( !v704 )
                                                      {
                                                        v696 = -1073741801;
                                                        goto LABEL_958;
                                                      }
                                                      v696 = 0;
                                                    }
                                                    if ( v703 )
                                                      memcpy_0((void *)v704, v703, v699);
                                                    *(_QWORD *)&v813 = __PAIR64__(v699, v783);
                                                    *((_QWORD *)&v813 + 1) = v704;
LABEL_958:
                                                    if ( v696 < 0 || (_DWORD)v772 == (_DWORD)v813 )
                                                      goto LABEL_961;
                                                    goto LABEL_960;
                                                  }
LABEL_953:
                                                  v696 = -1073741811;
LABEL_961:
                                                  v483 = v696 | 0x10000000;
                                                  goto LABEL_962;
                                                }
                                              }
                                            }
                                          }
LABEL_960:
                                          v696 = -1073741762;
                                          goto LABEL_961;
                                        }
                                        v638 = v812;
                                      }
                                      LODWORD(v486) = 0;
                                      goto LABEL_924;
                                    }
                                    v604 = 0;
                                    if ( v764 == -4LL )
                                    {
                                      *(_DWORD *)v616 = 0;
                                      v616[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v616 = v605;
                                      v617 = GetProcessHeap();
                                      v618 = HeapAlloc(v617, 8u, v605);
                                      if ( !v618 )
                                      {
LABEL_853:
                                        v604 = -1073741801;
                                        v486 = 0LL;
                                        goto LABEL_865;
                                      }
                                      v616[1] = v618;
                                      memcpy_0(v618, (const void *)(v764 + 4), v605);
                                    }
                                    v619 = (const void *)(v781 + 4);
                                    if ( v781 == -4LL )
                                    {
                                      *((_DWORD *)v616 + 4) = 0;
                                      v616[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v616 + 4) = (_DWORD)i;
                                      v620 = GetProcessHeap();
                                      v621 = HeapAlloc(v620, 8u, pcchLength);
                                      if ( !v621 )
                                        goto LABEL_853;
                                      v616[3] = v621;
                                      v604 = 0;
                                      memcpy_0(v621, v619, pcchLength);
                                    }
                                    v622 = v793;
                                    if ( v793 )
                                    {
                                      *((_DWORD *)v616 + 8) = v613;
                                      v623 = GetProcessHeap();
                                      v624 = HeapAlloc(v623, 8u, v613);
                                      if ( !v624 )
                                        goto LABEL_853;
                                      v616[5] = v624;
                                      v604 = 0;
                                      memcpy_0(v624, v622, v613);
                                      v486 = 0LL;
                                    }
                                    else
                                    {
                                      v486 = 0LL;
                                      *((_DWORD *)v616 + 8) = 0;
                                      v616[5] = 0LL;
                                    }
                                    v603 = v616;
                                    v616 = 0LL;
LABEL_865:
                                    if ( v616 )
                                    {
                                      v625 = (void *)v616[1];
                                      if ( v625 )
                                      {
                                        v626 = GetProcessHeap();
                                        HeapFree(v626, 0, v625);
                                        v616[1] = 0LL;
                                      }
                                      v627 = (void *)v616[3];
                                      if ( v627 )
                                      {
                                        v628 = GetProcessHeap();
                                        HeapFree(v628, 0, v627);
                                        v616[3] = 0LL;
                                      }
                                      v486 = (void *)v616[5];
                                      if ( v486 )
                                      {
                                        v629 = GetProcessHeap();
                                        HeapFree(v629, 0, v486);
                                        v486 = 0LL;
                                        v616[5] = 0LL;
                                      }
                                      v630 = GetProcessHeap();
                                      HeapFree(v630, 0, v616);
                                    }
                                    goto LABEL_873;
                                  }
                                }
                              }
                              v486 = 0LL;
LABEL_884:
                              v604 = -1073741675;
                              goto LABEL_885;
                            }
                          }
                        }
                      }
LABEL_830:
                      v604 = -1073741762;
                      goto LABEL_885;
                    }
                  }
                }
                goto LABEL_629;
              }
            }
            goto LABEL_629;
          }
          v461 = (int *)*((_QWORD *)&v775 + 1);
          v777 = (LPVOID)*((_QWORD *)&v775 + 1);
          if ( (unsigned int)v775 > (unsigned int)v110 )
          {
            while ( (int)RtlUIntAdd(4u, *v461, &i) >= 0 )
            {
              v847 = (int)i;
              if ( (int)RtlULongLongAdd(v462, (unsigned int)i, &v777) < 0 )
                break;
              v461 = (int *)v777;
              if ( v463 + 1 >= (unsigned int)v775 )
                goto LABEL_669;
            }
            goto LABEL_629;
          }
LABEL_669:
          v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v785);
          if ( v464 >= 0 && (unsigned __int64)(v465 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          {
            v466 = v785;
            *v465 = 8;
            *v466 = v858;
            LODWORD(v775) = v775 + 1;
            goto LABEL_673;
          }
LABEL_629:
          v88 = v92;
          v89 = v96;
          goto LABEL_1007;
        }
        v455 = (int *)*((_QWORD *)&v775 + 1);
        v777 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v110 )
        {
          while ( (int)RtlUIntAdd(4u, *v455, &i) >= 0 )
          {
            v846 = (int)i;
            if ( (int)RtlULongLongAdd(v456, (unsigned int)i, &v777) < 0 )
              break;
            v455 = (int *)v777;
            if ( v457 + 1 >= (unsigned int)v775 )
              goto LABEL_655;
          }
          goto LABEL_629;
        }
LABEL_655:
        v458 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v785);
        if ( v458 < 0 || (unsigned __int64)v459 + v97 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_629;
        v460 = v785;
        *v459 = v97;
        memcpy_0(v460, v96, v97);
        LODWORD(v775) = v775 + 1;
        v110 = 0LL;
      }
      else
      {
        v458 = -1073741811;
      }
      if ( v458 < 0 )
        goto LABEL_629;
      goto LABEL_660;
    }
    memcpy_0(v9, Src, Size);
    v11 = (unsigned int)Size;
    v6 = v10;
    v762 = v10;
    v863 = 8LL;
    v895 = &unk_1806BB090;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
    {
      LODWORD(v760) = -1073741801;
      v7 = 0LL;
      goto LABEL_109;
    }
    memcpy_0(v13, v895, v863);
    v15 = v863;
    v761 = v14;
    v855 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v16 = RtlUIntAdd(4u, 4, &i);
    v17 = v782;
    v5 = v16;
    LODWORD(v760) = v16;
    if ( v16 >= 0 )
      v17 = (int)i;
    v782 = v17;
    if ( v16 < 0 )
      goto LABEL_26;
    v18 = RtlUIntAdd(0, v17, &dwBytes);
    v5 = v18 | 0x10000000;
    LODWORD(v760) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_26;
    v20 = RtlUIntAdd(v19, v11, &i);
    LODWORD(v760) = v20;
    v5 = v20;
    if ( v20 >= 0 )
      v21 = (int)i;
    v782 = v21;
    if ( v20 < 0 )
      goto LABEL_26;
    v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
    v5 = v24 | v22;
    LODWORD(v760) = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_26;
    v25 = RtlUIntAdd(v23, v15, &i);
    LODWORD(v760) = v25;
    v5 = v25;
    if ( v25 >= 0 )
      v26 = (int)i;
    v782 = v26;
    if ( v25 < 0 )
      goto LABEL_26;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v5 = v29 | v27;
    LODWORD(v760) = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_26;
    v30 = RtlUIntAdd(v28, v28 + 4, &i);
    LODWORD(v760) = v30;
    v5 = v30;
    if ( v30 >= 0 )
      v31 = (int)i;
    v782 = v31;
    if ( v30 < 0
      || (v32 = RtlUIntAdd(dwBytes, v31, &dwBytes), v5 = v34 | v32, LODWORD(v760) = v34 | v32, (v34 | v32) < 0) )
    {
LABEL_26:
      v6 = v10;
      v7 = v14;
      goto LABEL_109;
    }
    if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v33, &pcchLength) < 0 )
    {
      v5 = -1073741762;
LABEL_25:
      LODWORD(v760) = v5;
      goto LABEL_26;
    }
    v36 = RtlUIntAdd(v35, 2 * ((int)pcchLength + 1), &i);
    LODWORD(v760) = v36;
    v5 = v36;
    if ( v36 >= 0 )
      v37 = (int)i;
    v782 = v37;
    if ( v36 < 0 )
      goto LABEL_26;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v5 = v38 | 0x10000000;
    LODWORD(v760) = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_26;
    v40 = RtlUIntAdd(v39, v39, &i);
    LODWORD(v760) = v40;
    v5 = v40;
    if ( v40 >= 0 )
      v41 = (int)i;
    v782 = v41;
    if ( v40 < 0 )
      goto LABEL_26;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v5 = v44 | v42;
    LODWORD(v760) = v44 | v42;
    if ( (v44 | v42) < 0 )
      goto LABEL_26;
    v45 = RtlUIntAdd(v43, v43, &i);
    LODWORD(v760) = v45;
    v5 = v45;
    if ( v45 >= 0 )
      v46 = (int)i;
    v782 = v46;
    if ( v45 < 0 )
      goto LABEL_26;
    v47 = RtlUIntAdd(dwBytes, v46, &dwBytes);
    v5 = v48 | v47;
    LODWORD(v760) = v48 | v47;
    if ( (v48 | v47) < 0 )
      goto LABEL_26;
    DWORD1(v765) = dwBytes;
    v49 = dwBytes;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, v49);
    if ( !v51 )
    {
      v5 = -1073741801;
      goto LABEL_25;
    }
    *((_QWORD *)&v765 + 1) = v51;
    LODWORD(v765) = 0;
    v819 = 0;
    v53 = 4;
    if ( &v819 )
    {
      LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v785);
      v5 = (int)v760;
      if ( (int)v760 >= 0 )
      {
        if ( v54 + 2 > (unsigned int *)((char *)v54 + DWORD1(v765)) )
        {
LABEL_44:
          v5 = -1073741789;
          goto LABEL_25;
        }
        v55 = v785;
        *v54 = v53;
        *v55 = v819;
        LODWORD(v765) = v765 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v760) = -1073741811;
    }
    if ( v5 < 0 )
      goto LABEL_26;
    if ( (_DWORD)v11 )
    {
      if ( !*((_QWORD *)&v765 + 1) )
      {
        v56 = RtlUIntAdd(v53, v11, &i);
        v52 = v796;
        v57 = 0;
        LODWORD(v760) = v56;
        v5 = v56;
        if ( v56 >= 0 )
          v52 = (unsigned int)i;
        v796 = v52;
        if ( v56 >= 0 )
        {
          LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v52, (_DWORD *)&v765 + 1);
          v5 = (int)v760;
          if ( (int)v760 >= 0 )
          {
            LODWORD(v765) = v765 + 1;
            goto LABEL_67;
          }
        }
LABEL_66:
        if ( v5 < 0 )
        {
LABEL_83:
          v7 = v14;
LABEL_108:
          v6 = v762;
          goto LABEL_109;
        }
LABEL_67:
        if ( v15 )
        {
          if ( !*((_QWORD *)&v765 + 1) )
          {
            v65 = 4LL;
            v66 = RtlUIntAdd(4u, v15, &i);
            v52 = v798;
            v5 = v66;
            LODWORD(v760) = v66;
            if ( v66 >= 0 )
              v52 = (unsigned int)i;
            v798 = v52;
            if ( v66 >= 0 )
            {
              LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v52, (_DWORD *)&v765 + 1);
              v5 = (int)v760;
              if ( (int)v760 >= 0 )
              {
                LODWORD(v765) = v765 + 1;
                goto LABEL_90;
              }
            }
LABEL_89:
            if ( v5 < 0 )
            {
LABEL_107:
              v7 = v761;
              goto LABEL_108;
            }
LABEL_90:
            v864 = v855;
            if ( &v864 )
            {
              if ( *((_QWORD *)&v765 + 1) )
              {
                v76 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v77 = RtlUIntAdd(v65, *v76, &i);
                    LODWORD(v760) = v77;
                    v5 = v77;
                    if ( v77 >= 0 )
                      v79 = (unsigned int)i;
                    v799 = v79;
                    if ( v77 < 0 )
                      break;
                    LODWORD(v760) = RtlULongLongAdd(v78, v79, &v764);
                    v5 = (int)v760;
                    if ( (int)v760 < 0 )
                      break;
                    v76 = (int *)v764;
                    if ( v80 + 1 >= (unsigned int)v765 )
                      goto LABEL_103;
                  }
                }
                else
                {
LABEL_103:
                  LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v76, v65, &v785);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    if ( (unsigned __int64)(v81 + 3) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                      goto LABEL_105;
                    v114 = v785;
                    *v81 = 8;
                    *v114 = v864;
                    LODWORD(v765) = v765 + 1;
                  }
                }
              }
              else
              {
                v75 = RtlUIntAdd(v65, 8, &i);
                v52 = v799;
                v5 = v75;
                LODWORD(v760) = v75;
                if ( v75 >= 0 )
                  v52 = (unsigned int)i;
                v799 = v52;
                if ( v75 >= 0 )
                {
                  LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v52, (_DWORD *)&v765 + 1);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    LODWORD(v765) = v765 + 1;
                    goto LABEL_137;
                  }
                }
              }
            }
            else
            {
              v5 = -1073741811;
              LODWORD(v760) = -1073741811;
            }
            if ( v5 < 0 )
              goto LABEL_107;
LABEL_137:
            if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v52, &v764) < 0 )
            {
              v5 = -1073741762;
              goto LABEL_106;
            }
            LODWORD(v760) = RtlULongLongAdd(v764, 1LL, &v764);
            v5 = (int)v760;
            if ( (int)v760 >= 0 )
            {
              v115 = 2 * v764;
              if ( L"WindowsInkWorkspace-Enabled" )
              {
                if ( !v115 )
                  goto LABEL_142;
              }
              else if ( v115 )
              {
LABEL_142:
                v5 = -1073741811;
                LODWORD(v760) = -1073741811;
                goto LABEL_143;
              }
              if ( *((_QWORD *)&v765 + 1) )
              {
                v120 = 0;
                v121 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v122 = RtlUIntAdd(v65, *v121, &i);
                    LODWORD(v760) = v122;
                    v5 = v122;
                    if ( v122 >= 0 )
                      v124 = (unsigned int)i;
                    v800 = v124;
                    if ( v122 < 0 )
                      break;
                    LODWORD(v760) = RtlULongLongAdd(v123, v124, &v764);
                    v5 = (int)v760;
                    if ( (int)v760 < 0 )
                      break;
                    v121 = (int *)v764;
                    if ( ++v120 >= (unsigned int)v765 )
                      goto LABEL_164;
                  }
                }
                else
                {
LABEL_164:
                  LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v121, v65, &v785);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    if ( (unsigned __int64)v125 + v126 + 4 <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                    {
                      v127 = v785;
                      *v125 = v126;
                      memcpy_0(v127, L"WindowsInkWorkspace-Enabled", (unsigned int)v126);
                      LODWORD(v765) = v765 + 1;
                    }
                    else
                    {
                      v5 = -1073741789;
                      LODWORD(v760) = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v118 = RtlUIntAdd(v65, v115, &i);
                v119 = v800;
                v5 = v118;
                LODWORD(v760) = v118;
                if ( v118 >= 0 )
                  v119 = (int)i;
                v800 = v119;
                if ( v118 >= 0 )
                {
                  LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v119, (_DWORD *)&v765 + 1);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    LODWORD(v765) = v765 + 1;
                    v5 = 0;
                    LODWORD(v760) = 0;
                  }
                }
              }
            }
LABEL_143:
            if ( v5 < 0 )
              goto LABEL_107;
            v828 = v806;
            if ( &v828 )
            {
              if ( *((_QWORD *)&v765 + 1) )
              {
                v128 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v129 = RtlUIntAdd(v65, *v128, &i);
                    LODWORD(v760) = v129;
                    v5 = v129;
                    if ( v129 >= 0 )
                      v131 = (unsigned int)i;
                    v801 = v131;
                    if ( v129 < 0 )
                      break;
                    LODWORD(v760) = RtlULongLongAdd(v130, v131, &v764);
                    v5 = (int)v760;
                    if ( (int)v760 < 0 )
                      break;
                    v128 = (int *)v764;
                    if ( v132 + 1 >= (unsigned int)v765 )
                      goto LABEL_174;
                  }
                }
                else
                {
LABEL_174:
                  LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v128, v65, &v785);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    if ( (unsigned __int64)(v133 + 2) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                      goto LABEL_176;
                    v134 = v785;
                    *v133 = v65;
                    *v134 = v828;
                    LODWORD(v765) = v765 + 1;
                  }
                }
              }
              else
              {
                v116 = RtlUIntAdd(v65, v65, &i);
                v117 = v801;
                v5 = v116;
                LODWORD(v760) = v116;
                if ( v116 >= 0 )
                  v117 = (int)i;
                v801 = v117;
                if ( v116 >= 0 )
                {
                  LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v117, (_DWORD *)&v765 + 1);
                  v5 = (int)v760;
                  if ( (int)v760 >= 0 )
                  {
                    LODWORD(v765) = v765 + 1;
LABEL_180:
                    v820 = v65;
                    if ( !&v820 )
                    {
                      v5 = -1073741811;
                      LODWORD(v760) = -1073741811;
                      goto LABEL_197;
                    }
                    if ( !*((_QWORD *)&v765 + 1) )
                    {
                      v135 = RtlUIntAdd(v65, v65, &i);
                      v136 = v802;
                      v5 = v135;
                      LODWORD(v760) = v135;
                      if ( v135 >= 0 )
                        v136 = (int)i;
                      v802 = v136;
                      if ( v135 >= 0 )
                      {
                        LODWORD(v760) = RtlUIntAdd(DWORD1(v765), v136, (_DWORD *)&v765 + 1);
                        v5 = (int)v760;
                        if ( (int)v760 >= 0 )
                        {
                          LODWORD(v765) = v765 + 1;
                          goto LABEL_198;
                        }
                      }
LABEL_197:
                      if ( v5 < 0 )
                        goto LABEL_107;
LABEL_198:
                      v144 = RtlUIntAdd(v65, v65, &i);
                      v146 = v786;
                      v5 = v144;
                      LODWORD(v760) = v144;
                      if ( v144 >= 0 )
                        v146 = (int)i;
                      v786 = v146;
                      if ( v144 < 0 )
                        goto LABEL_223;
                      LODWORD(dwBytes) = v146;
                      v147 = RtlUIntAdd(v145, 8, &i);
                      LODWORD(v760) = v147;
                      v149 = v148;
                      v5 = v147;
                      if ( v147 >= 0 )
                        v149 = (int)i;
                      v786 = v149;
                      if ( v147 < 0 )
                        goto LABEL_223;
                      LODWORD(v760) = RtlUIntAdd(v148, v149, &dwBytes);
                      v5 = (int)v760;
                      if ( (int)v760 < 0 )
                        goto LABEL_223;
                      v150 = RtlUIntAdd(v65, v65, &i);
                      LODWORD(v760) = v150;
                      v5 = v150;
                      if ( v150 >= 0 )
                        v151 = (int)i;
                      v786 = v151;
                      if ( v150 < 0 )
                        goto LABEL_223;
                      LODWORD(v760) = RtlUIntAdd(dwBytes, v151, &dwBytes);
                      v5 = (int)v760;
                      if ( (int)v760 < 0 )
                        goto LABEL_223;
                      v152 = RtlUIntAdd(v65, v65, &i);
                      LODWORD(v760) = v152;
                      v5 = v152;
                      if ( v152 >= 0 )
                        v153 = (int)i;
                      v786 = v153;
                      if ( v152 < 0 )
                        goto LABEL_223;
                      LODWORD(v760) = RtlUIntAdd(dwBytes, v153, &dwBytes);
                      v5 = (int)v760;
                      if ( (int)v760 < 0 )
                        goto LABEL_223;
                      v154 = RtlUIntAdd(v65, v65, &i);
                      LODWORD(v760) = v154;
                      v5 = v154;
                      if ( v154 >= 0 )
                        v155 = (int)i;
                      v786 = v155;
                      if ( v154 < 0 )
                        goto LABEL_223;
                      LODWORD(v760) = RtlUIntAdd(dwBytes, v155, &dwBytes);
                      v5 = (int)v760;
                      if ( (int)v760 < 0 )
                        goto LABEL_223;
                      v156 = RtlUIntAdd(v65, v65, &i);
                      LODWORD(v760) = v156;
                      v5 = v156;
                      if ( v156 >= 0 )
                        v157 = (int)i;
                      v786 = v157;
                      if ( v156 < 0 )
                      {
LABEL_223:
                        v158 = v794;
                      }
                      else
                      {
                        v5 = RtlUIntAdd(dwBytes, v157, &dwBytes);
                        LODWORD(v760) = v5;
                        v158 = v794;
                        if ( v5 >= 0 )
                          v158 = dwBytes;
                      }
                      LODWORD(v772) = v158;
                      if ( v5 < 0 )
                        goto LABEL_107;
                      pcchLength = 0LL;
                      v790 = 0LL;
                      v159 = 0LL;
                      v778 = 0;
                      v160 = 0;
                      v803 = 0LL;
                      v777 = 0LL;
                      v791 = 0;
                      v829 = 0LL;
                      v810 = 0LL;
                      LODWORD(v776) = 0;
                      v865 = __rdtsc();
                      v787 = 8;
                      v161 = RtlUIntAdd(8u, SDWORD1(v765), &v787);
                      if ( v161 >= 0 )
                      {
                        v162 = (v787 + 7) & 0xFFFFFFF8;
                        if ( v162 >= v787 )
                        {
                          v787 = (v787 + 7) & 0xFFFFFFF8;
                          v163 = v162;
                          v164 = GetProcessHeap();
                          v165 = (char *)HeapAlloc(v164, 8u, v163);
                          v166 = v165;
                          if ( v165 )
                          {
                            v764 = (size_t)v165;
                            *(_DWORD *)v165 = v765;
                            v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, &v764);
                            if ( v161 >= 0 )
                            {
                              v168 = v764;
                              *(_DWORD *)v764 = DWORD1(v765);
                              v161 = RtlULongLongAdd(v168, v167, &v764);
                              if ( v161 >= 0 )
                              {
                                *(_QWORD *)&v166[v787 - 8] = v865;
                                memcpy_0((void *)v764, *((const void **)&v765 + 1), DWORD1(v765));
                                v160 = v787;
                                v159 = (size_t)v166;
                                pcchLength = (size_t)v166;
                                v166 = 0LL;
                              }
                            }
                            if ( v166 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v166);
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
                      v5 = v161 | 0x10000000;
                      LODWORD(v760) = v5;
                      if ( v5 < 0 )
                        goto LABEL_510;
                      v884 = 0LL;
                      v170 = 0LL;
                      v868 = 0LL;
                      v869 = 0LL;
                      v870 = 0LL;
                      v840 = 0LL;
                      v866 = 0LL;
                      v764 = 0LL;
                      if ( v159 )
                      {
                        v172 = v160;
                        i = (void *)v160;
                        if ( v160
                          && (v781 = v160 + 8LL,
                              v173 = DirectUI::HAlloc((DirectUI *)v781),
                              v760 = v173,
                              (v174 = v173) != 0LL) )
                        {
                          v175 = 0;
                          for ( k = 0LL; k < v160; ++k )
                            v175 ^= *(_BYTE *)(k + v159);
                          v773 = 0;
                          v177 = 0;
                          LODWORD(dwBytes) = 0;
                          v178 = -1;
                          v768 = -1;
                          v179 = (unsigned __int8 *)v159;
                          v180 = v173;
                          v181 = 0;
                          v182 = v160 & 7;
                          if ( (v160 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v183 = 0;
                            v184 = 0;
                            v185 = 56;
                            do
                            {
                              v186 = *v179;
                              if ( v184 >= 4 )
                                v181 |= v186 << v185;
                              else
                                v183 |= v186 << (v185 - 32);
                              ++v179;
                              ++v184;
                              v185 -= 8;
                            }
                            while ( v184 < v182 );
                            LODWORD(dwBytes) = v183;
                            v177 = v183 ^ 0xB17A307A;
                            v187 = v181 ^ 0x42F6B18D;
                            v773 = v183 ^ 0xB17A307A;
                            v188 = 0;
                            v768 = v181 ^ 0x42F6B18D;
                            if ( (v172 & 7) != 0 )
                            {
                              do
                              {
                                if ( v188 >= 4 )
                                {
                                  v187 = __ROL4__(v187, 8);
                                  *v180 = v187;
                                }
                                else
                                {
                                  v177 = __ROL4__(v177, 8);
                                  *v180 = v177;
                                }
                                ++v180;
                                ++v188;
                              }
                              while ( v188 < v182 );
                              v177 = v773;
                              v187 = v768;
                            }
                            v189 = v182 - 4;
                            if ( v182 - 4 <= 0 )
                            {
                              v768 = 0;
                              v178 = 0;
                              if ( v189 < 0 )
                              {
                                v177 = v177 >> (-8 * v189) << (-8 * v189);
                                v773 = v177;
                              }
                            }
                            else
                            {
                              v178 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
                              v768 = v178;
                            }
                          }
                          v190 = v172 >> 3;
                          if ( v172 >> 3 )
                          {
                            v191 = dwBytes;
                            v192 = v180 + 7;
                            v193 = v179 + 2;
                            do
                            {
                              v194 = *(v193 - 1) | (*(v193 - 2) << 8);
                              v195 = v193[2] << 8;
                              v196 = *v193;
                              v193 += 8;
                              v197 = *(v193 - 7) | ((v196 | (v194 << 8)) << 8);
                              v198 = *(v193 - 3) | ((*(v193 - 4) | ((*(v193 - 5) | v195) << 8)) << 8);
                              v199 = v198 ^ v178;
                              v200 = v177 ^ v197 ^ (v199 - 19032) ^ 0xC81ECB17;
                              v201 = (__ROR4__(v200, 7) + 45493 * __ROR4__(v177 ^ v197 ^ (v199 - 19032), 15)) ^ v199;
                              v202 = (51991 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
                              v203 = (__ROL4__(v202, 5) + 51230 * __ROL4__(v202 ^ 0xCB17, 4)) ^ v201;
                              v204 = (-937506025 - (v203 ^ 0xB1B54A58)) ^ v202;
                              v205 = (45493 * (v204 - 19032) - (v204 >> 6)) ^ v203;
                              v206 = (19032 * (__ROR4__(v205, 15) ^ 0xCB17)) ^ v204;
                              v207 = (51991 * (__ROR4__(~v206, 3) + 51230)) ^ v205;
                              v208 = (v207 + 937486993) ^ v206;
                              v209 = (45493 * (v208 ^ 0xC81E)) ^ __ROR4__(v208, 10) ^ v207;
                              v210 = __ROR4__(v209, 3) ^ (51991 * __ROL4__(v209 ^ 0x4A58, 6)) ^ v208;
                              v211 = (19032 * (__ROR4__(v210, 15) - 51230)) ^ v209;
                              v212 = (v211 >> 15) ^ (19032 * __ROL4__(v211 - 51991, 3)) ^ (v211 >> 1) ^ (19032 * (v211 ^ 0xC81E)) ^ v210;
                              v213 = (45493 * (v212 - 51991) - (v212 >> 13)) ^ v211;
                              v214 = __ROR4__(v213, 11) ^ (51991 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
                              v215 = (v214 + 1313467786) ^ v213;
                              v216 = (19032 * (v215 ^ 0xB1B5) - __ROR4__(v215, 7)) ^ v214;
                              v217 = (45493 * __ROL4__(v216 ^ 0xC81E, 4) - __ROR4__(v216, 16)) ^ v215;
                              v218 = (__ROR4__(v217, 4) + 51991 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
                              v219 = __ROR4__(v218, 9) ^ (51230 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
                              v220 = (19032 * __ROL4__(v219 ^ 0xC81ECB17, 8) - __ROL4__(v219, 2)) ^ v218;
                              v221 = (45493 * __ROR4__(-937506025 - v220, 11) - __ROR4__(v220, 12)) ^ v219;
                              v222 = (v221 >> 8) ^ (51991 * (v221 ^ 0xB1B5)) ^ v220;
                              v773 = v191 ^ v222;
                              v191 = v197;
                              v768 = v181 ^ v222 ^ v221 ^ 0x79AB814F;
                              v181 = v198;
                              *(v192 - 4) = v773;
                              v773 = __ROR4__(v773, 8);
                              *v192 = v768;
                              v192 += 8;
                              v768 = __ROR4__(v768, 8);
                              *(v192 - 13) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v192 - 9) = v768;
                              v768 = __ROR4__(v768, 8);
                              *(v192 - 14) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v192 - 10) = v768;
                              v768 = __ROR4__(v768, 8);
                              *(v192 - 15) = v773;
                              *(v192 - 11) = v768;
                              v177 = __ROR4__(v773, 8);
                              v178 = __ROR4__(v768, 8);
                              v773 = v177;
                              v768 = v178;
                              --v190;
                            }
                            while ( v190 );
                            v170 = (_QWORD *)v764;
                            v172 = (unsigned __int64)i;
                            v174 = v760;
                          }
                          *(_QWORD *)&v174[v172] = v175;
                          v223 = v781;
                          v866 = v781;
                          v840 = v174;
                          v884 = &qword_1806BB098;
                          v868 = 8LL;
                          v870 = 160LL;
                          v869 = xmmword_1806BAFF0;
                          v224 = GetProcessHeap();
                          v225 = HeapAlloc(v224, 8u, 0x30uLL);
                          LODWORD(v159) = 0;
                          v226 = v225;
                          if ( v225 )
                          {
                            *v225 = v223;
                            v227 = GetProcessHeap();
                            v228 = HeapAlloc(v227, 8u, v223);
                            if ( !v228 )
                              goto LABEL_265;
                            *((_QWORD *)v226 + 1) = v228;
                            memcpy_0(v228, v174, v223);
                            v226[4] = 160;
                            v229 = GetProcessHeap();
                            v230 = HeapAlloc(v229, 8u, 0xA0uLL);
                            if ( !v230 )
                              goto LABEL_265;
                            *((_QWORD *)v226 + 3) = v230;
                            *v230 = xmmword_1806BAFF0[0];
                            v230[1] = xmmword_1806BAFF0[1];
                            v230[2] = xmmword_1806BAFF0[2];
                            v230[3] = xmmword_1806BAFF0[3];
                            v230[4] = xmmword_1806BAFF0[4];
                            v230[5] = xmmword_1806BAFF0[5];
                            v230[6] = xmmword_1806BAFF0[6];
                            v230[7] = xmmword_1806BAFF0[7];
                            v230[8] = xmmword_1806BAFF0[8];
                            v230[9] = xmmword_1806BAFF0[9];
                            v226[8] = 8;
                            v231 = GetProcessHeap();
                            v232 = HeapAlloc(v231, 8u, 8uLL);
                            if ( v232 )
                            {
                              *((_QWORD *)v226 + 5) = v232;
                              v170 = v226;
                              *v232 = qword_1806BB098;
                              v171 = 0;
                              v226 = 0LL;
                            }
                            else
                            {
LABEL_265:
                              v171 = -1073741801;
                            }
                            if ( v226 )
                            {
                              v233 = (void *)*((_QWORD *)v226 + 1);
                              if ( v233 )
                              {
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v233);
                                *((_QWORD *)v226 + 1) = 0LL;
                              }
                              v235 = (void *)*((_QWORD *)v226 + 3);
                              if ( v235 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                *((_QWORD *)v226 + 3) = 0LL;
                              }
                              v237 = (void *)*((_QWORD *)v226 + 5);
                              if ( v237 )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, v237);
                                *((_QWORD *)v226 + 5) = 0LL;
                              }
                              v239 = GetProcessHeap();
                              HeapFree(v239, 0, v226);
                            }
                          }
                          else
                          {
                            v171 = -1073741801;
                          }
                          if ( v171 >= 0 )
                          {
                            v829 = v170;
                            v170 = 0LL;
                          }
                        }
                        else
                        {
                          v171 = -1073741823;
                          LODWORD(v159) = 0;
                        }
                        v240 = v840;
                        if ( v840 )
                        {
                          v241 = GetProcessHeap();
                          HeapFree(v241, 0, v240);
                          v840 = 0LL;
                        }
                        if ( v170 )
                        {
                          v242 = (void *)v170[1];
                          if ( v242 )
                          {
                            v243 = GetProcessHeap();
                            HeapFree(v243, 0, v242);
                            v170[1] = 0LL;
                          }
                          v244 = (void *)v170[3];
                          if ( v244 )
                          {
                            v245 = GetProcessHeap();
                            HeapFree(v245, 0, v244);
                            v170[3] = 0LL;
                          }
                          v246 = (void *)v170[5];
                          if ( v246 )
                          {
                            v247 = GetProcessHeap();
                            HeapFree(v247, 0, v246);
                            v170[5] = 0LL;
                          }
                          v248 = GetProcessHeap();
                          HeapFree(v248, 0, v170);
                        }
                        v57 = (int)v776;
                      }
                      else
                      {
                        v171 = -1073741811;
                      }
                      v5 = v171 | 0x10000000;
                      LODWORD(v760) = v5;
                      if ( v5 < 0 )
                        goto LABEL_510;
                      v249 = (const void **)v829;
                      LODWORD(dwBytes) = 4;
                      v250 = RtlUIntAdd(4u, *(_DWORD *)v829, &dwBytes);
                      if ( v250 < 0
                        || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0)
                        || (v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), &dwBytes), v250 < 0)
                        || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0) )
                      {
                        v251 = v804;
                      }
                      else
                      {
                        v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), &dwBytes);
                        v251 = v804;
                        if ( v250 >= 0 )
                          v251 = dwBytes;
                        v804 = v251;
                      }
                      if ( v250 >= 0 )
                      {
                        v252 = v251;
                        v253 = GetProcessHeap();
                        v254 = HeapAlloc(v253, 8u, v252);
                        v255 = v254;
                        if ( v254 )
                        {
                          i = v254;
                          *v254 = *(_DWORD *)v249;
                          v250 = RtlULongLongAdd((unsigned __int64)v254, 4LL, &i);
                          if ( v250 >= 0 )
                          {
                            memcpy_0(i, v249[1], *(unsigned int *)v249);
                            v250 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v249, &i);
                            if ( v250 >= 0 )
                            {
                              v256 = i;
                              *(_DWORD *)i = *((_DWORD *)v249 + 4);
                              v250 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &i);
                              if ( v250 >= 0 )
                              {
                                memcpy_0(i, v249[3], *((unsigned int *)v249 + 4));
                                v250 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v249 + 4), &i);
                                if ( v250 >= 0 )
                                {
                                  v257 = i;
                                  *(_DWORD *)i = *((_DWORD *)v249 + 8);
                                  v250 = RtlULongLongAdd((unsigned __int64)v257, 4LL, &i);
                                  if ( v250 >= 0 )
                                  {
                                    memcpy_0(i, v249[5], *((unsigned int *)v249 + 8));
                                    v250 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v249 + 8), &i);
                                    if ( v250 >= 0 )
                                    {
                                      v57 = v804;
                                      v810 = v255;
                                      v255 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v255 )
                          {
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v255);
                          }
                        }
                        else
                        {
                          v250 = -1073741801;
                        }
                      }
                      v5 = v250 | 0x10000000;
                      LODWORD(v760) = v5;
                      if ( v5 < 0 )
                        goto LABEL_510;
                      v259 = 0;
                      v871 = 0LL;
                      v832 = 0;
                      v831 = 0;
                      v872 = 0LL;
                      v805 = 8;
                      v260 = RtlUIntAdd(8u, (int)v772, &v805);
                      v5 = v260 | 0x10000000;
                      LODWORD(v760) = v260 | 0x10000000;
                      if ( v260 >= 0 )
                      {
                        v262 = (v805 + 7) & 0xFFFFFFF8;
                        if ( v262 >= v805 )
                        {
                          v814 = (v805 + 7) & 0xFFFFFFF8;
                          v263 = RtlUIntAdd(v262, v261, &v814);
                          v264 = v815;
                          v5 = v263;
                          LODWORD(v760) = v263;
                          if ( v263 >= 0 )
                            v264 = v814;
                          v815 = v264;
                        }
                        else
                        {
                          v5 = -1073741675;
                          LODWORD(v760) = -1073741675;
                        }
                        if ( v5 < 0 )
                          goto LABEL_510;
                        if ( !*((_QWORD *)&v765 + 1) || (unsigned int)v765 <= 1 )
                          goto LABEL_321;
                        v265 = (unsigned int *)*((_QWORD *)&v765 + 1);
                        i = (void *)*((_QWORD *)&v765 + 1);
                        while ( 1 )
                        {
                          v266 = *v265;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v265, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            break;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v266, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            break;
                          v265 = (unsigned int *)i;
                          if ( v267 != -1 )
                          {
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            v5 = (int)v760;
                            if ( (int)v760 >= 0 )
                            {
                              v269 = i;
                              v831 = v268;
                              if ( !v268 )
                                v269 = 0LL;
                              v871 = v269;
                            }
                            break;
                          }
                        }
                        if ( v5 < 0 )
                          goto LABEL_510;
                        if ( (unsigned int)v765 > 2 )
                        {
                          v270 = (unsigned int *)*((_QWORD *)&v765 + 1);
                          i = (void *)*((_QWORD *)&v765 + 1);
                          while ( 1 )
                          {
                            v271 = *v270;
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v270, 4LL, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              break;
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v271, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              break;
                            v270 = (unsigned int *)i;
                            if ( (unsigned int)(v273 + 1) >= 2 )
                            {
                              LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                              v5 = (int)v760;
                              if ( (int)v760 >= 0 )
                              {
                                v275 = i;
                                v259 = v274;
                                if ( !v274 )
                                  v275 = 0LL;
                                v832 = v274;
                                v872 = v275;
                              }
                              break;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_510;
                          LODWORD(dwBytes) = 4;
                          LODWORD(v760) = RtlUIntAdd(4u, v272, &dwBytes);
                          v5 = (int)v760;
                          if ( (int)v760 < 0
                            || (LODWORD(v760) = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 = (int)v760, (int)v760 < 0)
                            || (LODWORD(v760) = RtlUIntAdd(dwBytes, v276, &dwBytes), v5 = (int)v760, (int)v760 < 0)
                            || (LODWORD(v760) = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 = (int)v760, (int)v760 < 0) )
                          {
                            v277 = v816;
                          }
                          else
                          {
                            v5 = RtlUIntAdd(dwBytes, v259, &dwBytes);
                            LODWORD(v760) = v5;
                            v277 = v816;
                            if ( v5 >= 0 )
                              v277 = dwBytes;
                            v816 = v277;
                          }
                          if ( v5 < 0 )
                            goto LABEL_510;
                          if ( v277 > 0x400000 )
                          {
                            v5 = -2147418113;
LABEL_509:
                            LODWORD(v760) = v5;
                            goto LABEL_510;
                          }
                          v778 = v277;
                        }
                        else
                        {
LABEL_321:
                          v5 = -1073741811;
                          LODWORD(v760) = -1073741811;
                        }
                      }
                      if ( v5 < 0 )
                        goto LABEL_510;
                      v278 = v778;
                      v279 = 0;
                      v280 = GetProcessHeap();
                      v281 = (unsigned int *)HeapAlloc(v280, 8u, v278);
                      if ( v281 )
                      {
                        v282 = v281;
                        v790 = v281;
                      }
                      else
                      {
                        v282 = (unsigned int *)v790;
                        v279 = -1073741801;
                      }
                      v5 = v279 | 0x10000000;
                      LODWORD(v760) = v5;
                      if ( v5 < 0 )
                        goto LABEL_510;
                      if ( !v810 || !v282 )
                      {
                        v5 = -2147024809;
                        goto LABEL_509;
                      }
                      v901[0] = v810;
                      v903 = v778;
                      v902 = v57;
                      v901[1] = v282;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v285 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v286 = ((__int64 (__fastcall *)(__int64, _QWORD *))v285)(134LL, v901);
                        v284 = v778;
                        v5 = v286 | 0x10000000;
                        if ( v286 >= 0 )
                          v284 = v903;
                        v778 = v284;
                      }
                      else
                      {
                        v283 = GetLastError();
                        LODWORD(v760) = v283;
                        v5 = v283;
                        if ( v283 > 0 )
                        {
                          v5 = (unsigned __int16)v283 | 0x80070000;
                          LODWORD(v760) = v5;
                        }
                        v284 = v778;
                        if ( v5 < 0 )
                          goto LABEL_372;
                        v5 = -2147467259;
                      }
                      LODWORD(v760) = v5;
LABEL_372:
                      if ( v5 == -805306333 )
                      {
                        v5 = -2147024774;
                        LODWORD(v760) = -2147024774;
LABEL_510:
                        v394 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v394);
                        }
                        v396 = v829;
                        if ( v829 )
                        {
                          v397 = (void *)*((_QWORD *)v829 + 1);
                          if ( v397 )
                          {
                            v398 = GetProcessHeap();
                            HeapFree(v398, 0, v397);
                            v396[1] = 0LL;
                          }
                          v399 = (void *)v396[3];
                          if ( v399 )
                          {
                            v400 = GetProcessHeap();
                            HeapFree(v400, 0, v399);
                            v396[3] = 0LL;
                          }
                          v401 = (void *)v396[5];
                          if ( v401 )
                          {
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v401);
                            v396[5] = 0LL;
                          }
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v396);
                          v829 = 0LL;
                        }
                        v404 = v810;
                        if ( v810 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                        }
                        v406 = v790;
                        if ( v790 )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                        }
                        v408 = v803;
                        if ( v803 )
                        {
                          v409 = (void *)*((_QWORD *)v803 + 1);
                          if ( v409 )
                          {
                            v410 = GetProcessHeap();
                            HeapFree(v410, 0, v409);
                            v408[1] = 0LL;
                          }
                          v411 = (void *)v408[3];
                          if ( v411 )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v411);
                            v408[3] = 0LL;
                          }
                          v413 = (void *)v408[5];
                          if ( v413 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v413);
                            v408[5] = 0LL;
                          }
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v408);
                        }
                        v416 = v777;
                        if ( v777 )
                        {
                          v417 = GetProcessHeap();
                          HeapFree(v417, 0, v416);
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        if ( !(_DWORD)v792 )
                        {
LABEL_536:
                          v5 = -1073425151;
                          goto LABEL_106;
                        }
                        if ( *((_QWORD *)&v792 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v792 + 1);
                          LODWORD(v760) = RtlULongLongAdd(*((unsigned __int64 *)&v792 + 1), 4LL, &pcchLength);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                          {
                            v418 = v834;
                            v419 = v874;
                          }
                          else
                          {
                            v419 = (int *)pcchLength;
                            v834 = v418;
                            if ( !v418 )
                              v419 = 0LL;
                            v874 = v419;
                          }
                          if ( (int)v760 < 0 )
                            goto LABEL_107;
                          if ( v418 != 4 )
                            goto LABEL_105;
                          v795 = *v419;
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v760) = -1073741811;
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        v5 = v795;
                        if ( v795 == -805306333 )
                          v5 = -2147024774;
                        LODWORD(v760) = v5;
                        v795 = v5;
                        if ( v5 != -2147024774 && v5 < 0 )
                          goto LABEL_107;
                        if ( (_DWORD)v792 != 6 )
                          goto LABEL_536;
                        if ( *((_QWORD *)&v792 + 1) )
                        {
                          v420 = (void *)*((_QWORD *)&v792 + 1);
                          i = (void *)*((_QWORD *)&v792 + 1);
                          do
                          {
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v420, 4LL, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              goto LABEL_563;
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v421, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              goto LABEL_563;
                            v420 = i;
                          }
                          while ( v422 == -1 );
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                          {
LABEL_563:
                            v423 = v835;
                            v424 = v875;
                            goto LABEL_564;
                          }
                          v424 = i;
                          v835 = v423;
                          if ( !v423 )
                            v424 = 0LL;
                          v875 = v424;
LABEL_564:
                          if ( v5 < 0 )
                            goto LABEL_107;
                          if ( v423 != 8 )
                            goto LABEL_105;
                          v880 = *v424;
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v760) = -1073741811;
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        if ( *((_QWORD *)&v792 + 1) )
                        {
                          v425 = (void *)*((_QWORD *)&v792 + 1);
                          i = (void *)*((_QWORD *)&v792 + 1);
                          do
                          {
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v425, 4LL, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              goto LABEL_578;
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v426, &i);
                            v5 = (int)v760;
                            if ( (int)v760 < 0 )
                              goto LABEL_578;
                            v425 = i;
                          }
                          while ( (unsigned int)(v427 + 1) < 2 );
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                          {
LABEL_578:
                            v428 = v836;
                            v429 = v876;
                            goto LABEL_579;
                          }
                          v429 = i;
                          v836 = v428;
                          if ( !v428 )
                            v429 = 0LL;
                          v876 = v429;
LABEL_579:
                          if ( v5 < 0 )
                            goto LABEL_107;
                          if ( v428 != 4 )
                            goto LABEL_105;
                          v842 = *v429;
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v760) = -1073741811;
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        if ( !*((_QWORD *)&v792 + 1) )
                        {
                          v5 = -1073741811;
                          goto LABEL_106;
                        }
                        v430 = (void *)*((_QWORD *)&v792 + 1);
                        i = (void *)*((_QWORD *)&v792 + 1);
                        while ( 1 )
                        {
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v430, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            break;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v431, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            break;
                          v430 = i;
                          if ( (unsigned int)(v432 + 1) >= 3 )
                          {
                            LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            v5 = (int)v760;
                            if ( (int)v760 >= 0 )
                            {
                              v434 = i;
                              v837 = v433;
                              if ( !v433 )
                                v434 = 0LL;
                              v877 = v434;
                            }
                            break;
                          }
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        v435 = (unsigned int *)*((_QWORD *)&v792 + 1);
                        i = (void *)*((_QWORD *)&v792 + 1);
                        do
                        {
                          v436 = *v435;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v435, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            goto LABEL_602;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v436, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            goto LABEL_602;
                          v435 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v437 + 1) < 4 );
                        LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                        v5 = (int)v760;
                        if ( (int)v760 < 0 )
                        {
LABEL_602:
                          v438 = v838;
                          v439 = v878;
                          goto LABEL_603;
                        }
                        v439 = (unsigned int *)i;
                        v838 = v438;
                        if ( !v438 )
                          v439 = 0LL;
                        v878 = v439;
LABEL_603:
                        if ( v5 < 0 )
                        {
                          v440 = v839;
                        }
                        else
                        {
                          if ( v438 != 4 )
                            goto LABEL_105;
                          v440 = *v439;
                          v839 = *v439;
                        }
                        if ( v5 < 0 )
                          goto LABEL_107;
                        v441 = (unsigned int *)*((_QWORD *)&v792 + 1);
                        i = (void *)*((_QWORD *)&v792 + 1);
                        do
                        {
                          v442 = *v441;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v441, 4LL, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            goto LABEL_616;
                          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, v442, &i);
                          v5 = (int)v760;
                          if ( (int)v760 < 0 )
                            goto LABEL_616;
                          v441 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v445 + 1) < 5 );
                        LODWORD(v760) = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                        v5 = (int)v760;
                        if ( (int)v760 < 0 )
                        {
LABEL_616:
                          v446 = v841;
                          v447 = v879;
                          goto LABEL_617;
                        }
                        v447 = i;
                        v841 = v446;
                        if ( !v446 )
                          v447 = 0LL;
                        v879 = v447;
LABEL_617:
                        if ( v5 < 0 )
                        {
                          v448 = v817;
LABEL_621:
                          if ( v5 < 0 )
                            goto LABEL_107;
                          if ( v855 == v880 )
                          {
                            v825 = v842;
                            v824 = v440;
                            v806 = v448;
                            if ( v440 > 4 || v443 > 4 )
                            {
                              v5 = -2147024774;
                              LODWORD(v760) = -2147024774;
                              goto LABEL_107;
                            }
                            memcpy_0(v861, v444, v443);
                            if ( v795 )
                              v5 = v795;
                            goto LABEL_106;
                          }
                          goto LABEL_536;
                        }
                        if ( v446 == 4 )
                        {
                          v448 = *v447;
                          v817 = *v447;
                          goto LABEL_621;
                        }
LABEL_105:
                        v5 = -1073741789;
LABEL_106:
                        LODWORD(v760) = v5;
                        goto LABEL_107;
                      }
                      if ( v5 < 0 )
                        goto LABEL_510;
                      v287 = 0LL;
                      if ( v284 < 4 )
                      {
                        v288 = -1073741762;
                        goto LABEL_432;
                      }
                      v289 = *v282;
                      v290 = v282 + 1;
                      if ( v282 + 1 < v282 )
                        goto LABEL_430;
                      if ( v284 - 4 < (unsigned int)v289 )
                      {
LABEL_379:
                        v288 = -1073741762;
LABEL_431:
                        LODWORD(v159) = 0;
                        goto LABEL_432;
                      }
                      v291 = (unsigned int *)((char *)v290 + v289);
                      if ( (unsigned int *)((char *)v290 + v289) < v290 || (unsigned int)(v289 + 4) < 4 )
                        goto LABEL_430;
                      if ( v284 - ((_DWORD)v289 + 4) < 4 )
                        goto LABEL_379;
                      v292 = *v291;
                      v293 = v291 + 1;
                      v764 = (size_t)(v291 + 1);
                      if ( v291 + 1 < v291 )
                        goto LABEL_430;
                      v294 = v289 + 8;
                      if ( (int)v289 + 8 < (unsigned int)(v289 + 4) )
                        goto LABEL_430;
                      if ( v284 - v294 < (unsigned int)v292 )
                        goto LABEL_379;
                      v295 = (unsigned int *)((char *)v293 + v292);
                      if ( (unsigned int *)((char *)v293 + v292) < v293 )
                        goto LABEL_430;
                      v296 = v292 + v294;
                      if ( (unsigned int)v292 + v294 < v294 )
                        goto LABEL_430;
                      if ( v284 - v296 < 4 )
                        goto LABEL_379;
                      v297 = *v295;
                      v772 = v295 + 1;
                      if ( v295 + 1 < v295 )
                        goto LABEL_430;
                      v298 = v296 + 4;
                      if ( v296 + 4 < v296 )
                        goto LABEL_430;
                      if ( v284 - v298 < (unsigned int)v297 )
                        goto LABEL_379;
                      if ( (unsigned int)v297 + v298 < v298 )
                      {
LABEL_430:
                        v288 = -1073741675;
                        goto LABEL_431;
                      }
                      if ( v284 != (_DWORD)v297 + v298 || (unsigned int)(v289 + v297 + v292) + 12LL != v284 )
                        goto LABEL_379;
                      v299 = GetProcessHeap();
                      v300 = HeapAlloc(v299, 8u, 0x30uLL);
                      if ( !v300 )
                      {
                        v288 = -1073741801;
                        LODWORD(v159) = 0;
LABEL_420:
                        if ( v288 >= 0 )
                        {
                          v803 = v287;
                          v287 = 0LL;
                        }
                        if ( v287 )
                        {
                          v315 = (void *)v287[1];
                          if ( v315 )
                          {
                            v316 = GetProcessHeap();
                            HeapFree(v316, 0, v315);
                            v287[1] = 0LL;
                          }
                          v317 = (void *)v287[3];
                          if ( v317 )
                          {
                            v318 = GetProcessHeap();
                            HeapFree(v318, 0, v317);
                            v287[3] = 0LL;
                          }
                          v319 = (void *)v287[5];
                          if ( v319 )
                          {
                            v320 = GetProcessHeap();
                            HeapFree(v320, 0, v319);
                            v287[5] = 0LL;
                          }
                          v321 = GetProcessHeap();
                          HeapFree(v321, 0, v287);
                        }
LABEL_432:
                        v5 = v288 | 0x10000000;
                        LODWORD(v760) = v5;
                        if ( v5 < 0 )
                          goto LABEL_510;
                        v322 = 0LL;
                        v811 = 0LL;
                        v323 = 0;
                        v853 = 0LL;
                        LODWORD(v760) = 0;
                        if ( !v803
                          || (v324 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (v772 = v324) == 0LL)
                          || !*(_DWORD *)v803 )
                        {
                          v323 = -1073741811;
                          goto LABEL_474;
                        }
                        v325 = *(unsigned int *)v803;
                        LODWORD(i) = 0;
                        if ( !v325 )
                          goto LABEL_471;
                        v326 = v325 - 8;
                        v781 = v326;
                        v327 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v326);
                        v764 = (size_t)v327;
                        v329 = v327;
                        if ( !v327 )
                        {
                          v322 = v811;
                          goto LABEL_471;
                        }
                        LODWORD(v776) = 0;
                        LOBYTE(v328) = 0;
                        v330 = v324;
                        LOBYTE(v763) = 0;
                        v331 = v327;
                        v332 = 0;
                        v333 = v326 & 7;
                        if ( (v326 & 7) != 0 )
                        {
                          v766 = -1;
                          v770 = 0;
                          v334 = 0;
                          LODWORD(dwBytes) = 0;
                          v335 = 56;
                          do
                          {
                            v336 = *v330;
                            if ( v334 >= 4 )
                              v332 |= v336 << v335;
                            else
                              LODWORD(v159) = (v336 << (v335 - 32)) | v159;
                            ++v330;
                            ++v334;
                            v335 -= 8;
                          }
                          while ( v334 < v333 );
                          LODWORD(v776) = v159;
                          LODWORD(dwBytes) = v332;
                          v337 = v332 ^ 0x699A899C;
                          LODWORD(v322) = v159 ^ 0x92F65A5;
                          v766 = v337;
                          v770 = v159 ^ 0x92F65A5;
                          v338 = 0;
                          if ( (v326 & 7) != 0 )
                          {
                            do
                            {
                              if ( v338 >= 4 )
                              {
                                v337 = __ROL4__(v337, 8);
                                *(_BYTE *)v331 = v337;
                              }
                              else
                              {
                                LODWORD(v322) = __ROL4__((_DWORD)v322, 8);
                                *(_BYTE *)v331 = (_BYTE)v322;
                              }
                              v331 = (DirectUI *)((char *)v331 + 1);
                              ++v338;
                            }
                            while ( v338 < v333 );
                            LODWORD(v322) = v770;
                            v337 = v766;
                          }
                          v339 = v333 - 4;
                          if ( v333 - 4 > 0 )
                          {
                            v332 = v337 >> (8 * (4 - v339)) << (8 * (4 - v339));
                            v766 = v332;
                            goto LABEL_457;
                          }
                          v766 = 0;
                          v332 = 0;
                          if ( v339 >= 0 )
                          {
LABEL_457:
                            v340 = v326 >> 3;
                            if ( v326 >> 3 )
                            {
                              LODWORD(v328) = dwBytes;
                              v341 = (char *)v331 + 7;
                              v342 = (int)v776;
                              v343 = v330 + 2;
                              do
                              {
                                v344 = *(v343 - 1) | (*(v343 - 2) << 8);
                                v345 = v343[2] << 8;
                                v346 = *v343;
                                v343 += 8;
                                v347 = *(v343 - 7) | ((v346 | (v344 << 8)) << 8);
                                v348 = v347 ^ (unsigned int)v322;
                                v349 = *(v343 - 3) | ((*(v343 - 4) | ((*(v343 - 5) | v345) << 8)) << 8);
                                v350 = v348 ^ v349 ^ v332 ^ 0xAC987321;
                                v351 = (__ROL4__(v350, 10) + 4991 * __ROL4__(v350 + 1419157410, 5)) ^ v348;
                                v352 = (43881 * __ROR4__(v351 + 133239679, 9) - __ROL4__(v351, 2)) ^ v350;
                                v353 = (24670 * (v352 - 4991) - (v352 >> 13)) ^ v351;
                                v354 = (2033 * __ROL4__(v353 ^ 0xAB69, 6) - __ROL4__(v353, 2)) ^ v352;
                                v355 = (133239679 - (v354 ^ 0xAB69605E)) ^ v353;
                                v356 = (43881 * (v355 ^ 0x137F)) ^ __ROR4__(v355, 6) ^ v354;
                                v357 = (__ROL4__(v356, 2) + 24670 * __ROR4__(v356 + 133239679, 15)) ^ v355;
                                v358 = (2033 * __ROR4__(v357 + 1419157410, 14) - __ROL4__(v357, 8)) ^ v356;
                                v359 = __ROR4__(v358, 10) ^ (4991 * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                v360 = (v359 >> 10) ^ (43881 * (v359 ^ 0x7F1)) ^ v358;
                                v361 = (2033 * (__ROR4__(~v360, 5) + 24670)) ^ v359;
                                v362 = v360 ^ (v361 - 2033) ^ 0xAB69605E;
                                v363 = ((v362 >> 2) + 4991 * __ROL4__(v360 ^ (v361 - 2033) ^ 0xAB6967AF, 2)) ^ v361;
                                v364 = (__ROL4__(v363, 7) + 43881 * __ROR4__(v363 - 133239679, 6)) ^ v362;
                                v365 = (24670 * (v364 ^ 0x137F) + __ROR4__(v364, 9)) ^ v363;
                                v366 = (__ROL4__(v365, 7) + 2033 * __ROL4__(v365 ^ 0xAB69, 5)) ^ v364;
                                v367 = v365 ^ v366 ^ 0xAC987321;
                                v368 = (4991 * (__ROR4__(v367, 3) - 43881)) ^ v366;
                                v369 = (24670 * __ROR4__(v368 - 133239679, 1) - __ROR4__(v368, 6)) ^ v367;
                                v370 = (__ROL4__(v369, 14) + 2033 * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                                v371 = (4991 * __ROL4__(v370 - 1419157410, 15) - __ROR4__(v370, 14)) ^ v369;
                                v372 = (v371 >> 3) ^ (43881 * (v371 ^ 0x605E)) ^ v370;
                                v766 = (unsigned int)v328 ^ v372;
                                v328 = (void *)v349;
                                v373 = v342 ^ __ROL4__(v372, 2) ^ (24670 * __ROL4__(v372 ^ 0x7F1137F, 4));
                                v342 = v347;
                                v770 = v373 ^ v371;
                                *(v341 - 4) = v373 ^ v371;
                                v770 = __ROR4__(v770, 8);
                                *v341 = v766;
                                v341 += 8;
                                v766 = __ROR4__(v766, 8);
                                *(v341 - 13) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v341 - 9) = v766;
                                v766 = __ROR4__(v766, 8);
                                *(v341 - 14) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v341 - 10) = v766;
                                v766 = __ROR4__(v766, 8);
                                *(v341 - 15) = v770;
                                *(v341 - 11) = v766;
                                LODWORD(v322) = __ROR4__(v770, 8);
                                v332 = __ROR4__(v766, 8);
                                v770 = (int)v322;
                                v766 = v332;
                                --v340;
                              }
                              while ( v340 );
                              LOBYTE(v328) = v763;
                              v323 = (int)v760;
                              v326 = v781;
                              v329 = (DirectUI *)v764;
                            }
                            LODWORD(v159) = 0;
                            for ( m = 0LL; m < v326; ++m )
                              LOBYTE(v328) = *((_BYTE *)v329 + m) ^ (unsigned __int8)v328;
                            if ( (unsigned __int8)v328 == *(_QWORD *)((char *)v772 + v326) )
                            {
                              v375 = (int)i;
                              v322 = v329;
                              v811 = v329;
                              v329 = 0LL;
                              v853 = v326;
                            }
                            else
                            {
                              v322 = v811;
                              v375 = -1073425151;
                            }
                            if ( v329 )
                            {
                              DirectUI::HFree(v329, v328);
                              v322 = v811;
                            }
                            if ( v375 >= 0 )
                            {
                              v777 = v322;
                              v322 = 0LL;
                              v811 = 0LL;
                              v791 = v853;
                              goto LABEL_472;
                            }
LABEL_471:
                            v323 = -1073741823;
LABEL_472:
                            if ( v322 )
                            {
                              v376 = GetProcessHeap();
                              HeapFree(v376, 0, v322);
                              v811 = 0LL;
                            }
LABEL_474:
                            v5 = v323 | 0x10000000;
                            LODWORD(v760) = v5;
                            if ( v5 < 0 )
                              goto LABEL_510;
                            LODWORD(dwBytes) = 0;
                            v764 = (size_t)v777;
                            if ( v791 >= 4 )
                            {
                              LODWORD(v772) = *(_DWORD *)v777;
                              v378 = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v764);
                              if ( v378 < 0 )
                                goto LABEL_508;
                              v378 = RtlUIntAdd(0, v377, &dwBytes);
                              if ( v378 < 0 )
                                goto LABEL_508;
                              if ( v791 - (unsigned int)dwBytes >= v380 )
                              {
                                v381 = *(unsigned int *)v764;
                                v378 = RtlULongLongAdd(v764, v379, &v764);
                                if ( v378 < 0 )
                                  goto LABEL_508;
                                v378 = RtlUIntAdd(dwBytes, v382, &dwBytes);
                                if ( v378 < 0 )
                                  goto LABEL_508;
                                if ( v791 - (unsigned int)dwBytes >= (unsigned int)v381 )
                                {
                                  v378 = RtlUIntAdd(dwBytes, v381, &dwBytes);
                                  if ( v378 < 0 )
                                    goto LABEL_508;
                                  v384 = (const void *)v764;
                                  if ( (unsigned __int64)v791 + v383 >= v381 + v764 && v383 + v791 - v381 - v764 < 8 )
                                  {
                                    v385 = 0LL;
                                    v378 = 0;
                                    if ( !v764 )
                                      goto LABEL_497;
                                    v378 = RtlULongLongAdd(v764, (unsigned int)v381, &v781);
                                    if ( v378 < 0 )
                                      goto LABEL_505;
                                    v387 = v781;
                                    if ( (unsigned __int64)v384 < v781 )
                                    {
                                      do
                                      {
                                        v378 = RtlULongLongAdd(v386, 4LL, &v781);
                                        if ( v378 < 0 )
                                          goto LABEL_508;
                                        if ( v781 > v389 )
                                          goto LABEL_500;
                                        v390 = RtlUIntAdd(4u, *v388, &i);
                                        v378 = v390;
                                        if ( v390 >= 0 )
                                          v392 = (unsigned int)i;
                                        v833 = v392;
                                        if ( v390 < 0 )
                                          goto LABEL_508;
                                        v378 = RtlULongLongAdd(v391, v392, &v764);
                                        if ( v378 < 0 )
                                          goto LABEL_508;
                                        v386 = v764;
                                        if ( v764 > v387 )
                                          goto LABEL_500;
                                        LODWORD(v159) = v159 + 1;
                                      }
                                      while ( v764 < v387 );
                                    }
                                    if ( v386 == v387 )
                                    {
LABEL_497:
                                      if ( (_DWORD)v381 )
                                      {
                                        v393 = GetProcessHeap();
                                        v385 = HeapAlloc(v393, 8u, v381);
                                        if ( !v385 )
                                        {
                                          v378 = -1073741801;
                                          goto LABEL_505;
                                        }
                                        v378 = 0;
                                      }
                                      if ( v384 )
                                        memcpy_0(v385, v384, v381);
                                      *((_QWORD *)&v792 + 1) = v385;
                                      *(_QWORD *)&v792 = __PAIR64__(v381, v159);
LABEL_505:
                                      if ( v378 < 0 || (_DWORD)v772 == (_DWORD)v792 )
                                        goto LABEL_508;
                                      goto LABEL_507;
                                    }
LABEL_500:
                                    v378 = -1073741811;
LABEL_508:
                                    v5 = v378 | 0x10000000;
                                    goto LABEL_509;
                                  }
                                }
                              }
                            }
LABEL_507:
                            v378 = -1073741762;
                            goto LABEL_508;
                          }
                          LODWORD(v322) = (unsigned int)v322 >> (-8 * v339) << (-8 * v339);
                        }
                        else
                        {
                          LODWORD(dwBytes) = -1;
                          v766 = 0;
                        }
                        v770 = (int)v322;
                        goto LABEL_457;
                      }
                      v288 = 0;
                      if ( v790 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v300 = 0;
                        v300[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v300 = v289;
                        v301 = GetProcessHeap();
                        v302 = HeapAlloc(v301, 8u, v289);
                        if ( !v302 )
                        {
LABEL_399:
                          v288 = -1073741801;
                          LODWORD(v159) = 0;
                          goto LABEL_412;
                        }
                        v300[1] = v302;
                        memcpy_0(v302, (char *)v790 + 4, v289);
                      }
                      v159 = v764;
                      if ( v764 )
                      {
                        *((_DWORD *)v300 + 4) = v292;
                        v303 = GetProcessHeap();
                        v304 = HeapAlloc(v303, 8u, v292);
                        if ( !v304 )
                          goto LABEL_399;
                        v300[3] = v304;
                        v288 = 0;
                        memcpy_0(v304, (const void *)v159, v292);
                        LODWORD(v159) = 0;
                      }
                      else
                      {
                        *((_DWORD *)v300 + 4) = 0;
                        v300[3] = 0LL;
                      }
                      v305 = v772;
                      if ( v772 )
                      {
                        *((_DWORD *)v300 + 8) = v297;
                        v306 = GetProcessHeap();
                        v307 = HeapAlloc(v306, 8u, v297);
                        if ( !v307 )
                        {
                          v288 = -1073741801;
                          goto LABEL_412;
                        }
                        v300[5] = v307;
                        v288 = 0;
                        memcpy_0(v307, v305, v297);
                      }
                      else
                      {
                        *((_DWORD *)v300 + 8) = 0;
                        v300[5] = 0LL;
                      }
                      v287 = v300;
                      v300 = 0LL;
LABEL_412:
                      if ( v300 )
                      {
                        v308 = (void *)v300[1];
                        if ( v308 )
                        {
                          v309 = GetProcessHeap();
                          HeapFree(v309, 0, v308);
                          v300[1] = 0LL;
                        }
                        v310 = (void *)v300[3];
                        if ( v310 )
                        {
                          v311 = GetProcessHeap();
                          HeapFree(v311, 0, v310);
                          v300[3] = 0LL;
                        }
                        v312 = (void *)v300[5];
                        if ( v312 )
                        {
                          v313 = GetProcessHeap();
                          HeapFree(v313, 0, v312);
                          v300[5] = 0LL;
                        }
                        v314 = GetProcessHeap();
                        HeapFree(v314, 0, v300);
                      }
                      goto LABEL_420;
                    }
                    v137 = (int *)*((_QWORD *)&v765 + 1);
                    v764 = *((_QWORD *)&v765 + 1);
                    if ( (_DWORD)v765 )
                    {
                      do
                      {
                        v138 = RtlUIntAdd(v65, *v137, &i);
                        LODWORD(v760) = v138;
                        v5 = v138;
                        if ( v138 >= 0 )
                          v140 = (unsigned int)i;
                        v802 = v140;
                        if ( v138 < 0 )
                          goto LABEL_197;
                        LODWORD(v760) = RtlULongLongAdd(v139, v140, &v764);
                        v5 = (int)v760;
                        if ( (int)v760 < 0 )
                          goto LABEL_197;
                        v137 = (int *)v764;
                      }
                      while ( v141 + 1 < (unsigned int)v765 );
                    }
                    LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v137, v65, &v785);
                    v5 = (int)v760;
                    if ( (int)v760 < 0 )
                      goto LABEL_197;
                    if ( (unsigned __int64)(v142 + 2) <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                    {
                      v143 = v785;
                      *v142 = v65;
                      *v143 = v820;
                      LODWORD(v765) = v765 + 1;
                      goto LABEL_197;
                    }
LABEL_176:
                    v5 = -1073741789;
                    LODWORD(v760) = -1073741789;
                    goto LABEL_107;
                  }
                }
              }
            }
            else
            {
              v5 = -1073741811;
              LODWORD(v760) = -1073741811;
            }
            if ( v5 < 0 )
              goto LABEL_107;
            goto LABEL_180;
          }
          v67 = (int *)*((_QWORD *)&v765 + 1);
          v764 = *((_QWORD *)&v765 + 1);
          if ( (_DWORD)v765 )
          {
            while ( 1 )
            {
              v68 = RtlUIntAdd(4u, *v67, &i);
              LODWORD(v760) = v68;
              v5 = v68;
              if ( v68 >= 0 )
                v71 = (unsigned int)i;
              v798 = v71;
              if ( v68 < 0 )
                break;
              LODWORD(v760) = RtlULongLongAdd(v70, v71, &v764);
              v5 = (int)v760;
              if ( (int)v760 < 0 )
                goto LABEL_85;
              v67 = (int *)v764;
              if ( v72 + 1 >= (unsigned int)v765 )
                goto LABEL_80;
            }
            v65 = v69;
            goto LABEL_89;
          }
LABEL_80:
          LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v785);
          v5 = (int)v760;
          if ( (int)v760 < 0 )
          {
            v65 = v52;
            goto LABEL_89;
          }
          if ( (unsigned __int64)v73 + v15 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
          {
            v5 = -1073741789;
            LODWORD(v760) = -1073741789;
            goto LABEL_83;
          }
          v74 = v785;
          *v73 = v15;
          memcpy_0(v74, v14, v15);
          LODWORD(v765) = v765 + 1;
        }
        else
        {
          v5 = -1073741811;
          LODWORD(v760) = -1073741811;
        }
LABEL_85:
        v65 = 4LL;
        goto LABEL_89;
      }
      v58 = (int *)*((_QWORD *)&v765 + 1);
      v764 = *((_QWORD *)&v765 + 1);
      if ( (_DWORD)v765 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, &i);
          LODWORD(v760) = v59;
          v5 = v59;
          if ( v59 >= 0 )
            v61 = (unsigned int)i;
          v796 = v61;
          if ( v59 < 0 )
            break;
          LODWORD(v760) = RtlULongLongAdd(v60, v61, &v764);
          v5 = (int)v760;
          if ( (int)v760 < 0 )
            break;
          v58 = (int *)v764;
          if ( v62 + 1 >= (unsigned int)v765 )
            goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        LODWORD(v760) = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v785);
        v5 = (int)v760;
        if ( (int)v760 >= 0 )
        {
          if ( (unsigned __int64)v63 + v11 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
            goto LABEL_44;
          v64 = v785;
          *v63 = v11;
          memcpy_0(v64, v10, v11);
          LODWORD(v765) = v765 + 1;
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v760) = -1073741811;
    }
    v57 = 0;
    goto LABEL_66;
  }
  v5 = -2147024882;
LABEL_1017:
  v751 = v797;
LABEL_1018:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v793);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
LABEL_1021:
        v752 = v5;
        goto LABEL_1033;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1021;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1021;
    goto LABEL_1028;
  }
  if ( v751 != 4 )
  {
LABEL_1028:
    v752 = -1073418210;
    goto LABEL_1033;
  }
  IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v845);
  v752 = v852;
  if ( IsNull )
    v754 = 0LL;
  v794 = *v754;
LABEL_1033:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v845);
  if ( v752 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)v752);
  v827 = 2;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v827);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)PolicyInt);
  v826 = 1;
  v756 = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowSuggestedAppsInWindowsInkWorkspace", &v826);
  if ( v756 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)v756);
  if ( v826 <= 0 || v827 <= 0 || !v794 )
    v2 = 0;
  *(_BYTE *)v3 = v2;
  return 0LL;
}
