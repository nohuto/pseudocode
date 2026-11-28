/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180324120
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r14
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  int v10; // esi
  size_t v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned __int64 v15; // rax
  int v16; // r14d
  unsigned int v17; // ecx
  int v18; // esi
  int v19; // r15d
  unsigned int v20; // eax
  int v21; // esi
  int v22; // esi
  unsigned int v23; // r10d
  int v24; // r11d
  unsigned int v25; // ecx
  int v26; // esi
  unsigned int v27; // eax
  int v28; // esi
  int v29; // ecx
  int v30; // esi
  unsigned int v31; // ebx
  HANDLE v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // rdx
  unsigned int v35; // r10d
  void *v36; // rbx
  HANDLE v37; // rax
  void *v38; // rbx
  HANDLE v39; // rax
  HANDLE v40; // rax
  HANDLE v41; // rax
  void *v42; // r14
  void *v43; // r13
  HANDLE v44; // rax
  void *v45; // rax
  void *v46; // r15
  size_t v47; // rsi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // r12
  unsigned int v51; // r14d
  unsigned int v52; // r11d
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // r9d
  int v56; // eax
  unsigned int v57; // r11d
  int v58; // r9d
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // ebx
  HANDLE v62; // rax
  LPVOID v63; // rax
  __int64 v64; // r11
  int v65; // eax
  _DWORD *v66; // r9
  _DWORD *v67; // rdx
  unsigned int v68; // r11d
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  size_t v73; // r8
  unsigned int v74; // ecx
  unsigned int v75; // eax
  unsigned int v76; // r10d
  unsigned int v77; // r11d
  __int64 v78; // r8
  unsigned int v79; // r8d
  _DWORD *v80; // rdx
  unsigned int v81; // ecx
  unsigned int v82; // eax
  _DWORD *v83; // rdx
  unsigned int v84; // ecx
  unsigned int v85; // eax
  _DWORD *v86; // rdx
  unsigned int v87; // ecx
  unsigned int v88; // eax
  unsigned __int8 *v89; // r13
  unsigned int v90; // r15d
  int v91; // r12d
  unsigned int v92; // r11d
  unsigned int v93; // ebx
  HANDLE v94; // rax
  unsigned __int8 *v95; // rbx
  int v96; // esi
  HANDLE v97; // rax
  _QWORD *v98; // r14
  int v99; // esi
  unsigned __int64 v100; // rsi
  HANDLE v101; // rax
  _BYTE *v102; // rax
  char *v103; // r12
  unsigned __int8 v104; // dl
  unsigned __int64 mm; // rcx
  int v106; // ebx
  unsigned __int8 *v107; // r10
  _BYTE *v108; // r11
  unsigned int v109; // r8d
  int v110; // r13d
  int v111; // r9d
  int v112; // r15d
  int v113; // ebx
  char v114; // r8
  int v115; // eax
  unsigned int v116; // ebx
  int v117; // eax
  int v118; // eax
  unsigned __int64 v119; // r15
  int v120; // r14d
  _BYTE *v121; // r12
  unsigned __int8 *v122; // rsi
  int v123; // r11d
  int v124; // r10d
  int v125; // eax
  int v126; // r11d
  int v127; // r10d
  int v128; // ebx
  unsigned int v129; // r9d
  int v130; // ebx
  int v131; // r9d
  int v132; // ebx
  unsigned int v133; // r9d
  int v134; // ebx
  int v135; // r9d
  int v136; // ebx
  int v137; // r9d
  int v138; // ebx
  int v139; // r9d
  unsigned int v140; // ebx
  unsigned int v141; // r9d
  int v142; // ebx
  int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  int v146; // ebx
  int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  unsigned int v150; // ebx
  int v151; // r9d
  unsigned int v152; // esi
  HANDLE v153; // rax
  _DWORD *v154; // rax
  _DWORD *v155; // rbx
  HANDLE v156; // rax
  void *v157; // rax
  HANDLE v158; // rax
  _OWORD *v159; // rax
  HANDLE v160; // rax
  _QWORD *v161; // rax
  void *v162; // r15
  HANDLE v163; // rax
  void *v164; // r15
  HANDLE v165; // rax
  void *v166; // r15
  HANDLE v167; // rax
  HANDLE v168; // rax
  void *v169; // rbx
  HANDLE v170; // rax
  void *v171; // rbx
  HANDLE v172; // rax
  void *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rbx
  HANDLE v176; // rax
  HANDLE v177; // rax
  const void **v178; // r14
  int v179; // esi
  unsigned int v180; // eax
  unsigned int v181; // ebx
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rbx
  void *v185; // rcx
  void *v186; // rcx
  HANDLE v187; // rax
  int v188; // ebx
  int v189; // r14d
  int v190; // eax
  int v191; // ecx
  unsigned int v192; // r10d
  unsigned int v193; // eax
  int v194; // eax
  unsigned int v195; // r9d
  unsigned int *v196; // rcx
  unsigned int v197; // r15d
  unsigned int v198; // r10d
  int v199; // r11d
  int v200; // r11d
  void *v201; // rax
  void *v202; // rcx
  int v203; // r9d
  unsigned int v204; // r11d
  int v205; // r10d
  int v206; // r10d
  void *v207; // rax
  unsigned int v208; // eax
  unsigned int v209; // ebx
  int v210; // esi
  HANDLE v211; // rax
  unsigned int *v212; // rax
  unsigned int *v213; // rbx
  signed int v214; // eax
  unsigned int v215; // edx
  FARPROC v216; // rax
  int v217; // eax
  _QWORD *v218; // r14
  int v219; // esi
  SIZE_T v220; // r13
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
  HANDLE v232; // rax
  void *v233; // rax
  const void *v234; // r13
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // rax
  void *v240; // r15
  HANDLE v241; // rax
  void *v242; // r15
  HANDLE v243; // rax
  void *v244; // r15
  HANDLE v245; // rax
  HANDLE v246; // rax
  void *v247; // rbx
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  void *v251; // rbx
  HANDLE v252; // rax
  HANDLE v253; // rax
  int v254; // ebx
  int v255; // esi
  SIZE_T v256; // r14
  SIZE_T v257; // r15
  HANDLE v258; // rax
  DirectUI *v259; // rax
  void *v260; // rdx
  DirectUI *v261; // r12
  unsigned __int8 *v262; // r9
  DirectUI *v263; // r10
  int v264; // r14d
  int v265; // r8d
  int v266; // r13d
  char v267; // r11
  int v268; // eax
  unsigned int v269; // r14d
  int v270; // eax
  int v271; // eax
  SIZE_T v272; // r13
  _BYTE *v273; // r15
  int v274; // r12d
  unsigned __int8 *v275; // rdi
  int v276; // r11d
  int v277; // r10d
  int v278; // eax
  int v279; // r11d
  int v280; // ebx
  unsigned int v281; // r10d
  unsigned int v282; // r14d
  int v283; // ebx
  unsigned int v284; // r14d
  int v285; // ebx
  int v286; // r14d
  unsigned int v287; // ebx
  int v288; // r14d
  int v289; // ebx
  int v290; // r14d
  unsigned int v291; // ebx
  int v292; // r14d
  int v293; // ebx
  unsigned int v294; // r9d
  int v295; // ebx
  int v296; // r9d
  int v297; // ebx
  int v298; // r9d
  unsigned int v299; // r8d
  int v300; // r9d
  int v301; // r8d
  int v302; // r9d
  unsigned int v303; // r8d
  int v304; // r9d
  int v305; // ecx
  SIZE_T nn; // rax
  DirectUI *v307; // rbx
  int v308; // r14d
  HANDLE v309; // rax
  int v310; // edx
  int v311; // esi
  __int64 v312; // rdx
  unsigned int v313; // r10d
  SIZE_T v314; // r15
  int v315; // edx
  __int64 v316; // r9
  void *v317; // rbx
  void *v318; // r12
  int v319; // r13d
  size_t v320; // r9
  void *v321; // r11
  int *v322; // r9
  unsigned __int64 v323; // r11
  int v324; // eax
  unsigned __int64 v325; // r9
  unsigned int v326; // r10d
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  _QWORD *v330; // r14
  void *v331; // rbx
  HANDLE v332; // rax
  void *v333; // rbx
  HANDLE v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  void *v340; // rbx
  HANDLE v341; // rax
  _QWORD *v342; // r14
  void *v343; // rbx
  HANDLE v344; // rax
  void *v345; // rbx
  HANDLE v346; // rax
  void *v347; // rbx
  HANDLE v348; // rax
  HANDLE v349; // rax
  void *v350; // rbx
  HANDLE v351; // rax
  int v352; // r9d
  int *v353; // rax
  int v354; // r9d
  void *v355; // rcx
  unsigned int v356; // r11d
  int v357; // r10d
  int v358; // r10d
  _QWORD *v359; // rax
  void *v360; // rcx
  unsigned int v361; // r11d
  int v362; // r10d
  int v363; // r10d
  _DWORD *v364; // rax
  void *v365; // rcx
  unsigned int v366; // r11d
  int v367; // r10d
  int v368; // r10d
  void *v369; // rax
  void *v370; // rcx
  unsigned int v371; // r11d
  int v372; // r10d
  int v373; // r10d
  _DWORD *v374; // rax
  unsigned int *v375; // rcx
  unsigned int v376; // ebx
  int v377; // r9d
  unsigned int v378; // r11d
  int v379; // r10d
  int v380; // r10d
  _DWORD *v381; // rax
  int v382; // ecx
  int *v383; // r9
  unsigned __int64 v384; // r9
  int v385; // r10d
  int v386; // ebx
  _DWORD *v387; // r9
  void *v388; // rcx
  __int64 v389; // r11
  int *v390; // r9
  unsigned __int64 v391; // r9
  int v392; // r10d
  int v393; // ebx
  unsigned int *v394; // r9
  void *v395; // rcx
  int *v396; // r9
  unsigned __int64 v397; // r9
  int v398; // r10d
  int v399; // eax
  _DWORD *v400; // r9
  _QWORD *v401; // rcx
  unsigned int v402; // ecx
  unsigned int v403; // r9d
  unsigned __int8 *v404; // r13
  unsigned int v405; // r15d
  int v406; // r12d
  int v407; // esi
  unsigned int v408; // eax
  unsigned int v409; // ebx
  HANDLE v410; // rax
  char *v411; // rax
  char *v412; // rbx
  __int64 v413; // rdx
  SIZE_T v414; // rcx
  HANDLE v415; // rax
  int v416; // esi
  _QWORD *v417; // r14
  int v418; // esi
  unsigned __int64 v419; // rsi
  _BYTE *v420; // rax
  char *v421; // r12
  unsigned __int8 v422; // dl
  unsigned __int64 ii; // rcx
  int v424; // ebx
  unsigned __int8 *v425; // r10
  _BYTE *v426; // r11
  unsigned int v427; // r8d
  int v428; // r13d
  int v429; // r9d
  int v430; // r15d
  int v431; // ebx
  char v432; // r8
  int v433; // eax
  unsigned int v434; // ebx
  int v435; // eax
  int v436; // eax
  unsigned __int64 v437; // r15
  int v438; // r14d
  _BYTE *v439; // r12
  unsigned __int8 *v440; // rsi
  int v441; // r11d
  int v442; // r10d
  int v443; // eax
  int v444; // r11d
  int v445; // r10d
  int v446; // ebx
  unsigned int v447; // r9d
  int v448; // ebx
  int v449; // r9d
  int v450; // ebx
  unsigned int v451; // r9d
  int v452; // ebx
  int v453; // r9d
  int v454; // ebx
  int v455; // r9d
  int v456; // ebx
  int v457; // r9d
  unsigned int v458; // ebx
  unsigned int v459; // r9d
  int v460; // ebx
  int v461; // r9d
  int v462; // ebx
  int v463; // r9d
  int v464; // ebx
  int v465; // r9d
  int v466; // ebx
  int v467; // r9d
  unsigned int v468; // ebx
  int v469; // r9d
  unsigned int v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  _DWORD *v473; // rbx
  HANDLE v474; // rax
  void *v475; // rax
  HANDLE v476; // rax
  _OWORD *v477; // rax
  HANDLE v478; // rax
  _QWORD *v479; // rax
  void *v480; // r15
  HANDLE v481; // rax
  void *v482; // r15
  HANDLE v483; // rax
  void *v484; // r15
  HANDLE v485; // rax
  HANDLE v486; // rax
  void *v487; // rbx
  HANDLE v488; // rax
  void *v489; // rbx
  HANDLE v490; // rax
  void *v491; // rbx
  HANDLE v492; // rax
  void *v493; // rbx
  HANDLE v494; // rax
  HANDLE v495; // rax
  const void **v496; // r14
  int v497; // esi
  unsigned int v498; // eax
  unsigned int v499; // ebx
  HANDLE v500; // rax
  _DWORD *v501; // rax
  void *v502; // rbx
  SIZE_T v503; // rcx
  SIZE_T v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  int v507; // eax
  int v508; // ecx
  unsigned int v509; // eax
  int v510; // eax
  unsigned int v511; // r9d
  unsigned int *v512; // rcx
  unsigned int v513; // r14d
  int v514; // r10d
  int v515; // r10d
  SIZE_T v516; // rax
  unsigned int *v517; // rcx
  unsigned int v518; // r14d
  int v519; // r9d
  int v520; // r10d
  int v521; // r10d
  SIZE_T v522; // rax
  int v523; // r11d
  unsigned int v524; // eax
  unsigned int v525; // ebx
  int v526; // esi
  HANDLE v527; // rax
  unsigned int *v528; // rax
  unsigned int *v529; // rbx
  signed int v530; // eax
  unsigned int v531; // edx
  FARPROC v532; // rax
  int v533; // eax
  _QWORD *v534; // r14
  int v535; // esi
  SIZE_T v536; // r13
  unsigned int *v537; // rcx
  unsigned int *v538; // r8
  SIZE_T v539; // r12
  unsigned int *v540; // r9
  unsigned int v541; // r8d
  unsigned int *v542; // rcx
  unsigned int v543; // r9d
  SIZE_T v544; // r15
  unsigned int v545; // ecx
  HANDLE v546; // rax
  _QWORD *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rax
  const void *v550; // r13
  HANDLE v551; // rax
  void *v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // rax
  void *v556; // r15
  HANDLE v557; // rax
  void *v558; // r15
  HANDLE v559; // rax
  void *v560; // r15
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  HANDLE v569; // rax
  int v570; // ebx
  int v571; // esi
  SIZE_T v572; // r14
  unsigned __int64 v573; // r15
  DirectUI *v574; // rax
  void *v575; // rdx
  DirectUI *v576; // r12
  unsigned __int8 *v577; // r9
  DirectUI *v578; // r10
  int v579; // r14d
  int v580; // r8d
  int v581; // r13d
  char v582; // r11
  int v583; // eax
  unsigned int v584; // r14d
  int v585; // eax
  int v586; // eax
  unsigned __int64 v587; // r13
  _BYTE *v588; // r15
  int v589; // r12d
  unsigned __int8 *v590; // rdi
  int v591; // r11d
  int v592; // r10d
  int v593; // eax
  int v594; // r11d
  int v595; // ebx
  unsigned int v596; // r10d
  unsigned int v597; // r14d
  int v598; // ebx
  unsigned int v599; // r14d
  int v600; // ebx
  int v601; // r14d
  unsigned int v602; // ebx
  int v603; // r14d
  int v604; // ebx
  int v605; // r14d
  unsigned int v606; // ebx
  int v607; // r14d
  int v608; // ebx
  unsigned int v609; // r9d
  int v610; // ebx
  int v611; // r9d
  int v612; // ebx
  int v613; // r9d
  unsigned int v614; // r8d
  int v615; // r9d
  int v616; // r8d
  int v617; // r9d
  unsigned int v618; // r8d
  int v619; // r9d
  int v620; // ecx
  unsigned __int64 kk; // rax
  DirectUI *v622; // rbx
  int v623; // r14d
  HANDLE v624; // rax
  int v625; // edx
  int v626; // esi
  __int64 v627; // rdx
  unsigned int v628; // r10d
  SIZE_T v629; // r15
  int v630; // edx
  __int64 v631; // r9
  const void *v632; // rbx
  void *v633; // r12
  int v634; // r13d
  size_t v635; // r9
  void *v636; // r11
  int *v637; // r9
  unsigned __int64 v638; // r11
  int v639; // eax
  unsigned __int64 v640; // r9
  unsigned int v641; // r10d
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  _QWORD *v645; // r14
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rbx
  HANDLE v649; // rax
  void *v650; // rbx
  HANDLE v651; // rax
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  _QWORD *v657; // r14
  void *v658; // rbx
  HANDLE v659; // rax
  void *v660; // rbx
  HANDLE v661; // rax
  void *v662; // rbx
  HANDLE v663; // rax
  HANDLE v664; // rax
  void *v665; // rbx
  HANDLE v666; // rax
  unsigned int *v667; // rbx
  int v668; // r9d
  unsigned int v669; // r10d
  __int64 v670; // r11
  int *v671; // rax
  int v672; // r9d
  int v673; // r9d
  _QWORD *v674; // rax
  void *v675; // rbx
  HANDLE v676; // rax
  void *v677; // rbx
  HANDLE v678; // rax
  HANDLE v679; // rax
  HANDLE v680; // rax
  SIZE_T v681; // rdx
  HLOCAL v682; // rax
  int v683; // ebx
  void *v684; // r15
  void *v685; // r14
  HANDLE v686; // rax
  void *v687; // rax
  void *v688; // r12
  size_t v689; // r14
  HANDLE v690; // rax
  void *v691; // rax
  void *v692; // r13
  unsigned int v693; // r15d
  int v694; // eax
  int v695; // r10d
  int v696; // eax
  int v697; // eax
  int v698; // r10d
  int v699; // eax
  int v700; // r11d
  int v701; // eax
  int v702; // r10d
  int v703; // eax
  int v704; // r11d
  int v705; // eax
  int v706; // r10d
  int v707; // eax
  size_t v708; // rdx
  int v709; // r11d
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  HANDLE v714; // rax
  HANDLE v715; // rax
  void *v716; // r15
  void *v717; // r14
  HANDLE v718; // rax
  void *v719; // rax
  void *v720; // r12
  size_t v721; // r14
  HANDLE v722; // rax
  void *v723; // rax
  void *v724; // r13
  unsigned int v725; // r15d
  unsigned int v726; // r11d
  int v727; // eax
  unsigned int v728; // r11d
  int v729; // r9d
  int v730; // eax
  unsigned int v731; // r11d
  int v732; // r9d
  int v733; // eax
  int v734; // r9d
  unsigned int v735; // ebx
  HANDLE v736; // rax
  LPVOID v737; // rax
  __int64 v738; // r11
  int v739; // eax
  _DWORD *v740; // r9
  _DWORD *v741; // rdx
  int v742; // eax
  int v743; // r10d
  int v744; // eax
  int v745; // r11d
  int v746; // eax
  int v747; // r10d
  int v748; // eax
  int v749; // r11d
  int v750; // eax
  int v751; // r10d
  int v752; // eax
  int v753; // r11d
  unsigned int v754; // ebx
  HANDLE v755; // rax
  LPVOID v756; // rax
  size_t v757; // rdx
  _DWORD *v758; // r9
  _DWORD *v759; // rcx
  int v760; // eax
  int *v761; // r9
  int v762; // eax
  unsigned __int64 v763; // r9
  unsigned int v764; // r10d
  int v765; // r11d
  _DWORD *v766; // r9
  void *v767; // rcx
  int v768; // eax
  int *v769; // r9
  int v770; // eax
  unsigned __int64 v771; // r9
  unsigned int v772; // r10d
  int v773; // r11d
  unsigned int *v774; // r9
  void *v775; // rcx
  int v776; // eax
  int *v777; // r9
  int v778; // eax
  unsigned __int64 v779; // r9
  unsigned int v780; // r10d
  int v781; // r11d
  _DWORD *v782; // r9
  _QWORD *v783; // rax
  __int64 v784; // r10
  int v785; // r11d
  int v786; // eax
  int v787; // edx
  int v788; // eax
  int v789; // edx
  int v790; // ebx
  int *v791; // r9
  int v792; // eax
  unsigned __int64 v793; // r9
  unsigned int v794; // r10d
  _DWORD *v795; // r9
  const void *v796; // r10
  __int64 v797; // r11
  void *v798; // rcx
  int *v799; // r9
  int v800; // eax
  unsigned __int64 v801; // r9
  unsigned int v802; // r10d
  int v803; // r11d
  int v804; // edx
  _DWORD *v805; // r9
  _DWORD *v806; // rcx
  int v807; // ebx
  int v808; // eax
  int v809; // edx
  int *v810; // r9
  int v811; // eax
  unsigned __int64 v812; // r9
  unsigned int v813; // r10d
  int v814; // r11d
  int v815; // edx
  _DWORD *v816; // r9
  _DWORD *v817; // rcx
  int v818; // eax
  unsigned int v819; // ecx
  unsigned int v820; // r10d
  int v821; // eax
  unsigned int v822; // r10d
  int v823; // r9d
  int v824; // eax
  int v825; // r9d
  int v826; // eax
  int v827; // r9d
  int v828; // eax
  int v829; // r9d
  int v830; // eax
  int v831; // r9d
  unsigned int v832; // eax
  unsigned __int8 *v833; // r13
  unsigned int v834; // r15d
  int v835; // r12d
  int v836; // esi
  unsigned int v837; // eax
  unsigned int v838; // ebx
  HANDLE v839; // rax
  char *v840; // rax
  char *v841; // rbx
  __int64 v842; // rdx
  LPVOID v843; // rcx
  HANDLE v844; // rax
  _QWORD *v845; // r14
  int v846; // esi
  unsigned __int64 v847; // rsi
  _BYTE *v848; // rax
  char *v849; // r12
  unsigned __int8 v850; // dl
  unsigned __int64 m; // rcx
  int v852; // ebx
  unsigned __int8 *v853; // r10
  _BYTE *v854; // r11
  unsigned int v855; // r8d
  int v856; // r13d
  int v857; // r9d
  int v858; // r15d
  int v859; // ebx
  char v860; // r8
  int v861; // eax
  unsigned int v862; // ebx
  int v863; // eax
  int v864; // eax
  unsigned __int64 v865; // r15
  int v866; // r14d
  _BYTE *v867; // r12
  unsigned __int8 *v868; // rsi
  int v869; // r11d
  int v870; // r10d
  int v871; // eax
  int v872; // r11d
  int v873; // r10d
  int v874; // ebx
  unsigned int v875; // r9d
  int v876; // ebx
  int v877; // r9d
  int v878; // ebx
  unsigned int v879; // r9d
  int v880; // ebx
  int v881; // r9d
  int v882; // ebx
  int v883; // r9d
  int v884; // ebx
  int v885; // r9d
  unsigned int v886; // ebx
  unsigned int v887; // r9d
  int v888; // ebx
  int v889; // r9d
  int v890; // ebx
  int v891; // r9d
  int v892; // ebx
  int v893; // r9d
  int v894; // ebx
  int v895; // r9d
  unsigned int v896; // ebx
  int v897; // r9d
  unsigned int v898; // esi
  HANDLE v899; // rax
  _DWORD *v900; // rax
  _DWORD *v901; // rbx
  HANDLE v902; // rax
  void *v903; // rax
  HANDLE v904; // rax
  _OWORD *v905; // rax
  HANDLE v906; // rax
  _QWORD *v907; // rax
  void *v908; // r15
  HANDLE v909; // rax
  void *v910; // r15
  HANDLE v911; // rax
  void *v912; // r15
  HANDLE v913; // rax
  HANDLE v914; // rax
  void *v915; // rbx
  HANDLE v916; // rax
  void *v917; // rbx
  HANDLE v918; // rax
  void *v919; // rbx
  HANDLE v920; // rax
  void *v921; // rbx
  HANDLE v922; // rax
  HANDLE v923; // rax
  const void **v924; // r14
  int v925; // esi
  unsigned int v926; // eax
  unsigned int v927; // ebx
  HANDLE v928; // rax
  _DWORD *v929; // rax
  void *v930; // rbx
  LPVOID v931; // rcx
  LPVOID v932; // rcx
  HANDLE v933; // rax
  int v934; // ebx
  int v935; // eax
  int v936; // ecx
  unsigned int v937; // eax
  int v938; // eax
  unsigned int v939; // r9d
  unsigned int *v940; // rcx
  unsigned int v941; // r14d
  int v942; // r10d
  int v943; // r10d
  void *v944; // rax
  unsigned int *v945; // rcx
  unsigned int v946; // r14d
  int v947; // r9d
  int v948; // r10d
  int v949; // r10d
  void *v950; // rax
  int v951; // r11d
  unsigned int v952; // eax
  unsigned int v953; // ebx
  int v954; // esi
  HANDLE v955; // rax
  unsigned int *v956; // rax
  unsigned int *v957; // rbx
  signed int v958; // eax
  unsigned int v959; // edx
  FARPROC v960; // rax
  int v961; // eax
  _QWORD *v962; // r14
  int v963; // esi
  SIZE_T v964; // r13
  unsigned int *v965; // rcx
  unsigned int *v966; // r8
  SIZE_T v967; // r12
  unsigned int *v968; // r9
  unsigned int v969; // r8d
  unsigned int *v970; // rcx
  unsigned int v971; // r9d
  SIZE_T v972; // r15
  unsigned int v973; // ecx
  HANDLE v974; // rax
  _QWORD *v975; // rbx
  HANDLE v976; // rax
  void *v977; // rax
  void *v978; // r13
  HANDLE v979; // rax
  void *v980; // rax
  const void *v981; // r12
  HANDLE v982; // rax
  void *v983; // rax
  void *v984; // r15
  HANDLE v985; // rax
  void *v986; // r15
  HANDLE v987; // rax
  void *v988; // r15
  HANDLE v989; // rax
  HANDLE v990; // rax
  void *v991; // rbx
  HANDLE v992; // rax
  void *v993; // rbx
  HANDLE v994; // rax
  void *v995; // rbx
  HANDLE v996; // rax
  HANDLE v997; // rax
  int v998; // ebx
  int v999; // esi
  unsigned __int8 *v1000; // r14
  unsigned __int64 v1001; // r15
  void *v1002; // rax
  void *v1003; // rdx
  DirectUI *v1004; // r12
  unsigned __int8 *v1005; // r9
  _BYTE *v1006; // r10
  int v1007; // r14d
  int v1008; // r8d
  int v1009; // r13d
  char v1010; // r11
  int v1011; // eax
  unsigned int v1012; // r14d
  int v1013; // eax
  int v1014; // eax
  unsigned __int64 v1015; // r13
  _BYTE *v1016; // r15
  int v1017; // r12d
  unsigned __int8 *v1018; // rdi
  int v1019; // r11d
  int v1020; // r10d
  int v1021; // eax
  int v1022; // r11d
  int v1023; // ebx
  unsigned int v1024; // r10d
  unsigned int v1025; // r14d
  int v1026; // ebx
  unsigned int v1027; // r14d
  int v1028; // ebx
  int v1029; // r14d
  unsigned int v1030; // ebx
  int v1031; // r14d
  int v1032; // ebx
  int v1033; // r14d
  unsigned int v1034; // ebx
  int v1035; // r14d
  int v1036; // ebx
  unsigned int v1037; // r9d
  int v1038; // ebx
  int v1039; // r9d
  int v1040; // ebx
  int v1041; // r9d
  unsigned int v1042; // r8d
  int v1043; // r9d
  int v1044; // r8d
  int v1045; // r9d
  unsigned int v1046; // r8d
  int v1047; // r9d
  int v1048; // ecx
  unsigned __int64 n; // rax
  DirectUI *v1050; // rbx
  int v1051; // r14d
  HANDLE v1052; // rax
  int v1053; // edx
  int v1054; // esi
  __int64 v1055; // rdx
  unsigned int v1056; // r10d
  SIZE_T v1057; // r15
  int v1058; // edx
  __int64 v1059; // r9
  const void *v1060; // rbx
  void *v1061; // r12
  int v1062; // r13d
  void *v1063; // r9
  LPVOID v1064; // r11
  int *v1065; // r9
  unsigned __int64 v1066; // r11
  int v1067; // eax
  unsigned __int64 v1068; // r9
  unsigned int v1069; // r10d
  HANDLE v1070; // rax
  void *v1071; // rbx
  HANDLE v1072; // rax
  _QWORD *v1073; // r14
  void *v1074; // rbx
  HANDLE v1075; // rax
  void *v1076; // rbx
  HANDLE v1077; // rax
  void *v1078; // rbx
  HANDLE v1079; // rax
  HANDLE v1080; // rax
  void *v1081; // rbx
  HANDLE v1082; // rax
  void *v1083; // rbx
  HANDLE v1084; // rax
  _QWORD *v1085; // r14
  void *v1086; // rbx
  HANDLE v1087; // rax
  void *v1088; // rbx
  HANDLE v1089; // rax
  void *v1090; // rbx
  HANDLE v1091; // rax
  HANDLE v1092; // rax
  void *v1093; // rbx
  HANDLE v1094; // rax
  int v1095; // edx
  int v1096; // r9d
  int *v1097; // rax
  int v1098; // r9d
  void *v1099; // rcx
  unsigned int v1100; // r11d
  int v1101; // r10d
  int v1102; // r10d
  _QWORD *v1103; // rax
  void *v1104; // rcx
  unsigned int v1105; // r11d
  int v1106; // r10d
  int v1107; // r10d
  _DWORD *v1108; // rax
  void *v1109; // rcx
  unsigned int v1110; // r11d
  int v1111; // r10d
  int v1112; // r11d
  void *v1113; // r14
  unsigned int *v1114; // rcx
  unsigned int v1115; // ebx
  int v1116; // r10d
  int v1117; // r10d
  unsigned int *v1118; // rax
  unsigned int v1119; // ebx
  unsigned int *v1120; // rcx
  unsigned int v1121; // r15d
  int v1122; // r9d
  unsigned int v1123; // r11d
  int v1124; // r10d
  int v1125; // r10d
  _DWORD *v1126; // rax
  int v1127; // ecx
  int *v1128; // r9
  unsigned __int64 v1129; // r9
  int v1130; // r10d
  int v1131; // ebx
  _DWORD *v1132; // r9
  void *v1133; // rcx
  __int64 v1134; // r11
  int *v1135; // r9
  unsigned __int64 v1136; // r9
  int v1137; // r10d
  int v1138; // ebx
  unsigned int *v1139; // r9
  void *v1140; // rcx
  int *v1141; // r9
  unsigned __int64 v1142; // r9
  int v1143; // r10d
  int v1144; // eax
  _DWORD *v1145; // r9
  _QWORD *v1146; // rcx
  unsigned int v1147; // ecx
  unsigned int v1148; // r9d
  unsigned __int8 *v1149; // rbx
  unsigned int v1150; // r12d
  int v1151; // r13d
  int v1152; // r14d
  unsigned int v1153; // eax
  unsigned int v1154; // ebx
  HANDLE v1155; // rax
  char *v1156; // rax
  char *v1157; // rbx
  __int64 v1158; // rdx
  SIZE_T v1159; // rcx
  HANDLE v1160; // rax
  int v1161; // r14d
  _QWORD *v1162; // r15
  int v1163; // r14d
  size_t v1164; // r14
  _BYTE *v1165; // rax
  char *v1166; // r13
  unsigned __int8 v1167; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v1169; // r11
  int v1170; // ebx
  _BYTE *v1171; // r10
  unsigned int v1172; // r8d
  int v1173; // r9d
  int v1174; // r12d
  int v1175; // ebx
  char v1176; // r8
  int v1177; // eax
  int v1178; // ecx
  unsigned int v1179; // ebx
  int v1180; // eax
  int v1181; // eax
  size_t v1182; // r12
  int v1183; // r15d
  _BYTE *v1184; // r14
  int v1185; // r13d
  unsigned __int8 *v1186; // rdi
  int v1187; // r11d
  int v1188; // r10d
  int v1189; // eax
  int v1190; // r11d
  int v1191; // r10d
  int v1192; // ebx
  unsigned int v1193; // r9d
  int v1194; // ebx
  int v1195; // r9d
  int v1196; // ebx
  unsigned int v1197; // r9d
  int v1198; // ebx
  int v1199; // r9d
  int v1200; // ebx
  int v1201; // r9d
  int v1202; // ebx
  int v1203; // r9d
  unsigned int v1204; // ebx
  unsigned int v1205; // r9d
  int v1206; // ebx
  int v1207; // r9d
  int v1208; // ebx
  int v1209; // r9d
  int v1210; // ebx
  int v1211; // r9d
  int v1212; // ebx
  int v1213; // r9d
  unsigned int v1214; // ebx
  int v1215; // r9d
  unsigned int v1216; // r14d
  HANDLE v1217; // rax
  _DWORD *v1218; // rax
  _DWORD *v1219; // rbx
  HANDLE v1220; // rax
  void *v1221; // rax
  HANDLE v1222; // rax
  _OWORD *v1223; // rax
  HANDLE v1224; // rax
  _QWORD *v1225; // rax
  void *v1226; // r12
  HANDLE v1227; // rax
  void *v1228; // r12
  HANDLE v1229; // rax
  void *v1230; // r12
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  void *v1233; // rbx
  HANDLE v1234; // rax
  void *v1235; // rbx
  HANDLE v1236; // rax
  void *v1237; // rbx
  HANDLE v1238; // rax
  void *v1239; // rbx
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  const void **v1242; // r15
  int v1243; // r14d
  unsigned int v1244; // eax
  unsigned int v1245; // ebx
  HANDLE v1246; // rax
  _DWORD *v1247; // rax
  void *v1248; // rbx
  void *v1249; // rcx
  void *v1250; // rcx
  HANDLE v1251; // rax
  int v1252; // ebx
  int v1253; // eax
  int v1254; // ecx
  unsigned int v1255; // eax
  int v1256; // eax
  unsigned int v1257; // r9d
  unsigned int *v1258; // rcx
  unsigned int v1259; // r15d
  int v1260; // r10d
  int v1261; // r10d
  void *v1262; // rax
  unsigned int *v1263; // rcx
  unsigned int v1264; // r15d
  int v1265; // r9d
  int v1266; // r10d
  int v1267; // r10d
  void *v1268; // rax
  int v1269; // r11d
  unsigned int v1270; // eax
  unsigned int v1271; // ebx
  int v1272; // r14d
  HANDLE v1273; // rax
  unsigned int *v1274; // rax
  unsigned int *v1275; // rbx
  signed int LastError; // eax
  unsigned int v1277; // edx
  FARPROC ProcAddress; // rax
  int v1279; // eax
  _QWORD *v1280; // r15
  int v1281; // r14d
  SIZE_T v1282; // r13
  unsigned int *v1283; // rcx
  _DWORD *v1284; // r10
  size_t v1285; // rcx
  _DWORD *v1286; // r8
  unsigned int v1287; // r10d
  unsigned int *v1288; // r11
  unsigned int v1289; // r9d
  SIZE_T v1290; // r12
  unsigned int v1291; // r8d
  HANDLE v1292; // rax
  _QWORD *v1293; // rbx
  HANDLE v1294; // rax
  void *v1295; // rax
  const void *v1296; // r13
  HANDLE v1297; // rax
  void *v1298; // rax
  void *v1299; // r13
  HANDLE v1300; // rax
  void *v1301; // rax
  void *v1302; // r12
  HANDLE v1303; // rax
  void *v1304; // r12
  HANDLE v1305; // rax
  void *v1306; // r12
  HANDLE v1307; // rax
  HANDLE v1308; // rax
  void *v1309; // rbx
  HANDLE v1310; // rax
  void *v1311; // rbx
  HANDLE v1312; // rax
  void *v1313; // rbx
  HANDLE v1314; // rax
  HANDLE v1315; // rax
  DirectUI *v1316; // rbx
  int v1317; // r14d
  unsigned __int8 *v1318; // r15
  __int64 v1319; // r12
  unsigned __int64 v1320; // r12
  DirectUI *v1321; // rax
  unsigned __int64 v1322; // rdx
  DirectUI *v1323; // r13
  unsigned __int8 *v1324; // r11
  DirectUI *v1325; // r10
  int v1326; // r8d
  int v1327; // r9d
  int v1328; // r15d
  int v1329; // eax
  unsigned int v1330; // r15d
  unsigned int v1331; // r8d
  int v1332; // eax
  int v1333; // eax
  unsigned __int64 v1334; // rax
  _BYTE *v1335; // r12
  int v1336; // r14d
  unsigned __int8 *v1337; // rdi
  unsigned __int64 v1338; // r13
  int v1339; // ebx
  int v1340; // r11d
  int v1341; // eax
  unsigned int v1342; // ebx
  int v1343; // r15d
  int v1344; // r11d
  unsigned int v1345; // r9d
  int v1346; // r15d
  unsigned int v1347; // r9d
  int v1348; // r15d
  int v1349; // r9d
  unsigned int v1350; // r15d
  int v1351; // r9d
  int v1352; // r15d
  int v1353; // r9d
  unsigned int v1354; // r15d
  int v1355; // r9d
  int v1356; // r15d
  unsigned int v1357; // r10d
  int v1358; // r15d
  int v1359; // r10d
  int v1360; // r15d
  int v1361; // r10d
  unsigned int v1362; // r15d
  int v1363; // r10d
  int v1364; // r15d
  int v1365; // r10d
  unsigned int v1366; // r15d
  int v1367; // r10d
  unsigned int v1368; // ecx
  unsigned __int64 k; // rax
  int v1370; // r15d
  HANDLE v1371; // rax
  int v1372; // edx
  int v1373; // r14d
  __int64 v1374; // rdx
  unsigned int v1375; // r10d
  SIZE_T v1376; // r12
  int v1377; // edx
  __int64 v1378; // r9
  const void *v1379; // rbx
  void *v1380; // r13
  char *v1381; // r9
  size_t v1382; // r11
  int *v1383; // r9
  size_t v1384; // r11
  int v1385; // eax
  unsigned __int64 v1386; // r9
  unsigned int v1387; // r10d
  HANDLE v1388; // rax
  void *v1389; // r15
  HANDLE v1390; // rax
  _QWORD *v1391; // r15
  void *v1392; // rbx
  HANDLE v1393; // rax
  void *v1394; // rbx
  HANDLE v1395; // rax
  void *v1396; // rbx
  HANDLE v1397; // rax
  HANDLE v1398; // rax
  void *v1399; // rbx
  HANDLE v1400; // rax
  void *v1401; // rbx
  HANDLE v1402; // rax
  _QWORD *v1403; // r15
  void *v1404; // rbx
  HANDLE v1405; // rax
  void *v1406; // rbx
  HANDLE v1407; // rax
  void *v1408; // rbx
  HANDLE v1409; // rax
  HANDLE v1410; // rax
  void *v1411; // rbx
  HANDLE v1412; // rax
  unsigned int *v1413; // rbx
  unsigned int v1414; // r9d
  int v1415; // r10d
  __int64 v1416; // r11
  int *v1417; // rax
  int v1418; // r9d
  int v1419; // r9d
  _QWORD *v1420; // rax
  void *v1421; // rbx
  HANDLE v1422; // rax
  void *v1423; // rbx
  HANDLE v1424; // rax
  HANDLE v1425; // rax
  HANDLE v1426; // rax
  int v1427; // eax
  int v1428; // ebx
  int v1429; // ebx
  int v1430; // eax
  SIZE_T jj; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v1434; // [rsp+48h] [rbp-C0h]
  void *j; // [rsp+50h] [rbp-B8h] BYREF
  void *v1436; // [rsp+58h] [rbp-B0h] BYREF
  int v1437; // [rsp+60h] [rbp-A8h]
  unsigned int v1438; // [rsp+68h] [rbp-A0h] BYREF
  int v1439; // [rsp+70h] [rbp-98h]
  __int64 v1440; // [rsp+74h] [rbp-94h]
  _BYTE v1441[12]; // [rsp+7Ch] [rbp-8Ch] BYREF
  SIZE_T v1442; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v1443; // [rsp+90h] [rbp-78h]
  _BYTE lpMem[12]; // [rsp+94h] [rbp-74h] BYREF
  int v1445; // [rsp+A0h] [rbp-68h]
  int v1446; // [rsp+A4h] [rbp-64h]
  int v1447; // [rsp+A8h] [rbp-60h]
  int v1448; // [rsp+ACh] [rbp-5Ch]
  LPVOID v1449; // [rsp+B0h] [rbp-58h] BYREF
  int v1450; // [rsp+B8h] [rbp-50h]
  int v1451; // [rsp+BCh] [rbp-4Ch]
  int v1452; // [rsp+C0h] [rbp-48h]
  int v1453; // [rsp+C4h] [rbp-44h]
  int v1454; // [rsp+C8h] [rbp-40h]
  int v1455; // [rsp+CCh] [rbp-3Ch]
  unsigned int v1456; // [rsp+D0h] [rbp-38h]
  void *v1457; // [rsp+D8h] [rbp-30h] BYREF
  int v1458; // [rsp+E0h] [rbp-28h]
  LPVOID v1459; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v1460; // [rsp+F0h] [rbp-18h]
  unsigned int v1461; // [rsp+F4h] [rbp-14h]
  unsigned int v1462; // [rsp+F8h] [rbp-10h]
  unsigned int v1463; // [rsp+FCh] [rbp-Ch]
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  void *v1465; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v1466; // [rsp+110h] [rbp+8h]
  _BYTE v1467[12]; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v1468; // [rsp+120h] [rbp+18h]
  _BYTE v1469[12]; // [rsp+124h] [rbp+1Ch] BYREF
  SIZE_T v1470; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v1471; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1472; // [rsp+140h] [rbp+38h]
  unsigned int v1473; // [rsp+144h] [rbp+3Ch]
  unsigned int v1474; // [rsp+148h] [rbp+40h]
  unsigned int v1475; // [rsp+14Ch] [rbp+44h]
  unsigned __int64 v1476; // [rsp+150h] [rbp+48h] BYREF
  void *v1477; // [rsp+158h] [rbp+50h] BYREF
  int v1478; // [rsp+160h] [rbp+58h]
  int v1479; // [rsp+164h] [rbp+5Ch]
  unsigned int v1480; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v1481; // [rsp+16Ch] [rbp+64h]
  unsigned int v1482; // [rsp+170h] [rbp+68h] BYREF
  int v1483; // [rsp+174h] [rbp+6Ch]
  unsigned int v1484; // [rsp+178h] [rbp+70h] BYREF
  char *v1485; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v1486; // [rsp+188h] [rbp+80h]
  unsigned int uBytes; // [rsp+18Ch] [rbp+84h]
  unsigned int uBytes_4; // [rsp+190h] [rbp+88h]
  int v1489; // [rsp+194h] [rbp+8Ch]
  unsigned int v1490; // [rsp+198h] [rbp+90h]
  unsigned int v1491; // [rsp+19Ch] [rbp+94h]
  int v1492; // [rsp+1A0h] [rbp+98h]
  _BYTE v1493[12]; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v1494; // [rsp+1B0h] [rbp+A8h]
  _BYTE v1495[12]; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v1496; // [rsp+1C0h] [rbp+B8h]
  int v1497; // [rsp+1C4h] [rbp+BCh]
  int v1498; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1499; // [rsp+1CCh] [rbp+C4h] BYREF
  int v1500; // [rsp+1D0h] [rbp+C8h]
  int v1501; // [rsp+1D4h] [rbp+CCh]
  unsigned int v1502; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1503; // [rsp+1DCh] [rbp+D4h]
  unsigned int v1504; // [rsp+1E0h] [rbp+D8h]
  int v1505; // [rsp+1E4h] [rbp+DCh]
  int v1506; // [rsp+1E8h] [rbp+E0h]
  int v1507; // [rsp+1ECh] [rbp+E4h]
  int v1508; // [rsp+1F0h] [rbp+E8h]
  int v1509; // [rsp+1F4h] [rbp+ECh]
  int v1510; // [rsp+1F8h] [rbp+F0h]
  int v1511; // [rsp+1FCh] [rbp+F4h]
  unsigned int v1512; // [rsp+200h] [rbp+F8h] BYREF
  int v1513; // [rsp+204h] [rbp+FCh]
  int v1514; // [rsp+208h] [rbp+100h]
  unsigned int v1515; // [rsp+20Ch] [rbp+104h] BYREF
  unsigned int v1516; // [rsp+210h] [rbp+108h] BYREF
  int v1517; // [rsp+214h] [rbp+10Ch]
  DirectUI *v1518; // [rsp+218h] [rbp+110h]
  DirectUI *v1519; // [rsp+220h] [rbp+118h]
  DirectUI *v1520; // [rsp+228h] [rbp+120h]
  DirectUI *v1521; // [rsp+230h] [rbp+128h]
  int v1522; // [rsp+238h] [rbp+130h]
  _BYTE v1523[12]; // [rsp+23Ch] [rbp+134h] BYREF
  int v1524; // [rsp+248h] [rbp+140h]
  _BYTE v1525[12]; // [rsp+24Ch] [rbp+144h] BYREF
  int v1526; // [rsp+258h] [rbp+150h] BYREF
  int v1527; // [rsp+260h] [rbp+158h] BYREF
  unsigned int v1528; // [rsp+268h] [rbp+160h] BYREF
  unsigned int v1529; // [rsp+26Ch] [rbp+164h]
  unsigned int v1530; // [rsp+270h] [rbp+168h]
  int v1531; // [rsp+274h] [rbp+16Ch]
  int v1532; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1533; // [rsp+280h] [rbp+178h] BYREF
  unsigned int v1534; // [rsp+284h] [rbp+17Ch]
  unsigned int v1535; // [rsp+288h] [rbp+180h]
  int v1536; // [rsp+290h] [rbp+188h] BYREF
  int v1537; // [rsp+298h] [rbp+190h] BYREF
  int v1538; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1539; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1540; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1541; // [rsp+2B0h] [rbp+1A8h]
  int v1542; // [rsp+2B4h] [rbp+1ACh]
  int v1543; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned int v1544; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v1545; // [rsp+2C4h] [rbp+1BCh]
  unsigned int v1546; // [rsp+2C8h] [rbp+1C0h]
  int v1547; // [rsp+2CCh] [rbp+1C4h]
  int v1548; // [rsp+2D0h] [rbp+1C8h] BYREF
  LPVOID v1549; // [rsp+2D8h] [rbp+1D0h]
  LPVOID v1550; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1551; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1552; // [rsp+2F0h] [rbp+1E8h]
  void *v1553; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v1554; // [rsp+300h] [rbp+1F8h]
  int v1555; // [rsp+304h] [rbp+1FCh]
  int v1556; // [rsp+308h] [rbp+200h]
  unsigned int v1557; // [rsp+30Ch] [rbp+204h]
  int v1558; // [rsp+310h] [rbp+208h]
  int v1559; // [rsp+314h] [rbp+20Ch]
  int v1560; // [rsp+318h] [rbp+210h]
  int v1561; // [rsp+31Ch] [rbp+214h]
  int v1562; // [rsp+320h] [rbp+218h]
  int v1563; // [rsp+324h] [rbp+21Ch]
  int v1564; // [rsp+328h] [rbp+220h]
  int v1565; // [rsp+32Ch] [rbp+224h]
  unsigned int v1566; // [rsp+330h] [rbp+228h]
  int v1567; // [rsp+334h] [rbp+22Ch]
  unsigned int v1568; // [rsp+338h] [rbp+230h]
  int v1569; // [rsp+33Ch] [rbp+234h]
  int v1570; // [rsp+340h] [rbp+238h]
  int v1571; // [rsp+344h] [rbp+23Ch]
  int v1572; // [rsp+348h] [rbp+240h]
  unsigned int v1573; // [rsp+34Ch] [rbp+244h]
  int v1574; // [rsp+350h] [rbp+248h]
  int v1575; // [rsp+354h] [rbp+24Ch]
  int v1576; // [rsp+358h] [rbp+250h]
  unsigned int v1577; // [rsp+35Ch] [rbp+254h]
  int v1578; // [rsp+360h] [rbp+258h]
  int v1579; // [rsp+364h] [rbp+25Ch]
  int v1580; // [rsp+368h] [rbp+260h]
  int v1581; // [rsp+36Ch] [rbp+264h]
  LPVOID v1582; // [rsp+370h] [rbp+268h]
  int v1583; // [rsp+378h] [rbp+270h]
  LPVOID v1584; // [rsp+380h] [rbp+278h]
  int v1585; // [rsp+388h] [rbp+280h]
  LPVOID v1586; // [rsp+390h] [rbp+288h]
  int v1587; // [rsp+398h] [rbp+290h]
  LPVOID v1588; // [rsp+3A0h] [rbp+298h]
  int v1589; // [rsp+3A8h] [rbp+2A0h]
  int v1590; // [rsp+3ACh] [rbp+2A4h]
  int v1591; // [rsp+3B0h] [rbp+2A8h]
  int v1592; // [rsp+3B4h] [rbp+2ACh]
  int v1593; // [rsp+3B8h] [rbp+2B0h]
  int v1594; // [rsp+3BCh] [rbp+2B4h]
  unsigned int v1595; // [rsp+3C0h] [rbp+2B8h]
  int v1596; // [rsp+3C4h] [rbp+2BCh]
  int v1597; // [rsp+3C8h] [rbp+2C0h]
  int v1598; // [rsp+3CCh] [rbp+2C4h]
  unsigned __int64 v1599; // [rsp+3D0h] [rbp+2C8h]
  size_t v1600; // [rsp+3D8h] [rbp+2D0h]
  size_t v1601; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1602; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int64 v1603; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v1604; // [rsp+3F8h] [rbp+2F0h]
  SIZE_T v1605; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1606; // [rsp+408h] [rbp+300h]
  size_t v1607; // [rsp+410h] [rbp+308h]
  size_t v1608; // [rsp+418h] [rbp+310h]
  unsigned __int64 v1609; // [rsp+420h] [rbp+318h] BYREF
  unsigned __int64 v1610; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1611; // [rsp+430h] [rbp+328h]
  size_t Size; // [rsp+438h] [rbp+330h]
  int *v1613; // [rsp+440h] [rbp+338h]
  size_t v1614; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1615; // [rsp+450h] [rbp+348h] BYREF
  unsigned __int64 v1616; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1617; // [rsp+460h] [rbp+358h]
  size_t v1618; // [rsp+468h] [rbp+360h]
  size_t v1619; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1620; // [rsp+478h] [rbp+370h] BYREF
  unsigned __int64 v1621; // [rsp+480h] [rbp+378h]
  void *v1622; // [rsp+488h] [rbp+380h]
  int v1623; // [rsp+490h] [rbp+388h]
  void *Src; // [rsp+498h] [rbp+390h]
  void *v1625; // [rsp+4A0h] [rbp+398h]
  SIZE_T v1626; // [rsp+4A8h] [rbp+3A0h]
  __int64 *v1627; // [rsp+4B0h] [rbp+3A8h]
  __int64 v1628; // [rsp+4B8h] [rbp+3B0h]
  _OWORD *v1629; // [rsp+4C0h] [rbp+3B8h]
  __int64 v1630; // [rsp+4C8h] [rbp+3C0h]
  void *v1631; // [rsp+4D0h] [rbp+3C8h]
  void *v1632; // [rsp+4D8h] [rbp+3D0h]
  HMODULE phModule; // [rsp+4E0h] [rbp+3D8h] BYREF
  int *v1634; // [rsp+4E8h] [rbp+3E0h]
  _QWORD *v1635; // [rsp+4F0h] [rbp+3E8h]
  _DWORD *v1636; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1637; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1638; // [rsp+508h] [rbp+400h]
  __int64 v1639; // [rsp+510h] [rbp+408h]
  int v1640; // [rsp+518h] [rbp+410h]
  void *v1641; // [rsp+520h] [rbp+418h]
  unsigned __int64 v1642; // [rsp+528h] [rbp+420h]
  SIZE_T v1643; // [rsp+530h] [rbp+428h]
  __int64 *v1644; // [rsp+538h] [rbp+430h]
  __int64 v1645; // [rsp+540h] [rbp+438h]
  _OWORD *v1646; // [rsp+548h] [rbp+440h]
  __int64 v1647; // [rsp+550h] [rbp+448h]
  SIZE_T v1648; // [rsp+558h] [rbp+450h]
  SIZE_T v1649; // [rsp+560h] [rbp+458h]
  HMODULE hModule; // [rsp+568h] [rbp+460h] BYREF
  void *v1651; // [rsp+570h] [rbp+468h]
  void *v1652; // [rsp+578h] [rbp+470h]
  SIZE_T v1653; // [rsp+580h] [rbp+478h]
  __int64 *v1654; // [rsp+588h] [rbp+480h]
  __int64 v1655; // [rsp+590h] [rbp+488h]
  _OWORD *v1656; // [rsp+598h] [rbp+490h]
  __int64 v1657; // [rsp+5A0h] [rbp+498h]
  void *v1658; // [rsp+5A8h] [rbp+4A0h]
  void *v1659; // [rsp+5B0h] [rbp+4A8h]
  HMODULE v1660; // [rsp+5B8h] [rbp+4B0h] BYREF
  int *v1661; // [rsp+5C0h] [rbp+4B8h]
  _QWORD *v1662; // [rsp+5C8h] [rbp+4C0h]
  _DWORD *v1663; // [rsp+5D0h] [rbp+4C8h]
  void *v1664; // [rsp+5D8h] [rbp+4D0h]
  unsigned int *v1665; // [rsp+5E0h] [rbp+4D8h]
  _DWORD *v1666; // [rsp+5E8h] [rbp+4E0h]
  __int64 v1667; // [rsp+5F0h] [rbp+4E8h]
  void *v1668; // [rsp+5F8h] [rbp+4F0h]
  void *v1669; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1670; // [rsp+608h] [rbp+500h]
  SIZE_T v1671; // [rsp+610h] [rbp+508h]
  __int64 *v1672; // [rsp+618h] [rbp+510h]
  __int64 v1673; // [rsp+620h] [rbp+518h]
  _OWORD *v1674; // [rsp+628h] [rbp+520h]
  __int64 v1675; // [rsp+630h] [rbp+528h]
  void *v1676; // [rsp+638h] [rbp+530h]
  void *v1677; // [rsp+640h] [rbp+538h]
  HMODULE v1678; // [rsp+648h] [rbp+540h] BYREF
  int v1679; // [rsp+650h] [rbp+548h]
  int v1680; // [rsp+654h] [rbp+54Ch]
  int v1681; // [rsp+658h] [rbp+550h]
  int v1682; // [rsp+65Ch] [rbp+554h]
  int v1683; // [rsp+660h] [rbp+558h]
  _QWORD v1684[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1685; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1686; // [rsp+67Ch] [rbp+574h]
  _QWORD v1687[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1688; // [rsp+698h] [rbp+590h]
  unsigned int v1689; // [rsp+69Ch] [rbp+594h]
  int v1690; // [rsp+6A0h] [rbp+598h]
  _QWORD v1691[2]; // [rsp+6A8h] [rbp+5A0h] BYREF
  int v1692; // [rsp+6B8h] [rbp+5B0h]
  unsigned __int64 v1693; // [rsp+6BCh] [rbp+5B4h]
  _QWORD v1694[2]; // [rsp+6C8h] [rbp+5C0h] BYREF
  int v1695; // [rsp+6D8h] [rbp+5D0h]
  unsigned __int64 v1696; // [rsp+6DCh] [rbp+5D4h]
  __int64 v1697; // [rsp+6E8h] [rbp+5E0h]
  int *v1698; // [rsp+6F0h] [rbp+5E8h]
  _QWORD *v1699; // [rsp+6F8h] [rbp+5F0h]
  __int64 v1700; // [rsp+700h] [rbp+5F8h]
  int *v1701; // [rsp+708h] [rbp+600h]
  _QWORD *v1702; // [rsp+710h] [rbp+608h]
  void *v1703; // [rsp+718h] [rbp+610h]
  HLOCAL hMem; // [rsp+720h] [rbp+618h]
  LONG_PTR lParam; // [rsp+728h] [rbp+620h] BYREF

  v2 = 0;
  v1613 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1806C0708;
    if ( dword_1806C0708 )
    {
LABEL_1971:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1553 = 0LL;
    memset(lpMem, 0, sizeof(lpMem));
    v5 = 0LL;
    memset(v1493, 0, sizeof(v1493));
    v6 = 0LL;
    Src = &unk_1806BB0A0;
    v1489 = 0;
    v1547 = 0;
    uBytes = 0;
    v1485 = 0LL;
    v1483 = 0;
    v1443 = 0;
    v1531 = 0;
    v1492 = 0;
    v1508 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1498 = -1;
    v9 = v8;
    if ( !v8 )
      goto LABEL_4;
    memcpy_0(v8, Src, Size);
    v11 = (unsigned int)Size;
    v5 = v9;
    jj = (SIZE_T)v9;
    v1625 = &unk_1806BB090;
    v1614 = 8LL;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v1457 = v13;
    v14 = v13;
    if ( !v13 )
    {
LABEL_4:
      v10 = -1073741801;
LABEL_46:
      v36 = *(void **)&lpMem[4];
      *(_DWORD *)lpMem = 0;
      v1443 = 0;
      if ( *(_QWORD *)&lpMem[4] )
      {
        v37 = GetProcessHeap();
        HeapFree(v37, 0, v36);
        *(_QWORD *)&lpMem[4] = 0LL;
      }
      v38 = *(void **)&v1493[4];
      *(_DWORD *)v1493 = 0;
      v1492 = 0;
      if ( *(_QWORD *)&v1493[4] )
      {
        v39 = GetProcessHeap();
        HeapFree(v39, 0, v38);
        *(_QWORD *)&v1493[4] = 0LL;
      }
      if ( v5 )
      {
        v40 = GetProcessHeap();
        HeapFree(v40, 0, v5);
      }
      if ( v6 )
      {
        v41 = GetProcessHeap();
        HeapFree(v41, 0, v6);
      }
      if ( v10 < 0 )
        goto LABEL_947;
      if ( !v1483 )
      {
LABEL_945:
        v681 = uBytes;
        LODWORD(v1436) = uBytes;
        uBytes = 0;
        v682 = LocalAlloc(0x40u, v681);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1485, (__int64)v682);
        v1476 = (unsigned __int64)v1485;
        if ( !v1485 )
        {
          v10 = -2147024882;
LABEL_947:
          v683 = v1501;
          goto LABEL_948;
        }
        HIDWORD(v1440) = 0;
        memset(v1441, 0, sizeof(v1441));
        v684 = 0LL;
        memset(v1495, 0, sizeof(v1495));
        v685 = 0LL;
        v1651 = &unk_1806BB0A0;
        v1542 = 0;
        v1494 = 0;
        v1497 = 0;
        v1600 = 160LL;
        v686 = GetProcessHeap();
        v687 = HeapAlloc(v686, 8u, 0xA0uLL);
        v688 = v687;
        if ( !v687 )
        {
          v10 = -1073741801;
LABEL_974:
          v710 = *(void **)&v1441[4];
          *(_DWORD *)v1441 = 0;
          HIDWORD(v1440) = 0;
          if ( *(_QWORD *)&v1441[4] )
          {
            v711 = GetProcessHeap();
            HeapFree(v711, 0, v710);
            *(_QWORD *)&v1441[4] = 0LL;
          }
          v712 = *(void **)&v1495[4];
          *(_DWORD *)v1495 = 0;
          v1494 = 0;
          if ( *(_QWORD *)&v1495[4] )
          {
            v713 = GetProcessHeap();
            HeapFree(v713, 0, v712);
            *(_QWORD *)&v1495[4] = 0LL;
          }
          if ( v684 )
          {
            v714 = GetProcessHeap();
            HeapFree(v714, 0, v684);
          }
          if ( v685 )
          {
            v715 = GetProcessHeap();
            HeapFree(v715, 0, v685);
          }
          if ( v10 < 0 )
            goto LABEL_947;
          if ( !v1483 )
          {
LABEL_1947:
            v683 = v1547;
            v1568 = uBytes;
            v1553 = (void *)v1476;
            v1485 = 0LL;
LABEL_948:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1485);
            if ( v10 >= 0 )
            {
              v1428 = v683 - 1;
              if ( v1428 )
              {
                v1429 = v1428 - 2;
                if ( v1429 )
                {
                  if ( v1429 == 1 )
                    v1430 = 4;
                  else
                    v1430 = 0;
                }
                else
                {
                  v1430 = 3;
                }
              }
              else
              {
                v1430 = 1;
              }
              lParam = __PAIR64__(v1430, v1568);
              if ( v1568 )
              {
                hMem = v1553;
                v1553 = 0LL;
              }
              else
              {
                hMem = 0LL;
              }
              goto LABEL_1965;
            }
            switch ( v10 )
            {
              case -805306316:
                v1489 = -1073418222;
LABEL_1965:
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1553);
                if ( v1489 < 0 )
                {
                  v4 = 1;
                  dword_1806C0708 = 1;
                }
                else
                {
                  if ( lParam == 0x400000004LL )
                    dword_1806C0708 = *(_DWORD *)hMem;
                  LocalFree(hMem);
                  v4 = dword_1806C0708;
                }
                v3 = v1613;
                goto LABEL_1971;
              case -805306139:
              case -1073425151:
                v1427 = -1073418201;
                break;
              case -805306306:
                v1489 = -1073418200;
                goto LABEL_1965;
              default:
                v1427 = v10;
                break;
            }
            v1489 = v1427;
            goto LABEL_1965;
          }
          v1468 = 0;
          memset(v1469, 0, sizeof(v1469));
          v716 = 0LL;
          v717 = 0LL;
          memset(v1523, 0, sizeof(v1523));
          v1522 = 0;
          v1501 = 0;
          v1668 = &unk_1806BB0A0;
          v1607 = 160LL;
          v718 = GetProcessHeap();
          v719 = HeapAlloc(v718, 8u, 0xA0uLL);
          v720 = v719;
          if ( !v719 )
          {
LABEL_1939:
            v1421 = *(void **)&v1469[4];
            *(_DWORD *)v1469 = 0;
            v1468 = 0;
            if ( *(_QWORD *)&v1469[4] )
            {
              v1422 = GetProcessHeap();
              HeapFree(v1422, 0, v1421);
              *(_QWORD *)&v1469[4] = 0LL;
            }
            v1423 = *(void **)&v1523[4];
            *(_DWORD *)v1523 = 0;
            v1522 = 0;
            if ( *(_QWORD *)&v1523[4] )
            {
              v1424 = GetProcessHeap();
              HeapFree(v1424, 0, v1423);
              *(_QWORD *)&v1523[4] = 0LL;
            }
            if ( v716 )
            {
              v1425 = GetProcessHeap();
              HeapFree(v1425, 0, v716);
            }
            if ( v717 )
            {
              v1426 = GetProcessHeap();
              HeapFree(v1426, 0, v717);
            }
            goto LABEL_1947;
          }
          memcpy_0(v719, v1668, v1607);
          v721 = (unsigned int)v1607;
          v716 = v720;
          v1434 = v720;
          v1608 = 8LL;
          v1669 = &unk_1806BB090;
          v722 = GetProcessHeap();
          v723 = HeapAlloc(v722, 8u, 8uLL);
          v724 = v723;
          if ( !v723 )
          {
            v717 = 0LL;
            goto LABEL_1939;
          }
          memcpy_0(v723, v1669, v1608);
          v725 = v1608;
          jj = (SIZE_T)v724;
          v1670 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, &v1436) < 0 )
            goto LABEL_1600;
          v1513 = (int)v1436;
          if ( (int)RtlUIntAdd(0, (int)v1436, &dwBytes) < 0 )
            goto LABEL_1600;
          if ( (int)RtlUIntAdd(v726, v721, &v1436) < 0 )
            goto LABEL_1600;
          v1513 = (int)v1436;
          v727 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
          if ( (v729 | v727) < 0 )
            goto LABEL_1600;
          if ( (int)RtlUIntAdd(v728, v725, &v1436) < 0 )
            goto LABEL_1600;
          v1513 = (int)v1436;
          v730 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
          if ( (v732 | v730) < 0 )
            goto LABEL_1600;
          if ( (int)RtlUIntAdd(v731, v731 + 4, &v1436) < 0 )
            goto LABEL_1600;
          v1513 = (int)v1436;
          v733 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
          if ( (v734 | v733) < 0 )
            goto LABEL_1600;
          *(_DWORD *)v1469 = dwBytes;
          v735 = dwBytes;
          v736 = GetProcessHeap();
          v737 = HeapAlloc(v736, 8u, v735);
          if ( !v737 )
            goto LABEL_1600;
          *(_QWORD *)&v1469[4] = v737;
          v1468 = 0;
          v738 = 4LL;
          v1543 = 4;
          if ( &v1543 )
          {
            v739 = RtlULongLongAdd((unsigned __int64)v737, 4LL, &v1465);
            if ( v739 < 0 || v740 + 2 > (_DWORD *)((char *)v740 + *(unsigned int *)v1469) )
              goto LABEL_1600;
            v741 = v1465;
            *v740 = v738;
            *v741 = v1543;
            ++v1468;
          }
          else
          {
            v739 = -1073741811;
          }
          if ( v739 < 0 )
            goto LABEL_1600;
          if ( (_DWORD)v721 )
          {
            if ( !*(_QWORD *)&v1469[4] )
            {
              if ( (int)RtlUIntAdd(v738, v721, &v1436) < 0 )
                goto LABEL_1600;
              v1560 = (int)v1436;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1469, (int)v1436, v1469) < 0 )
                goto LABEL_1600;
              ++v1468;
              goto LABEL_1580;
            }
            v1128 = *(int **)&v1469[4];
            v1457 = *(void **)&v1469[4];
            if ( v1468 )
            {
              while ( (int)RtlUIntAdd(v738, *v1128, &v1436) >= 0 )
              {
                v1560 = (int)v1436;
                if ( (int)RtlULongLongAdd(v1129, (unsigned int)v1436, &v1457) < 0 )
                  break;
                v1128 = (int *)v1457;
                if ( v1130 + 1 >= v1468 )
                  goto LABEL_1575;
              }
              goto LABEL_1600;
            }
LABEL_1575:
            v1131 = RtlULongLongAdd((unsigned __int64)v1128, v738, &v1465);
            if ( v1131 < 0
              || (unsigned __int64)v1132 + v721 + 4 > *(_QWORD *)&v1469[4] + (unsigned __int64)*(unsigned int *)v1469 )
            {
              goto LABEL_1600;
            }
            v1133 = v1465;
            *v1132 = v721;
            memcpy_0(v1133, v720, v721);
            ++v1468;
            v738 = 4LL;
          }
          else
          {
            v1131 = -1073741811;
          }
          if ( v1131 < 0 )
            goto LABEL_1600;
LABEL_1580:
          if ( v725 )
          {
            if ( !*(_QWORD *)&v1469[4] )
            {
              if ( (int)RtlUIntAdd(v738, v725, &v1436) < 0 )
                goto LABEL_1600;
              v1598 = (int)v1436;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1469, (int)v1436, v1469) < 0 )
                goto LABEL_1600;
              ++v1468;
LABEL_1595:
              v1609 = v1670;
              if ( !&v1609 )
              {
                v1144 = -1073741811;
LABEL_1609:
                if ( v1144 >= 0 )
                  goto LABEL_1610;
                goto LABEL_1600;
              }
              if ( !*(_QWORD *)&v1469[4] )
              {
                if ( (int)RtlUIntAdd(v1134, 8, &v1436) >= 0 )
                {
                  v1562 = (int)v1436;
                  if ( (int)RtlUIntAdd(*(unsigned int *)v1469, (int)v1436, v1469) >= 0 )
                  {
                    ++v1468;
LABEL_1610:
                    if ( (int)RtlUIntAdd(v1134, v1134, &v1436) >= 0 )
                    {
                      v1563 = (int)v1436;
                      v1438 = (unsigned int)v1436;
                      if ( (int)RtlUIntAdd(v1147, 8, &v1436) >= 0 )
                      {
                        v1563 = (int)v1436;
                        if ( (int)RtlUIntAdd(v1148, (int)v1436, &v1438) >= 0 )
                        {
                          v1149 = 0LL;
                          v1552 = 0LL;
                          v1459 = 0LL;
                          v1150 = 0;
                          v1457 = 0LL;
                          v1151 = 0;
                          LODWORD(v1436) = 0;
                          v1449 = 0LL;
                          v1474 = 0;
                          v1442 = 0LL;
                          v1471 = 0LL;
                          v1486 = 0;
                          v1610 = __rdtsc();
                          v1484 = 8;
                          v1152 = RtlUIntAdd(8u, *(int *)v1469, &v1484);
                          if ( v1152 >= 0 )
                          {
                            v1153 = (v1484 + 7) & 0xFFFFFFF8;
                            if ( v1153 >= v1484 )
                            {
                              v1484 = (v1484 + 7) & 0xFFFFFFF8;
                              v1154 = v1153;
                              v1155 = GetProcessHeap();
                              v1156 = (char *)HeapAlloc(v1155, 8u, v1154);
                              v1157 = v1156;
                              if ( v1156 )
                              {
                                v1470 = (SIZE_T)v1156;
                                *(_DWORD *)v1156 = v1468;
                                v1152 = RtlULongLongAdd((unsigned __int64)v1156, 4LL, &v1470);
                                if ( v1152 >= 0 )
                                {
                                  v1159 = v1470;
                                  *(_DWORD *)v1470 = *(_DWORD *)v1469;
                                  v1152 = RtlULongLongAdd(v1159, v1158, &v1470);
                                  if ( v1152 >= 0 )
                                  {
                                    *(_QWORD *)&v1157[v1484 - 8] = v1610;
                                    memcpy_0((void *)v1470, *(const void **)&v1469[4], *(unsigned int *)v1469);
                                    v1150 = v1484;
                                    v1459 = v1157;
                                    v1157 = 0LL;
                                  }
                                }
                                if ( v1157 )
                                {
                                  v1160 = GetProcessHeap();
                                  HeapFree(v1160, 0, v1157);
                                }
                                v1149 = (unsigned __int8 *)v1459;
                              }
                              else
                              {
                                v1152 = -1073741801;
                                v1149 = 0LL;
                              }
                            }
                            else
                            {
                              v1152 = -1073741675;
                            }
                          }
                          v1161 = v1152 | 0x10000000;
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          v1672 = 0LL;
                          v1162 = 0LL;
                          v1673 = 0LL;
                          v1674 = 0LL;
                          v1675 = 0LL;
                          v1588 = 0LL;
                          v1671 = 0LL;
                          if ( v1149 )
                          {
                            v1164 = v1150;
                            pcchLength = v1150;
                            if ( v1150
                              && (v1470 = v1150 + 8LL,
                                  v1165 = DirectUI::HAlloc((DirectUI *)v1470),
                                  v1485 = v1165,
                                  (v1166 = v1165) != 0LL) )
                            {
                              v1167 = 0;
                              for ( i = 0LL; i < v1150; ++i )
                                v1167 ^= v1149[i];
                              v1169 = v1149;
                              v1463 = 0;
                              v1170 = -1;
                              v1439 = 0;
                              v1453 = -1;
                              LODWORD(dwBytes) = 0;
                              v1171 = v1165;
                              v1172 = 0;
                              v1173 = v1150 & 7;
                              if ( (v1150 & 7) != 0 )
                              {
                                v1439 = 0;
                                LODWORD(dwBytes) = 0;
                                v1174 = 0;
                                v1175 = 0;
                                v1176 = 56;
                                do
                                {
                                  v1177 = *v1169;
                                  if ( v1175 >= 4 )
                                  {
                                    v1178 = dwBytes;
                                    v1174 |= v1177 << v1176;
                                  }
                                  else
                                  {
                                    v1178 = (v1177 << (v1176 - 32)) | dwBytes;
                                    LODWORD(dwBytes) = v1178;
                                  }
                                  ++v1169;
                                  ++v1175;
                                  v1176 -= 8;
                                }
                                while ( v1175 < v1173 );
                                v1439 = v1174;
                                v1172 = v1178 ^ 0xB17A307A;
                                v1179 = v1174 ^ 0x42F6B18D;
                                v1463 = v1178 ^ 0xB17A307A;
                                v1180 = 0;
                                v1453 = v1174 ^ 0x42F6B18D;
                                if ( (v1164 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v1180 >= 4 )
                                    {
                                      v1179 = __ROL4__(v1179, 8);
                                      *v1171 = v1179;
                                    }
                                    else
                                    {
                                      v1172 = __ROL4__(v1172, 8);
                                      *v1171 = v1172;
                                    }
                                    ++v1171;
                                    ++v1180;
                                  }
                                  while ( v1180 < v1173 );
                                  v1172 = v1463;
                                  v1179 = v1453;
                                }
                                v1181 = v1173 - 4;
                                if ( v1173 - 4 <= 0 )
                                {
                                  v1170 = 0;
                                  v1453 = 0;
                                  if ( v1181 < 0 )
                                  {
                                    v1172 = v1172 >> (-8 * v1181) << (-8 * v1181);
                                    v1463 = v1172;
                                  }
                                }
                                else
                                {
                                  v1170 = v1179 >> (8 * (4 - v1181)) << (8 * (4 - v1181));
                                  v1453 = v1170;
                                }
                              }
                              v1182 = v1164 >> 3;
                              if ( v1164 >> 3 )
                              {
                                v1183 = v1439;
                                v1184 = v1171 + 7;
                                v1185 = dwBytes;
                                v1186 = v1169 + 2;
                                do
                                {
                                  v1187 = *(v1186 - 1) | (*(v1186 - 2) << 8);
                                  v1188 = v1186[2] << 8;
                                  v1189 = *v1186;
                                  v1186 += 8;
                                  v1190 = *(v1186 - 7) | ((v1189 | (v1187 << 8)) << 8);
                                  v1191 = *(v1186 - 3) | ((*(v1186 - 4) | ((*(v1186 - 5) | v1188) << 8)) << 8);
                                  v1192 = v1191 ^ v1170;
                                  v1193 = v1172 ^ v1190 ^ (v1192 - 19032) ^ 0xC81ECB17;
                                  v1194 = (__ROR4__(v1193, 7) + 45493 * __ROR4__(v1172 ^ v1190 ^ (v1192 - 19032), 15)) ^ v1192;
                                  v1195 = (51991 * __ROR4__(v1194 - 1313519016, 9) - __ROR4__(v1194, 10)) ^ v1193;
                                  v1196 = (__ROL4__(v1195, 5) + 51230 * __ROL4__(v1195 ^ 0xCB17, 4)) ^ v1194;
                                  v1197 = (-937506025 - (v1196 ^ 0xB1B54A58)) ^ v1195;
                                  v1198 = (45493 * (v1197 - 19032) - (v1197 >> 6)) ^ v1196;
                                  v1199 = (19032 * (__ROR4__(v1198, 15) ^ 0xCB17)) ^ v1197;
                                  v1200 = (51991 * (__ROR4__(~v1199, 3) + 51230)) ^ v1198;
                                  v1201 = (v1200 + 937486993) ^ v1199;
                                  v1202 = (45493 * (v1201 ^ 0xC81E)) ^ __ROR4__(v1201, 10) ^ v1200;
                                  v1203 = __ROR4__(v1202, 3) ^ (51991 * __ROL4__(v1202 ^ 0x4A58, 6)) ^ v1201;
                                  v1204 = (19032 * (__ROR4__(v1203, 15) - 51230)) ^ v1202;
                                  v1205 = (v1204 >> 15) ^ (19032 * __ROL4__(v1204 - 51991, 3)) ^ (v1204 >> 1) ^ (19032 * (v1204 ^ 0xC81E)) ^ v1203;
                                  v1206 = (45493 * (v1205 - 51991) - (v1205 >> 13)) ^ v1204;
                                  v1207 = __ROR4__(v1206, 11) ^ (51991 * __ROR4__(-1313519016 - v1206, 9)) ^ v1205;
                                  v1208 = (v1207 + 1313467786) ^ v1206;
                                  v1209 = (19032 * (v1208 ^ 0xB1B5) - __ROR4__(v1208, 7)) ^ v1207;
                                  v1210 = (45493 * __ROL4__(v1209 ^ 0xC81E, 4) - __ROR4__(v1209, 16)) ^ v1208;
                                  v1211 = (__ROR4__(v1210, 4) + 51991 * __ROR4__(-1313519016 - v1210, 10)) ^ v1209;
                                  v1212 = __ROR4__(v1211, 9) ^ (51230 * __ROR4__(v1211 + 1313519016, 4)) ^ v1210;
                                  v1213 = (19032 * __ROL4__(v1212 ^ 0xC81ECB17, 8) - __ROL4__(v1212, 2)) ^ v1211;
                                  v1214 = (45493 * __ROR4__(-937506025 - v1213, 11) - __ROR4__(v1213, 12)) ^ v1212;
                                  v1215 = (v1214 >> 8) ^ (51991 * (v1214 ^ 0xB1B5)) ^ v1213;
                                  v1463 = v1185 ^ v1215;
                                  v1185 = v1190;
                                  v1453 = v1183 ^ v1215 ^ v1214 ^ 0x79AB814F;
                                  v1183 = v1191;
                                  *(v1184 - 4) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *v1184 = v1453;
                                  v1184 += 8;
                                  v1453 = __ROR4__(v1453, 8);
                                  *(v1184 - 13) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *(v1184 - 9) = v1453;
                                  v1453 = __ROR4__(v1453, 8);
                                  *(v1184 - 14) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *(v1184 - 10) = v1453;
                                  v1453 = __ROR4__(v1453, 8);
                                  *(v1184 - 15) = v1463;
                                  *(v1184 - 11) = v1453;
                                  v1172 = __ROR4__(v1463, 8);
                                  v1170 = __ROR4__(v1453, 8);
                                  v1463 = v1172;
                                  v1453 = v1170;
                                  --v1182;
                                }
                                while ( v1182 );
                                v1164 = pcchLength;
                                v2 = 0;
                                v1166 = v1485;
                                v1162 = 0LL;
                              }
                              *(_QWORD *)&v1166[v1164] = v1167;
                              v1216 = v1470;
                              v1671 = v1470;
                              v1588 = v1166;
                              v1672 = &qword_1806BB098;
                              v1673 = 8LL;
                              v1675 = 160LL;
                              v1674 = xmmword_1806BAFF0;
                              v1217 = GetProcessHeap();
                              v1218 = HeapAlloc(v1217, 8u, 0x30uLL);
                              v1219 = v1218;
                              if ( v1218 )
                              {
                                *v1218 = v1216;
                                v1220 = GetProcessHeap();
                                v1221 = HeapAlloc(v1220, 8u, v1216);
                                if ( !v1221 )
                                  goto LABEL_1654;
                                *((_QWORD *)v1219 + 1) = v1221;
                                memcpy_0(v1221, v1166, v1216);
                                v1219[4] = 160;
                                v1222 = GetProcessHeap();
                                v1223 = HeapAlloc(v1222, 8u, 0xA0uLL);
                                if ( !v1223 )
                                  goto LABEL_1654;
                                *((_QWORD *)v1219 + 3) = v1223;
                                *v1223 = xmmword_1806BAFF0[0];
                                v1223[1] = xmmword_1806BAFF0[1];
                                v1223[2] = xmmword_1806BAFF0[2];
                                v1223[3] = xmmword_1806BAFF0[3];
                                v1223[4] = xmmword_1806BAFF0[4];
                                v1223[5] = xmmword_1806BAFF0[5];
                                v1223[6] = xmmword_1806BAFF0[6];
                                v1223[7] = xmmword_1806BAFF0[7];
                                v1223[8] = xmmword_1806BAFF0[8];
                                v1223[9] = xmmword_1806BAFF0[9];
                                v1219[8] = 8;
                                v1224 = GetProcessHeap();
                                v1225 = HeapAlloc(v1224, 8u, 8uLL);
                                if ( v1225 )
                                {
                                  *((_QWORD *)v1219 + 5) = v1225;
                                  v1162 = v1219;
                                  *v1225 = qword_1806BB098;
                                  v1163 = 0;
                                  v1219 = 0LL;
                                }
                                else
                                {
LABEL_1654:
                                  v1163 = -1073741801;
                                }
                                if ( v1219 )
                                {
                                  v1226 = (void *)*((_QWORD *)v1219 + 1);
                                  if ( v1226 )
                                  {
                                    v1227 = GetProcessHeap();
                                    HeapFree(v1227, 0, v1226);
                                    *((_QWORD *)v1219 + 1) = 0LL;
                                  }
                                  v1228 = (void *)*((_QWORD *)v1219 + 3);
                                  if ( v1228 )
                                  {
                                    v1229 = GetProcessHeap();
                                    HeapFree(v1229, 0, v1228);
                                    *((_QWORD *)v1219 + 3) = 0LL;
                                  }
                                  v1230 = (void *)*((_QWORD *)v1219 + 5);
                                  if ( v1230 )
                                  {
                                    v1231 = GetProcessHeap();
                                    HeapFree(v1231, 0, v1230);
                                    *((_QWORD *)v1219 + 5) = 0LL;
                                  }
                                  v1232 = GetProcessHeap();
                                  HeapFree(v1232, 0, v1219);
                                }
                              }
                              else
                              {
                                v1163 = -1073741801;
                              }
                              if ( v1163 >= 0 )
                              {
                                v1552 = v1162;
                                v1162 = 0LL;
                              }
                            }
                            else
                            {
                              v1163 = -1073741823;
                            }
                            v1233 = v1588;
                            if ( v1588 )
                            {
                              v1234 = GetProcessHeap();
                              HeapFree(v1234, 0, v1233);
                              v1588 = 0LL;
                            }
                            if ( v1162 )
                            {
                              v1235 = (void *)v1162[1];
                              if ( v1235 )
                              {
                                v1236 = GetProcessHeap();
                                HeapFree(v1236, 0, v1235);
                                v1162[1] = 0LL;
                              }
                              v1237 = (void *)v1162[3];
                              if ( v1237 )
                              {
                                v1238 = GetProcessHeap();
                                HeapFree(v1238, 0, v1237);
                                v1162[3] = 0LL;
                              }
                              v1239 = (void *)v1162[5];
                              if ( v1239 )
                              {
                                v1240 = GetProcessHeap();
                                HeapFree(v1240, 0, v1239);
                                v1162[5] = 0LL;
                              }
                              v1241 = GetProcessHeap();
                              HeapFree(v1241, 0, v1162);
                            }
                            v1151 = (int)v1436;
                          }
                          else
                          {
                            v1163 = -1073741811;
                          }
                          v1161 = v1163 | 0x10000000;
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          v1242 = (const void **)v1552;
                          LODWORD(dwBytes) = 4;
                          v1243 = RtlUIntAdd(4u, *(_DWORD *)v1552, &dwBytes);
                          if ( v1243 < 0
                            || (v1243 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1243 < 0)
                            || (v1243 = RtlUIntAdd(dwBytes, *((_DWORD *)v1242 + 4), &dwBytes), v1243 < 0)
                            || (v1243 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1243 < 0) )
                          {
                            v1244 = v1514;
                          }
                          else
                          {
                            v1243 = RtlUIntAdd(dwBytes, *((_DWORD *)v1242 + 8), &dwBytes);
                            v1244 = v1514;
                            if ( v1243 >= 0 )
                              v1244 = dwBytes;
                            v1514 = v1244;
                          }
                          if ( v1243 >= 0 )
                          {
                            v1245 = v1244;
                            v1246 = GetProcessHeap();
                            v1247 = HeapAlloc(v1246, 8u, v1245);
                            v1248 = v1247;
                            if ( v1247 )
                            {
                              v1436 = v1247;
                              *v1247 = *(_DWORD *)v1242;
                              v1243 = RtlULongLongAdd((unsigned __int64)v1247, 4LL, &v1436);
                              if ( v1243 >= 0 )
                              {
                                memcpy_0(v1436, v1242[1], *(unsigned int *)v1242);
                                v1243 = RtlULongLongAdd((unsigned __int64)v1436, *(unsigned int *)v1242, &v1436);
                                if ( v1243 >= 0 )
                                {
                                  v1249 = v1436;
                                  *(_DWORD *)v1436 = *((_DWORD *)v1242 + 4);
                                  v1243 = RtlULongLongAdd((unsigned __int64)v1249, 4LL, &v1436);
                                  if ( v1243 >= 0 )
                                  {
                                    memcpy_0(v1436, v1242[3], *((unsigned int *)v1242 + 4));
                                    v1243 = RtlULongLongAdd(
                                              (unsigned __int64)v1436,
                                              *((unsigned int *)v1242 + 4),
                                              &v1436);
                                    if ( v1243 >= 0 )
                                    {
                                      v1250 = v1436;
                                      *(_DWORD *)v1436 = *((_DWORD *)v1242 + 8);
                                      v1243 = RtlULongLongAdd((unsigned __int64)v1250, 4LL, &v1436);
                                      if ( v1243 >= 0 )
                                      {
                                        memcpy_0(v1436, v1242[5], *((unsigned int *)v1242 + 8));
                                        v1243 = RtlULongLongAdd(
                                                  (unsigned __int64)v1436,
                                                  *((unsigned int *)v1242 + 8),
                                                  &v1436);
                                        if ( v1243 >= 0 )
                                        {
                                          v1151 = v1514;
                                          v1457 = v1248;
                                          v1248 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v1248 )
                              {
                                v1251 = GetProcessHeap();
                                HeapFree(v1251, 0, v1248);
                              }
                            }
                            else
                            {
                              v1243 = -1073741801;
                            }
                          }
                          v1161 = v1243 | 0x10000000;
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          v1252 = 0;
                          v1676 = 0LL;
                          v1565 = 0;
                          v1564 = 0;
                          v1677 = 0LL;
                          v1515 = 8;
                          v1253 = RtlUIntAdd(8u, v1438, &v1515);
                          v1161 = v1253 | 0x10000000;
                          if ( v1253 >= 0 )
                          {
                            v1255 = (v1515 + 7) & 0xFFFFFFF8;
                            if ( v1255 >= v1515 )
                            {
                              v1544 = (v1515 + 7) & 0xFFFFFFF8;
                              v1256 = RtlUIntAdd(v1255, v1254, &v1544);
                              v1257 = v1545;
                              v1161 = v1256;
                              if ( v1256 >= 0 )
                                v1257 = v1544;
                              v1545 = v1257;
                            }
                            else
                            {
                              v1161 = -1073741675;
                            }
                            if ( v1161 < 0 )
                              goto LABEL_1894;
                            if ( !*(_QWORD *)&v1469[4] || v1468 <= 1 )
                              goto LABEL_1710;
                            v1258 = *(unsigned int **)&v1469[4];
                            j = *(void **)&v1469[4];
                            while ( 1 )
                            {
                              v1259 = *v1258;
                              v1161 = RtlULongLongAdd((unsigned __int64)v1258, 4LL, &j);
                              if ( v1161 < 0 )
                                break;
                              v1161 = RtlULongLongAdd((unsigned __int64)j, v1259, &j);
                              if ( v1161 < 0 )
                                break;
                              v1258 = (unsigned int *)j;
                              if ( v1260 != -1 )
                              {
                                v1161 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                if ( v1161 >= 0 )
                                {
                                  v1262 = j;
                                  v1564 = v1261;
                                  if ( !v1261 )
                                    v1262 = 0LL;
                                  v1676 = v1262;
                                }
                                break;
                              }
                            }
                            if ( v1161 < 0 )
                              goto LABEL_1894;
                            if ( v1468 > 2 )
                            {
                              v1263 = *(unsigned int **)&v1469[4];
                              j = *(void **)&v1469[4];
                              while ( 1 )
                              {
                                v1264 = *v1263;
                                v1161 = RtlULongLongAdd((unsigned __int64)v1263, 4LL, &j);
                                if ( v1161 < 0 )
                                  break;
                                v1161 = RtlULongLongAdd((unsigned __int64)j, v1264, &j);
                                if ( v1161 < 0 )
                                  break;
                                v1263 = (unsigned int *)j;
                                if ( (unsigned int)(v1266 + 1) >= 2 )
                                {
                                  v1161 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                  if ( v1161 >= 0 )
                                  {
                                    v1268 = j;
                                    v1252 = v1267;
                                    if ( !v1267 )
                                      v1268 = 0LL;
                                    v1565 = v1267;
                                    v1677 = v1268;
                                  }
                                  break;
                                }
                              }
                              if ( v1161 < 0 )
                                goto LABEL_1894;
                              LODWORD(dwBytes) = 4;
                              v1161 = RtlUIntAdd(4u, v1265, &dwBytes);
                              if ( v1161 < 0
                                || (v1161 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1161 < 0)
                                || (v1161 = RtlUIntAdd(dwBytes, v1269, &dwBytes), v1161 < 0)
                                || (v1161 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1161 < 0) )
                              {
                                v1270 = v1546;
                              }
                              else
                              {
                                v1161 = RtlUIntAdd(dwBytes, v1252, &dwBytes);
                                v1270 = v1546;
                                if ( v1161 >= 0 )
                                  v1270 = dwBytes;
                                v1546 = v1270;
                              }
                              if ( v1161 < 0 )
                                goto LABEL_1894;
                              if ( v1270 > 0x400000 )
                              {
                                v1161 = -2147418113;
LABEL_1894:
                                v1389 = v1459;
                                if ( v1459 )
                                {
                                  v1390 = GetProcessHeap();
                                  HeapFree(v1390, 0, v1389);
                                }
                                v1391 = v1552;
                                if ( v1552 )
                                {
                                  v1392 = (void *)*((_QWORD *)v1552 + 1);
                                  if ( v1392 )
                                  {
                                    v1393 = GetProcessHeap();
                                    HeapFree(v1393, 0, v1392);
                                    v1391[1] = 0LL;
                                  }
                                  v1394 = (void *)v1391[3];
                                  if ( v1394 )
                                  {
                                    v1395 = GetProcessHeap();
                                    HeapFree(v1395, 0, v1394);
                                    v1391[3] = 0LL;
                                  }
                                  v1396 = (void *)v1391[5];
                                  if ( v1396 )
                                  {
                                    v1397 = GetProcessHeap();
                                    HeapFree(v1397, 0, v1396);
                                    v1391[5] = 0LL;
                                  }
                                  v1398 = GetProcessHeap();
                                  HeapFree(v1398, 0, v1391);
                                  v1552 = 0LL;
                                }
                                v1399 = v1457;
                                if ( v1457 )
                                {
                                  v1400 = GetProcessHeap();
                                  HeapFree(v1400, 0, v1399);
                                }
                                v1401 = v1449;
                                if ( v1449 )
                                {
                                  v1402 = GetProcessHeap();
                                  HeapFree(v1402, 0, v1401);
                                }
                                v1403 = (_QWORD *)v1442;
                                if ( v1442 )
                                {
                                  v1404 = *(void **)(v1442 + 8);
                                  if ( v1404 )
                                  {
                                    v1405 = GetProcessHeap();
                                    HeapFree(v1405, 0, v1404);
                                    v1403[1] = 0LL;
                                  }
                                  v1406 = (void *)v1403[3];
                                  if ( v1406 )
                                  {
                                    v1407 = GetProcessHeap();
                                    HeapFree(v1407, 0, v1406);
                                    v1403[3] = 0LL;
                                  }
                                  v1408 = (void *)v1403[5];
                                  if ( v1408 )
                                  {
                                    v1409 = GetProcessHeap();
                                    HeapFree(v1409, 0, v1408);
                                    v1403[5] = 0LL;
                                  }
                                  v1410 = GetProcessHeap();
                                  HeapFree(v1410, 0, v1403);
                                }
                                v1411 = v1471;
                                if ( v1471 )
                                {
                                  v1412 = GetProcessHeap();
                                  HeapFree(v1412, 0, v1411);
                                }
                                if ( v1161 >= 0 )
                                {
                                  if ( v1522 )
                                  {
                                    v1413 = *(unsigned int **)&v1523[4];
                                    if ( *(_QWORD *)&v1523[4] )
                                    {
                                      pcchLength = *(_QWORD *)&v1523[4];
                                      if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1523[4], 4LL, &pcchLength) >= 0 )
                                      {
                                        v1417 = (int *)pcchLength;
                                        v1679 = v1415;
                                        if ( !v1415 )
                                          v1417 = 0LL;
                                        v1701 = v1417;
                                        if ( v1415 == (_DWORD)v1416 )
                                        {
                                          v1501 = *v1417;
                                          if ( v1501 >= 0 && v1414 > 1 )
                                          {
                                            for ( j = v1413;
                                                  (int)RtlULongLongAdd((unsigned __int64)v1413, v1416, &j) >= 0
                                               && (int)RtlULongLongAdd((unsigned __int64)j, *v1413, &j) >= 0;
                                                  v1413 = (unsigned int *)j )
                                            {
                                              if ( v1418 != -1 )
                                              {
                                                if ( (int)RtlULongLongAdd((unsigned __int64)j, v1416, &j) >= 0 )
                                                {
                                                  v1420 = j;
                                                  v1682 = v1419;
                                                  if ( !v1419 )
                                                    v1420 = 0LL;
                                                  v1702 = v1420;
                                                  if ( v1419 == 8 )
                                                    v1697 = *v1420;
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
                                v716 = v1434;
                                v717 = (void *)jj;
                                goto LABEL_1939;
                              }
                              v1474 = v1270;
                            }
                            else
                            {
LABEL_1710:
                              v1161 = -1073741811;
                            }
                          }
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          v1271 = v1474;
                          v1272 = 0;
                          v1273 = GetProcessHeap();
                          v1274 = (unsigned int *)HeapAlloc(v1273, 8u, v1271);
                          if ( v1274 )
                          {
                            v1275 = v1274;
                            v1449 = v1274;
                          }
                          else
                          {
                            v1272 = -1073741801;
                            v1275 = 0LL;
                          }
                          v1161 = v1272 | 0x10000000;
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          if ( !v1457 || !v1275 )
                          {
                            v1161 = -2147024809;
                            goto LABEL_1894;
                          }
                          v1684[0] = v1457;
                          v1686 = v1474;
                          v1685 = v1151;
                          v1684[1] = v1275;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1678)
                            && (ProcAddress = GetProcAddress(v1678, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1279 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1684);
                            v1277 = v1474;
                            v1161 = v1279 | 0x10000000;
                            if ( v1279 >= 0 )
                              v1277 = v1686;
                            v1474 = v1277;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v1161 = LastError;
                            if ( LastError > 0 )
                              v1161 = (unsigned __int16)LastError | 0x80070000;
                            if ( v1161 >= 0 )
                              v1161 = -2147467259;
                            v1277 = v1474;
                          }
                          if ( v1161 == -805306333 )
                          {
                            v1161 = -2147024774;
                            goto LABEL_1894;
                          }
                          if ( v1161 < 0 )
                            goto LABEL_1894;
                          v1280 = 0LL;
                          if ( v1277 < 4 )
                            goto LABEL_1765;
                          v1282 = *v1275;
                          v1283 = v1275 + 1;
                          if ( v1275 + 1 >= v1275 )
                          {
                            if ( v1277 - 4 < (unsigned int)v1282 )
                              goto LABEL_1765;
                            v1284 = (unsigned int *)((char *)v1283 + v1282);
                            v1470 = (SIZE_T)v1283 + v1282;
                            if ( (unsigned int *)((char *)v1283 + v1282) >= v1283 && (unsigned int)(v1282 + 4) >= 4 )
                            {
                              if ( v1277 - ((_DWORD)v1282 + 4) < 4 )
                                goto LABEL_1765;
                              v1285 = (unsigned int)*v1284;
                              v1286 = v1284 + 1;
                              LODWORD(v1436) = *v1284;
                              if ( v1284 + 1 >= v1284 )
                              {
                                v1287 = v1282 + 8;
                                if ( (int)v1282 + 8 >= (unsigned int)(v1282 + 4) )
                                {
                                  if ( v1277 - v1287 < (unsigned int)v1285 )
                                    goto LABEL_1765;
                                  v1288 = (_DWORD *)((char *)v1286 + v1285);
                                  pcchLength = v1285;
                                  if ( (_DWORD *)((char *)v1286 + v1285) >= v1286 )
                                  {
                                    v1289 = v1285 + v1287;
                                    if ( (unsigned int)v1285 + v1287 >= v1287 )
                                    {
                                      if ( v1277 - v1289 < 4 )
                                        goto LABEL_1765;
                                      v1290 = *v1288;
                                      j = v1288 + 1;
                                      if ( v1288 + 1 >= v1288 )
                                      {
                                        v1291 = v1289 + 4;
                                        if ( v1289 + 4 >= v1289 )
                                        {
                                          if ( v1277 - v1291 < (unsigned int)v1290 )
                                            goto LABEL_1765;
                                          if ( (unsigned int)v1290 + v1291 >= v1291 )
                                          {
                                            if ( v1277 == (_DWORD)v1290 + v1291
                                              && (unsigned int)(v1282 + v1290 + v1285) + 12LL == v1277 )
                                            {
                                              v1292 = GetProcessHeap();
                                              v1293 = HeapAlloc(v1292, 8u, 0x30uLL);
                                              if ( !v1293 )
                                              {
                                                v1281 = -1073741801;
LABEL_1807:
                                                if ( v1281 >= 0 )
                                                {
                                                  v1442 = (SIZE_T)v1280;
                                                  v1280 = 0LL;
                                                }
                                                if ( v1280 )
                                                {
                                                  v1309 = (void *)v1280[1];
                                                  if ( v1309 )
                                                  {
                                                    v1310 = GetProcessHeap();
                                                    HeapFree(v1310, 0, v1309);
                                                    v1280[1] = 0LL;
                                                  }
                                                  v1311 = (void *)v1280[3];
                                                  if ( v1311 )
                                                  {
                                                    v1312 = GetProcessHeap();
                                                    HeapFree(v1312, 0, v1311);
                                                    v1280[3] = 0LL;
                                                  }
                                                  v1313 = (void *)v1280[5];
                                                  if ( v1313 )
                                                  {
                                                    v1314 = GetProcessHeap();
                                                    HeapFree(v1314, 0, v1313);
                                                    v1280[5] = 0LL;
                                                  }
                                                  v1315 = GetProcessHeap();
                                                  HeapFree(v1315, 0, v1280);
                                                }
LABEL_1818:
                                                v1161 = v1281 | 0x10000000;
                                                if ( v1161 < 0 )
                                                  goto LABEL_1894;
                                                v1316 = 0LL;
                                                v1518 = 0LL;
                                                v1317 = 0;
                                                v1611 = 0LL;
                                                LODWORD(v1436) = 0;
                                                if ( !v1442
                                                  || (v1318 = *(unsigned __int8 **)(v1442 + 8), (j = v1318) == 0LL)
                                                  || !*(_DWORD *)v1442 )
                                                {
                                                  v1317 = -1073741811;
                                                  goto LABEL_1859;
                                                }
                                                v1319 = *(unsigned int *)v1442;
                                                v1438 = 0;
                                                if ( v1319 )
                                                {
                                                  v1320 = v1319 - 8;
                                                  v1485 = (char *)v1320;
                                                  v1321 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1320);
                                                  v1470 = (SIZE_T)v1321;
                                                  v1323 = v1321;
                                                  if ( v1321 )
                                                  {
                                                    v1456 = 0;
                                                    LOBYTE(v1322) = 0;
                                                    v1324 = v1318;
                                                    LOBYTE(v1437) = 0;
                                                    v1325 = v1321;
                                                    v1326 = 0;
                                                    v1327 = v1320 & 7;
                                                    if ( (v1320 & 7) != 0 )
                                                    {
                                                      v1498 = 0;
                                                      v1448 = -1;
                                                      v1328 = 0;
                                                      v1439 = 0;
                                                      LODWORD(v1322) = 56;
                                                      do
                                                      {
                                                        v1329 = *v1324;
                                                        if ( v1326 >= 4 )
                                                          v1328 |= v1329 << v1322;
                                                        else
                                                          LODWORD(v1316) = (v1329 << (v1322 - 32)) | (unsigned int)v1316;
                                                        ++v1324;
                                                        ++v1326;
                                                        v1322 = (unsigned int)(v1322 - 8);
                                                      }
                                                      while ( v1326 < v1327 );
                                                      v1498 = v1328;
                                                      LOBYTE(v1322) = 0;
                                                      v1439 = (int)v1316;
                                                      v1330 = (unsigned int)v1316 ^ 0x92F65A5;
                                                      v1331 = v1498 ^ 0x699A899C;
                                                      v1456 = (unsigned int)v1316 ^ 0x92F65A5;
                                                      v1332 = 0;
                                                      v1448 = v1498 ^ 0x699A899C;
                                                      if ( (v1320 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v1332 >= 4 )
                                                          {
                                                            v1331 = __ROL4__(v1331, 8);
                                                            *(_BYTE *)v1325 = v1331;
                                                          }
                                                          else
                                                          {
                                                            v1330 = __ROL4__(v1330, 8);
                                                            *(_BYTE *)v1325 = v1330;
                                                          }
                                                          v1325 = (DirectUI *)((char *)v1325 + 1);
                                                          ++v1332;
                                                        }
                                                        while ( v1332 < v1327 );
                                                        v1330 = v1456;
                                                        v1331 = v1448;
                                                      }
                                                      v1333 = v1327 - 4;
                                                      if ( v1327 - 4 <= 0 )
                                                      {
                                                        v1448 = 0;
                                                        v1326 = 0;
                                                        if ( v1333 < 0 )
                                                        {
                                                          v1330 = v1330 >> (-8 * v1333) << (-8 * v1333);
                                                          v1456 = v1330;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1326 = v1331 >> (8 * (4 - v1333)) << (8 * (4 - v1333));
                                                        v1448 = v1326;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1439 = 0;
                                                      v1330 = 0;
                                                      v1448 = 0;
                                                    }
                                                    v1334 = v1320 >> 3;
                                                    if ( v1320 >> 3 )
                                                    {
                                                      LODWORD(v1322) = v1439;
                                                      v1335 = (char *)v1325 + 7;
                                                      v1336 = v1498;
                                                      v1337 = v1324 + 2;
                                                      v1338 = v1334;
                                                      do
                                                      {
                                                        v1339 = *(v1337 - 1) | (*(v1337 - 2) << 8);
                                                        v1340 = v1337[2] << 8;
                                                        v1341 = *v1337;
                                                        v1337 += 8;
                                                        v1342 = *(v1337 - 7) | ((v1341 | (v1339 << 8)) << 8);
                                                        v1343 = v1342 ^ v1330;
                                                        v1344 = *(v1337 - 3) | ((*(v1337 - 4) | ((*(v1337 - 5) | v1340) << 8)) << 8);
                                                        v1345 = v1344 ^ v1326 ^ v1343 ^ 0xAC987321;
                                                        v1346 = (__ROL4__(v1345, 10)
                                                               + 4991 * __ROL4__(v1345 + 1419157410, 5)) ^ v1343;
                                                        v1347 = (43881 * __ROR4__(v1346 + 133239679, 9)
                                                               - __ROL4__(v1346, 2)) ^ v1345;
                                                        v1348 = (24670 * (v1347 - 4991) - (v1347 >> 13)) ^ v1346;
                                                        v1349 = (2033 * __ROL4__(v1348 ^ 0xAB69, 6) - __ROL4__(v1348, 2)) ^ v1347;
                                                        v1350 = (133239679 - (v1349 ^ 0xAB69605E)) ^ v1348;
                                                        v1351 = (43881 * (v1350 ^ 0x137F)) ^ __ROR4__(v1350, 6) ^ v1349;
                                                        v1352 = (__ROL4__(v1351, 2)
                                                               + 24670 * __ROR4__(v1351 + 133239679, 15)) ^ v1350;
                                                        v1353 = (2033 * __ROR4__(v1352 + 1419157410, 14)
                                                               - __ROL4__(v1352, 8)) ^ v1351;
                                                        v1354 = __ROR4__(v1353, 10) ^ (4991
                                                                                     * __ROR4__(v1353 ^ 0xAB69605E, 12)) ^ v1352;
                                                        v1355 = (v1354 >> 10) ^ (43881 * (v1354 ^ 0x7F1)) ^ v1353;
                                                        v1356 = (2033 * (__ROR4__(~v1355, 5) + 24670)) ^ v1354;
                                                        v1357 = v1355 ^ (v1356 - 2033) ^ 0xAB69605E;
                                                        v1358 = ((v1357 >> 2)
                                                               + 4991 * __ROL4__(v1355 ^ (v1356 - 2033) ^ 0xAB6967AF, 2)) ^ v1356;
                                                        v1359 = (__ROL4__(v1358, 7)
                                                               + 43881 * __ROR4__(v1358 - 133239679, 6)) ^ v1357;
                                                        v1360 = (24670 * (v1359 ^ 0x137F) + __ROR4__(v1359, 9)) ^ v1358;
                                                        v1361 = (__ROL4__(v1360, 7) + 2033 * __ROL4__(v1360 ^ 0xAB69, 5)) ^ v1359;
                                                        v1362 = v1361 ^ v1360 ^ 0xAC987321;
                                                        v1363 = (4991 * (__ROR4__(v1362, 3) - 43881)) ^ v1361;
                                                        v1364 = (24670 * __ROR4__(v1363 - 133239679, 1)
                                                               - __ROR4__(v1363, 6)) ^ v1362;
                                                        v1365 = (__ROL4__(v1364, 14)
                                                               + 2033 * __ROL4__(v1364 - 1419157410, 3)) ^ v1363;
                                                        v1366 = (4991 * __ROL4__(v1365 - 1419157410, 15)
                                                               - __ROR4__(v1365, 14)) ^ v1364;
                                                        v1367 = (v1366 >> 3) ^ (43881 * (v1366 ^ 0x605E)) ^ v1365;
                                                        v1448 = v1336 ^ v1367;
                                                        v1336 = v1344;
                                                        v1368 = v1322 ^ v1366 ^ __ROL4__(v1367, 2) ^ (24670 * __ROL4__(v1367 ^ 0x7F1137F, 4));
                                                        v1322 = v1342;
                                                        v1456 = v1368;
                                                        *(v1335 - 4) = v1368;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *v1335 = v1448;
                                                        v1335 += 8;
                                                        v1448 = __ROR4__(v1448, 8);
                                                        *(v1335 - 13) = v1456;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *(v1335 - 9) = v1448;
                                                        v1448 = __ROR4__(v1448, 8);
                                                        *(v1335 - 14) = v1456;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *(v1335 - 10) = v1448;
                                                        v1448 = __ROR4__(v1448, 8);
                                                        *(v1335 - 15) = v1456;
                                                        *(v1335 - 11) = v1448;
                                                        v1330 = __ROR4__(v1456, 8);
                                                        v1326 = __ROR4__(v1448, 8);
                                                        v1456 = v1330;
                                                        v1448 = v1326;
                                                        --v1338;
                                                      }
                                                      while ( v1338 );
                                                      LOBYTE(v1322) = v1437;
                                                      v2 = 0;
                                                      v1317 = (int)v1436;
                                                      v1320 = (unsigned __int64)v1485;
                                                      v1323 = (DirectUI *)v1470;
                                                    }
                                                    for ( k = 0LL; k < v1320; ++k )
                                                      LOBYTE(v1322) = *((_BYTE *)v1323 + k) ^ v1322;
                                                    if ( (unsigned __int8)v1322 == *(_QWORD *)((char *)j + v1320) )
                                                    {
                                                      v1370 = v1438;
                                                      v1316 = v1323;
                                                      v1518 = v1323;
                                                      v1323 = 0LL;
                                                      v1611 = v1320;
                                                    }
                                                    else
                                                    {
                                                      v1316 = v1518;
                                                      v1370 = -1073425151;
                                                    }
                                                    if ( v1323 )
                                                    {
                                                      DirectUI::HFree(v1323, (void *)v1322);
                                                      v1316 = v1518;
                                                    }
                                                    if ( v1370 >= 0 )
                                                    {
                                                      v1471 = v1316;
                                                      v1316 = 0LL;
                                                      v1518 = 0LL;
                                                      v1486 = v1611;
                                                      goto LABEL_1857;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1316 = v1518;
                                                  }
                                                }
                                                v1317 = -1073741823;
LABEL_1857:
                                                if ( v1316 )
                                                {
                                                  v1371 = GetProcessHeap();
                                                  HeapFree(v1371, 0, v1316);
                                                  v1518 = 0LL;
                                                }
LABEL_1859:
                                                v1161 = v1317 | 0x10000000;
                                                if ( v1161 < 0 )
                                                  goto LABEL_1894;
                                                LODWORD(dwBytes) = 0;
                                                v1470 = (SIZE_T)v1471;
                                                if ( v1486 >= 4 )
                                                {
                                                  v1438 = *(_DWORD *)v1471;
                                                  v1373 = RtlULongLongAdd((unsigned __int64)v1471, 4LL, &v1470);
                                                  if ( v1373 < 0 )
                                                    goto LABEL_1893;
                                                  v1373 = RtlUIntAdd(0, v1372, &dwBytes);
                                                  if ( v1373 < 0 )
                                                    goto LABEL_1893;
                                                  if ( v1486 - (unsigned int)dwBytes >= v1375 )
                                                  {
                                                    v1376 = *(unsigned int *)v1470;
                                                    v1373 = RtlULongLongAdd(v1470, v1374, &v1470);
                                                    if ( v1373 < 0 )
                                                      goto LABEL_1893;
                                                    v1373 = RtlUIntAdd(dwBytes, v1377, &dwBytes);
                                                    if ( v1373 < 0 )
                                                      goto LABEL_1893;
                                                    if ( v1486 - (unsigned int)dwBytes >= (unsigned int)v1376 )
                                                    {
                                                      v1373 = RtlUIntAdd(dwBytes, v1376, &dwBytes);
                                                      if ( v1373 < 0 )
                                                        goto LABEL_1893;
                                                      v1379 = (const void *)v1470;
                                                      if ( (unsigned __int64)v1486 + v1378 >= v1470 + v1376
                                                        && v1378 + v1486 - v1470 - v1376 < 8 )
                                                      {
                                                        v1439 = 0;
                                                        v1380 = 0LL;
                                                        v1373 = 0;
                                                        if ( !v1470 )
                                                          goto LABEL_1882;
                                                        v1373 = RtlULongLongAdd(v1470, (unsigned int)v1376, &pcchLength);
                                                        if ( v1373 < 0 )
                                                          goto LABEL_1890;
                                                        v1382 = pcchLength;
                                                        if ( (unsigned __int64)v1379 < pcchLength )
                                                        {
                                                          do
                                                          {
                                                            v1373 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1381,
                                                                      4LL,
                                                                      &pcchLength);
                                                            if ( v1373 < 0 )
                                                              goto LABEL_1890;
                                                            if ( pcchLength > v1384 )
                                                              goto LABEL_1885;
                                                            v1385 = RtlUIntAdd(4u, *v1383, &v1436);
                                                            v1373 = v1385;
                                                            if ( v1385 >= 0 )
                                                              v1387 = (unsigned int)v1436;
                                                            v1566 = v1387;
                                                            if ( v1385 < 0 )
                                                              goto LABEL_1890;
                                                            v1373 = RtlULongLongAdd(v1386, v1387, &v1485);
                                                            if ( v1373 < 0 )
                                                              goto LABEL_1890;
                                                            v1381 = v1485;
                                                            if ( (unsigned __int64)v1485 > v1382 )
                                                              goto LABEL_1885;
                                                            ++v1439;
                                                          }
                                                          while ( (unsigned __int64)v1485 < v1382 );
                                                        }
                                                        if ( v1381 == (char *)v1382 )
                                                        {
LABEL_1882:
                                                          if ( (_DWORD)v1376 )
                                                          {
                                                            v1388 = GetProcessHeap();
                                                            v1380 = HeapAlloc(v1388, 8u, v1376);
                                                            if ( !v1380 )
                                                            {
                                                              v1373 = -1073741801;
                                                              goto LABEL_1890;
                                                            }
                                                            v1373 = 0;
                                                          }
                                                          if ( v1379 )
                                                            memcpy_0(v1380, v1379, v1376);
                                                          v1522 = v1439;
                                                          *(_QWORD *)&v1523[4] = v1380;
                                                          *(_DWORD *)v1523 = v1376;
LABEL_1890:
                                                          if ( v1373 < 0 || v1438 == v1522 )
                                                            goto LABEL_1893;
                                                          goto LABEL_1892;
                                                        }
LABEL_1885:
                                                        v1373 = -1073741811;
LABEL_1893:
                                                        v1161 = v1373 | 0x10000000;
                                                        goto LABEL_1894;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_1892:
                                                v1373 = -1073741762;
                                                goto LABEL_1893;
                                              }
                                              v1281 = 0;
                                              if ( v1449 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v1293 = 0;
                                                v1293[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v1293 = v1282;
                                                v1294 = GetProcessHeap();
                                                v1295 = HeapAlloc(v1294, 8u, v1282);
                                                if ( !v1295 )
                                                {
LABEL_1787:
                                                  v1281 = -1073741801;
                                                  goto LABEL_1799;
                                                }
                                                v1293[1] = v1295;
                                                memcpy_0(v1295, (char *)v1449 + 4, v1282);
                                              }
                                              v1296 = (const void *)(v1470 + 4);
                                              if ( v1470 == -4LL )
                                              {
                                                *((_DWORD *)v1293 + 4) = 0;
                                                v1293[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1293 + 4) = (_DWORD)v1436;
                                                v1297 = GetProcessHeap();
                                                v1298 = HeapAlloc(v1297, 8u, pcchLength);
                                                if ( !v1298 )
                                                  goto LABEL_1787;
                                                v1293[3] = v1298;
                                                v1281 = 0;
                                                memcpy_0(v1298, v1296, pcchLength);
                                              }
                                              v1299 = j;
                                              if ( j )
                                              {
                                                *((_DWORD *)v1293 + 8) = v1290;
                                                v1300 = GetProcessHeap();
                                                v1301 = HeapAlloc(v1300, 8u, v1290);
                                                if ( !v1301 )
                                                  goto LABEL_1787;
                                                v1293[5] = v1301;
                                                v1281 = 0;
                                                memcpy_0(v1301, v1299, v1290);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1293 + 8) = 0;
                                                v1293[5] = 0LL;
                                              }
                                              v1280 = v1293;
                                              v1293 = 0LL;
LABEL_1799:
                                              if ( v1293 )
                                              {
                                                v1302 = (void *)v1293[1];
                                                if ( v1302 )
                                                {
                                                  v1303 = GetProcessHeap();
                                                  HeapFree(v1303, 0, v1302);
                                                  v1293[1] = 0LL;
                                                }
                                                v1304 = (void *)v1293[3];
                                                if ( v1304 )
                                                {
                                                  v1305 = GetProcessHeap();
                                                  HeapFree(v1305, 0, v1304);
                                                  v1293[3] = 0LL;
                                                }
                                                v1306 = (void *)v1293[5];
                                                if ( v1306 )
                                                {
                                                  v1307 = GetProcessHeap();
                                                  HeapFree(v1307, 0, v1306);
                                                  v1293[5] = 0LL;
                                                }
                                                v1308 = GetProcessHeap();
                                                HeapFree(v1308, 0, v1293);
                                              }
                                              goto LABEL_1807;
                                            }
LABEL_1765:
                                            v1281 = -1073741762;
                                            goto LABEL_1818;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v1281 = -1073741675;
                          goto LABEL_1818;
                        }
                      }
                    }
                    goto LABEL_1600;
                  }
                }
                goto LABEL_1600;
              }
              v1141 = *(int **)&v1469[4];
              v1457 = *(void **)&v1469[4];
              if ( v1468 )
              {
                while ( (int)RtlUIntAdd(v1134, *v1141, &v1436) >= 0 )
                {
                  v1562 = (int)v1436;
                  if ( (int)RtlULongLongAdd(v1142, (unsigned int)v1436, &v1457) < 0 )
                    break;
                  v1141 = (int *)v1457;
                  if ( v1143 + 1 >= v1468 )
                    goto LABEL_1605;
                }
                goto LABEL_1600;
              }
LABEL_1605:
              v1144 = RtlULongLongAdd((unsigned __int64)v1141, v1134, &v1465);
              if ( v1144 >= 0
                && (unsigned __int64)(v1145 + 3) <= *(_QWORD *)&v1469[4] + (unsigned __int64)*(unsigned int *)v1469 )
              {
                v1146 = v1465;
                *v1145 = 8;
                *v1146 = v1609;
                ++v1468;
                goto LABEL_1609;
              }
LABEL_1600:
              v716 = v720;
              v717 = v724;
              goto LABEL_1939;
            }
            v1135 = *(int **)&v1469[4];
            v1457 = *(void **)&v1469[4];
            if ( v1468 )
            {
              while ( (int)RtlUIntAdd(v738, *v1135, &v1436) >= 0 )
              {
                v1598 = (int)v1436;
                if ( (int)RtlULongLongAdd(v1136, (unsigned int)v1436, &v1457) < 0 )
                  break;
                v1135 = (int *)v1457;
                if ( v1137 + 1 >= v1468 )
                  goto LABEL_1589;
              }
              goto LABEL_1600;
            }
LABEL_1589:
            v1138 = RtlULongLongAdd((unsigned __int64)v1135, v738, &v1465);
            if ( v1138 < 0
              || (unsigned __int64)v1139 + v725 + 4 > *(_QWORD *)&v1469[4] + (unsigned __int64)*(unsigned int *)v1469 )
            {
              goto LABEL_1600;
            }
            v1140 = v1465;
            *v1139 = v725;
            memcpy_0(v1140, v724, v725);
            ++v1468;
          }
          else
          {
            v1138 = -1073741811;
          }
          if ( v1138 < 0 )
            goto LABEL_1600;
          v1134 = 4LL;
          goto LABEL_1595;
        }
        memcpy_0(v687, v1651, v1600);
        v689 = (unsigned int)v1600;
        v684 = v688;
        jj = (SIZE_T)v688;
        v1601 = 8LL;
        v1652 = &unk_1806BB090;
        v690 = GetProcessHeap();
        v691 = HeapAlloc(v690, 8u, 8uLL);
        v692 = v691;
        if ( !v691 )
        {
          v10 = -1073741801;
          v685 = 0LL;
          goto LABEL_974;
        }
        memcpy_0(v691, v1652, v1601);
        v693 = v1601;
        v1434 = v692;
        v1606 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v694 = RtlUIntAdd(4u, 4, &v1438);
        v695 = v1478;
        v10 = v694;
        if ( v694 >= 0 )
          v695 = v1438;
        v1478 = v695;
        if ( v694 < 0 )
          goto LABEL_973;
        v696 = RtlUIntAdd(0, v695, &dwBytes);
        v10 = v696 | 0x10000000;
        if ( v696 < 0 )
          goto LABEL_973;
        v697 = RtlUIntAdd(4u, v689, &v1438);
        v10 = v697;
        if ( v697 >= 0 )
          v698 = v1438;
        v1478 = v698;
        if ( v697 < 0 )
          goto LABEL_973;
        v699 = RtlUIntAdd(dwBytes, v698, &dwBytes);
        v10 = v700 | v699;
        if ( (v700 | v699) < 0 )
          goto LABEL_973;
        v701 = RtlUIntAdd(4u, v693, &v1438);
        v10 = v701;
        if ( v701 >= 0 )
          v702 = v1438;
        v1478 = v702;
        if ( v701 < 0 )
          goto LABEL_973;
        v703 = RtlUIntAdd(dwBytes, v702, &dwBytes);
        v10 = v704 | v703;
        if ( (v704 | v703) < 0 )
          goto LABEL_973;
        v705 = RtlUIntAdd(4u, 8, &v1438);
        v10 = v705;
        if ( v705 >= 0 )
          v706 = v1438;
        v1478 = v706;
        if ( v705 < 0 || (v707 = RtlUIntAdd(dwBytes, v706, &dwBytes), v10 = v709 | v707, (v709 | v707) < 0) )
        {
LABEL_973:
          v684 = v688;
          v685 = v692;
          goto LABEL_974;
        }
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v708, &pcchLength) < 0 )
        {
LABEL_972:
          v10 = -1073741762;
          goto LABEL_973;
        }
        v742 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1438);
        v10 = v742;
        if ( v742 >= 0 )
          v743 = v1438;
        v1478 = v743;
        if ( v742 < 0 )
          goto LABEL_973;
        v744 = RtlUIntAdd(dwBytes, v743, &dwBytes);
        v10 = v745 | v744;
        if ( (v745 | v744) < 0 )
          goto LABEL_973;
        v746 = RtlUIntAdd(4u, 4, &v1438);
        v10 = v746;
        if ( v746 >= 0 )
          v747 = v1438;
        v1478 = v747;
        if ( v746 < 0 )
          goto LABEL_973;
        v748 = RtlUIntAdd(dwBytes, v747, &dwBytes);
        v10 = v749 | v748;
        if ( (v749 | v748) < 0 )
          goto LABEL_973;
        v750 = RtlUIntAdd(4u, 4, &v1438);
        v10 = v750;
        if ( v750 >= 0 )
          v751 = v1438;
        v1478 = v751;
        if ( v750 < 0 )
          goto LABEL_973;
        v752 = RtlUIntAdd(dwBytes, v751, &dwBytes);
        v10 = v753 | v752;
        if ( (v753 | v752) < 0 )
          goto LABEL_973;
        *(_DWORD *)v1441 = dwBytes;
        v754 = dwBytes;
        v755 = GetProcessHeap();
        v756 = HeapAlloc(v755, 8u, v754);
        if ( !v756 )
        {
          v10 = -1073741801;
          goto LABEL_973;
        }
        *(_QWORD *)&v1441[4] = v756;
        HIDWORD(v1440) = 0;
        v1536 = 0;
        if ( &v1536 )
        {
          v10 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v1465);
          if ( v10 >= 0 )
          {
            if ( v758 + 2 > (_DWORD *)((char *)v758 + *(unsigned int *)v1441) )
            {
LABEL_1016:
              v10 = -1073741789;
              goto LABEL_973;
            }
            v759 = v1465;
            *v758 = v757;
            *v759 = v1536;
            ++HIDWORD(v1440);
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
        if ( (_DWORD)v689 )
        {
          if ( *(_QWORD *)&v1441[4] )
          {
            v761 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v762 = RtlUIntAdd(4u, *v761, &v1438);
                v10 = v762;
                if ( v762 >= 0 )
                  v764 = v1438;
                v1502 = v764;
                if ( v762 < 0 )
                  break;
                v10 = RtlULongLongAdd(v763, v764, &v1442);
                if ( v10 < 0 )
                  break;
                v761 = (int *)v1442;
                if ( (unsigned int)(v765 + 1) >= HIDWORD(v1440) )
                  goto LABEL_1033;
              }
            }
            else
            {
LABEL_1033:
              v10 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)v766 + v689 + 4 > *(_QWORD *)&v1441[4] + (unsigned __int64)*(unsigned int *)v1441 )
                  goto LABEL_1016;
                v767 = v1465;
                *v766 = v689;
                memcpy_0(v767, v688, v689);
                ++HIDWORD(v1440);
              }
            }
          }
          else
          {
            v760 = RtlUIntAdd(4u, v689, &v1438);
            v757 = v1502;
            v10 = v760;
            if ( v760 >= 0 )
              v757 = v1438;
            v1502 = v757;
            if ( v760 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v757, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                goto LABEL_1038;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
LABEL_1038:
        if ( v693 )
        {
          if ( *(_QWORD *)&v1441[4] )
          {
            v769 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v770 = RtlUIntAdd(4u, *v769, &v1438);
                v10 = v770;
                if ( v770 >= 0 )
                  v772 = v1438;
                v1503 = v772;
                if ( v770 < 0 )
                  break;
                v10 = RtlULongLongAdd(v771, v772, &v1442);
                if ( v10 < 0 )
                  break;
                v769 = (int *)v1442;
                if ( (unsigned int)(v773 + 1) >= HIDWORD(v1440) )
                  goto LABEL_1051;
              }
            }
            else
            {
LABEL_1051:
              v10 = RtlULongLongAdd((unsigned __int64)v769, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)v774 + v693 + 4 > *(_QWORD *)&v1441[4] + (unsigned __int64)*(unsigned int *)v1441 )
                  goto LABEL_1016;
                v775 = v1465;
                *v774 = v693;
                memcpy_0(v775, v692, v693);
                ++HIDWORD(v1440);
              }
            }
          }
          else
          {
            v768 = RtlUIntAdd(4u, v693, &v1438);
            v757 = v1503;
            v10 = v768;
            if ( v768 >= 0 )
              v757 = v1438;
            v1503 = v757;
            if ( v768 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v757, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                goto LABEL_1056;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
LABEL_1056:
        v1602 = v1606;
        if ( &v1602 )
        {
          if ( *(_QWORD *)&v1441[4] )
          {
            v777 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v778 = RtlUIntAdd(4u, *v777, &v1438);
                v10 = v778;
                if ( v778 >= 0 )
                  v780 = v1438;
                v1504 = v780;
                if ( v778 < 0 )
                  break;
                v10 = RtlULongLongAdd(v779, v780, &v1442);
                if ( v10 < 0 )
                  break;
                v777 = (int *)v1442;
                if ( (unsigned int)(v781 + 1) >= HIDWORD(v1440) )
                  goto LABEL_1069;
              }
            }
            else
            {
LABEL_1069:
              v10 = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)(v782 + 3) > *(_QWORD *)&v1441[4] + (unsigned __int64)*(unsigned int *)v1441 )
                  goto LABEL_1016;
                v783 = v1465;
                *v782 = 8;
                *v783 = v1602;
                ++HIDWORD(v1440);
              }
            }
          }
          else
          {
            v776 = RtlUIntAdd(4u, 8, &v1438);
            v757 = v1504;
            v10 = v776;
            if ( v776 >= 0 )
              v757 = v1438;
            v1504 = v757;
            if ( v776 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v757, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                goto LABEL_1074;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
LABEL_1074:
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v757, &v1442) < 0 )
          goto LABEL_972;
        v10 = RtlULongLongAdd(v1442, 1LL, &v1442);
        if ( v10 >= 0 )
        {
          v785 = 2 * v1442;
          if ( v784 )
          {
            if ( !v785 )
              goto LABEL_1078;
          }
          else if ( v785 )
          {
LABEL_1078:
            v10 = -1073741811;
            goto LABEL_1079;
          }
          if ( *(_QWORD *)&v1441[4] )
          {
            v790 = 0;
            v791 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v792 = RtlUIntAdd(4u, *v791, &v1438);
                v10 = v792;
                if ( v792 >= 0 )
                  v794 = v1438;
                v1505 = v794;
                if ( v792 < 0 )
                  break;
                v10 = RtlULongLongAdd(v793, v794, &v1442);
                if ( v10 < 0 )
                  break;
                v791 = (int *)v1442;
                if ( (unsigned int)++v790 >= HIDWORD(v1440) )
                  goto LABEL_1100;
              }
            }
            else
            {
LABEL_1100:
              v10 = RtlULongLongAdd((unsigned __int64)v791, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)v795 + v797 + 4 <= *(_QWORD *)&v1441[4]
                                                        + (unsigned __int64)*(unsigned int *)v1441 )
                {
                  v798 = v1465;
                  *v795 = v797;
                  memcpy_0(v798, v796, (unsigned int)v797);
                  ++HIDWORD(v1440);
                }
                else
                {
                  v10 = -1073741789;
                }
              }
            }
          }
          else
          {
            v788 = RtlUIntAdd(4u, v785, &v1438);
            v789 = v1505;
            v10 = v788;
            if ( v788 >= 0 )
              v789 = v1438;
            v1505 = v789;
            if ( v788 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v789, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                v10 = 0;
              }
            }
          }
        }
LABEL_1079:
        if ( v10 < 0 )
          goto LABEL_973;
        v1537 = v1483;
        if ( &v1537 )
        {
          if ( *(_QWORD *)&v1441[4] )
          {
            v799 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v800 = RtlUIntAdd(4u, *v799, &v1438);
                v10 = v800;
                if ( v800 >= 0 )
                  v802 = v1438;
                v1506 = v802;
                if ( v800 < 0 )
                  break;
                v10 = RtlULongLongAdd(v801, v802, &v1442);
                if ( v10 < 0 )
                  break;
                v799 = (int *)v1442;
                if ( (unsigned int)(v803 + 1) >= HIDWORD(v1440) )
                  goto LABEL_1110;
              }
            }
            else
            {
LABEL_1110:
              v10 = RtlULongLongAdd((unsigned __int64)v799, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)(v805 + 2) > *(_QWORD *)&v1441[4] + (unsigned __int64)*(unsigned int *)v1441 )
                  goto LABEL_1016;
                v806 = v1465;
                *v805 = v804;
                *v806 = v1537;
                ++HIDWORD(v1440);
              }
            }
          }
          else
          {
            v786 = RtlUIntAdd(4u, 4, &v1438);
            v787 = v1506;
            v10 = v786;
            if ( v786 >= 0 )
              v787 = v1438;
            v1506 = v787;
            if ( v786 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v787, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                goto LABEL_1115;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
LABEL_1115:
        v807 = (int)v1436;
        v1538 = (int)v1436;
        if ( &v1538 )
        {
          if ( *(_QWORD *)&v1441[4] )
          {
            v810 = *(int **)&v1441[4];
            v1442 = *(_QWORD *)&v1441[4];
            if ( HIDWORD(v1440) )
            {
              while ( 1 )
              {
                v811 = RtlUIntAdd(4u, *v810, &v1438);
                v10 = v811;
                if ( v811 >= 0 )
                  v813 = v1438;
                v1507 = v813;
                if ( v811 < 0 )
                  break;
                v10 = RtlULongLongAdd(v812, v813, &v1442);
                if ( v10 < 0 )
                  break;
                v810 = (int *)v1442;
                if ( (unsigned int)(v814 + 1) >= HIDWORD(v1440) )
                  goto LABEL_1128;
              }
            }
            else
            {
LABEL_1128:
              v10 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &v1465);
              if ( v10 >= 0 )
              {
                if ( (unsigned __int64)(v816 + 2) > *(_QWORD *)&v1441[4] + (unsigned __int64)*(unsigned int *)v1441 )
                  goto LABEL_1016;
                v817 = v1465;
                *v816 = v815;
                *v817 = v1538;
                ++HIDWORD(v1440);
              }
            }
          }
          else
          {
            v808 = RtlUIntAdd(4u, 4, &v1438);
            v809 = v1507;
            v10 = v808;
            if ( v808 >= 0 )
              v809 = v1438;
            v1507 = v809;
            if ( v808 >= 0 )
            {
              v10 = RtlUIntAdd(*(unsigned int *)v1441, v809, v1441);
              if ( v10 >= 0 )
              {
                ++HIDWORD(v1440);
                goto LABEL_1133;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_973;
LABEL_1133:
        v818 = RtlUIntAdd(4u, 4, &v1438);
        v820 = v1481;
        v10 = v818;
        if ( v818 >= 0 )
          v820 = v1438;
        v1481 = v820;
        if ( v818 < 0 )
          goto LABEL_1158;
        LODWORD(dwBytes) = v820;
        v821 = RtlUIntAdd(v819, v819 + 4, &v1438);
        v823 = v822;
        v10 = v821;
        if ( v821 >= 0 )
          v823 = v1438;
        v1481 = v823;
        if ( v821 < 0 )
          goto LABEL_1158;
        v10 = RtlUIntAdd(v822, v823, &dwBytes);
        if ( v10 < 0 )
          goto LABEL_1158;
        v824 = RtlUIntAdd(4u, 4, &v1438);
        v10 = v824;
        if ( v824 >= 0 )
          v825 = v1438;
        v1481 = v825;
        if ( v824 < 0 )
          goto LABEL_1158;
        v10 = RtlUIntAdd(dwBytes, v825, &dwBytes);
        if ( v10 < 0 )
          goto LABEL_1158;
        v826 = RtlUIntAdd(4u, v807, &v1438);
        v10 = v826;
        if ( v826 >= 0 )
          v827 = v1438;
        v1481 = v827;
        if ( v826 < 0 )
          goto LABEL_1158;
        v10 = RtlUIntAdd(dwBytes, v827, &dwBytes);
        if ( v10 < 0 )
          goto LABEL_1158;
        v828 = RtlUIntAdd(4u, 4, &v1438);
        v10 = v828;
        if ( v828 >= 0 )
          v829 = v1438;
        v1481 = v829;
        if ( v828 < 0 )
          goto LABEL_1158;
        v10 = RtlUIntAdd(dwBytes, v829, &dwBytes);
        if ( v10 < 0 )
          goto LABEL_1158;
        v830 = RtlUIntAdd(4u, 4, &v1438);
        v10 = v830;
        if ( v830 >= 0 )
          v831 = v1438;
        v1481 = v831;
        if ( v830 < 0 )
        {
LABEL_1158:
          v832 = v1500;
        }
        else
        {
          v10 = RtlUIntAdd(dwBytes, v831, &dwBytes);
          v832 = v1500;
          if ( v10 >= 0 )
            v832 = dwBytes;
        }
        v1438 = v832;
        if ( v10 < 0 )
          goto LABEL_973;
        v833 = 0LL;
        pcchLength = 0LL;
        v834 = 0;
        v1551 = 0LL;
        v1442 = 0LL;
        v835 = 0;
        v1470 = 0LL;
        v1473 = 0;
        v1471 = 0LL;
        v1457 = 0LL;
        v1491 = 0;
        v1603 = __rdtsc();
        v1482 = 8;
        v836 = RtlUIntAdd(8u, *(int *)v1441, &v1482);
        if ( v836 >= 0 )
        {
          v837 = (v1482 + 7) & 0xFFFFFFF8;
          if ( v837 >= v1482 )
          {
            v1482 = (v1482 + 7) & 0xFFFFFFF8;
            v838 = v837;
            v839 = GetProcessHeap();
            v840 = (char *)HeapAlloc(v839, 8u, v838);
            v841 = v840;
            if ( v840 )
            {
              v1459 = v840;
              *(_DWORD *)v840 = HIDWORD(v1440);
              v836 = RtlULongLongAdd((unsigned __int64)v840, 4LL, &v1459);
              if ( v836 >= 0 )
              {
                v843 = v1459;
                *(_DWORD *)v1459 = *(_DWORD *)v1441;
                v836 = RtlULongLongAdd((unsigned __int64)v843, v842, &v1459);
                if ( v836 >= 0 )
                {
                  *(_QWORD *)&v841[v1482 - 8] = v1603;
                  memcpy_0(v1459, *(const void **)&v1441[4], *(unsigned int *)v1441);
                  v834 = v1482;
                  v833 = (unsigned __int8 *)v841;
                  pcchLength = (size_t)v841;
                  v841 = 0LL;
                }
              }
              if ( v841 )
              {
                v844 = GetProcessHeap();
                HeapFree(v844, 0, v841);
              }
            }
            else
            {
              v836 = -1073741801;
            }
          }
          else
          {
            v836 = -1073741675;
          }
        }
        v10 = v836 | 0x10000000;
        if ( v10 >= 0 )
        {
          v1654 = 0LL;
          v845 = 0LL;
          v1655 = 0LL;
          v1656 = 0LL;
          v1657 = 0LL;
          v1586 = 0LL;
          v1653 = 0LL;
          if ( v833 )
          {
            v847 = v834;
            v1459 = (LPVOID)v834;
            if ( v834
              && (dwBytes = v834 + 8LL, v848 = DirectUI::HAlloc((DirectUI *)dwBytes), j = v848, (v849 = v848) != 0LL) )
            {
              v850 = 0;
              for ( m = 0LL; m < v834; ++m )
                v850 ^= v833[m];
              v852 = -1;
              v1462 = 0;
              v1452 = -1;
              v1439 = 0;
              v853 = v833;
              v854 = v848;
              v855 = 0;
              v856 = 0;
              v857 = v834 & 7;
              if ( (v834 & 7) != 0 )
              {
                v1439 = 0;
                v858 = 0;
                v859 = 0;
                v860 = 56;
                do
                {
                  v861 = *v853;
                  if ( v859 >= 4 )
                    v856 |= v861 << v860;
                  else
                    v858 |= v861 << (v860 - 32);
                  ++v853;
                  ++v859;
                  v860 -= 8;
                }
                while ( v859 < v857 );
                v1439 = v858;
                v855 = v858 ^ 0xB17A307A;
                v862 = v856 ^ 0x42F6B18D;
                v1462 = v858 ^ 0xB17A307A;
                v863 = 0;
                v1452 = v856 ^ 0x42F6B18D;
                if ( (v847 & 7) != 0 )
                {
                  do
                  {
                    if ( v863 >= 4 )
                    {
                      v862 = __ROL4__(v862, 8);
                      *v854 = v862;
                    }
                    else
                    {
                      v855 = __ROL4__(v855, 8);
                      *v854 = v855;
                    }
                    ++v854;
                    ++v863;
                  }
                  while ( v863 < v857 );
                  v855 = v1462;
                  v862 = v1452;
                }
                v864 = v857 - 4;
                if ( v857 - 4 <= 0 )
                {
                  v852 = 0;
                  v1452 = 0;
                  if ( v864 < 0 )
                  {
                    v855 = v855 >> (-8 * v864) << (-8 * v864);
                    v1462 = v855;
                  }
                }
                else
                {
                  v852 = v862 >> (8 * (4 - v864)) << (8 * (4 - v864));
                  v1452 = v852;
                }
              }
              v865 = v847 >> 3;
              if ( v847 >> 3 )
              {
                v866 = v1439;
                v867 = v854 + 7;
                v868 = v853 + 2;
                do
                {
                  v869 = *(v868 - 1) | (*(v868 - 2) << 8);
                  v870 = v868[2] << 8;
                  v871 = *v868;
                  v868 += 8;
                  v872 = *(v868 - 7) | ((v871 | (v869 << 8)) << 8);
                  v873 = *(v868 - 3) | ((*(v868 - 4) | ((*(v868 - 5) | v870) << 8)) << 8);
                  v874 = v873 ^ v852;
                  v875 = v855 ^ v872 ^ (v874 - 19032) ^ 0xC81ECB17;
                  v876 = (__ROR4__(v875, 7) + 45493 * __ROR4__(v855 ^ v872 ^ (v874 - 19032), 15)) ^ v874;
                  v877 = (51991 * __ROR4__(v876 - 1313519016, 9) - __ROR4__(v876, 10)) ^ v875;
                  v878 = (__ROL4__(v877, 5) + 51230 * __ROL4__(v877 ^ 0xCB17, 4)) ^ v876;
                  v879 = (-937506025 - (v878 ^ 0xB1B54A58)) ^ v877;
                  v880 = (45493 * (v879 - 19032) - (v879 >> 6)) ^ v878;
                  v881 = (19032 * (__ROR4__(v880, 15) ^ 0xCB17)) ^ v879;
                  v882 = (51991 * (__ROR4__(~v881, 3) + 51230)) ^ v880;
                  v883 = (v882 + 937486993) ^ v881;
                  v884 = (45493 * (v883 ^ 0xC81E)) ^ __ROR4__(v883, 10) ^ v882;
                  v885 = __ROR4__(v884, 3) ^ (51991 * __ROL4__(v884 ^ 0x4A58, 6)) ^ v883;
                  v886 = (19032 * (__ROR4__(v885, 15) - 51230)) ^ v884;
                  v887 = (v886 >> 15) ^ (19032 * __ROL4__(v886 - 51991, 3)) ^ (v886 >> 1) ^ (19032 * (v886 ^ 0xC81E)) ^ v885;
                  v888 = (45493 * (v887 - 51991) - (v887 >> 13)) ^ v886;
                  v889 = __ROR4__(v888, 11) ^ (51991 * __ROR4__(-1313519016 - v888, 9)) ^ v887;
                  v890 = (v889 + 1313467786) ^ v888;
                  v891 = (19032 * (v890 ^ 0xB1B5) - __ROR4__(v890, 7)) ^ v889;
                  v892 = (45493 * __ROL4__(v891 ^ 0xC81E, 4) - __ROR4__(v891, 16)) ^ v890;
                  v893 = (__ROR4__(v892, 4) + 51991 * __ROR4__(-1313519016 - v892, 10)) ^ v891;
                  v894 = __ROR4__(v893, 9) ^ (51230 * __ROR4__(v893 + 1313519016, 4)) ^ v892;
                  v895 = (19032 * __ROL4__(v894 ^ 0xC81ECB17, 8) - __ROL4__(v894, 2)) ^ v893;
                  v896 = (45493 * __ROR4__(-937506025 - v895, 11) - __ROR4__(v895, 12)) ^ v894;
                  v897 = (v896 >> 8) ^ (51991 * (v896 ^ 0xB1B5)) ^ v895;
                  v1462 = v866 ^ v897;
                  v866 = v872;
                  v1452 = v856 ^ v897 ^ v896 ^ 0x79AB814F;
                  v856 = v873;
                  *(v867 - 4) = v1462;
                  v1462 = __ROR4__(v1462, 8);
                  *v867 = v1452;
                  v867 += 8;
                  v1452 = __ROR4__(v1452, 8);
                  *(v867 - 13) = v1462;
                  v1462 = __ROR4__(v1462, 8);
                  *(v867 - 9) = v1452;
                  v1452 = __ROR4__(v1452, 8);
                  *(v867 - 14) = v1462;
                  v1462 = __ROR4__(v1462, 8);
                  *(v867 - 10) = v1452;
                  v1452 = __ROR4__(v1452, 8);
                  *(v867 - 15) = v1462;
                  *(v867 - 11) = v1452;
                  v855 = __ROR4__(v1462, 8);
                  v852 = __ROR4__(v1452, 8);
                  v1462 = v855;
                  v1452 = v852;
                  --v865;
                }
                while ( v865 );
                v847 = (unsigned __int64)v1459;
                v845 = 0LL;
                v849 = (char *)j;
              }
              *(_QWORD *)&v849[v847] = v850;
              v898 = dwBytes;
              v1653 = dwBytes;
              v1586 = v849;
              v1654 = &qword_1806BB098;
              v1655 = 8LL;
              v1657 = 160LL;
              v1656 = xmmword_1806BAFF0;
              v899 = GetProcessHeap();
              v900 = HeapAlloc(v899, 8u, 0x30uLL);
              v901 = v900;
              if ( v900 )
              {
                *v900 = v898;
                v902 = GetProcessHeap();
                v903 = HeapAlloc(v902, 8u, v898);
                if ( !v903 )
                  goto LABEL_1200;
                *((_QWORD *)v901 + 1) = v903;
                memcpy_0(v903, v849, v898);
                v901[4] = 160;
                v904 = GetProcessHeap();
                v905 = HeapAlloc(v904, 8u, 0xA0uLL);
                if ( !v905 )
                  goto LABEL_1200;
                *((_QWORD *)v901 + 3) = v905;
                *v905 = xmmword_1806BAFF0[0];
                v905[1] = xmmword_1806BAFF0[1];
                v905[2] = xmmword_1806BAFF0[2];
                v905[3] = xmmword_1806BAFF0[3];
                v905[4] = xmmword_1806BAFF0[4];
                v905[5] = xmmword_1806BAFF0[5];
                v905[6] = xmmword_1806BAFF0[6];
                v905[7] = xmmword_1806BAFF0[7];
                v905[8] = xmmword_1806BAFF0[8];
                v905[9] = xmmword_1806BAFF0[9];
                v901[8] = 8;
                v906 = GetProcessHeap();
                v907 = HeapAlloc(v906, 8u, 8uLL);
                if ( v907 )
                {
                  *((_QWORD *)v901 + 5) = v907;
                  v845 = v901;
                  *v907 = qword_1806BB098;
                  v846 = 0;
                  v901 = 0LL;
                }
                else
                {
LABEL_1200:
                  v846 = -1073741801;
                }
                if ( v901 )
                {
                  v908 = (void *)*((_QWORD *)v901 + 1);
                  if ( v908 )
                  {
                    v909 = GetProcessHeap();
                    HeapFree(v909, 0, v908);
                    *((_QWORD *)v901 + 1) = 0LL;
                  }
                  v910 = (void *)*((_QWORD *)v901 + 3);
                  if ( v910 )
                  {
                    v911 = GetProcessHeap();
                    HeapFree(v911, 0, v910);
                    *((_QWORD *)v901 + 3) = 0LL;
                  }
                  v912 = (void *)*((_QWORD *)v901 + 5);
                  if ( v912 )
                  {
                    v913 = GetProcessHeap();
                    HeapFree(v913, 0, v912);
                    *((_QWORD *)v901 + 5) = 0LL;
                  }
                  v914 = GetProcessHeap();
                  HeapFree(v914, 0, v901);
                }
              }
              else
              {
                v846 = -1073741801;
              }
              if ( v846 >= 0 )
              {
                v1551 = v845;
                v845 = 0LL;
              }
            }
            else
            {
              v846 = -1073741823;
            }
            v915 = v1586;
            if ( v1586 )
            {
              v916 = GetProcessHeap();
              HeapFree(v916, 0, v915);
              v1586 = 0LL;
            }
            if ( v845 )
            {
              v917 = (void *)v845[1];
              if ( v917 )
              {
                v918 = GetProcessHeap();
                HeapFree(v918, 0, v917);
                v845[1] = 0LL;
              }
              v919 = (void *)v845[3];
              if ( v919 )
              {
                v920 = GetProcessHeap();
                HeapFree(v920, 0, v919);
                v845[3] = 0LL;
              }
              v921 = (void *)v845[5];
              if ( v921 )
              {
                v922 = GetProcessHeap();
                HeapFree(v922, 0, v921);
                v845[5] = 0LL;
              }
              v923 = GetProcessHeap();
              HeapFree(v923, 0, v845);
            }
            v835 = 0;
          }
          else
          {
            v846 = -1073741811;
          }
          v10 = v846 | 0x10000000;
          if ( v10 >= 0 )
          {
            v924 = (const void **)v1551;
            LODWORD(dwBytes) = 4;
            v925 = RtlUIntAdd(4u, *(_DWORD *)v1551, &dwBytes);
            if ( v925 < 0
              || (v925 = RtlUIntAdd(dwBytes, 4, &dwBytes), v925 < 0)
              || (v925 = RtlUIntAdd(dwBytes, *((_DWORD *)v924 + 4), &dwBytes), v925 < 0)
              || (v925 = RtlUIntAdd(dwBytes, 4, &dwBytes), v925 < 0) )
            {
              v926 = v1510;
            }
            else
            {
              v925 = RtlUIntAdd(dwBytes, *((_DWORD *)v924 + 8), &dwBytes);
              v926 = v1510;
              if ( v925 >= 0 )
                v926 = dwBytes;
              v1510 = v926;
            }
            if ( v925 >= 0 )
            {
              v927 = v926;
              v928 = GetProcessHeap();
              v929 = HeapAlloc(v928, 8u, v927);
              v930 = v929;
              if ( v929 )
              {
                v1449 = v929;
                *v929 = *(_DWORD *)v924;
                v925 = RtlULongLongAdd((unsigned __int64)v929, 4LL, &v1449);
                if ( v925 >= 0 )
                {
                  memcpy_0(v1449, v924[1], *(unsigned int *)v924);
                  v925 = RtlULongLongAdd((unsigned __int64)v1449, *(unsigned int *)v924, &v1449);
                  if ( v925 >= 0 )
                  {
                    v931 = v1449;
                    *(_DWORD *)v1449 = *((_DWORD *)v924 + 4);
                    v925 = RtlULongLongAdd((unsigned __int64)v931, 4LL, &v1449);
                    if ( v925 >= 0 )
                    {
                      memcpy_0(v1449, v924[3], *((unsigned int *)v924 + 4));
                      v925 = RtlULongLongAdd((unsigned __int64)v1449, *((unsigned int *)v924 + 4), &v1449);
                      if ( v925 >= 0 )
                      {
                        v932 = v1449;
                        *(_DWORD *)v1449 = *((_DWORD *)v924 + 8);
                        v925 = RtlULongLongAdd((unsigned __int64)v932, 4LL, &v1449);
                        if ( v925 >= 0 )
                        {
                          memcpy_0(v1449, v924[5], *((unsigned int *)v924 + 8));
                          v925 = RtlULongLongAdd((unsigned __int64)v1449, *((unsigned int *)v924 + 8), &v1449);
                          if ( v925 >= 0 )
                          {
                            v835 = v1510;
                            v1442 = (SIZE_T)v930;
                            v930 = 0LL;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v930 )
                {
                  v933 = GetProcessHeap();
                  HeapFree(v933, 0, v930);
                }
              }
              else
              {
                v925 = -1073741801;
              }
            }
            v10 = v925 | 0x10000000;
            if ( v10 >= 0 )
            {
              v934 = 0;
              v1658 = 0LL;
              v1575 = 0;
              v1597 = 0;
              v1659 = 0LL;
              v1512 = 8;
              v935 = RtlUIntAdd(8u, v1438, &v1512);
              v10 = v935 | 0x10000000;
              if ( v935 >= 0 )
              {
                v937 = (v1512 + 7) & 0xFFFFFFF8;
                if ( v937 >= v1512 )
                {
                  v1539 = (v1512 + 7) & 0xFFFFFFF8;
                  v938 = RtlUIntAdd(v937, v936, &v1539);
                  v939 = v1540;
                  v10 = v938;
                  if ( v938 >= 0 )
                    v939 = v1539;
                  v1540 = v939;
                }
                else
                {
                  v10 = -1073741675;
                }
                if ( v10 < 0 )
                  goto LABEL_1440;
                if ( !*(_QWORD *)&v1441[4] || HIDWORD(v1440) <= 1 )
                  goto LABEL_1256;
                v940 = *(unsigned int **)&v1441[4];
                j = *(void **)&v1441[4];
                while ( 1 )
                {
                  v941 = *v940;
                  v10 = RtlULongLongAdd((unsigned __int64)v940, 4LL, &j);
                  if ( v10 < 0 )
                    break;
                  v10 = RtlULongLongAdd((unsigned __int64)j, v941, &j);
                  if ( v10 < 0 )
                    break;
                  v940 = (unsigned int *)j;
                  if ( v942 != -1 )
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                    if ( v10 >= 0 )
                    {
                      v944 = j;
                      v1597 = v943;
                      if ( !v943 )
                        v944 = 0LL;
                      v1658 = v944;
                    }
                    break;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1440;
                if ( HIDWORD(v1440) > 2 )
                {
                  v945 = *(unsigned int **)&v1441[4];
                  j = *(void **)&v1441[4];
                  while ( 1 )
                  {
                    v946 = *v945;
                    v10 = RtlULongLongAdd((unsigned __int64)v945, 4LL, &j);
                    if ( v10 < 0 )
                      break;
                    v10 = RtlULongLongAdd((unsigned __int64)j, v946, &j);
                    if ( v10 < 0 )
                      break;
                    v945 = (unsigned int *)j;
                    if ( (unsigned int)(v948 + 1) >= 2 )
                    {
                      v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                      if ( v10 >= 0 )
                      {
                        v950 = j;
                        v934 = v949;
                        if ( !v949 )
                          v950 = 0LL;
                        v1575 = v949;
                        v1659 = v950;
                      }
                      break;
                    }
                  }
                  if ( v10 < 0 )
                    goto LABEL_1440;
                  LODWORD(dwBytes) = 4;
                  v10 = RtlUIntAdd(4u, v947, &dwBytes);
                  if ( v10 < 0
                    || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0)
                    || (v10 = RtlUIntAdd(dwBytes, v951, &dwBytes), v10 < 0)
                    || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                  {
                    v952 = v1541;
                  }
                  else
                  {
                    v10 = RtlUIntAdd(dwBytes, v934, &dwBytes);
                    v952 = v1541;
                    if ( v10 >= 0 )
                      v952 = dwBytes;
                    v1541 = v952;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1440;
                  if ( v952 > 0x400000 )
                  {
                    v10 = -2147418113;
                    goto LABEL_1440;
                  }
                  v1473 = v952;
                }
                else
                {
LABEL_1256:
                  v10 = -1073741811;
                }
              }
              if ( v10 >= 0 )
              {
                v953 = v1473;
                v954 = 0;
                v955 = GetProcessHeap();
                v956 = (unsigned int *)HeapAlloc(v955, 8u, v953);
                if ( v956 )
                {
                  v957 = v956;
                  v1470 = (SIZE_T)v956;
                }
                else
                {
                  v954 = -1073741801;
                  v957 = 0LL;
                }
                v10 = v954 | 0x10000000;
                if ( v10 >= 0 )
                {
                  if ( !v1442 || !v957 )
                  {
                    v10 = -2147024809;
                    goto LABEL_1440;
                  }
                  v1694[0] = v1442;
                  v1696 = v1473;
                  v1695 = v835;
                  v1694[1] = v957;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1660)
                    && (v960 = GetProcAddress(v1660, "NtQuerySystemInformation")) != 0LL )
                  {
                    v961 = ((__int64 (__fastcall *)(__int64, _QWORD *))v960)(134LL, v1694);
                    v959 = v1473;
                    v10 = v961 | 0x10000000;
                    if ( v961 >= 0 )
                      v959 = v1696;
                    v1473 = v959;
                  }
                  else
                  {
                    v958 = GetLastError();
                    v10 = v958;
                    if ( v958 > 0 )
                      v10 = (unsigned __int16)v958 | 0x80070000;
                    if ( v10 >= 0 )
                      v10 = -2147467259;
                    v959 = v1473;
                  }
                  if ( v10 == -805306333 )
                  {
                    v10 = -2147024774;
                    goto LABEL_1440;
                  }
                  if ( v10 >= 0 )
                  {
                    v962 = 0LL;
                    if ( v959 < 4 )
                    {
LABEL_1311:
                      v963 = -1073741762;
                      goto LABEL_1364;
                    }
                    v964 = *v957;
                    v965 = v957 + 1;
                    if ( v957 + 1 < v957 )
                      goto LABEL_1363;
                    if ( v959 - 4 < (unsigned int)v964 )
                      goto LABEL_1311;
                    v966 = (unsigned int *)((char *)v965 + v964);
                    if ( (unsigned int *)((char *)v965 + v964) < v965 || (unsigned int)(v964 + 4) < 4 )
                      goto LABEL_1363;
                    if ( v959 - ((_DWORD)v964 + 4) < 4 )
                      goto LABEL_1311;
                    v967 = *v966;
                    v968 = v966 + 1;
                    j = v966 + 1;
                    if ( v966 + 1 < v966 )
                      goto LABEL_1363;
                    v969 = v964 + 8;
                    if ( (int)v964 + 8 < (unsigned int)(v964 + 4) )
                      goto LABEL_1363;
                    if ( v959 - v969 < (unsigned int)v967 )
                      goto LABEL_1311;
                    v970 = (unsigned int *)((char *)v968 + v967);
                    if ( (unsigned int *)((char *)v968 + v967) < v968 )
                      goto LABEL_1363;
                    v971 = v967 + v969;
                    if ( (unsigned int)v967 + v969 < v969 )
                      goto LABEL_1363;
                    if ( v959 - v971 < 4 )
                      goto LABEL_1311;
                    v972 = *v970;
                    v1449 = v970 + 1;
                    if ( v970 + 1 < v970 )
                      goto LABEL_1363;
                    v973 = v971 + 4;
                    if ( v971 + 4 < v971 )
                      goto LABEL_1363;
                    if ( v959 - v973 < (unsigned int)v972 )
                      goto LABEL_1311;
                    if ( (unsigned int)v972 + v973 < v973 )
                    {
LABEL_1363:
                      v963 = -1073741675;
                      goto LABEL_1364;
                    }
                    if ( v959 != (_DWORD)v972 + v973 || (unsigned int)(v964 + v972 + v967) + 12LL != v959 )
                      goto LABEL_1311;
                    v974 = GetProcessHeap();
                    v975 = HeapAlloc(v974, 8u, 0x30uLL);
                    if ( !v975 )
                    {
                      v963 = -1073741801;
LABEL_1353:
                      if ( v963 >= 0 )
                      {
                        v1471 = v962;
                        v962 = 0LL;
                      }
                      if ( v962 )
                      {
                        v991 = (void *)v962[1];
                        if ( v991 )
                        {
                          v992 = GetProcessHeap();
                          HeapFree(v992, 0, v991);
                          v962[1] = 0LL;
                        }
                        v993 = (void *)v962[3];
                        if ( v993 )
                        {
                          v994 = GetProcessHeap();
                          HeapFree(v994, 0, v993);
                          v962[3] = 0LL;
                        }
                        v995 = (void *)v962[5];
                        if ( v995 )
                        {
                          v996 = GetProcessHeap();
                          HeapFree(v996, 0, v995);
                          v962[5] = 0LL;
                        }
                        v997 = GetProcessHeap();
                        HeapFree(v997, 0, v962);
                      }
LABEL_1364:
                      v10 = v963 | 0x10000000;
                      if ( v10 < 0 )
                        goto LABEL_1440;
                      v998 = 0;
                      v1521 = 0LL;
                      v999 = 0;
                      v1604 = 0LL;
                      if ( !v1471
                        || (v1000 = (unsigned __int8 *)*((_QWORD *)v1471 + 1), (v1449 = v1000) == 0LL)
                        || !*(_DWORD *)v1471 )
                      {
                        v999 = -1073741811;
                        goto LABEL_1405;
                      }
                      v1001 = *(unsigned int *)v1471 - 8LL;
                      v1459 = (LPVOID)v1001;
                      v1002 = DirectUI::HAlloc((DirectUI *)v1001);
                      j = v1002;
                      v1004 = (DirectUI *)v1002;
                      if ( !v1002 )
                      {
                        v1050 = v1521;
                        goto LABEL_1402;
                      }
                      v1005 = v1000;
                      LOBYTE(v1003) = 0;
                      v1006 = v1002;
                      v1007 = 0;
                      v1008 = v1001 & 7;
                      if ( (v1001 & 7) != 0 )
                      {
                        v1447 = -1;
                        v1009 = 0;
                        v1455 = 0;
                        v1439 = 0;
                        LODWORD(dwBytes) = 0;
                        v1010 = 56;
                        do
                        {
                          v1011 = *v1005;
                          if ( v998 >= 4 )
                            v1007 |= v1011 << v1010;
                          else
                            v1009 |= v1011 << (v1010 - 32);
                          ++v1005;
                          ++v998;
                          v1010 -= 8;
                        }
                        while ( v998 < v1008 );
                        LODWORD(dwBytes) = v1009;
                        v1439 = v1007;
                        v1012 = v1007 ^ 0x699A899C;
                        v998 = v1009 ^ 0x92F65A5;
                        v1447 = v1012;
                        v1455 = v1009 ^ 0x92F65A5;
                        v1013 = 0;
                        if ( (v1001 & 7) != 0 )
                        {
                          do
                          {
                            if ( v1013 >= 4 )
                            {
                              v1012 = __ROL4__(v1012, 8);
                              *v1006 = v1012;
                            }
                            else
                            {
                              v998 = __ROL4__(v998, 8);
                              *v1006 = v998;
                            }
                            ++v1006;
                            ++v1013;
                          }
                          while ( v1013 < v1008 );
                          v998 = v1455;
                          v1012 = v1447;
                        }
                        v1014 = v1008 - 4;
                        if ( v1008 - 4 > 0 )
                        {
                          v1007 = v1012 >> (8 * (4 - v1014)) << (8 * (4 - v1014));
                          v1447 = v1007;
                          goto LABEL_1388;
                        }
                        v1447 = 0;
                        v1007 = 0;
                        if ( v1014 >= 0 )
                        {
LABEL_1388:
                          v1015 = v1001 >> 3;
                          if ( v1001 >> 3 )
                          {
                            LODWORD(v1003) = v1439;
                            v1016 = v1006 + 7;
                            v1017 = dwBytes;
                            v1018 = v1005 + 2;
                            do
                            {
                              v1019 = *(v1018 - 1) | (*(v1018 - 2) << 8);
                              v1020 = v1018[2] << 8;
                              v1021 = *v1018;
                              v1018 += 8;
                              v1022 = *(v1018 - 7) | ((v1021 | (v1019 << 8)) << 8);
                              v1023 = v1022 ^ v998;
                              v1024 = *(v1018 - 3) | ((*(v1018 - 4) | ((*(v1018 - 5) | v1020) << 8)) << 8);
                              v1025 = v1023 ^ v1024 ^ v1007 ^ 0xAC987321;
                              v1026 = (__ROL4__(v1025, 10) + 4991 * __ROL4__(v1025 + 1419157410, 5)) ^ v1023;
                              v1027 = (43881 * __ROR4__(v1026 + 133239679, 9) - __ROL4__(v1026, 2)) ^ v1025;
                              v1028 = (24670 * (v1027 - 4991) - (v1027 >> 13)) ^ v1026;
                              v1029 = (2033 * __ROL4__(v1028 ^ 0xAB69, 6) - __ROL4__(v1028, 2)) ^ v1027;
                              v1030 = (133239679 - (v1029 ^ 0xAB69605E)) ^ v1028;
                              v1031 = (43881 * (v1030 ^ 0x137F)) ^ __ROR4__(v1030, 6) ^ v1029;
                              v1032 = (__ROL4__(v1031, 2) + 24670 * __ROR4__(v1031 + 133239679, 15)) ^ v1030;
                              v1033 = (2033 * __ROR4__(v1032 + 1419157410, 14) - __ROL4__(v1032, 8)) ^ v1031;
                              v1034 = __ROR4__(v1033, 10) ^ (4991 * __ROR4__(v1033 ^ 0xAB69605E, 12)) ^ v1032;
                              v1035 = (v1034 >> 10) ^ (43881 * (v1034 ^ 0x7F1)) ^ v1033;
                              v1036 = (2033 * (__ROR4__(~v1035, 5) + 24670)) ^ v1034;
                              v1037 = v1035 ^ (v1036 - 2033) ^ 0xAB69605E;
                              v1038 = ((v1037 >> 2) + 4991 * __ROL4__(v1035 ^ (v1036 - 2033) ^ 0xAB6967AF, 2)) ^ v1036;
                              v1039 = (__ROL4__(v1038, 7) + 43881 * __ROR4__(v1038 - 133239679, 6)) ^ v1037;
                              v1040 = (24670 * (v1039 ^ 0x137F) + __ROR4__(v1039, 9)) ^ v1038;
                              v1041 = (__ROL4__(v1040, 7) + 2033 * __ROL4__(v1040 ^ 0xAB69, 5)) ^ v1039;
                              v1042 = v1040 ^ v1041 ^ 0xAC987321;
                              v1043 = (4991 * (__ROR4__(v1042, 3) - 43881)) ^ v1041;
                              v1044 = (24670 * __ROR4__(v1043 - 133239679, 1) - __ROR4__(v1043, 6)) ^ v1042;
                              v1045 = (__ROL4__(v1044, 14) + 2033 * __ROL4__(v1044 - 1419157410, 3)) ^ v1043;
                              v1046 = (4991 * __ROL4__(v1045 - 1419157410, 15) - __ROR4__(v1045, 14)) ^ v1044;
                              v1047 = (v1046 >> 3) ^ (43881 * (v1046 ^ 0x605E)) ^ v1045;
                              v1447 = (unsigned int)v1003 ^ v1047;
                              v1003 = (void *)v1024;
                              v1048 = v1017 ^ __ROL4__(v1047, 2) ^ (24670 * __ROL4__(v1047 ^ 0x7F1137F, 4));
                              v1017 = v1022;
                              v1455 = v1048 ^ v1046;
                              *(v1016 - 4) = v1048 ^ v1046;
                              v1455 = __ROR4__(v1455, 8);
                              *v1016 = v1447;
                              v1016 += 8;
                              v1447 = __ROR4__(v1447, 8);
                              *(v1016 - 13) = v1455;
                              v1455 = __ROR4__(v1455, 8);
                              *(v1016 - 9) = v1447;
                              v1447 = __ROR4__(v1447, 8);
                              *(v1016 - 14) = v1455;
                              v1455 = __ROR4__(v1455, 8);
                              *(v1016 - 10) = v1447;
                              v1447 = __ROR4__(v1447, 8);
                              *(v1016 - 15) = v1455;
                              *(v1016 - 11) = v1447;
                              v998 = __ROR4__(v1455, 8);
                              v1007 = __ROR4__(v1447, 8);
                              v1455 = v998;
                              v1447 = v1007;
                              --v1015;
                            }
                            while ( v1015 );
                            v1001 = (unsigned __int64)v1459;
                            LOBYTE(v1003) = 0;
                            v1004 = (DirectUI *)j;
                            v2 = 0;
                          }
                          for ( n = 0LL; n < v1001; ++n )
                            LOBYTE(v1003) = *((_BYTE *)v1004 + n) ^ (unsigned __int8)v1003;
                          if ( (unsigned __int8)v1003 == *(_QWORD *)((char *)v1449 + v1001) )
                          {
                            v1050 = v1004;
                            v1604 = v1001;
                            v1521 = v1004;
                            v1004 = 0LL;
                            v1051 = 0;
                          }
                          else
                          {
                            v1050 = v1521;
                            v1051 = -1073425151;
                          }
                          if ( v1004 )
                          {
                            DirectUI::HFree(v1004, v1003);
                            v1050 = v1521;
                          }
                          if ( v1051 >= 0 )
                          {
                            v1457 = v1050;
                            v1050 = 0LL;
                            v1521 = 0LL;
                            v1491 = v1604;
                            goto LABEL_1403;
                          }
LABEL_1402:
                          v999 = -1073741823;
LABEL_1403:
                          if ( v1050 )
                          {
                            v1052 = GetProcessHeap();
                            HeapFree(v1052, 0, v1050);
                            v1521 = 0LL;
                          }
LABEL_1405:
                          v10 = v999 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_1440;
                          LODWORD(dwBytes) = 0;
                          v1459 = v1457;
                          if ( v1491 >= 4 )
                          {
                            LODWORD(v1449) = *(_DWORD *)v1457;
                            v1054 = RtlULongLongAdd((unsigned __int64)v1457, 4LL, &v1459);
                            if ( v1054 < 0 )
                              goto LABEL_1439;
                            v1054 = RtlUIntAdd(0, v1053, &dwBytes);
                            if ( v1054 < 0 )
                              goto LABEL_1439;
                            if ( v1491 - (unsigned int)dwBytes >= v1056 )
                            {
                              v1057 = *(unsigned int *)v1459;
                              v1054 = RtlULongLongAdd((unsigned __int64)v1459, v1055, &v1459);
                              if ( v1054 < 0 )
                                goto LABEL_1439;
                              v1054 = RtlUIntAdd(dwBytes, v1058, &dwBytes);
                              if ( v1054 < 0 )
                                goto LABEL_1439;
                              if ( v1491 - (unsigned int)dwBytes >= (unsigned int)v1057 )
                              {
                                v1054 = RtlUIntAdd(dwBytes, v1057, &dwBytes);
                                if ( v1054 < 0 )
                                  goto LABEL_1439;
                                v1060 = v1459;
                                if ( (unsigned __int64)v1491 + v1059 >= (unsigned __int64)v1459 + v1057
                                  && v1059 + v1491 - v1057 - (unsigned __int64)v1459 < 8 )
                                {
                                  v1061 = 0LL;
                                  v1054 = 0;
                                  v1062 = 0;
                                  if ( !v1459 )
                                    goto LABEL_1428;
                                  v1054 = RtlULongLongAdd((unsigned __int64)v1459, (unsigned int)v1057, &v1459);
                                  if ( v1054 < 0 )
                                    goto LABEL_1436;
                                  v1064 = v1459;
                                  if ( v1060 < v1459 )
                                  {
                                    do
                                    {
                                      v1054 = RtlULongLongAdd((unsigned __int64)v1063, 4LL, &v1459);
                                      if ( v1054 < 0 )
                                        goto LABEL_1436;
                                      if ( (unsigned __int64)v1459 > v1066 )
                                        goto LABEL_1431;
                                      v1067 = RtlUIntAdd(4u, *v1065, &v1438);
                                      v1054 = v1067;
                                      if ( v1067 >= 0 )
                                        v1069 = v1438;
                                      v1577 = v1069;
                                      if ( v1067 < 0 )
                                        goto LABEL_1436;
                                      v1054 = RtlULongLongAdd(v1068, v1069, &j);
                                      if ( v1054 < 0 )
                                        goto LABEL_1436;
                                      v1063 = j;
                                      if ( j > v1064 )
                                        goto LABEL_1431;
                                      ++v1062;
                                    }
                                    while ( j < v1064 );
                                  }
                                  if ( v1063 == v1064 )
                                  {
LABEL_1428:
                                    if ( (_DWORD)v1057 )
                                    {
                                      v1070 = GetProcessHeap();
                                      v1061 = HeapAlloc(v1070, 8u, v1057);
                                      if ( !v1061 )
                                      {
                                        v1054 = -1073741801;
                                        goto LABEL_1436;
                                      }
                                      v1054 = 0;
                                    }
                                    if ( v1060 )
                                      memcpy_0(v1061, v1060, v1057);
                                    *(_QWORD *)&v1495[4] = v1061;
                                    *(_DWORD *)v1495 = v1057;
                                    v1494 = v1062;
LABEL_1436:
                                    if ( v1054 < 0 || (_DWORD)v1449 == v1494 )
                                      goto LABEL_1439;
                                    goto LABEL_1438;
                                  }
LABEL_1431:
                                  v1054 = -1073741811;
LABEL_1439:
                                  v10 = v1054 | 0x10000000;
                                  goto LABEL_1440;
                                }
                              }
                            }
                          }
LABEL_1438:
                          v1054 = -1073741762;
                          goto LABEL_1439;
                        }
                        v998 = (unsigned int)v998 >> (-8 * v1014) << (-8 * v1014);
                      }
                      else
                      {
                        v1439 = -1;
                        LODWORD(dwBytes) = 0;
                        v1447 = 0;
                      }
                      v1455 = v998;
                      goto LABEL_1388;
                    }
                    v963 = 0;
                    if ( v1470 == -4LL )
                    {
                      *(_DWORD *)v975 = 0;
                      v975[1] = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v975 = v964;
                      v976 = GetProcessHeap();
                      v977 = HeapAlloc(v976, 8u, v964);
                      if ( !v977 )
                      {
LABEL_1333:
                        v963 = -1073741801;
                        goto LABEL_1345;
                      }
                      v975[1] = v977;
                      memcpy_0(v977, (const void *)(v1470 + 4), v964);
                    }
                    v978 = j;
                    if ( j )
                    {
                      *((_DWORD *)v975 + 4) = v967;
                      v979 = GetProcessHeap();
                      v980 = HeapAlloc(v979, 8u, v967);
                      if ( !v980 )
                        goto LABEL_1333;
                      v975[3] = v980;
                      v963 = 0;
                      memcpy_0(v980, v978, v967);
                    }
                    else
                    {
                      *((_DWORD *)v975 + 4) = 0;
                      v975[3] = 0LL;
                    }
                    v981 = v1449;
                    if ( v1449 )
                    {
                      *((_DWORD *)v975 + 8) = v972;
                      v982 = GetProcessHeap();
                      v983 = HeapAlloc(v982, 8u, v972);
                      if ( !v983 )
                        goto LABEL_1333;
                      v975[5] = v983;
                      v963 = 0;
                      memcpy_0(v983, v981, v972);
                    }
                    else
                    {
                      *((_DWORD *)v975 + 8) = 0;
                      v975[5] = 0LL;
                    }
                    v962 = v975;
                    v975 = 0LL;
LABEL_1345:
                    if ( v975 )
                    {
                      v984 = (void *)v975[1];
                      if ( v984 )
                      {
                        v985 = GetProcessHeap();
                        HeapFree(v985, 0, v984);
                        v975[1] = 0LL;
                      }
                      v986 = (void *)v975[3];
                      if ( v986 )
                      {
                        v987 = GetProcessHeap();
                        HeapFree(v987, 0, v986);
                        v975[3] = 0LL;
                      }
                      v988 = (void *)v975[5];
                      if ( v988 )
                      {
                        v989 = GetProcessHeap();
                        HeapFree(v989, 0, v988);
                        v975[5] = 0LL;
                      }
                      v990 = GetProcessHeap();
                      HeapFree(v990, 0, v975);
                    }
                    goto LABEL_1353;
                  }
                }
              }
            }
          }
        }
LABEL_1440:
        v1071 = (void *)pcchLength;
        if ( pcchLength )
        {
          v1072 = GetProcessHeap();
          HeapFree(v1072, 0, v1071);
        }
        v1073 = v1551;
        if ( v1551 )
        {
          v1074 = (void *)*((_QWORD *)v1551 + 1);
          if ( v1074 )
          {
            v1075 = GetProcessHeap();
            HeapFree(v1075, 0, v1074);
            v1073[1] = 0LL;
          }
          v1076 = (void *)v1073[3];
          if ( v1076 )
          {
            v1077 = GetProcessHeap();
            HeapFree(v1077, 0, v1076);
            v1073[3] = 0LL;
          }
          v1078 = (void *)v1073[5];
          if ( v1078 )
          {
            v1079 = GetProcessHeap();
            HeapFree(v1079, 0, v1078);
            v1073[5] = 0LL;
          }
          v1080 = GetProcessHeap();
          HeapFree(v1080, 0, v1073);
          v1551 = 0LL;
        }
        v1081 = (void *)v1442;
        if ( v1442 )
        {
          v1082 = GetProcessHeap();
          HeapFree(v1082, 0, v1081);
        }
        v1083 = (void *)v1470;
        if ( v1470 )
        {
          v1084 = GetProcessHeap();
          HeapFree(v1084, 0, v1083);
        }
        v1085 = v1471;
        if ( v1471 )
        {
          v1086 = (void *)*((_QWORD *)v1471 + 1);
          if ( v1086 )
          {
            v1087 = GetProcessHeap();
            HeapFree(v1087, 0, v1086);
            v1085[1] = 0LL;
          }
          v1088 = (void *)v1085[3];
          if ( v1088 )
          {
            v1089 = GetProcessHeap();
            HeapFree(v1089, 0, v1088);
            v1085[3] = 0LL;
          }
          v1090 = (void *)v1085[5];
          if ( v1090 )
          {
            v1091 = GetProcessHeap();
            HeapFree(v1091, 0, v1090);
            v1085[5] = 0LL;
          }
          v1092 = GetProcessHeap();
          HeapFree(v1092, 0, v1085);
        }
        v1093 = v1457;
        if ( v1457 )
        {
          v1094 = GetProcessHeap();
          HeapFree(v1094, 0, v1093);
        }
        if ( v10 < 0 )
          goto LABEL_1467;
        if ( !v1494 )
        {
LABEL_1466:
          v10 = -1073425151;
LABEL_1467:
          v684 = (void *)jj;
          v685 = v1434;
          goto LABEL_974;
        }
        if ( *(_QWORD *)&v1495[4] )
        {
          pcchLength = *(_QWORD *)&v1495[4];
          v10 = RtlULongLongAdd(*(unsigned __int64 *)&v1495[4], 4LL, &pcchLength);
          if ( v10 < 0 )
          {
            v1096 = v1579;
            v1097 = v1661;
          }
          else
          {
            v1097 = (int *)pcchLength;
            v1579 = v1096;
            if ( !v1096 )
              v1097 = 0LL;
            v1661 = v1097;
          }
          if ( v10 < 0 )
            goto LABEL_1467;
          if ( v1096 != v1095 )
            goto LABEL_1477;
          v1497 = *v1097;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_1467;
        v1098 = v1497;
        if ( v1497 == -805306333 )
          v1098 = -2147024774;
        v1497 = v1098;
        if ( v1098 != -2147024774 )
        {
          v10 = v1098;
          if ( v1098 < 0 )
            goto LABEL_1467;
        }
        if ( v1494 != 6 )
          goto LABEL_1466;
        if ( *(_QWORD *)&v1495[4] )
        {
          v1099 = *(void **)&v1495[4];
          j = *(void **)&v1495[4];
          do
          {
            v10 = RtlULongLongAdd((unsigned __int64)v1099, 4LL, &j);
            if ( v10 < 0 )
              goto LABEL_1495;
            v10 = RtlULongLongAdd((unsigned __int64)j, v1100, &j);
            if ( v10 < 0 )
              goto LABEL_1495;
            v1099 = j;
          }
          while ( v1101 == -1 );
          v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v10 < 0 )
          {
LABEL_1495:
            v1102 = v1581;
            v1103 = v1662;
            goto LABEL_1496;
          }
          v1103 = j;
          v1581 = v1102;
          if ( !v1102 )
            v1103 = 0LL;
          v1662 = v1103;
LABEL_1496:
          if ( v10 < 0 )
            goto LABEL_1467;
          if ( v1102 != 8 )
            goto LABEL_1477;
          v1667 = *v1103;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_1467;
        if ( *(_QWORD *)&v1495[4] )
        {
          v1104 = *(void **)&v1495[4];
          j = *(void **)&v1495[4];
          do
          {
            v10 = RtlULongLongAdd((unsigned __int64)v1104, 4LL, &j);
            if ( v10 < 0 )
              goto LABEL_1510;
            v10 = RtlULongLongAdd((unsigned __int64)j, v1105, &j);
            if ( v10 < 0 )
              goto LABEL_1510;
            v1104 = j;
          }
          while ( (unsigned int)(v1106 + 1) < 2 );
          v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v10 < 0 )
          {
LABEL_1510:
            v1107 = v1554;
            v1108 = v1663;
            goto LABEL_1511;
          }
          v1108 = j;
          v1554 = v1107;
          if ( !v1107 )
            v1108 = 0LL;
          v1663 = v1108;
LABEL_1511:
          if ( v10 < 0 )
            goto LABEL_1467;
          if ( v1107 != 4 )
            goto LABEL_1477;
          v1559 = *v1108;
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_1467;
        if ( !*(_QWORD *)&v1495[4] )
        {
          v10 = -1073741811;
          goto LABEL_1467;
        }
        v1109 = *(void **)&v1495[4];
        j = *(void **)&v1495[4];
        do
        {
          v10 = RtlULongLongAdd((unsigned __int64)v1109, 4LL, &j);
          if ( v10 < 0 )
            goto LABEL_1525;
          v10 = RtlULongLongAdd((unsigned __int64)j, v1110, &j);
          if ( v10 < 0 )
            goto LABEL_1525;
          v1109 = j;
        }
        while ( (unsigned int)(v1111 + 1) < 3 );
        v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
        if ( v10 < 0 )
        {
LABEL_1525:
          v1113 = v1664;
          goto LABEL_1526;
        }
        v1113 = j;
        v1555 = v1112;
        if ( !v1112 )
          v1113 = 0LL;
        v1664 = v1113;
LABEL_1526:
        if ( v10 < 0 )
          goto LABEL_1467;
        v1114 = *(unsigned int **)&v1495[4];
        j = *(void **)&v1495[4];
        do
        {
          v1115 = *v1114;
          v10 = RtlULongLongAdd((unsigned __int64)v1114, 4LL, &j);
          if ( v10 < 0 )
            goto LABEL_1535;
          v10 = RtlULongLongAdd((unsigned __int64)j, v1115, &j);
          if ( v10 < 0 )
            goto LABEL_1535;
          v1114 = (unsigned int *)j;
        }
        while ( (unsigned int)(v1116 + 1) < 4 );
        v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
        if ( v10 < 0 )
        {
LABEL_1535:
          v1117 = v1556;
          v1118 = v1665;
          goto LABEL_1536;
        }
        v1118 = (unsigned int *)j;
        v1556 = v1117;
        if ( !v1117 )
          v1118 = 0LL;
        v1665 = v1118;
LABEL_1536:
        if ( v10 < 0 )
        {
          v1119 = v1557;
        }
        else
        {
          if ( v1117 != 4 )
            goto LABEL_1477;
          v1119 = *v1118;
          v1557 = *v1118;
        }
        if ( v10 < 0 )
          goto LABEL_1467;
        v1120 = *(unsigned int **)&v1495[4];
        j = *(void **)&v1495[4];
        do
        {
          v1121 = *v1120;
          v10 = RtlULongLongAdd((unsigned __int64)v1120, 4LL, &j);
          if ( v10 < 0 )
            goto LABEL_1549;
          v10 = RtlULongLongAdd((unsigned __int64)j, v1121, &j);
          if ( v10 < 0 )
            goto LABEL_1549;
          v1120 = (unsigned int *)j;
        }
        while ( (unsigned int)(v1124 + 1) < 5 );
        v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
        if ( v10 < 0 )
        {
LABEL_1549:
          v1125 = v1558;
          v1126 = v1666;
          goto LABEL_1550;
        }
        v1126 = j;
        v1558 = v1125;
        if ( !v1125 )
          v1126 = 0LL;
        v1666 = v1126;
LABEL_1550:
        if ( v10 < 0 )
        {
          v1127 = v1542;
          goto LABEL_1554;
        }
        if ( v1125 == 4 )
        {
          v1127 = *v1126;
          v1542 = *v1126;
LABEL_1554:
          if ( v10 < 0 )
            goto LABEL_1467;
          if ( v1606 == v1667 )
          {
            v1547 = v1559;
            uBytes = v1119;
            v1483 = v1127;
            if ( (_DWORD)v1436 )
            {
              if ( (unsigned int)v1436 < v1119 || (unsigned int)v1436 < v1123 )
              {
                v10 = -2147024774;
                goto LABEL_1467;
              }
              memcpy_0((void *)v1476, v1113, v1123);
              v1122 = v1497;
            }
            if ( v1122 )
              v10 = v1122;
            goto LABEL_1467;
          }
          goto LABEL_1466;
        }
LABEL_1477:
        v10 = -1073741789;
        goto LABEL_1467;
      }
      v1466 = 0;
      memset(v1467, 0, sizeof(v1467));
      v42 = 0LL;
      memset(v1525, 0, sizeof(v1525));
      v43 = 0LL;
      v1631 = &unk_1806BB0A0;
      v1524 = 0;
      v1500 = 0;
      v1618 = 160LL;
      v44 = GetProcessHeap();
      v45 = HeapAlloc(v44, 8u, 0xA0uLL);
      v46 = v45;
      if ( !v45 )
        goto LABEL_937;
      memcpy_0(v45, v1631, v1618);
      v47 = (unsigned int)v1618;
      v42 = v46;
      v1434 = v46;
      v1619 = 8LL;
      v1641 = &unk_1806BB090;
      v48 = GetProcessHeap();
      v49 = HeapAlloc(v48, 8u, 8uLL);
      v50 = v49;
      if ( !v49 )
      {
LABEL_937:
        v675 = *(void **)&v1467[4];
        *(_DWORD *)v1467 = 0;
        v1466 = 0;
        if ( *(_QWORD *)&v1467[4] )
        {
          v676 = GetProcessHeap();
          HeapFree(v676, 0, v675);
          *(_QWORD *)&v1467[4] = 0LL;
        }
        v677 = *(void **)&v1525[4];
        *(_DWORD *)v1525 = 0;
        v1524 = 0;
        if ( *(_QWORD *)&v1525[4] )
        {
          v678 = GetProcessHeap();
          HeapFree(v678, 0, v677);
          *(_QWORD *)&v1525[4] = 0LL;
        }
        if ( v42 )
        {
          v679 = GetProcessHeap();
          HeapFree(v679, 0, v42);
        }
        if ( v43 )
        {
          v680 = GetProcessHeap();
          HeapFree(v680, 0, v43);
        }
        goto LABEL_945;
      }
      memcpy_0(v49, v1641, v1619);
      v51 = v1619;
      v43 = v50;
      j = v50;
      v1642 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1436) < 0 )
        goto LABEL_936;
      v1511 = (int)v1436;
      if ( (int)RtlUIntAdd(0, (int)v1436, &dwBytes) < 0 )
        goto LABEL_936;
      if ( (int)RtlUIntAdd(v52, v47, &v1436) < 0 )
        goto LABEL_936;
      v1511 = (int)v1436;
      v53 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
      if ( (v55 | v53) < 0 )
        goto LABEL_936;
      if ( (int)RtlUIntAdd(v54, v51, &v1436) < 0 )
        goto LABEL_936;
      v1511 = (int)v1436;
      v56 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
      if ( (v58 | v56) < 0 )
        goto LABEL_936;
      if ( (int)RtlUIntAdd(v57, 8, &v1436) < 0 )
        goto LABEL_936;
      v1511 = (int)v1436;
      v59 = RtlUIntAdd(dwBytes, (int)v1436, &dwBytes);
      if ( (v60 | v59) < 0 )
        goto LABEL_936;
      *(_DWORD *)v1467 = dwBytes;
      v61 = dwBytes;
      v62 = GetProcessHeap();
      v63 = HeapAlloc(v62, 8u, v61);
      if ( !v63 )
        goto LABEL_936;
      *(_QWORD *)&v1467[4] = v63;
      v1466 = 0;
      v64 = 4LL;
      v1532 = 4;
      if ( &v1532 )
      {
        v65 = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v1477);
        if ( v65 < 0 || v66 + 2 > (_DWORD *)((char *)v66 + *(unsigned int *)v1467) )
          goto LABEL_936;
        v67 = v1477;
        *v66 = v64;
        *v67 = v1532;
        ++v1466;
      }
      else
      {
        v65 = -1073741811;
      }
      if ( v65 < 0 )
        goto LABEL_936;
      if ( (_DWORD)v47 )
      {
        if ( !*(_QWORD *)&v1467[4] )
        {
          if ( (int)RtlUIntAdd(v64, v47, &v1436) < 0 )
            goto LABEL_936;
          v1589 = (int)v1436;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1467, (int)v1436, v1467) < 0 )
            goto LABEL_936;
          ++v1466;
          goto LABEL_580;
        }
        v383 = *(int **)&v1467[4];
        v1471 = *(LPVOID *)&v1467[4];
        if ( v1466 )
        {
          while ( (int)RtlUIntAdd(v64, *v383, &v1436) >= 0 )
          {
            v1589 = (int)v1436;
            if ( (int)RtlULongLongAdd(v384, (unsigned int)v1436, &v1471) < 0 )
              break;
            v383 = (int *)v1471;
            if ( v385 + 1 >= v1466 )
              goto LABEL_575;
          }
          goto LABEL_936;
        }
LABEL_575:
        v386 = RtlULongLongAdd((unsigned __int64)v383, v64, &v1477);
        if ( v386 < 0
          || (unsigned __int64)v387 + v47 + 4 > *(_QWORD *)&v1467[4] + (unsigned __int64)*(unsigned int *)v1467 )
        {
          goto LABEL_936;
        }
        v388 = v1477;
        *v387 = v47;
        memcpy_0(v388, v46, v47);
        ++v1466;
        v64 = 4LL;
      }
      else
      {
        v386 = -1073741811;
      }
      if ( v386 < 0 )
        goto LABEL_936;
LABEL_580:
      if ( v51 )
      {
        if ( !*(_QWORD *)&v1467[4] )
        {
          if ( (int)RtlUIntAdd(v64, v51, &v1436) < 0 )
            goto LABEL_936;
          v1590 = (int)v1436;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1467, (int)v1436, v1467) < 0 )
            goto LABEL_936;
          ++v1466;
LABEL_595:
          v1620 = v1642;
          if ( !&v1620 )
          {
            v399 = -1073741811;
LABEL_608:
            if ( v399 >= 0 )
              goto LABEL_609;
            goto LABEL_936;
          }
          if ( !*(_QWORD *)&v1467[4] )
          {
            if ( (int)RtlUIntAdd(v389, 8, &v1436) >= 0 )
            {
              v1591 = (int)v1436;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1467, (int)v1436, v1467) >= 0 )
              {
                ++v1466;
LABEL_609:
                if ( (int)RtlUIntAdd(v389, v389, &v1436) >= 0 )
                {
                  v1592 = (int)v1436;
                  LODWORD(v1449) = (_DWORD)v1436;
                  if ( (int)RtlUIntAdd(v402, 8, &v1436) >= 0 )
                  {
                    v1592 = (int)v1436;
                    if ( (int)RtlUIntAdd(v403, (int)v1436, &v1449) >= 0 )
                    {
                      v404 = 0LL;
                      v1457 = 0LL;
                      v405 = 0;
                      v1550 = 0LL;
                      v1471 = 0LL;
                      v406 = 0;
                      v1459 = 0LL;
                      v1475 = 0;
                      v1470 = 0LL;
                      v1442 = 0LL;
                      v1490 = 0;
                      v1621 = __rdtsc();
                      v1480 = 8;
                      v407 = RtlUIntAdd(8u, *(int *)v1467, &v1480);
                      if ( v407 >= 0 )
                      {
                        v408 = (v1480 + 7) & 0xFFFFFFF8;
                        if ( v408 >= v1480 )
                        {
                          v1480 = (v1480 + 7) & 0xFFFFFFF8;
                          v409 = v408;
                          v410 = GetProcessHeap();
                          v411 = (char *)HeapAlloc(v410, 8u, v409);
                          v412 = v411;
                          if ( v411 )
                          {
                            jj = (SIZE_T)v411;
                            *(_DWORD *)v411 = v1466;
                            v407 = RtlULongLongAdd((unsigned __int64)v411, 4LL, &jj);
                            if ( v407 >= 0 )
                            {
                              v414 = jj;
                              *(_DWORD *)jj = *(_DWORD *)v1467;
                              v407 = RtlULongLongAdd(v414, v413, &jj);
                              if ( v407 >= 0 )
                              {
                                *(_QWORD *)&v412[v1480 - 8] = v1621;
                                memcpy_0((void *)jj, *(const void **)&v1467[4], *(unsigned int *)v1467);
                                v405 = v1480;
                                v404 = (unsigned __int8 *)v412;
                                v1457 = v412;
                                v412 = 0LL;
                              }
                            }
                            if ( v412 )
                            {
                              v415 = GetProcessHeap();
                              HeapFree(v415, 0, v412);
                            }
                          }
                          else
                          {
                            v407 = -1073741801;
                          }
                        }
                        else
                        {
                          v407 = -1073741675;
                        }
                      }
                      v416 = v407 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_892;
                      v1644 = 0LL;
                      v417 = 0LL;
                      v1645 = 0LL;
                      v1646 = 0LL;
                      v1647 = 0LL;
                      v1584 = 0LL;
                      v1643 = 0LL;
                      if ( v404 )
                      {
                        v419 = v405;
                        v1476 = v405;
                        if ( v405
                          && (jj = v405 + 8LL,
                              v420 = DirectUI::HAlloc((DirectUI *)jj),
                              pcchLength = (size_t)v420,
                              (v421 = v420) != 0LL) )
                        {
                          v422 = 0;
                          for ( ii = 0LL; ii < v405; ++ii )
                            v422 ^= v404[ii];
                          v424 = -1;
                          v1461 = 0;
                          v1451 = -1;
                          v1439 = 0;
                          v425 = v404;
                          v426 = v420;
                          v427 = 0;
                          v428 = 0;
                          v429 = v405 & 7;
                          if ( (v405 & 7) != 0 )
                          {
                            v1439 = 0;
                            v430 = 0;
                            v431 = 0;
                            v432 = 56;
                            do
                            {
                              v433 = *v425;
                              if ( v431 >= 4 )
                                v428 |= v433 << v432;
                              else
                                v430 |= v433 << (v432 - 32);
                              ++v425;
                              ++v431;
                              v432 -= 8;
                            }
                            while ( v431 < v429 );
                            v1439 = v430;
                            v427 = v430 ^ 0xB17A307A;
                            v434 = v428 ^ 0x42F6B18D;
                            v1461 = v430 ^ 0xB17A307A;
                            v435 = 0;
                            v1451 = v428 ^ 0x42F6B18D;
                            if ( (v419 & 7) != 0 )
                            {
                              do
                              {
                                if ( v435 >= 4 )
                                {
                                  v434 = __ROL4__(v434, 8);
                                  *v426 = v434;
                                }
                                else
                                {
                                  v427 = __ROL4__(v427, 8);
                                  *v426 = v427;
                                }
                                ++v426;
                                ++v435;
                              }
                              while ( v435 < v429 );
                              v427 = v1461;
                              v434 = v1451;
                            }
                            v436 = v429 - 4;
                            if ( v429 - 4 <= 0 )
                            {
                              v424 = 0;
                              v1451 = 0;
                              if ( v436 < 0 )
                              {
                                v427 = v427 >> (-8 * v436) << (-8 * v436);
                                v1461 = v427;
                              }
                            }
                            else
                            {
                              v424 = v434 >> (8 * (4 - v436)) << (8 * (4 - v436));
                              v1451 = v424;
                            }
                          }
                          v437 = v419 >> 3;
                          if ( v419 >> 3 )
                          {
                            v438 = v1439;
                            v439 = v426 + 7;
                            v440 = v425 + 2;
                            do
                            {
                              v441 = *(v440 - 1) | (*(v440 - 2) << 8);
                              v442 = v440[2] << 8;
                              v443 = *v440;
                              v440 += 8;
                              v444 = *(v440 - 7) | ((v443 | (v441 << 8)) << 8);
                              v445 = *(v440 - 3) | ((*(v440 - 4) | ((*(v440 - 5) | v442) << 8)) << 8);
                              v446 = v445 ^ v424;
                              v447 = v427 ^ v444 ^ (v446 - 19032) ^ 0xC81ECB17;
                              v448 = (__ROR4__(v447, 7) + 45493 * __ROR4__(v427 ^ v444 ^ (v446 - 19032), 15)) ^ v446;
                              v449 = (51991 * __ROR4__(v448 - 1313519016, 9) - __ROR4__(v448, 10)) ^ v447;
                              v450 = (__ROL4__(v449, 5) + 51230 * __ROL4__(v449 ^ 0xCB17, 4)) ^ v448;
                              v451 = (-937506025 - (v450 ^ 0xB1B54A58)) ^ v449;
                              v452 = (45493 * (v451 - 19032) - (v451 >> 6)) ^ v450;
                              v453 = (19032 * (__ROR4__(v452, 15) ^ 0xCB17)) ^ v451;
                              v454 = (51991 * (__ROR4__(~v453, 3) + 51230)) ^ v452;
                              v455 = (v454 + 937486993) ^ v453;
                              v456 = (45493 * (v455 ^ 0xC81E)) ^ __ROR4__(v455, 10) ^ v454;
                              v457 = __ROR4__(v456, 3) ^ (51991 * __ROL4__(v456 ^ 0x4A58, 6)) ^ v455;
                              v458 = (19032 * (__ROR4__(v457, 15) - 51230)) ^ v456;
                              v459 = (v458 >> 15) ^ (19032 * __ROL4__(v458 - 51991, 3)) ^ (v458 >> 1) ^ (19032 * (v458 ^ 0xC81E)) ^ v457;
                              v460 = (45493 * (v459 - 51991) - (v459 >> 13)) ^ v458;
                              v461 = __ROR4__(v460, 11) ^ (51991 * __ROR4__(-1313519016 - v460, 9)) ^ v459;
                              v462 = (v461 + 1313467786) ^ v460;
                              v463 = (19032 * (v462 ^ 0xB1B5) - __ROR4__(v462, 7)) ^ v461;
                              v464 = (45493 * __ROL4__(v463 ^ 0xC81E, 4) - __ROR4__(v463, 16)) ^ v462;
                              v465 = (__ROR4__(v464, 4) + 51991 * __ROR4__(-1313519016 - v464, 10)) ^ v463;
                              v466 = __ROR4__(v465, 9) ^ (51230 * __ROR4__(v465 + 1313519016, 4)) ^ v464;
                              v467 = (19032 * __ROL4__(v466 ^ 0xC81ECB17, 8) - __ROL4__(v466, 2)) ^ v465;
                              v468 = (45493 * __ROR4__(-937506025 - v467, 11) - __ROR4__(v467, 12)) ^ v466;
                              v469 = (v468 >> 8) ^ (51991 * (v468 ^ 0xB1B5)) ^ v467;
                              v1461 = v438 ^ v469;
                              v438 = v444;
                              v1451 = v428 ^ v469 ^ v468 ^ 0x79AB814F;
                              v428 = v445;
                              *(v439 - 4) = v1461;
                              v1461 = __ROR4__(v1461, 8);
                              *v439 = v1451;
                              v439 += 8;
                              v1451 = __ROR4__(v1451, 8);
                              *(v439 - 13) = v1461;
                              v1461 = __ROR4__(v1461, 8);
                              *(v439 - 9) = v1451;
                              v1451 = __ROR4__(v1451, 8);
                              *(v439 - 14) = v1461;
                              v1461 = __ROR4__(v1461, 8);
                              *(v439 - 10) = v1451;
                              v1451 = __ROR4__(v1451, 8);
                              *(v439 - 15) = v1461;
                              *(v439 - 11) = v1451;
                              v427 = __ROR4__(v1461, 8);
                              v424 = __ROR4__(v1451, 8);
                              v1461 = v427;
                              v1451 = v424;
                              --v437;
                            }
                            while ( v437 );
                            v419 = v1476;
                            v417 = 0LL;
                            v421 = (char *)pcchLength;
                          }
                          *(_QWORD *)&v421[v419] = v422;
                          v470 = jj;
                          v1643 = jj;
                          v1584 = v421;
                          v1644 = &qword_1806BB098;
                          v1645 = 8LL;
                          v1647 = 160LL;
                          v1646 = xmmword_1806BAFF0;
                          v471 = GetProcessHeap();
                          v472 = HeapAlloc(v471, 8u, 0x30uLL);
                          v473 = v472;
                          if ( v472 )
                          {
                            *v472 = v470;
                            v474 = GetProcessHeap();
                            v475 = HeapAlloc(v474, 8u, v470);
                            if ( !v475 )
                              goto LABEL_652;
                            *((_QWORD *)v473 + 1) = v475;
                            memcpy_0(v475, v421, v470);
                            v473[4] = 160;
                            v476 = GetProcessHeap();
                            v477 = HeapAlloc(v476, 8u, 0xA0uLL);
                            if ( !v477 )
                              goto LABEL_652;
                            *((_QWORD *)v473 + 3) = v477;
                            *v477 = xmmword_1806BAFF0[0];
                            v477[1] = xmmword_1806BAFF0[1];
                            v477[2] = xmmword_1806BAFF0[2];
                            v477[3] = xmmword_1806BAFF0[3];
                            v477[4] = xmmword_1806BAFF0[4];
                            v477[5] = xmmword_1806BAFF0[5];
                            v477[6] = xmmword_1806BAFF0[6];
                            v477[7] = xmmword_1806BAFF0[7];
                            v477[8] = xmmword_1806BAFF0[8];
                            v477[9] = xmmword_1806BAFF0[9];
                            v473[8] = 8;
                            v478 = GetProcessHeap();
                            v479 = HeapAlloc(v478, 8u, 8uLL);
                            if ( v479 )
                            {
                              *((_QWORD *)v473 + 5) = v479;
                              v417 = v473;
                              *v479 = qword_1806BB098;
                              v418 = 0;
                              v473 = 0LL;
                            }
                            else
                            {
LABEL_652:
                              v418 = -1073741801;
                            }
                            if ( v473 )
                            {
                              v480 = (void *)*((_QWORD *)v473 + 1);
                              if ( v480 )
                              {
                                v481 = GetProcessHeap();
                                HeapFree(v481, 0, v480);
                                *((_QWORD *)v473 + 1) = 0LL;
                              }
                              v482 = (void *)*((_QWORD *)v473 + 3);
                              if ( v482 )
                              {
                                v483 = GetProcessHeap();
                                HeapFree(v483, 0, v482);
                                *((_QWORD *)v473 + 3) = 0LL;
                              }
                              v484 = (void *)*((_QWORD *)v473 + 5);
                              if ( v484 )
                              {
                                v485 = GetProcessHeap();
                                HeapFree(v485, 0, v484);
                                *((_QWORD *)v473 + 5) = 0LL;
                              }
                              v486 = GetProcessHeap();
                              HeapFree(v486, 0, v473);
                            }
                          }
                          else
                          {
                            v418 = -1073741801;
                          }
                          if ( v418 >= 0 )
                          {
                            v1550 = v417;
                            v417 = 0LL;
                          }
                        }
                        else
                        {
                          v418 = -1073741823;
                        }
                        v487 = v1584;
                        if ( v1584 )
                        {
                          v488 = GetProcessHeap();
                          HeapFree(v488, 0, v487);
                          v1584 = 0LL;
                        }
                        if ( v417 )
                        {
                          v489 = (void *)v417[1];
                          if ( v489 )
                          {
                            v490 = GetProcessHeap();
                            HeapFree(v490, 0, v489);
                            v417[1] = 0LL;
                          }
                          v491 = (void *)v417[3];
                          if ( v491 )
                          {
                            v492 = GetProcessHeap();
                            HeapFree(v492, 0, v491);
                            v417[3] = 0LL;
                          }
                          v493 = (void *)v417[5];
                          if ( v493 )
                          {
                            v494 = GetProcessHeap();
                            HeapFree(v494, 0, v493);
                            v417[5] = 0LL;
                          }
                          v495 = GetProcessHeap();
                          HeapFree(v495, 0, v417);
                        }
                        v406 = 0;
                      }
                      else
                      {
                        v418 = -1073741811;
                      }
                      v416 = v418 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_892;
                      v496 = (const void **)v1550;
                      LODWORD(dwBytes) = 4;
                      v497 = RtlUIntAdd(4u, *(_DWORD *)v1550, &dwBytes);
                      if ( v497 < 0
                        || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0)
                        || (v497 = RtlUIntAdd(dwBytes, *((_DWORD *)v496 + 4), &dwBytes), v497 < 0)
                        || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0) )
                      {
                        v498 = v1509;
                      }
                      else
                      {
                        v497 = RtlUIntAdd(dwBytes, *((_DWORD *)v496 + 8), &dwBytes);
                        v498 = v1509;
                        if ( v497 >= 0 )
                          v498 = dwBytes;
                        v1509 = v498;
                      }
                      if ( v497 >= 0 )
                      {
                        v499 = v498;
                        v500 = GetProcessHeap();
                        v501 = HeapAlloc(v500, 8u, v499);
                        v502 = v501;
                        if ( v501 )
                        {
                          jj = (SIZE_T)v501;
                          *v501 = *(_DWORD *)v496;
                          v497 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &jj);
                          if ( v497 >= 0 )
                          {
                            memcpy_0((void *)jj, v496[1], *(unsigned int *)v496);
                            v497 = RtlULongLongAdd(jj, *(unsigned int *)v496, &jj);
                            if ( v497 >= 0 )
                            {
                              v503 = jj;
                              *(_DWORD *)jj = *((_DWORD *)v496 + 4);
                              v497 = RtlULongLongAdd(v503, 4LL, &jj);
                              if ( v497 >= 0 )
                              {
                                memcpy_0((void *)jj, v496[3], *((unsigned int *)v496 + 4));
                                v497 = RtlULongLongAdd(jj, *((unsigned int *)v496 + 4), &jj);
                                if ( v497 >= 0 )
                                {
                                  v504 = jj;
                                  *(_DWORD *)jj = *((_DWORD *)v496 + 8);
                                  v497 = RtlULongLongAdd(v504, 4LL, &jj);
                                  if ( v497 >= 0 )
                                  {
                                    memcpy_0((void *)jj, v496[5], *((unsigned int *)v496 + 8));
                                    v497 = RtlULongLongAdd(jj, *((unsigned int *)v496 + 8), &jj);
                                    if ( v497 >= 0 )
                                    {
                                      v406 = v1509;
                                      v1471 = v502;
                                      v502 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v502 )
                          {
                            v505 = GetProcessHeap();
                            HeapFree(v505, 0, v502);
                          }
                        }
                        else
                        {
                          v497 = -1073741801;
                        }
                      }
                      v416 = v497 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_892;
                      v506 = 0;
                      v1648 = 0LL;
                      v1594 = 0;
                      v1593 = 0;
                      v1649 = 0LL;
                      v1499 = 8;
                      v507 = RtlUIntAdd(8u, (int)v1449, &v1499);
                      v416 = v507 | 0x10000000;
                      if ( v507 >= 0 )
                      {
                        v509 = (v1499 + 7) & 0xFFFFFFF8;
                        if ( v509 >= v1499 )
                        {
                          v1533 = (v1499 + 7) & 0xFFFFFFF8;
                          v510 = RtlUIntAdd(v509, v508, &v1533);
                          v511 = v1534;
                          v416 = v510;
                          if ( v510 >= 0 )
                            v511 = v1533;
                          v1534 = v511;
                        }
                        else
                        {
                          v416 = -1073741675;
                        }
                        if ( v416 < 0 )
                          goto LABEL_892;
                        if ( !*(_QWORD *)&v1467[4] || v1466 <= 1 )
                          goto LABEL_708;
                        v512 = *(unsigned int **)&v1467[4];
                        jj = *(_QWORD *)&v1467[4];
                        while ( 1 )
                        {
                          v513 = *v512;
                          v416 = RtlULongLongAdd((unsigned __int64)v512, 4LL, &jj);
                          if ( v416 < 0 )
                            break;
                          v416 = RtlULongLongAdd(jj, v513, &jj);
                          if ( v416 < 0 )
                            break;
                          v512 = (unsigned int *)jj;
                          if ( v514 != -1 )
                          {
                            v416 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v416 >= 0 )
                            {
                              v516 = jj;
                              v1593 = v515;
                              if ( !v515 )
                                v516 = 0LL;
                              v1648 = v516;
                            }
                            break;
                          }
                        }
                        if ( v416 < 0 )
                          goto LABEL_892;
                        if ( v1466 > 2 )
                        {
                          v517 = *(unsigned int **)&v1467[4];
                          jj = *(_QWORD *)&v1467[4];
                          while ( 1 )
                          {
                            v518 = *v517;
                            v416 = RtlULongLongAdd((unsigned __int64)v517, 4LL, &jj);
                            if ( v416 < 0 )
                              break;
                            v416 = RtlULongLongAdd(jj, v518, &jj);
                            if ( v416 < 0 )
                              break;
                            v517 = (unsigned int *)jj;
                            if ( (unsigned int)(v520 + 1) >= 2 )
                            {
                              v416 = RtlULongLongAdd(jj, 4LL, &jj);
                              if ( v416 >= 0 )
                              {
                                v522 = jj;
                                v506 = v521;
                                if ( !v521 )
                                  v522 = 0LL;
                                v1594 = v521;
                                v1649 = v522;
                              }
                              break;
                            }
                          }
                          if ( v416 < 0 )
                            goto LABEL_892;
                          LODWORD(dwBytes) = 4;
                          v416 = RtlUIntAdd(4u, v519, &dwBytes);
                          if ( v416 < 0
                            || (v416 = RtlUIntAdd(dwBytes, 4, &dwBytes), v416 < 0)
                            || (v416 = RtlUIntAdd(dwBytes, v523, &dwBytes), v416 < 0)
                            || (v416 = RtlUIntAdd(dwBytes, 4, &dwBytes), v416 < 0) )
                          {
                            v524 = v1535;
                          }
                          else
                          {
                            v416 = RtlUIntAdd(dwBytes, v506, &dwBytes);
                            v524 = v1535;
                            if ( v416 >= 0 )
                              v524 = dwBytes;
                            v1535 = v524;
                          }
                          if ( v416 < 0 )
                            goto LABEL_892;
                          if ( v524 > 0x400000 )
                          {
                            v416 = -2147418113;
LABEL_892:
                            v643 = v1457;
                            if ( v1457 )
                            {
                              v644 = GetProcessHeap();
                              HeapFree(v644, 0, v643);
                            }
                            v645 = v1550;
                            if ( v1550 )
                            {
                              v646 = (void *)*((_QWORD *)v1550 + 1);
                              if ( v646 )
                              {
                                v647 = GetProcessHeap();
                                HeapFree(v647, 0, v646);
                                v645[1] = 0LL;
                              }
                              v648 = (void *)v645[3];
                              if ( v648 )
                              {
                                v649 = GetProcessHeap();
                                HeapFree(v649, 0, v648);
                                v645[3] = 0LL;
                              }
                              v650 = (void *)v645[5];
                              if ( v650 )
                              {
                                v651 = GetProcessHeap();
                                HeapFree(v651, 0, v650);
                                v645[5] = 0LL;
                              }
                              v652 = GetProcessHeap();
                              HeapFree(v652, 0, v645);
                              v1550 = 0LL;
                            }
                            v653 = v1471;
                            if ( v1471 )
                            {
                              v654 = GetProcessHeap();
                              HeapFree(v654, 0, v653);
                            }
                            v655 = v1459;
                            if ( v1459 )
                            {
                              v656 = GetProcessHeap();
                              HeapFree(v656, 0, v655);
                            }
                            v657 = (_QWORD *)v1470;
                            if ( v1470 )
                            {
                              v658 = *(void **)(v1470 + 8);
                              if ( v658 )
                              {
                                v659 = GetProcessHeap();
                                HeapFree(v659, 0, v658);
                                v657[1] = 0LL;
                              }
                              v660 = (void *)v657[3];
                              if ( v660 )
                              {
                                v661 = GetProcessHeap();
                                HeapFree(v661, 0, v660);
                                v657[3] = 0LL;
                              }
                              v662 = (void *)v657[5];
                              if ( v662 )
                              {
                                v663 = GetProcessHeap();
                                HeapFree(v663, 0, v662);
                                v657[5] = 0LL;
                              }
                              v664 = GetProcessHeap();
                              HeapFree(v664, 0, v657);
                            }
                            v665 = (void *)v1442;
                            if ( v1442 )
                            {
                              v666 = GetProcessHeap();
                              HeapFree(v666, 0, v665);
                            }
                            if ( v416 >= 0 )
                            {
                              if ( v1524 )
                              {
                                v667 = *(unsigned int **)&v1525[4];
                                if ( *(_QWORD *)&v1525[4] )
                                {
                                  v1457 = *(void **)&v1525[4];
                                  if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1525[4], 4LL, &v1457) >= 0 )
                                  {
                                    v671 = (int *)v1457;
                                    v1680 = v668;
                                    if ( !v668 )
                                      v671 = 0LL;
                                    v1698 = v671;
                                    if ( v668 == (_DWORD)v670 )
                                    {
                                      v1500 = *v671;
                                      if ( v1500 >= 0 && v669 > 1 )
                                      {
                                        for ( jj = (SIZE_T)v667;
                                              (int)RtlULongLongAdd((unsigned __int64)v667, v670, &jj) >= 0
                                           && (int)RtlULongLongAdd(jj, *v667, &jj) >= 0;
                                              v667 = (unsigned int *)jj )
                                        {
                                          if ( v672 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(jj, v670, &jj) >= 0 )
                                            {
                                              v674 = (_QWORD *)jj;
                                              v1681 = v673;
                                              if ( !v673 )
                                                v674 = 0LL;
                                              v1699 = v674;
                                              if ( v673 == 8 )
                                                v1700 = *v674;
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
                            v42 = v1434;
                            v43 = j;
                            goto LABEL_937;
                          }
                          v1475 = v524;
                        }
                        else
                        {
LABEL_708:
                          v416 = -1073741811;
                        }
                      }
                      if ( v416 < 0 )
                        goto LABEL_892;
                      v525 = v1475;
                      v526 = 0;
                      v527 = GetProcessHeap();
                      v528 = (unsigned int *)HeapAlloc(v527, 8u, v525);
                      if ( v528 )
                      {
                        v529 = v528;
                        v1459 = v528;
                      }
                      else
                      {
                        v526 = -1073741801;
                        v529 = 0LL;
                      }
                      v416 = v526 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_892;
                      if ( !v1471 || !v529 )
                      {
                        v416 = -2147024809;
                        goto LABEL_892;
                      }
                      v1691[0] = v1471;
                      v1693 = v1475;
                      v1692 = v406;
                      v1691[1] = v529;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v532 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v533 = ((__int64 (__fastcall *)(__int64, _QWORD *))v532)(134LL, v1691);
                        v531 = v1475;
                        v416 = v533 | 0x10000000;
                        if ( v533 >= 0 )
                          v531 = v1693;
                        v1475 = v531;
                      }
                      else
                      {
                        v530 = GetLastError();
                        v416 = v530;
                        if ( v530 > 0 )
                          v416 = (unsigned __int16)v530 | 0x80070000;
                        if ( v416 >= 0 )
                          v416 = -2147467259;
                        v531 = v1475;
                      }
                      if ( v416 == -805306333 )
                      {
                        v416 = -2147024774;
                        goto LABEL_892;
                      }
                      if ( v416 < 0 )
                        goto LABEL_892;
                      v534 = 0LL;
                      if ( v531 < 4 )
                        goto LABEL_763;
                      v536 = *v529;
                      v537 = v529 + 1;
                      if ( v529 + 1 >= v529 )
                      {
                        if ( v531 - 4 < (unsigned int)v536 )
                          goto LABEL_763;
                        v538 = (unsigned int *)((char *)v537 + v536);
                        if ( (unsigned int *)((char *)v537 + v536) >= v537 && (unsigned int)(v536 + 4) >= 4 )
                        {
                          if ( v531 - ((_DWORD)v536 + 4) < 4 )
                            goto LABEL_763;
                          v539 = *v538;
                          v540 = v538 + 1;
                          pcchLength = (size_t)(v538 + 1);
                          if ( v538 + 1 >= v538 )
                          {
                            v541 = v536 + 8;
                            if ( (int)v536 + 8 >= (unsigned int)(v536 + 4) )
                            {
                              if ( v531 - v541 < (unsigned int)v539 )
                                goto LABEL_763;
                              v542 = (unsigned int *)((char *)v540 + v539);
                              if ( (unsigned int *)((char *)v540 + v539) >= v540 )
                              {
                                v543 = v539 + v541;
                                if ( (unsigned int)v539 + v541 >= v541 )
                                {
                                  if ( v531 - v543 < 4 )
                                    goto LABEL_763;
                                  v544 = *v542;
                                  v1436 = v542 + 1;
                                  if ( v542 + 1 >= v542 )
                                  {
                                    v545 = v543 + 4;
                                    if ( v543 + 4 >= v543 )
                                    {
                                      if ( v531 - v545 < (unsigned int)v544 )
                                        goto LABEL_763;
                                      if ( (unsigned int)v544 + v545 >= v545 )
                                      {
                                        if ( v531 == (_DWORD)v544 + v545
                                          && (unsigned int)(v536 + v544 + v539) + 12LL == v531 )
                                        {
                                          v546 = GetProcessHeap();
                                          v547 = HeapAlloc(v546, 8u, 0x30uLL);
                                          if ( !v547 )
                                          {
                                            v535 = -1073741801;
LABEL_805:
                                            if ( v535 >= 0 )
                                            {
                                              v1470 = (SIZE_T)v534;
                                              v534 = 0LL;
                                            }
                                            if ( v534 )
                                            {
                                              v563 = (void *)v534[1];
                                              if ( v563 )
                                              {
                                                v564 = GetProcessHeap();
                                                HeapFree(v564, 0, v563);
                                                v534[1] = 0LL;
                                              }
                                              v565 = (void *)v534[3];
                                              if ( v565 )
                                              {
                                                v566 = GetProcessHeap();
                                                HeapFree(v566, 0, v565);
                                                v534[3] = 0LL;
                                              }
                                              v567 = (void *)v534[5];
                                              if ( v567 )
                                              {
                                                v568 = GetProcessHeap();
                                                HeapFree(v568, 0, v567);
                                                v534[5] = 0LL;
                                              }
                                              v569 = GetProcessHeap();
                                              HeapFree(v569, 0, v534);
                                            }
LABEL_816:
                                            v416 = v535 | 0x10000000;
                                            if ( v416 < 0 )
                                              goto LABEL_892;
                                            v570 = 0;
                                            v1520 = 0LL;
                                            v571 = 0;
                                            v1599 = 0LL;
                                            if ( !v1470
                                              || (v572 = *(_QWORD *)(v1470 + 8), (jj = v572) == 0)
                                              || !*(_DWORD *)v1470 )
                                            {
                                              v571 = -1073741811;
                                              goto LABEL_857;
                                            }
                                            v573 = *(unsigned int *)v1470 - 8LL;
                                            v1476 = v573;
                                            v574 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v573);
                                            pcchLength = (size_t)v574;
                                            v576 = v574;
                                            if ( !v574 )
                                            {
                                              v622 = v1520;
                                              goto LABEL_854;
                                            }
                                            v577 = (unsigned __int8 *)v572;
                                            LOBYTE(v575) = 0;
                                            v578 = v574;
                                            v579 = 0;
                                            v580 = v573 & 7;
                                            if ( (v573 & 7) != 0 )
                                            {
                                              v1446 = -1;
                                              v581 = 0;
                                              v1458 = 0;
                                              v1439 = 0;
                                              LODWORD(dwBytes) = 0;
                                              v582 = 56;
                                              do
                                              {
                                                v583 = *v577;
                                                if ( v570 >= 4 )
                                                  v579 |= v583 << v582;
                                                else
                                                  v581 |= v583 << (v582 - 32);
                                                ++v577;
                                                ++v570;
                                                v582 -= 8;
                                              }
                                              while ( v570 < v580 );
                                              LODWORD(dwBytes) = v581;
                                              v1439 = v579;
                                              v584 = v579 ^ 0x699A899C;
                                              v570 = v581 ^ 0x92F65A5;
                                              v1446 = v584;
                                              v1458 = v581 ^ 0x92F65A5;
                                              v585 = 0;
                                              if ( (v573 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v585 >= 4 )
                                                  {
                                                    v584 = __ROL4__(v584, 8);
                                                    *(_BYTE *)v578 = v584;
                                                  }
                                                  else
                                                  {
                                                    v570 = __ROL4__(v570, 8);
                                                    *(_BYTE *)v578 = v570;
                                                  }
                                                  v578 = (DirectUI *)((char *)v578 + 1);
                                                  ++v585;
                                                }
                                                while ( v585 < v580 );
                                                v570 = v1458;
                                                v584 = v1446;
                                              }
                                              v586 = v580 - 4;
                                              if ( v580 - 4 > 0 )
                                              {
                                                v579 = v584 >> (8 * (4 - v586)) << (8 * (4 - v586));
                                                v1446 = v579;
                                                goto LABEL_840;
                                              }
                                              v1446 = 0;
                                              v579 = 0;
                                              if ( v586 >= 0 )
                                              {
LABEL_840:
                                                v587 = v573 >> 3;
                                                if ( v573 >> 3 )
                                                {
                                                  LODWORD(v575) = v1439;
                                                  v588 = (char *)v578 + 7;
                                                  v589 = dwBytes;
                                                  v590 = v577 + 2;
                                                  do
                                                  {
                                                    v591 = *(v590 - 1) | (*(v590 - 2) << 8);
                                                    v592 = v590[2] << 8;
                                                    v593 = *v590;
                                                    v590 += 8;
                                                    v594 = *(v590 - 7) | ((v593 | (v591 << 8)) << 8);
                                                    v595 = v594 ^ v570;
                                                    v596 = *(v590 - 3) | ((*(v590 - 4) | ((*(v590 - 5) | v592) << 8)) << 8);
                                                    v597 = v595 ^ v596 ^ v579 ^ 0xAC987321;
                                                    v598 = (__ROL4__(v597, 10) + 4991 * __ROL4__(v597 + 1419157410, 5)) ^ v595;
                                                    v599 = (43881 * __ROR4__(v598 + 133239679, 9) - __ROL4__(v598, 2)) ^ v597;
                                                    v600 = (24670 * (v599 - 4991) - (v599 >> 13)) ^ v598;
                                                    v601 = (2033 * __ROL4__(v600 ^ 0xAB69, 6) - __ROL4__(v600, 2)) ^ v599;
                                                    v602 = (133239679 - (v601 ^ 0xAB69605E)) ^ v600;
                                                    v603 = (43881 * (v602 ^ 0x137F)) ^ __ROR4__(v602, 6) ^ v601;
                                                    v604 = (__ROL4__(v603, 2) + 24670 * __ROR4__(v603 + 133239679, 15)) ^ v602;
                                                    v605 = (2033 * __ROR4__(v604 + 1419157410, 14) - __ROL4__(v604, 8)) ^ v603;
                                                    v606 = __ROR4__(v605, 10) ^ (4991 * __ROR4__(v605 ^ 0xAB69605E, 12)) ^ v604;
                                                    v607 = (v606 >> 10) ^ (43881 * (v606 ^ 0x7F1)) ^ v605;
                                                    v608 = (2033 * (__ROR4__(~v607, 5) + 24670)) ^ v606;
                                                    v609 = v607 ^ (v608 - 2033) ^ 0xAB69605E;
                                                    v610 = ((v609 >> 2)
                                                          + 4991 * __ROL4__(v607 ^ (v608 - 2033) ^ 0xAB6967AF, 2)) ^ v608;
                                                    v611 = (__ROL4__(v610, 7) + 43881 * __ROR4__(v610 - 133239679, 6)) ^ v609;
                                                    v612 = (24670 * (v611 ^ 0x137F) + __ROR4__(v611, 9)) ^ v610;
                                                    v613 = (__ROL4__(v612, 7) + 2033 * __ROL4__(v612 ^ 0xAB69, 5)) ^ v611;
                                                    v614 = v612 ^ v613 ^ 0xAC987321;
                                                    v615 = (4991 * (__ROR4__(v614, 3) - 43881)) ^ v613;
                                                    v616 = (24670 * __ROR4__(v615 - 133239679, 1) - __ROR4__(v615, 6)) ^ v614;
                                                    v617 = (__ROL4__(v616, 14) + 2033 * __ROL4__(v616 - 1419157410, 3)) ^ v615;
                                                    v618 = (4991 * __ROL4__(v617 - 1419157410, 15) - __ROR4__(v617, 14)) ^ v616;
                                                    v619 = (v618 >> 3) ^ (43881 * (v618 ^ 0x605E)) ^ v617;
                                                    v1446 = (unsigned int)v575 ^ v619;
                                                    v575 = (void *)v596;
                                                    v620 = v589 ^ __ROL4__(v619, 2) ^ (24670
                                                                                     * __ROL4__(v619 ^ 0x7F1137F, 4));
                                                    v589 = v594;
                                                    v1458 = v620 ^ v618;
                                                    *(v588 - 4) = v620 ^ v618;
                                                    v1458 = __ROR4__(v1458, 8);
                                                    *v588 = v1446;
                                                    v588 += 8;
                                                    v1446 = __ROR4__(v1446, 8);
                                                    *(v588 - 13) = v1458;
                                                    v1458 = __ROR4__(v1458, 8);
                                                    *(v588 - 9) = v1446;
                                                    v1446 = __ROR4__(v1446, 8);
                                                    *(v588 - 14) = v1458;
                                                    v1458 = __ROR4__(v1458, 8);
                                                    *(v588 - 10) = v1446;
                                                    v1446 = __ROR4__(v1446, 8);
                                                    *(v588 - 15) = v1458;
                                                    *(v588 - 11) = v1446;
                                                    v570 = __ROR4__(v1458, 8);
                                                    v579 = __ROR4__(v1446, 8);
                                                    v1458 = v570;
                                                    v1446 = v579;
                                                    --v587;
                                                  }
                                                  while ( v587 );
                                                  v573 = v1476;
                                                  LOBYTE(v575) = 0;
                                                  v576 = (DirectUI *)pcchLength;
                                                  v2 = 0;
                                                }
                                                for ( kk = 0LL; kk < v573; ++kk )
                                                  LOBYTE(v575) = *((_BYTE *)v576 + kk) ^ (unsigned __int8)v575;
                                                if ( (unsigned __int8)v575 == *(_QWORD *)(v573 + jj) )
                                                {
                                                  v622 = v576;
                                                  v1599 = v573;
                                                  v1520 = v576;
                                                  v576 = 0LL;
                                                  v623 = 0;
                                                }
                                                else
                                                {
                                                  v622 = v1520;
                                                  v623 = -1073425151;
                                                }
                                                if ( v576 )
                                                {
                                                  DirectUI::HFree(v576, v575);
                                                  v622 = v1520;
                                                }
                                                if ( v623 >= 0 )
                                                {
                                                  v1442 = (SIZE_T)v622;
                                                  v622 = 0LL;
                                                  v1520 = 0LL;
                                                  v1490 = v1599;
                                                  goto LABEL_855;
                                                }
LABEL_854:
                                                v571 = -1073741823;
LABEL_855:
                                                if ( v622 )
                                                {
                                                  v624 = GetProcessHeap();
                                                  HeapFree(v624, 0, v622);
                                                  v1520 = 0LL;
                                                }
LABEL_857:
                                                v416 = v571 | 0x10000000;
                                                if ( v416 < 0 )
                                                  goto LABEL_892;
                                                LODWORD(dwBytes) = 0;
                                                jj = v1442;
                                                if ( v1490 >= 4 )
                                                {
                                                  v1438 = *(_DWORD *)v1442;
                                                  v626 = RtlULongLongAdd(v1442, 4LL, &jj);
                                                  if ( v626 < 0 )
                                                    goto LABEL_891;
                                                  v626 = RtlUIntAdd(0, v625, &dwBytes);
                                                  if ( v626 < 0 )
                                                    goto LABEL_891;
                                                  if ( v1490 - (unsigned int)dwBytes >= v628 )
                                                  {
                                                    v629 = *(unsigned int *)jj;
                                                    v626 = RtlULongLongAdd(jj, v627, &jj);
                                                    if ( v626 < 0 )
                                                      goto LABEL_891;
                                                    v626 = RtlUIntAdd(dwBytes, v630, &dwBytes);
                                                    if ( v626 < 0 )
                                                      goto LABEL_891;
                                                    if ( v1490 - (unsigned int)dwBytes >= (unsigned int)v629 )
                                                    {
                                                      v626 = RtlUIntAdd(dwBytes, v629, &dwBytes);
                                                      if ( v626 < 0 )
                                                        goto LABEL_891;
                                                      v632 = (const void *)jj;
                                                      if ( (unsigned __int64)v1490 + v631 >= v629 + jj
                                                        && v631 + v1490 - v629 - jj < 8 )
                                                      {
                                                        v633 = 0LL;
                                                        v626 = 0;
                                                        v634 = 0;
                                                        if ( !jj )
                                                          goto LABEL_880;
                                                        v626 = RtlULongLongAdd(jj, (unsigned int)v629, &v1476);
                                                        if ( v626 < 0 )
                                                          goto LABEL_888;
                                                        v636 = (void *)v1476;
                                                        if ( (unsigned __int64)v632 < v1476 )
                                                        {
                                                          do
                                                          {
                                                            v626 = RtlULongLongAdd(v635, 4LL, &v1476);
                                                            if ( v626 < 0 )
                                                              goto LABEL_888;
                                                            if ( v1476 > v638 )
                                                              goto LABEL_883;
                                                            v639 = RtlUIntAdd(4u, *v637, &v1436);
                                                            v626 = v639;
                                                            if ( v639 >= 0 )
                                                              v641 = (unsigned int)v1436;
                                                            v1595 = v641;
                                                            if ( v639 < 0 )
                                                              goto LABEL_888;
                                                            v626 = RtlULongLongAdd(v640, v641, &pcchLength);
                                                            if ( v626 < 0 )
                                                              goto LABEL_888;
                                                            v635 = pcchLength;
                                                            if ( pcchLength > (unsigned __int64)v636 )
                                                              goto LABEL_883;
                                                            ++v634;
                                                          }
                                                          while ( pcchLength < (unsigned __int64)v636 );
                                                        }
                                                        if ( (void *)v635 == v636 )
                                                        {
LABEL_880:
                                                          if ( (_DWORD)v629 )
                                                          {
                                                            v642 = GetProcessHeap();
                                                            v633 = HeapAlloc(v642, 8u, v629);
                                                            if ( !v633 )
                                                            {
                                                              v626 = -1073741801;
                                                              goto LABEL_888;
                                                            }
                                                            v626 = 0;
                                                          }
                                                          if ( v632 )
                                                            memcpy_0(v633, v632, v629);
                                                          *(_QWORD *)&v1525[4] = v633;
                                                          *(_DWORD *)v1525 = v629;
                                                          v1524 = v634;
LABEL_888:
                                                          if ( v626 < 0 || v1438 == v1524 )
                                                            goto LABEL_891;
                                                          goto LABEL_890;
                                                        }
LABEL_883:
                                                        v626 = -1073741811;
LABEL_891:
                                                        v416 = v626 | 0x10000000;
                                                        goto LABEL_892;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_890:
                                                v626 = -1073741762;
                                                goto LABEL_891;
                                              }
                                              v570 = (unsigned int)v570 >> (-8 * v586) << (-8 * v586);
                                            }
                                            else
                                            {
                                              v1439 = -1;
                                              LODWORD(dwBytes) = 0;
                                              v1446 = 0;
                                            }
                                            v1458 = v570;
                                            goto LABEL_840;
                                          }
                                          v535 = 0;
                                          if ( v1459 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v547 = 0;
                                            v547[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v547 = v536;
                                            v548 = GetProcessHeap();
                                            v549 = HeapAlloc(v548, 8u, v536);
                                            if ( !v549 )
                                            {
LABEL_785:
                                              v535 = -1073741801;
                                              goto LABEL_797;
                                            }
                                            v547[1] = v549;
                                            memcpy_0(v549, (char *)v1459 + 4, v536);
                                          }
                                          v550 = (const void *)pcchLength;
                                          if ( pcchLength )
                                          {
                                            *((_DWORD *)v547 + 4) = v539;
                                            v551 = GetProcessHeap();
                                            v552 = HeapAlloc(v551, 8u, v539);
                                            if ( !v552 )
                                              goto LABEL_785;
                                            v547[3] = v552;
                                            v535 = 0;
                                            memcpy_0(v552, v550, v539);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v547 + 4) = 0;
                                            v547[3] = 0LL;
                                          }
                                          v553 = v1436;
                                          if ( v1436 )
                                          {
                                            *((_DWORD *)v547 + 8) = v544;
                                            v554 = GetProcessHeap();
                                            v555 = HeapAlloc(v554, 8u, v544);
                                            if ( !v555 )
                                              goto LABEL_785;
                                            v547[5] = v555;
                                            v535 = 0;
                                            memcpy_0(v555, v553, v544);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v547 + 8) = 0;
                                            v547[5] = 0LL;
                                          }
                                          v534 = v547;
                                          v547 = 0LL;
LABEL_797:
                                          if ( v547 )
                                          {
                                            v556 = (void *)v547[1];
                                            if ( v556 )
                                            {
                                              v557 = GetProcessHeap();
                                              HeapFree(v557, 0, v556);
                                              v547[1] = 0LL;
                                            }
                                            v558 = (void *)v547[3];
                                            if ( v558 )
                                            {
                                              v559 = GetProcessHeap();
                                              HeapFree(v559, 0, v558);
                                              v547[3] = 0LL;
                                            }
                                            v560 = (void *)v547[5];
                                            if ( v560 )
                                            {
                                              v561 = GetProcessHeap();
                                              HeapFree(v561, 0, v560);
                                              v547[5] = 0LL;
                                            }
                                            v562 = GetProcessHeap();
                                            HeapFree(v562, 0, v547);
                                          }
                                          goto LABEL_805;
                                        }
LABEL_763:
                                        v535 = -1073741762;
                                        goto LABEL_816;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v535 = -1073741675;
                      goto LABEL_816;
                    }
                  }
                }
                goto LABEL_936;
              }
            }
            goto LABEL_936;
          }
          v396 = *(int **)&v1467[4];
          v1471 = *(LPVOID *)&v1467[4];
          if ( v1466 )
          {
            while ( (int)RtlUIntAdd(v389, *v396, &v1436) >= 0 )
            {
              v1591 = (int)v1436;
              if ( (int)RtlULongLongAdd(v397, (unsigned int)v1436, &v1471) < 0 )
                break;
              v396 = (int *)v1471;
              if ( v398 + 1 >= v1466 )
                goto LABEL_604;
            }
            goto LABEL_936;
          }
LABEL_604:
          v399 = RtlULongLongAdd((unsigned __int64)v396, v389, &v1477);
          if ( v399 >= 0
            && (unsigned __int64)(v400 + 3) <= *(_QWORD *)&v1467[4] + (unsigned __int64)*(unsigned int *)v1467 )
          {
            v401 = v1477;
            *v400 = 8;
            *v401 = v1620;
            ++v1466;
            goto LABEL_608;
          }
LABEL_936:
          v42 = v46;
          goto LABEL_937;
        }
        v390 = *(int **)&v1467[4];
        v1471 = *(LPVOID *)&v1467[4];
        if ( v1466 )
        {
          while ( (int)RtlUIntAdd(v64, *v390, &v1436) >= 0 )
          {
            v1590 = (int)v1436;
            if ( (int)RtlULongLongAdd(v391, (unsigned int)v1436, &v1471) < 0 )
              break;
            v390 = (int *)v1471;
            if ( v392 + 1 >= v1466 )
              goto LABEL_589;
          }
          goto LABEL_936;
        }
LABEL_589:
        v393 = RtlULongLongAdd((unsigned __int64)v390, v64, &v1477);
        if ( v393 < 0
          || (unsigned __int64)v394 + v51 + 4 > *(_QWORD *)&v1467[4] + (unsigned __int64)*(unsigned int *)v1467 )
        {
          goto LABEL_936;
        }
        v395 = v1477;
        *v394 = v51;
        memcpy_0(v395, v50, v51);
        ++v1466;
      }
      else
      {
        v393 = -1073741811;
      }
      if ( v393 < 0 )
        goto LABEL_936;
      v389 = 4LL;
      goto LABEL_595;
    }
    memcpy_0(v13, v1625, v1614);
    v6 = v14;
    pcchLength = v1614;
    v1434 = v14;
    v15 = __rdtsc();
    v1617 = v15;
    v16 = Size + 4;
    v1479 = Size + 4;
    v17 = Size + 12;
    if ( (unsigned int)(Size + 12) < 8 )
    {
      v17 = -1;
      v18 = -1073741675;
    }
    else
    {
      v18 = 0;
    }
    v10 = v18 | 0x10000000;
    if ( v10 < 0 )
    {
LABEL_45:
      v5 = v9;
      goto LABEL_46;
    }
    v19 = v1614 + 4;
    v1479 = v1614 + 4;
    v20 = v1614 + 4 + v17;
    if ( v20 < v17 )
    {
      v20 = -1;
      v21 = -1073741675;
    }
    else
    {
      v21 = 0;
    }
    v10 = v21 | 0x10000000;
    if ( v10 < 0 || ((v1479 = 12, v20 + 12 < v20) ? (v22 = -1073741675) : (v22 = 0), v10 = v22 | 0x10000000, v10 < 0) )
    {
LABEL_20:
      v6 = v1434;
      goto LABEL_45;
    }
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v15) << 32, &v1476) < 0 )
    {
LABEL_19:
      v10 = -1073741762;
      goto LABEL_20;
    }
    if ( (unsigned int)(2 * (v1476 + 1)) >= 0xFFFFFFFC )
    {
      v10 = -1073741675;
    }
    else
    {
      v24 = 2 * (v1476 + 1) + 4;
      v1479 = v24;
      v10 = 0;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    v25 = v24 + v23;
    if ( v24 + v23 < v23 )
    {
      v25 = -1;
      v26 = -1073741675;
    }
    else
    {
      v26 = 0;
    }
    v10 = v26 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    v1479 = 8;
    v27 = v25 + 8;
    if ( v25 + 8 < v25 )
    {
      v27 = -1;
      v28 = -1073741675;
    }
    else
    {
      v28 = 0;
    }
    v10 = v28 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    v1479 = 8;
    v29 = v27 + 8;
    if ( v27 + 8 < v27 )
    {
      v29 = -1;
      v30 = -1073741675;
    }
    else
    {
      v30 = 0;
    }
    v10 = v30 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    *(_DWORD *)lpMem = v29;
    v31 = v29;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    v34 = v33;
    if ( !v33 )
    {
      v10 = -1073741801;
      goto LABEL_20;
    }
    *(_QWORD *)&lpMem[4] = v33;
    v35 = 0;
    v1443 = 0;
    v1548 = 0;
    if ( &v1548 )
    {
      if ( v33 + 1 < v33 )
        goto LABEL_44;
      v10 = 0;
      if ( v33 + 2 > (_DWORD *)((char *)v33 + *(unsigned int *)lpMem) )
      {
LABEL_42:
        v10 = -1073741789;
        goto LABEL_20;
      }
      *v33 = 4;
      v33[1] = v1548;
      v35 = ++v1443;
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    if ( *(_QWORD *)&lpMem[4] )
    {
      v34 = *(_DWORD **)&lpMem[4];
      v69 = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v70 = *v34 + 4;
          if ( *v34 >= 0xFFFFFFFC )
            break;
          v1596 = *v34 + 4;
          if ( (_DWORD *)((char *)v34 + v70) < v34 )
            goto LABEL_44;
          ++v69;
          v34 = (_DWORD *)((char *)v34 + v70);
          if ( v69 >= v35 )
            goto LABEL_80;
        }
        v10 = -1073741675;
      }
      else
      {
LABEL_80:
        if ( v34 + 1 < v34 )
          goto LABEL_44;
        v10 = 0;
        if ( (unsigned __int64)v34 + v11 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
          goto LABEL_42;
        *v34 = v11;
        memcpy_0(v34 + 1, v9, v11);
        v35 = ++v1443;
      }
      if ( v10 < 0 )
        goto LABEL_20;
      v68 = *(_DWORD *)lpMem;
    }
    else
    {
      v1596 = v11 + 4;
      v68 = v16 + *(_DWORD *)lpMem;
      if ( (unsigned int)(v16 + *(_DWORD *)lpMem) < *(_DWORD *)lpMem )
        goto LABEL_44;
      ++v35;
      *(_DWORD *)lpMem += v16;
      v1443 = v35;
    }
    if ( (_DWORD)pcchLength )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v1561 = v19;
        if ( v19 + v68 < v68 )
          goto LABEL_44;
        ++v35;
        *(_DWORD *)lpMem = v19 + v68;
        v1443 = v35;
        v68 += v19;
LABEL_100:
        v1615 = v1617;
        if ( &v1615 )
        {
          if ( !*(_QWORD *)&lpMem[4] )
          {
            v1567 = 12;
            if ( v68 + 12 < v68 )
              goto LABEL_44;
            *(_DWORD *)lpMem = v68 + 12;
            v1443 = v35 + 1;
LABEL_114:
            if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (size_t)v34, &v1476) < 0 )
              goto LABEL_19;
            if ( v1476 + 1 < v1476 )
              goto LABEL_44;
            v78 = (unsigned int)(2 * (v1476 + 1));
            if ( L"Kernel-MUI-Number-Allowed" )
            {
              if ( !(_DWORD)v78 )
                goto LABEL_118;
            }
            else if ( (_DWORD)v78 )
            {
LABEL_118:
              v10 = -1073741811;
              goto LABEL_119;
            }
            if ( *(_QWORD *)&lpMem[4] )
            {
              v80 = *(_DWORD **)&lpMem[4];
              v81 = 0;
              if ( v76 )
              {
                while ( 1 )
                {
                  v82 = *v80 + 4;
                  if ( v82 < 4 )
                    break;
                  v1574 = *v80 + 4;
                  if ( (_DWORD *)((char *)v80 + v82) < v80 )
                    break;
                  ++v81;
                  v80 = (_DWORD *)((char *)v80 + v82);
                  if ( v81 >= v76 )
                    goto LABEL_135;
                }
              }
              else
              {
LABEL_135:
                if ( v80 + 1 >= v80 )
                {
                  v10 = 0;
                  if ( (unsigned __int64)v80 + v78 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                  {
                    *v80 = v78;
                    memcpy_0(v80 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v78);
                    v77 = *(_DWORD *)lpMem;
                    v76 = ++v1443;
                  }
                  else
                  {
                    v10 = -1073741789;
                  }
LABEL_119:
                  if ( v10 < 0 )
                    goto LABEL_20;
                  v1526 = v1483;
                  if ( &v1526 )
                  {
                    if ( !*(_QWORD *)&lpMem[4] )
                    {
                      v1569 = 8;
                      if ( v77 + 8 < v77 )
                        goto LABEL_44;
                      ++v76;
                      *(_DWORD *)lpMem = v77 + 8;
                      v1443 = v76;
                      v77 += 8;
LABEL_149:
                      v1527 = 0;
                      if ( &v1527 )
                      {
                        if ( !*(_QWORD *)&lpMem[4] )
                        {
                          v1570 = 8;
                          if ( v77 + 8 >= v77 )
                          {
                            *(_DWORD *)lpMem = v77 + 8;
                            v1443 = v76 + 1;
                            v77 += 8;
                            goto LABEL_163;
                          }
LABEL_44:
                          v6 = v1434;
                          v10 = -1073741675;
                          goto LABEL_45;
                        }
                        v86 = *(_DWORD **)&lpMem[4];
                        v87 = 0;
                        if ( v76 )
                        {
                          while ( 1 )
                          {
                            v88 = *v86 + 4;
                            if ( v88 < 4 )
                              break;
                            v1570 = *v86 + 4;
                            if ( (_DWORD *)((char *)v86 + v88) < v86 )
                              goto LABEL_44;
                            ++v87;
                            v86 = (_DWORD *)((char *)v86 + v88);
                            if ( v87 >= v76 )
                              goto LABEL_157;
                          }
                          v10 = -1073741675;
                        }
                        else
                        {
LABEL_157:
                          if ( v86 + 1 < v86 )
                            goto LABEL_44;
                          v10 = 0;
                          if ( (unsigned __int64)(v86 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                            goto LABEL_42;
                          *v86 = 4;
                          v86[1] = v1527;
                          v77 = *(_DWORD *)lpMem;
                          ++v1443;
                        }
                      }
                      else
                      {
                        v10 = -1073741811;
                      }
                      if ( v10 < 0 )
                        goto LABEL_20;
LABEL_163:
                      v1683 = 8;
                      v89 = 0LL;
                      v1457 = 0LL;
                      v90 = 0;
                      v1549 = 0LL;
                      v1470 = 0LL;
                      v91 = 0;
                      v1449 = 0LL;
                      v1472 = 0;
                      v1459 = 0LL;
                      v1471 = 0LL;
                      uBytes_4 = 0;
                      v1616 = __rdtsc();
                      v92 = v77 + 8;
                      if ( v92 < 8 )
                      {
                        v1496 = -1;
                      }
                      else
                      {
                        v1496 = v92;
                        if ( ((v92 + 7) & 0xFFFFFFF8) >= v92 )
                        {
                          v1496 = (v92 + 7) & 0xFFFFFFF8;
                          v93 = v1496;
                          v94 = GetProcessHeap();
                          v95 = (unsigned __int8 *)HeapAlloc(v94, 8u, v93);
                          if ( v95 )
                          {
                            *(_DWORD *)v95 = v1443;
                            if ( v95 + 4 < v95 || (*((_DWORD *)v95 + 1) = *(_DWORD *)lpMem, v95 + 8 < v95 + 4) )
                            {
                              v96 = -1073741675;
                            }
                            else
                            {
                              v96 = 0;
                              *(_QWORD *)&v95[v1496 - 8] = v1616;
                              memcpy_0(v95 + 8, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                              v90 = v1496;
                              v89 = v95;
                              v1457 = v95;
                              v95 = 0LL;
                            }
                            if ( v95 )
                            {
                              v97 = GetProcessHeap();
                              HeapFree(v97, 0, v95);
                            }
                          }
                          else
                          {
                            v96 = -1073741801;
                          }
LABEL_176:
                          v10 = v96 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v1627 = 0LL;
                          v98 = 0LL;
                          v1628 = 0LL;
                          v1629 = 0LL;
                          v1630 = 0LL;
                          v1582 = 0LL;
                          v1626 = 0LL;
                          if ( v89 )
                          {
                            v100 = v90;
                            v1476 = v90;
                            if ( v90
                              && (v1442 = v90 + 8LL,
                                  v101 = GetProcessHeap(),
                                  v102 = HeapAlloc(v101, 0, v1442),
                                  pcchLength = (size_t)v102,
                                  (v103 = v102) != 0LL) )
                            {
                              v104 = 0;
                              for ( mm = 0LL; mm < v90; ++mm )
                                v104 ^= v89[mm];
                              v106 = -1;
                              v1460 = 0;
                              v1450 = -1;
                              LODWORD(dwBytes) = 0;
                              v107 = v89;
                              v108 = v102;
                              v109 = 0;
                              v110 = 0;
                              v111 = v90 & 7;
                              if ( (v90 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v112 = 0;
                                v113 = 0;
                                v114 = 56;
                                do
                                {
                                  v115 = *v107;
                                  if ( v113 >= 4 )
                                    v110 |= v115 << v114;
                                  else
                                    v112 |= v115 << (v114 - 32);
                                  ++v107;
                                  ++v113;
                                  v114 -= 8;
                                }
                                while ( v113 < v111 );
                                LODWORD(dwBytes) = v112;
                                v109 = v112 ^ 0xB17A307A;
                                v116 = v110 ^ 0x42F6B18D;
                                v1460 = v112 ^ 0xB17A307A;
                                v117 = 0;
                                v1450 = v110 ^ 0x42F6B18D;
                                if ( (v100 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v117 >= 4 )
                                    {
                                      v116 = __ROL4__(v116, 8);
                                      *v108 = v116;
                                    }
                                    else
                                    {
                                      v109 = __ROL4__(v109, 8);
                                      *v108 = v109;
                                    }
                                    ++v108;
                                    ++v117;
                                  }
                                  while ( v117 < v111 );
                                  v109 = v1460;
                                  v116 = v1450;
                                }
                                v118 = v111 - 4;
                                if ( v111 - 4 <= 0 )
                                {
                                  v106 = 0;
                                  v1450 = 0;
                                  if ( v118 < 0 )
                                  {
                                    v109 = v109 >> (-8 * v118) << (-8 * v118);
                                    v1460 = v109;
                                  }
                                }
                                else
                                {
                                  v106 = v116 >> (8 * (4 - v118)) << (8 * (4 - v118));
                                  v1450 = v106;
                                }
                              }
                              v119 = v100 >> 3;
                              if ( v100 >> 3 )
                              {
                                v120 = dwBytes;
                                v121 = v108 + 7;
                                v122 = v107 + 2;
                                do
                                {
                                  v123 = *(v122 - 1) | (*(v122 - 2) << 8);
                                  v124 = v122[2] << 8;
                                  v125 = *v122;
                                  v122 += 8;
                                  v126 = *(v122 - 7) | ((v125 | (v123 << 8)) << 8);
                                  v127 = *(v122 - 3) | ((*(v122 - 4) | ((*(v122 - 5) | v124) << 8)) << 8);
                                  v128 = v127 ^ v106;
                                  v129 = v109 ^ v126 ^ (v128 - 19032) ^ 0xC81ECB17;
                                  v130 = (__ROR4__(v129, 7) + 45493 * __ROR4__(v109 ^ v126 ^ (v128 - 19032), 15)) ^ v128;
                                  v131 = (51991 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10)) ^ v129;
                                  v132 = (__ROL4__(v131, 5) + 51230 * __ROL4__(v131 ^ 0xCB17, 4)) ^ v130;
                                  v133 = (-937506025 - (v132 ^ 0xB1B54A58)) ^ v131;
                                  v134 = (45493 * (v133 - 19032) - (v133 >> 6)) ^ v132;
                                  v135 = (19032 * (__ROR4__(v134, 15) ^ 0xCB17)) ^ v133;
                                  v136 = (51991 * (__ROR4__(~v135, 3) + 51230)) ^ v134;
                                  v137 = (v136 + 937486993) ^ v135;
                                  v138 = (45493 * (v137 ^ 0xC81E)) ^ __ROR4__(v137, 10) ^ v136;
                                  v139 = __ROR4__(v138, 3) ^ (51991 * __ROL4__(v138 ^ 0x4A58, 6)) ^ v137;
                                  v140 = (19032 * (__ROR4__(v139, 15) - 51230)) ^ v138;
                                  v141 = (v140 >> 15) ^ (19032 * __ROL4__(v140 - 51991, 3)) ^ (v140 >> 1) ^ (19032 * (v140 ^ 0xC81E)) ^ v139;
                                  v142 = (45493 * (v141 - 51991) - (v141 >> 13)) ^ v140;
                                  v143 = __ROR4__(v142, 11) ^ (51991 * __ROR4__(-1313519016 - v142, 9)) ^ v141;
                                  v144 = (v143 + 1313467786) ^ v142;
                                  v145 = (19032 * (v144 ^ 0xB1B5) - __ROR4__(v144, 7)) ^ v143;
                                  v146 = (45493 * __ROL4__(v145 ^ 0xC81E, 4) - __ROR4__(v145, 16)) ^ v144;
                                  v147 = (__ROR4__(v146, 4) + 51991 * __ROR4__(-1313519016 - v146, 10)) ^ v145;
                                  v148 = __ROR4__(v147, 9) ^ (51230 * __ROR4__(v147 + 1313519016, 4)) ^ v146;
                                  v149 = (19032 * __ROL4__(v148 ^ 0xC81ECB17, 8) - __ROL4__(v148, 2)) ^ v147;
                                  v150 = (45493 * __ROR4__(-937506025 - v149, 11) - __ROR4__(v149, 12)) ^ v148;
                                  v151 = (v150 >> 8) ^ (51991 * (v150 ^ 0xB1B5)) ^ v149;
                                  v1460 = v120 ^ v151;
                                  v120 = v126;
                                  v1450 = v110 ^ v151 ^ v150 ^ 0x79AB814F;
                                  v110 = v127;
                                  *(v121 - 4) = v1460;
                                  v1460 = __ROR4__(v1460, 8);
                                  *v121 = v1450;
                                  v121 += 8;
                                  v1450 = __ROR4__(v1450, 8);
                                  *(v121 - 13) = v1460;
                                  v1460 = __ROR4__(v1460, 8);
                                  *(v121 - 9) = v1450;
                                  v1450 = __ROR4__(v1450, 8);
                                  *(v121 - 14) = v1460;
                                  v1460 = __ROR4__(v1460, 8);
                                  *(v121 - 10) = v1450;
                                  v1450 = __ROR4__(v1450, 8);
                                  *(v121 - 15) = v1460;
                                  *(v121 - 11) = v1450;
                                  v109 = __ROR4__(v1460, 8);
                                  v106 = __ROR4__(v1450, 8);
                                  v1460 = v109;
                                  v1450 = v106;
                                  --v119;
                                }
                                while ( v119 );
                                v100 = v1476;
                                v98 = 0LL;
                                v103 = (char *)pcchLength;
                              }
                              *(_QWORD *)&v103[v100] = v104;
                              v152 = v1442;
                              v1626 = v1442;
                              v1582 = v103;
                              v1627 = &qword_1806BB098;
                              v1628 = 8LL;
                              v1630 = 160LL;
                              v1629 = xmmword_1806BAFF0;
                              v153 = GetProcessHeap();
                              v154 = HeapAlloc(v153, 8u, 0x30uLL);
                              v155 = v154;
                              if ( v154 )
                              {
                                *v154 = v1442;
                                v156 = GetProcessHeap();
                                v157 = HeapAlloc(v156, 8u, v152);
                                if ( !v157 )
                                  goto LABEL_206;
                                *((_QWORD *)v155 + 1) = v157;
                                memcpy_0(v157, v103, v152);
                                v155[4] = 160;
                                v158 = GetProcessHeap();
                                v159 = HeapAlloc(v158, 8u, 0xA0uLL);
                                if ( !v159 )
                                  goto LABEL_206;
                                *((_QWORD *)v155 + 3) = v159;
                                *v159 = xmmword_1806BAFF0[0];
                                v159[1] = xmmword_1806BAFF0[1];
                                v159[2] = xmmword_1806BAFF0[2];
                                v159[3] = xmmword_1806BAFF0[3];
                                v159[4] = xmmword_1806BAFF0[4];
                                v159[5] = xmmword_1806BAFF0[5];
                                v159[6] = xmmword_1806BAFF0[6];
                                v159[7] = xmmword_1806BAFF0[7];
                                v159[8] = xmmword_1806BAFF0[8];
                                v159[9] = xmmword_1806BAFF0[9];
                                v155[8] = 8;
                                v160 = GetProcessHeap();
                                v161 = HeapAlloc(v160, 8u, 8uLL);
                                if ( v161 )
                                {
                                  *((_QWORD *)v155 + 5) = v161;
                                  v98 = v155;
                                  *v161 = qword_1806BB098;
                                  v99 = 0;
                                  v155 = 0LL;
                                }
                                else
                                {
LABEL_206:
                                  v99 = -1073741801;
                                }
                                if ( v155 )
                                {
                                  v162 = (void *)*((_QWORD *)v155 + 1);
                                  if ( v162 )
                                  {
                                    v163 = GetProcessHeap();
                                    HeapFree(v163, 0, v162);
                                    *((_QWORD *)v155 + 1) = 0LL;
                                  }
                                  v164 = (void *)*((_QWORD *)v155 + 3);
                                  if ( v164 )
                                  {
                                    v165 = GetProcessHeap();
                                    HeapFree(v165, 0, v164);
                                    *((_QWORD *)v155 + 3) = 0LL;
                                  }
                                  v166 = (void *)*((_QWORD *)v155 + 5);
                                  if ( v166 )
                                  {
                                    v167 = GetProcessHeap();
                                    HeapFree(v167, 0, v166);
                                    *((_QWORD *)v155 + 5) = 0LL;
                                  }
                                  v168 = GetProcessHeap();
                                  HeapFree(v168, 0, v155);
                                }
                              }
                              else
                              {
                                v99 = -1073741801;
                              }
                              if ( v99 >= 0 )
                              {
                                v1549 = v98;
                                v98 = 0LL;
                              }
                            }
                            else
                            {
                              v99 = -1073741823;
                            }
                            v169 = v1582;
                            if ( v1582 )
                            {
                              v170 = GetProcessHeap();
                              HeapFree(v170, 0, v169);
                              v1582 = 0LL;
                            }
                            if ( v98 )
                            {
                              v171 = (void *)v98[1];
                              if ( v171 )
                              {
                                v172 = GetProcessHeap();
                                HeapFree(v172, 0, v171);
                                v98[1] = 0LL;
                              }
                              v173 = (void *)v98[3];
                              if ( v173 )
                              {
                                v174 = GetProcessHeap();
                                HeapFree(v174, 0, v173);
                                v98[3] = 0LL;
                              }
                              v175 = (void *)v98[5];
                              if ( v175 )
                              {
                                v176 = GetProcessHeap();
                                HeapFree(v176, 0, v175);
                                v98[5] = 0LL;
                              }
                              v177 = GetProcessHeap();
                              HeapFree(v177, 0, v98);
                            }
                            v91 = 0;
                          }
                          else
                          {
                            v99 = -1073741811;
                          }
                          v10 = v99 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v178 = (const void **)v1549;
                          LODWORD(dwBytes) = 4;
                          v179 = RtlUIntAdd(4u, *(_DWORD *)v1549, &dwBytes);
                          if ( v179 < 0
                            || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0)
                            || (v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 4), &dwBytes), v179 < 0)
                            || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0) )
                          {
                            v180 = v1517;
                          }
                          else
                          {
                            v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 8), &dwBytes);
                            v180 = v1517;
                            if ( v179 >= 0 )
                              v180 = dwBytes;
                            v1517 = v180;
                          }
                          if ( v179 >= 0 )
                          {
                            v181 = v180;
                            v182 = GetProcessHeap();
                            v183 = HeapAlloc(v182, 8u, v181);
                            v184 = v183;
                            if ( v183 )
                            {
                              v1436 = v183;
                              *v183 = *(_DWORD *)v178;
                              v179 = RtlULongLongAdd((unsigned __int64)v183, 4LL, &v1436);
                              if ( v179 >= 0 )
                              {
                                memcpy_0(v1436, v178[1], *(unsigned int *)v178);
                                v179 = RtlULongLongAdd((unsigned __int64)v1436, *(unsigned int *)v178, &v1436);
                                if ( v179 >= 0 )
                                {
                                  v185 = v1436;
                                  *(_DWORD *)v1436 = *((_DWORD *)v178 + 4);
                                  v179 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v1436);
                                  if ( v179 >= 0 )
                                  {
                                    memcpy_0(v1436, v178[3], *((unsigned int *)v178 + 4));
                                    v179 = RtlULongLongAdd((unsigned __int64)v1436, *((unsigned int *)v178 + 4), &v1436);
                                    if ( v179 >= 0 )
                                    {
                                      v186 = v1436;
                                      *(_DWORD *)v1436 = *((_DWORD *)v178 + 8);
                                      v179 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &v1436);
                                      if ( v179 >= 0 )
                                      {
                                        memcpy_0(v1436, v178[5], *((unsigned int *)v178 + 8));
                                        v179 = RtlULongLongAdd(
                                                 (unsigned __int64)v1436,
                                                 *((unsigned int *)v178 + 8),
                                                 &v1436);
                                        if ( v179 >= 0 )
                                        {
                                          v91 = v1517;
                                          v1470 = (SIZE_T)v184;
                                          v184 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v184 )
                              {
                                v187 = GetProcessHeap();
                                HeapFree(v187, 0, v184);
                              }
                            }
                            else
                            {
                              v179 = -1073741801;
                            }
                          }
                          v10 = v179 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v188 = 0;
                          v1622 = 0LL;
                          v1571 = 0;
                          v189 = 0;
                          v1632 = 0LL;
                          v1572 = 0;
                          v1516 = 8;
                          v190 = RtlUIntAdd(8u, 48, &v1516);
                          v10 = v190 | 0x10000000;
                          if ( v190 >= 0 )
                          {
                            v193 = (v1516 + 7) & 0xFFFFFFF8;
                            if ( v193 >= v1516 )
                            {
                              v1528 = (v1516 + 7) & 0xFFFFFFF8;
                              v194 = RtlUIntAdd(v193, v191, &v1528);
                              v195 = v1529;
                              v10 = v194;
                              if ( v194 >= 0 )
                                v195 = v1528;
                              v1529 = v195;
                            }
                            else
                            {
                              v10 = -1073741675;
                            }
                            if ( v10 < 0 )
                              goto LABEL_446;
                            if ( !*(_QWORD *)&lpMem[4] || v192 <= 1 )
                              goto LABEL_262;
                            v196 = *(unsigned int **)&lpMem[4];
                            j = *(void **)&lpMem[4];
                            while ( 1 )
                            {
                              v197 = *v196;
                              v10 = RtlULongLongAdd((unsigned __int64)v196, 4LL, &j);
                              if ( v10 < 0 )
                                break;
                              v10 = RtlULongLongAdd((unsigned __int64)j, v197, &j);
                              if ( v10 < 0 )
                                break;
                              v196 = (unsigned int *)j;
                              if ( v199 != -1 )
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                if ( v10 >= 0 )
                                {
                                  v201 = j;
                                  v188 = v200;
                                  if ( !v200 )
                                    v201 = 0LL;
                                  v1571 = v200;
                                  v1622 = v201;
                                }
                                break;
                              }
                            }
                            if ( v10 < 0 )
                              goto LABEL_446;
                            if ( v198 > 2 )
                            {
                              v202 = *(void **)&lpMem[4];
                              j = *(void **)&lpMem[4];
                              while ( 1 )
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)v202, 4LL, &j);
                                if ( v10 < 0 )
                                  break;
                                v10 = RtlULongLongAdd((unsigned __int64)j, v204, &j);
                                if ( v10 < 0 )
                                  break;
                                v202 = j;
                                if ( (unsigned int)(v205 + 1) >= 2 )
                                {
                                  v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                  if ( v10 >= 0 )
                                  {
                                    v207 = j;
                                    v189 = v206;
                                    v1572 = v206;
                                    if ( !v206 )
                                      v207 = 0LL;
                                    v1632 = v207;
                                  }
                                  break;
                                }
                              }
                              if ( v10 < 0 )
                                goto LABEL_446;
                              LODWORD(dwBytes) = 4;
                              v10 = RtlUIntAdd(4u, v203, &dwBytes);
                              if ( v10 < 0
                                || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0)
                                || (v10 = RtlUIntAdd(dwBytes, v188, &dwBytes), v10 < 0)
                                || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                              {
                                v208 = v1530;
                              }
                              else
                              {
                                v10 = RtlUIntAdd(dwBytes, v189, &dwBytes);
                                v208 = v1530;
                                if ( v10 >= 0 )
                                  v208 = dwBytes;
                                v1530 = v208;
                              }
                              if ( v10 < 0 )
                                goto LABEL_446;
                              if ( v208 > 0x400000 )
                              {
                                v10 = -2147418113;
                                goto LABEL_446;
                              }
                              v1472 = v208;
                            }
                            else
                            {
LABEL_262:
                              v10 = -1073741811;
                            }
                          }
                          if ( v10 >= 0 )
                          {
                            v209 = v1472;
                            v210 = 0;
                            v211 = GetProcessHeap();
                            v212 = (unsigned int *)HeapAlloc(v211, 8u, v209);
                            if ( v212 )
                            {
                              v213 = v212;
                              v1449 = v212;
                            }
                            else
                            {
                              v210 = -1073741801;
                              v213 = 0LL;
                            }
                            v10 = v210 | 0x10000000;
                            if ( v10 >= 0 )
                            {
                              if ( !v1470 || !v213 )
                              {
                                v10 = -2147024809;
                                goto LABEL_446;
                              }
                              v1687[0] = v1470;
                              v1689 = v1472;
                              v1688 = v91;
                              v1687[1] = v213;
                              v1690 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v216 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))v216)(134LL, v1687);
                                v215 = v1472;
                                v10 = v217 | 0x10000000;
                                if ( v217 >= 0 )
                                  v215 = v1689;
                                v1472 = v215;
                              }
                              else
                              {
                                v214 = GetLastError();
                                v10 = v214;
                                if ( v214 > 0 )
                                  v10 = (unsigned __int16)v214 | 0x80070000;
                                if ( v10 >= 0 )
                                  v10 = -2147467259;
                                v215 = v1472;
                              }
                              if ( v10 == -805306333 )
                              {
                                v10 = -2147024774;
                                goto LABEL_446;
                              }
                              if ( v10 >= 0 )
                              {
                                v218 = 0LL;
                                if ( v215 < 4 )
                                {
LABEL_317:
                                  v219 = -1073741762;
                                  goto LABEL_370;
                                }
                                v220 = *v213;
                                v221 = v213 + 1;
                                if ( v213 + 1 < v213 )
                                  goto LABEL_369;
                                if ( v215 - 4 < (unsigned int)v220 )
                                  goto LABEL_317;
                                v222 = (unsigned int *)((char *)v221 + v220);
                                if ( (unsigned int *)((char *)v221 + v220) < v221 || (unsigned int)(v220 + 4) < 4 )
                                  goto LABEL_369;
                                if ( v215 - ((_DWORD)v220 + 4) < 4 )
                                  goto LABEL_317;
                                v223 = *v222;
                                v224 = v222 + 1;
                                pcchLength = (size_t)(v222 + 1);
                                if ( v222 + 1 < v222 )
                                  goto LABEL_369;
                                v225 = v220 + 8;
                                if ( (int)v220 + 8 < (unsigned int)(v220 + 4) )
                                  goto LABEL_369;
                                if ( v215 - v225 < (unsigned int)v223 )
                                  goto LABEL_317;
                                v226 = (unsigned int *)((char *)v224 + v223);
                                if ( (unsigned int *)((char *)v224 + v223) < v224 )
                                  goto LABEL_369;
                                v227 = v223 + v225;
                                if ( (unsigned int)v223 + v225 < v225 )
                                  goto LABEL_369;
                                if ( v215 - v227 < 4 )
                                  goto LABEL_317;
                                v228 = *v226;
                                j = v226 + 1;
                                if ( v226 + 1 < v226 )
                                  goto LABEL_369;
                                v229 = v227 + 4;
                                if ( v227 + 4 < v227 )
                                  goto LABEL_369;
                                if ( v215 - v229 < (unsigned int)v228 )
                                  goto LABEL_317;
                                if ( (unsigned int)v228 + v229 < v229 )
                                {
LABEL_369:
                                  v219 = -1073741675;
                                  goto LABEL_370;
                                }
                                if ( v215 != (_DWORD)v228 + v229 || (unsigned int)(v220 + v228 + v223) + 12LL != v215 )
                                  goto LABEL_317;
                                v230 = GetProcessHeap();
                                v231 = HeapAlloc(v230, 8u, 0x30uLL);
                                if ( !v231 )
                                {
                                  v219 = -1073741801;
LABEL_359:
                                  if ( v219 >= 0 )
                                  {
                                    v1459 = v218;
                                    v218 = 0LL;
                                  }
                                  if ( v218 )
                                  {
                                    v247 = (void *)v218[1];
                                    if ( v247 )
                                    {
                                      v248 = GetProcessHeap();
                                      HeapFree(v248, 0, v247);
                                      v218[1] = 0LL;
                                    }
                                    v249 = (void *)v218[3];
                                    if ( v249 )
                                    {
                                      v250 = GetProcessHeap();
                                      HeapFree(v250, 0, v249);
                                      v218[3] = 0LL;
                                    }
                                    v251 = (void *)v218[5];
                                    if ( v251 )
                                    {
                                      v252 = GetProcessHeap();
                                      HeapFree(v252, 0, v251);
                                      v218[5] = 0LL;
                                    }
                                    v253 = GetProcessHeap();
                                    HeapFree(v253, 0, v218);
                                  }
LABEL_370:
                                  v10 = v219 | 0x10000000;
                                  if ( v10 < 0 )
                                    goto LABEL_446;
                                  v254 = 0;
                                  v1519 = 0LL;
                                  v255 = 0;
                                  v1605 = 0LL;
                                  if ( !v1459
                                    || (v256 = *((_QWORD *)v1459 + 1), (v1442 = v256) == 0)
                                    || !*(_DWORD *)v1459 )
                                  {
                                    v255 = -1073741811;
                                    goto LABEL_411;
                                  }
                                  v1476 = *(unsigned int *)v1459 - 8LL;
                                  v257 = v1476;
                                  v258 = GetProcessHeap();
                                  v259 = (DirectUI *)HeapAlloc(v258, 0, v257);
                                  pcchLength = (size_t)v259;
                                  v261 = v259;
                                  if ( !v259 )
                                  {
                                    v307 = v1519;
                                    goto LABEL_408;
                                  }
                                  v262 = (unsigned __int8 *)v256;
                                  LOBYTE(v260) = 0;
                                  v263 = v259;
                                  v264 = 0;
                                  v265 = v257 & 7;
                                  if ( (v257 & 7) != 0 )
                                  {
                                    v1445 = -1;
                                    v266 = 0;
                                    v1454 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v1439 = 0;
                                    v267 = 56;
                                    do
                                    {
                                      v268 = *v262;
                                      if ( v254 >= 4 )
                                        v264 |= v268 << v267;
                                      else
                                        v266 |= v268 << (v267 - 32);
                                      ++v262;
                                      ++v254;
                                      v267 -= 8;
                                    }
                                    while ( v254 < v265 );
                                    v1439 = v266;
                                    LODWORD(dwBytes) = v264;
                                    v269 = v264 ^ 0x699A899C;
                                    v254 = v266 ^ 0x92F65A5;
                                    v1445 = v269;
                                    v1454 = v266 ^ 0x92F65A5;
                                    v270 = 0;
                                    if ( (v257 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v270 >= 4 )
                                        {
                                          v269 = __ROL4__(v269, 8);
                                          *(_BYTE *)v263 = v269;
                                        }
                                        else
                                        {
                                          v254 = __ROL4__(v254, 8);
                                          *(_BYTE *)v263 = v254;
                                        }
                                        v263 = (DirectUI *)((char *)v263 + 1);
                                        ++v270;
                                      }
                                      while ( v270 < v265 );
                                      v254 = v1454;
                                      v269 = v1445;
                                    }
                                    v271 = v265 - 4;
                                    if ( v265 - 4 > 0 )
                                    {
                                      v264 = v269 >> (8 * (4 - v271)) << (8 * (4 - v271));
                                      v1445 = v264;
                                      goto LABEL_394;
                                    }
                                    v1445 = 0;
                                    v264 = 0;
                                    if ( v271 >= 0 )
                                    {
LABEL_394:
                                      v272 = v257 >> 3;
                                      if ( v257 >> 3 )
                                      {
                                        LODWORD(v260) = dwBytes;
                                        v273 = (char *)v263 + 7;
                                        v274 = v1439;
                                        v275 = v262 + 2;
                                        do
                                        {
                                          v276 = *(v275 - 1) | (*(v275 - 2) << 8);
                                          v277 = v275[2] << 8;
                                          v278 = *v275;
                                          v275 += 8;
                                          v279 = *(v275 - 7) | ((v278 | (v276 << 8)) << 8);
                                          v280 = v279 ^ v254;
                                          v281 = *(v275 - 3) | ((*(v275 - 4) | ((*(v275 - 5) | v277) << 8)) << 8);
                                          v282 = v280 ^ v281 ^ v264 ^ 0xAC987321;
                                          v283 = (__ROL4__(v282, 10) + 4991 * __ROL4__(v282 + 1419157410, 5)) ^ v280;
                                          v284 = (43881 * __ROR4__(v283 + 133239679, 9) - __ROL4__(v283, 2)) ^ v282;
                                          v285 = (24670 * (v284 - 4991) - (v284 >> 13)) ^ v283;
                                          v286 = (2033 * __ROL4__(v285 ^ 0xAB69, 6) - __ROL4__(v285, 2)) ^ v284;
                                          v287 = (133239679 - (v286 ^ 0xAB69605E)) ^ v285;
                                          v288 = (43881 * (v287 ^ 0x137F)) ^ __ROR4__(v287, 6) ^ v286;
                                          v289 = (__ROL4__(v288, 2) + 24670 * __ROR4__(v288 + 133239679, 15)) ^ v287;
                                          v290 = (2033 * __ROR4__(v289 + 1419157410, 14) - __ROL4__(v289, 8)) ^ v288;
                                          v291 = __ROR4__(v290, 10) ^ (4991 * __ROR4__(v290 ^ 0xAB69605E, 12)) ^ v289;
                                          v292 = (v291 >> 10) ^ (43881 * (v291 ^ 0x7F1)) ^ v290;
                                          v293 = (2033 * (__ROR4__(~v292, 5) + 24670)) ^ v291;
                                          v294 = v292 ^ (v293 - 2033) ^ 0xAB69605E;
                                          v295 = ((v294 >> 2) + 4991 * __ROL4__(v292 ^ (v293 - 2033) ^ 0xAB6967AF, 2)) ^ v293;
                                          v296 = (__ROL4__(v295, 7) + 43881 * __ROR4__(v295 - 133239679, 6)) ^ v294;
                                          v297 = (24670 * (v296 ^ 0x137F) + __ROR4__(v296, 9)) ^ v295;
                                          v298 = (__ROL4__(v297, 7) + 2033 * __ROL4__(v297 ^ 0xAB69, 5)) ^ v296;
                                          v299 = v297 ^ v298 ^ 0xAC987321;
                                          v300 = (4991 * (__ROR4__(v299, 3) - 43881)) ^ v298;
                                          v301 = (24670 * __ROR4__(v300 - 133239679, 1) - __ROR4__(v300, 6)) ^ v299;
                                          v302 = (__ROL4__(v301, 14) + 2033 * __ROL4__(v301 - 1419157410, 3)) ^ v300;
                                          v303 = (4991 * __ROL4__(v302 - 1419157410, 15) - __ROR4__(v302, 14)) ^ v301;
                                          v304 = (v303 >> 3) ^ (43881 * (v303 ^ 0x605E)) ^ v302;
                                          v1445 = (unsigned int)v260 ^ v304;
                                          v260 = (void *)v281;
                                          v305 = v274 ^ __ROL4__(v304, 2) ^ (24670 * __ROL4__(v304 ^ 0x7F1137F, 4));
                                          v274 = v279;
                                          v1454 = v305 ^ v303;
                                          *(v273 - 4) = v305 ^ v303;
                                          v1454 = __ROR4__(v1454, 8);
                                          *v273 = v1445;
                                          v273 += 8;
                                          v1445 = __ROR4__(v1445, 8);
                                          *(v273 - 13) = v1454;
                                          v1454 = __ROR4__(v1454, 8);
                                          *(v273 - 9) = v1445;
                                          v1445 = __ROR4__(v1445, 8);
                                          *(v273 - 14) = v1454;
                                          v1454 = __ROR4__(v1454, 8);
                                          *(v273 - 10) = v1445;
                                          v1445 = __ROR4__(v1445, 8);
                                          *(v273 - 15) = v1454;
                                          *(v273 - 11) = v1445;
                                          v254 = __ROR4__(v1454, 8);
                                          v264 = __ROR4__(v1445, 8);
                                          v1454 = v254;
                                          v1445 = v264;
                                          --v272;
                                        }
                                        while ( v272 );
                                        v257 = v1476;
                                        LOBYTE(v260) = 0;
                                        v261 = (DirectUI *)pcchLength;
                                        v2 = 0;
                                      }
                                      for ( nn = 0LL; nn < v257; ++nn )
                                        LOBYTE(v260) = *((_BYTE *)v261 + nn) ^ (unsigned __int8)v260;
                                      if ( (unsigned __int8)v260 == *(_QWORD *)(v257 + v1442) )
                                      {
                                        v307 = v261;
                                        v1605 = v257;
                                        v1519 = v261;
                                        v261 = 0LL;
                                        v308 = 0;
                                      }
                                      else
                                      {
                                        v307 = v1519;
                                        v308 = -1073425151;
                                      }
                                      if ( v261 )
                                      {
                                        DirectUI::HFree(v261, v260);
                                        v307 = v1519;
                                      }
                                      if ( v308 >= 0 )
                                      {
                                        v1471 = v307;
                                        v307 = 0LL;
                                        v1519 = 0LL;
                                        uBytes_4 = v1605;
                                        goto LABEL_409;
                                      }
LABEL_408:
                                      v255 = -1073741823;
LABEL_409:
                                      if ( v307 )
                                      {
                                        v309 = GetProcessHeap();
                                        HeapFree(v309, 0, v307);
                                        v1519 = 0LL;
                                      }
LABEL_411:
                                      v10 = v255 | 0x10000000;
                                      if ( v10 < 0 )
                                        goto LABEL_446;
                                      LODWORD(dwBytes) = 0;
                                      j = v1471;
                                      if ( uBytes_4 >= 4 )
                                      {
                                        v1438 = *(_DWORD *)v1471;
                                        v311 = RtlULongLongAdd((unsigned __int64)v1471, 4LL, &j);
                                        if ( v311 < 0 )
                                          goto LABEL_445;
                                        v311 = RtlUIntAdd(0, v310, &dwBytes);
                                        if ( v311 < 0 )
                                          goto LABEL_445;
                                        if ( uBytes_4 - (unsigned int)dwBytes >= v313 )
                                        {
                                          v314 = *(unsigned int *)j;
                                          v311 = RtlULongLongAdd((unsigned __int64)j, v312, &j);
                                          if ( v311 < 0 )
                                            goto LABEL_445;
                                          v311 = RtlUIntAdd(dwBytes, v315, &dwBytes);
                                          if ( v311 < 0 )
                                            goto LABEL_445;
                                          if ( uBytes_4 - (unsigned int)dwBytes >= (unsigned int)v314 )
                                          {
                                            v311 = RtlUIntAdd(dwBytes, v314, &dwBytes);
                                            if ( v311 < 0 )
                                              goto LABEL_445;
                                            v317 = j;
                                            if ( (unsigned __int64)uBytes_4 + v316 >= (unsigned __int64)j + v314
                                              && v316 + uBytes_4 - (_QWORD)j - v314 < 8 )
                                            {
                                              v318 = 0LL;
                                              v311 = 0;
                                              v319 = 0;
                                              if ( !j )
                                                goto LABEL_434;
                                              v311 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v314, &v1476);
                                              if ( v311 < 0 )
                                                goto LABEL_442;
                                              v321 = (void *)v1476;
                                              if ( (unsigned __int64)v317 < v1476 )
                                              {
                                                do
                                                {
                                                  v311 = RtlULongLongAdd(v320, 4LL, &v1476);
                                                  if ( v311 < 0 )
                                                    goto LABEL_442;
                                                  if ( v1476 > v323 )
                                                    goto LABEL_437;
                                                  v324 = RtlUIntAdd(4u, *v322, &v1436);
                                                  v311 = v324;
                                                  if ( v324 >= 0 )
                                                    v326 = (unsigned int)v1436;
                                                  v1573 = v326;
                                                  if ( v324 < 0 )
                                                    goto LABEL_442;
                                                  v311 = RtlULongLongAdd(v325, v326, &pcchLength);
                                                  if ( v311 < 0 )
                                                    goto LABEL_442;
                                                  v320 = pcchLength;
                                                  if ( pcchLength > (unsigned __int64)v321 )
                                                    goto LABEL_437;
                                                  ++v319;
                                                }
                                                while ( pcchLength < (unsigned __int64)v321 );
                                              }
                                              if ( (void *)v320 == v321 )
                                              {
LABEL_434:
                                                if ( (_DWORD)v314 )
                                                {
                                                  v327 = GetProcessHeap();
                                                  v318 = HeapAlloc(v327, 8u, v314);
                                                  if ( !v318 )
                                                  {
                                                    v311 = -1073741801;
                                                    goto LABEL_442;
                                                  }
                                                  v311 = 0;
                                                }
                                                if ( v317 )
                                                  memcpy_0(v318, v317, v314);
                                                *(_QWORD *)&v1493[4] = v318;
                                                *(_DWORD *)v1493 = v314;
                                                v1492 = v319;
LABEL_442:
                                                if ( v311 < 0 || v1438 == v1492 )
                                                  goto LABEL_445;
                                                goto LABEL_444;
                                              }
LABEL_437:
                                              v311 = -1073741811;
LABEL_445:
                                              v10 = v311 | 0x10000000;
                                              goto LABEL_446;
                                            }
                                          }
                                        }
                                      }
LABEL_444:
                                      v311 = -1073741762;
                                      goto LABEL_445;
                                    }
                                    v254 = (unsigned int)v254 >> (-8 * v271) << (-8 * v271);
                                  }
                                  else
                                  {
                                    LODWORD(dwBytes) = -1;
                                    v1439 = 0;
                                    v1445 = 0;
                                  }
                                  v1454 = v254;
                                  goto LABEL_394;
                                }
                                v219 = 0;
                                if ( v1449 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v231 = 0;
                                  v231[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v231 = v220;
                                  v232 = GetProcessHeap();
                                  v233 = HeapAlloc(v232, 8u, v220);
                                  if ( !v233 )
                                  {
LABEL_339:
                                    v219 = -1073741801;
                                    goto LABEL_351;
                                  }
                                  v231[1] = v233;
                                  memcpy_0(v233, (char *)v1449 + 4, v220);
                                }
                                v234 = (const void *)pcchLength;
                                if ( pcchLength )
                                {
                                  *((_DWORD *)v231 + 4) = v223;
                                  v235 = GetProcessHeap();
                                  v236 = HeapAlloc(v235, 8u, v223);
                                  if ( !v236 )
                                    goto LABEL_339;
                                  v231[3] = v236;
                                  v219 = 0;
                                  memcpy_0(v236, v234, v223);
                                }
                                else
                                {
                                  *((_DWORD *)v231 + 4) = 0;
                                  v231[3] = 0LL;
                                }
                                v237 = j;
                                if ( j )
                                {
                                  *((_DWORD *)v231 + 8) = v228;
                                  v238 = GetProcessHeap();
                                  v239 = HeapAlloc(v238, 8u, v228);
                                  if ( !v239 )
                                    goto LABEL_339;
                                  v231[5] = v239;
                                  v219 = 0;
                                  memcpy_0(v239, v237, v228);
                                }
                                else
                                {
                                  *((_DWORD *)v231 + 8) = 0;
                                  v231[5] = 0LL;
                                }
                                v218 = v231;
                                v231 = 0LL;
LABEL_351:
                                if ( v231 )
                                {
                                  v240 = (void *)v231[1];
                                  if ( v240 )
                                  {
                                    v241 = GetProcessHeap();
                                    HeapFree(v241, 0, v240);
                                    v231[1] = 0LL;
                                  }
                                  v242 = (void *)v231[3];
                                  if ( v242 )
                                  {
                                    v243 = GetProcessHeap();
                                    HeapFree(v243, 0, v242);
                                    v231[3] = 0LL;
                                  }
                                  v244 = (void *)v231[5];
                                  if ( v244 )
                                  {
                                    v245 = GetProcessHeap();
                                    HeapFree(v245, 0, v244);
                                    v231[5] = 0LL;
                                  }
                                  v246 = GetProcessHeap();
                                  HeapFree(v246, 0, v231);
                                }
                                goto LABEL_359;
                              }
                            }
                          }
LABEL_446:
                          v328 = v1457;
                          if ( v1457 )
                          {
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v328);
                          }
                          v330 = v1549;
                          if ( v1549 )
                          {
                            v331 = (void *)*((_QWORD *)v1549 + 1);
                            if ( v331 )
                            {
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v331);
                              v330[1] = 0LL;
                            }
                            v333 = (void *)v330[3];
                            if ( v333 )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, v333);
                              v330[3] = 0LL;
                            }
                            v335 = (void *)v330[5];
                            if ( v335 )
                            {
                              v336 = GetProcessHeap();
                              HeapFree(v336, 0, v335);
                              v330[5] = 0LL;
                            }
                            v337 = GetProcessHeap();
                            HeapFree(v337, 0, v330);
                            v1549 = 0LL;
                          }
                          v338 = (void *)v1470;
                          if ( v1470 )
                          {
                            v339 = GetProcessHeap();
                            HeapFree(v339, 0, v338);
                          }
                          v340 = v1449;
                          if ( v1449 )
                          {
                            v341 = GetProcessHeap();
                            HeapFree(v341, 0, v340);
                          }
                          v342 = v1459;
                          if ( v1459 )
                          {
                            v343 = (void *)*((_QWORD *)v1459 + 1);
                            if ( v343 )
                            {
                              v344 = GetProcessHeap();
                              HeapFree(v344, 0, v343);
                              v342[1] = 0LL;
                            }
                            v345 = (void *)v342[3];
                            if ( v345 )
                            {
                              v346 = GetProcessHeap();
                              HeapFree(v346, 0, v345);
                              v342[3] = 0LL;
                            }
                            v347 = (void *)v342[5];
                            if ( v347 )
                            {
                              v348 = GetProcessHeap();
                              HeapFree(v348, 0, v347);
                              v342[5] = 0LL;
                            }
                            v349 = GetProcessHeap();
                            HeapFree(v349, 0, v342);
                          }
                          v350 = v1471;
                          if ( v1471 )
                          {
                            v351 = GetProcessHeap();
                            HeapFree(v351, 0, v350);
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( !v1492 )
                          {
LABEL_472:
                            v10 = -1073425151;
LABEL_473:
                            v5 = (void *)jj;
                            v6 = v1434;
                            goto LABEL_46;
                          }
                          if ( *(_QWORD *)&v1493[4] )
                          {
                            v1457 = *(void **)&v1493[4];
                            v10 = RtlULongLongAdd(*(unsigned __int64 *)&v1493[4], 4LL, &v1457);
                            if ( v10 < 0 )
                            {
                              v352 = v1576;
                              v353 = v1634;
                            }
                            else
                            {
                              v353 = (int *)v1457;
                              v1576 = v352;
                              if ( !v352 )
                                v353 = 0LL;
                              v1634 = v353;
                            }
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v352 != 4 )
                              goto LABEL_483;
                            v1508 = *v353;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v354 = v1508;
                          if ( v1508 == -805306333 )
                            v354 = -2147024774;
                          v1508 = v354;
                          if ( v354 != -2147024774 )
                          {
                            v10 = v354;
                            if ( v354 < 0 )
                              goto LABEL_473;
                          }
                          if ( v1492 != 6 )
                            goto LABEL_472;
                          if ( *(_QWORD *)&v1493[4] )
                          {
                            v355 = *(void **)&v1493[4];
                            j = *(void **)&v1493[4];
                            do
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v355, 4LL, &j);
                              if ( v10 < 0 )
                                goto LABEL_501;
                              v10 = RtlULongLongAdd((unsigned __int64)j, v356, &j);
                              if ( v10 < 0 )
                                goto LABEL_501;
                              v355 = j;
                            }
                            while ( v357 == -1 );
                            v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v10 < 0 )
                            {
LABEL_501:
                              v358 = v1578;
                              v359 = v1635;
                              goto LABEL_502;
                            }
                            v359 = j;
                            v1578 = v358;
                            if ( !v358 )
                              v359 = 0LL;
                            v1635 = v359;
LABEL_502:
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v358 != 8 )
                              goto LABEL_483;
                            v1639 = *v359;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( *(_QWORD *)&v1493[4] )
                          {
                            v360 = *(void **)&v1493[4];
                            j = *(void **)&v1493[4];
                            do
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v360, 4LL, &j);
                              if ( v10 < 0 )
                                goto LABEL_516;
                              v10 = RtlULongLongAdd((unsigned __int64)j, v361, &j);
                              if ( v10 < 0 )
                                goto LABEL_516;
                              v360 = j;
                            }
                            while ( (unsigned int)(v362 + 1) < 2 );
                            v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v10 < 0 )
                            {
LABEL_516:
                              v363 = v1580;
                              v364 = v1636;
                              goto LABEL_517;
                            }
                            v364 = j;
                            v1580 = v363;
                            if ( !v363 )
                              v364 = 0LL;
                            v1636 = v364;
LABEL_517:
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v363 != 4 )
                              goto LABEL_483;
                            v1640 = *v364;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( !*(_QWORD *)&v1493[4] )
                          {
                            v10 = -1073741811;
                            goto LABEL_473;
                          }
                          v365 = *(void **)&v1493[4];
                          j = *(void **)&v1493[4];
                          while ( 1 )
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)v365, 4LL, &j);
                            if ( v10 < 0 )
                              break;
                            v10 = RtlULongLongAdd((unsigned __int64)j, v366, &j);
                            if ( v10 < 0 )
                              break;
                            v365 = j;
                            if ( (unsigned int)(v367 + 1) >= 3 )
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v10 >= 0 )
                              {
                                v369 = j;
                                v1623 = v368;
                                if ( !v368 )
                                  v369 = 0LL;
                                v1703 = v369;
                              }
                              break;
                            }
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v370 = *(void **)&v1493[4];
                          j = *(void **)&v1493[4];
                          do
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &j);
                            if ( v10 < 0 )
                              goto LABEL_540;
                            v10 = RtlULongLongAdd((unsigned __int64)j, v371, &j);
                            if ( v10 < 0 )
                              goto LABEL_540;
                            v370 = j;
                          }
                          while ( (unsigned int)(v372 + 1) < 4 );
                          v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v10 < 0 )
                          {
LABEL_540:
                            v373 = v1583;
                            v374 = v1637;
                            goto LABEL_541;
                          }
                          v374 = j;
                          v1583 = v373;
                          if ( !v373 )
                            v374 = 0LL;
                          v1637 = v374;
LABEL_541:
                          if ( v10 >= 0 )
                          {
                            if ( v373 != 4 )
                              goto LABEL_483;
                            v1585 = *v374;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v375 = *(unsigned int **)&v1493[4];
                          j = *(void **)&v1493[4];
                          do
                          {
                            v376 = *v375;
                            v10 = RtlULongLongAdd((unsigned __int64)v375, 4LL, &j);
                            if ( v10 < 0 )
                              goto LABEL_553;
                            v10 = RtlULongLongAdd((unsigned __int64)j, v376, &j);
                            if ( v10 < 0 )
                              goto LABEL_553;
                            v375 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v379 + 1) < 5 );
                          v10 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v10 < 0 )
                          {
LABEL_553:
                            v380 = v1587;
                            v381 = v1638;
                            goto LABEL_554;
                          }
                          v381 = j;
                          v1587 = v380;
                          if ( !v380 )
                            v381 = 0LL;
                          v1638 = v381;
LABEL_554:
                          if ( v10 < 0 )
                          {
                            v382 = v1531;
LABEL_558:
                            if ( v10 >= 0 )
                            {
                              v5 = (void *)jj;
                              v6 = v1434;
                              if ( v1617 == v1639 )
                              {
                                uBytes = v378;
                                v1483 = v382;
                                if ( v377 )
                                  v10 = v377;
                              }
                              else
                              {
                                v10 = -1073425151;
                              }
                              goto LABEL_46;
                            }
                            goto LABEL_473;
                          }
                          if ( v380 == 4 )
                          {
                            v382 = *v381;
                            v1531 = *v381;
                            goto LABEL_558;
                          }
LABEL_483:
                          v10 = -1073741789;
                          goto LABEL_473;
                        }
                      }
                      v96 = -1073741675;
                      goto LABEL_176;
                    }
                    v83 = *(_DWORD **)&lpMem[4];
                    v84 = 0;
                    if ( v76 )
                    {
                      while ( 1 )
                      {
                        v85 = *v83 + 4;
                        if ( v85 < 4 )
                          break;
                        v1569 = *v83 + 4;
                        if ( (_DWORD *)((char *)v83 + v85) < v83 )
                          goto LABEL_44;
                        ++v84;
                        v83 = (_DWORD *)((char *)v83 + v85);
                        if ( v84 >= v76 )
                          goto LABEL_143;
                      }
                      v10 = -1073741675;
                    }
                    else
                    {
LABEL_143:
                      if ( v83 + 1 < v83 )
                        goto LABEL_44;
                      v10 = 0;
                      if ( (unsigned __int64)(v83 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                        goto LABEL_42;
                      *v83 = 4;
                      v83[1] = v1526;
                      v77 = *(_DWORD *)lpMem;
                      v76 = ++v1443;
                    }
                  }
                  else
                  {
                    v10 = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_20;
                  goto LABEL_149;
                }
              }
            }
            else
            {
              v79 = v78 + 4;
              if ( v79 >= 4 )
              {
                v1574 = v79;
                if ( v79 + v77 < v77 )
                {
                  v10 = -1073741675;
                  v77 = -1;
                  *(_DWORD *)lpMem = -1;
                }
                else
                {
                  ++v76;
                  *(_DWORD *)lpMem = v79 + v77;
                  v1443 = v76;
                  v77 += v79;
                  v10 = 0;
                }
                goto LABEL_119;
              }
            }
            v10 = -1073741675;
            goto LABEL_119;
          }
          v34 = *(_DWORD **)&lpMem[4];
          v74 = 0;
          if ( v35 )
          {
            while ( 1 )
            {
              v75 = *v34 + 4;
              if ( v75 < 4 )
                break;
              v1567 = *v34 + 4;
              if ( (_DWORD *)((char *)v34 + v75) < v34 )
                goto LABEL_44;
              ++v74;
              v34 = (_DWORD *)((char *)v34 + v75);
              if ( v74 >= v35 )
                goto LABEL_108;
            }
            v10 = -1073741675;
          }
          else
          {
LABEL_108:
            if ( v34 + 1 < v34 )
              goto LABEL_44;
            v10 = 0;
            if ( (unsigned __int64)(v34 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v68 )
              goto LABEL_42;
            *v34 = 8;
            *(_QWORD *)(v34 + 1) = v1615;
            ++v1443;
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_20;
        goto LABEL_114;
      }
      v34 = *(_DWORD **)&lpMem[4];
      v71 = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v72 = *v34 + 4;
          if ( v72 < 4 )
            break;
          v1561 = *v34 + 4;
          if ( (_DWORD *)((char *)v34 + v72) < v34 )
            goto LABEL_44;
          ++v71;
          v34 = (_DWORD *)((char *)v34 + v72);
          if ( v71 >= v35 )
            goto LABEL_94;
        }
        v10 = -1073741675;
      }
      else
      {
LABEL_94:
        if ( v34 + 1 < v34 )
          goto LABEL_44;
        v73 = (unsigned int)pcchLength;
        v10 = 0;
        if ( (unsigned __int64)v34 + (unsigned int)pcchLength + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)v68 )
          goto LABEL_42;
        *v34 = pcchLength;
        memcpy_0(v34 + 1, v1457, v73);
        v68 = *(_DWORD *)lpMem;
        v35 = ++v1443;
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    goto LABEL_100;
  }
  return 0LL;
}
