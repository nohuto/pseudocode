/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800EA27C
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1800ED074 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180066CDC (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800E7B00 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800E7B24 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800E7B48 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E7B64 (StringCchLengthW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800ECAE4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced()
{
  unsigned __int8 *v0; // rax
  void *v1; // r14
  void *v2; // r13
  HANDLE ProcessHeap; // rax
  void *v4; // rax
  unsigned __int8 *v5; // r11
  void *v6; // r15
  size_t v7; // rsi
  HANDLE v8; // rax
  void *v9; // rax
  void *v10; // r12
  unsigned int v11; // r14d
  int v12; // eax
  unsigned int v13; // r11d
  int v14; // edi
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // ebx
  HANDLE v41; // rax
  LPVOID v42; // rax
  int v43; // edx
  _DWORD *v44; // r10
  _DWORD *v45; // rcx
  int v46; // ebx
  unsigned int *v47; // r10
  int v48; // eax
  unsigned __int64 v49; // r10
  unsigned int v50; // r11d
  _DWORD *v51; // r10
  void *v52; // rcx
  int v53; // ebx
  unsigned int *v54; // r10
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // r10
  unsigned int v58; // r11d
  __int64 v59; // rdx
  unsigned int *v60; // r10
  void *v61; // rcx
  __int64 v62; // r12
  int v63; // ebx
  unsigned int *v64; // r10
  int v65; // eax
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // r10
  unsigned int v68; // r11d
  _DWORD *v69; // r10
  _QWORD *v70; // rax
  __int64 v71; // rbx
  int v72; // esi
  unsigned int *v73; // r10
  int v74; // eax
  unsigned __int64 v75; // r10
  unsigned int v76; // r11d
  _DWORD *v77; // r10
  void *v78; // rcx
  int v79; // ebx
  unsigned int *v80; // r10
  int v81; // eax
  unsigned __int64 v82; // r10
  unsigned int v83; // r11d
  _DWORD *v84; // r10
  _DWORD *v85; // rcx
  int v86; // ebx
  unsigned int *v87; // r10
  int v88; // eax
  unsigned __int64 v89; // r10
  unsigned int v90; // r11d
  _DWORD *v91; // r10
  _DWORD *v92; // rcx
  int v93; // eax
  unsigned int v94; // ecx
  unsigned int v95; // r11d
  int v96; // eax
  unsigned int v97; // r11d
  unsigned int v98; // r10d
  int v99; // eax
  int v100; // eax
  unsigned int v101; // r10d
  int v102; // eax
  unsigned int v103; // r10d
  int v104; // eax
  unsigned int v105; // r10d
  int v106; // eax
  unsigned int v107; // r10d
  int v108; // eax
  unsigned __int8 *v109; // r13
  unsigned int v110; // r14d
  LPVOID v111; // r12
  int v112; // r15d
  int v113; // edi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  unsigned __int64 v119; // rdx
  unsigned __int64 v120; // rcx
  _QWORD *v121; // rsi
  unsigned __int64 v122; // rdi
  _BYTE *v123; // rax
  char *v124; // r12
  unsigned __int8 v125; // dl
  unsigned __int64 i; // rcx
  int v127; // ebx
  unsigned __int8 *v128; // r11
  _BYTE *v129; // r14
  unsigned int v130; // r8d
  int v131; // r13d
  int v132; // r9d
  unsigned __int64 v133; // r15
  int v134; // esi
  unsigned __int8 *v135; // r12
  _BYTE *v136; // r14
  int v137; // r11d
  int v138; // r10d
  int v139; // eax
  int v140; // r11d
  int v141; // r10d
  int v142; // ebx
  unsigned int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  unsigned int v154; // ebx
  unsigned int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  unsigned int v164; // ebx
  int v165; // r9d
  unsigned int v166; // edi
  HANDLE v167; // rax
  _DWORD *v168; // rax
  _DWORD *v169; // rbx
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  _OWORD *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  int v176; // edi
  void *v177; // rbx
  HANDLE v178; // rax
  const void **v179; // rsi
  int v180; // edi
  unsigned int v181; // eax
  unsigned int v182; // ebx
  HANDLE v183; // rax
  _DWORD *v184; // rax
  void *v185; // rbx
  int v186; // eax
  unsigned __int64 v187; // rcx
  int v188; // eax
  unsigned __int64 v189; // rcx
  int v190; // eax
  unsigned int v191; // ebx
  unsigned int v192; // esi
  int v193; // eax
  unsigned int v194; // ecx
  unsigned int v195; // eax
  int v196; // eax
  unsigned int v197; // r10d
  unsigned int *v198; // rcx
  unsigned int v199; // r14d
  int v200; // r11d
  unsigned int v201; // r11d
  unsigned __int8 *v202; // rax
  bool v203; // zf
  unsigned int *v204; // rcx
  unsigned int v205; // r14d
  unsigned int v206; // r10d
  int v207; // r11d
  unsigned int v208; // r11d
  unsigned __int8 *v209; // rax
  unsigned int v210; // eax
  unsigned int v211; // ebx
  HANDLE v212; // rax
  unsigned int *v213; // rax
  unsigned int *v214; // rsi
  FARPROC ProcAddress; // rax
  int v216; // eax
  unsigned int v217; // r10d
  unsigned int v218; // r15d
  unsigned int v219; // edx
  int v220; // edi
  int v221; // r10d
  unsigned int v222; // edx
  int v223; // r10d
  SIZE_T v224; // r14
  unsigned int v225; // edx
  int v226; // r10d
  const void *v227; // r12
  unsigned int v228; // edx
  int v229; // r10d
  unsigned __int64 v230; // rdx
  SIZE_T v231; // rsi
  unsigned int v232; // edx
  int v233; // r10d
  int v234; // r10d
  HANDLE v235; // rax
  _QWORD *v236; // rax
  _QWORD *v237; // rbx
  const void *v238; // rdi
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  void *v242; // rax
  const void *v243; // rdi
  HANDLE v244; // rax
  void *v245; // rax
  _DWORD *v246; // rsi
  _QWORD *v247; // rbx
  unsigned __int8 *v248; // rbx
  unsigned __int8 *v249; // rdi
  __int64 v250; // rsi
  unsigned __int64 v251; // rsi
  unsigned __int8 *v252; // rax
  unsigned __int8 *v253; // r14
  unsigned __int8 v254; // dl
  unsigned __int8 *v255; // r11
  unsigned __int8 *v256; // rbx
  int v257; // r9d
  unsigned int v258; // edi
  int v259; // r13d
  int v260; // r12d
  int v261; // r8d
  unsigned __int64 v262; // r15
  _BYTE *v263; // rdx
  unsigned __int8 *v264; // r14
  int v265; // ebx
  int v266; // r11d
  int v267; // eax
  int v268; // ebx
  int v269; // edi
  int v270; // r11d
  unsigned int v271; // r9d
  int v272; // edi
  unsigned int v273; // r9d
  int v274; // edi
  int v275; // r9d
  unsigned int v276; // edi
  int v277; // r9d
  int v278; // edi
  int v279; // r9d
  unsigned int v280; // edi
  int v281; // r9d
  int v282; // edi
  unsigned int v283; // r10d
  int v284; // edi
  int v285; // r10d
  int v286; // edi
  int v287; // r10d
  unsigned int v288; // edi
  int v289; // r10d
  int v290; // edi
  int v291; // r10d
  unsigned int v292; // edi
  int v293; // r10d
  int v294; // ecx
  unsigned __int64 j; // rax
  int v296; // edi
  int v297; // esi
  unsigned int v298; // edx
  int v299; // edi
  unsigned __int64 v300; // rdx
  SIZE_T v301; // r15
  unsigned int v302; // edx
  __int64 v303; // r10
  void *v304; // r11
  _DWORD *v305; // rbx
  void *v306; // r12
  unsigned int v307; // r13d
  void *v308; // r10
  void *v309; // rsi
  unsigned int *v310; // r10
  int v311; // eax
  unsigned __int64 v312; // r10
  unsigned int v313; // r11d
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  _QWORD *v317; // rsi
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  _QWORD *v329; // rsi
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  void *v337; // rbx
  HANDLE v338; // rax
  int v339; // r10d
  int *v340; // rax
  LPVOID v341; // rcx
  unsigned int v342; // r11d
  int v343; // eax
  int v344; // r10d
  int v345; // r10d
  unsigned __int8 *v346; // rax
  LPVOID v347; // rcx
  unsigned int v348; // r11d
  int v349; // eax
  int v350; // r10d
  int v351; // r10d
  unsigned __int8 *v352; // rax
  LPVOID v353; // rcx
  unsigned int v354; // r11d
  int v355; // r10d
  int v356; // r11d
  _DWORD *v357; // rsi
  unsigned int *v358; // rcx
  unsigned int v359; // ebx
  int v360; // r10d
  int v361; // r10d
  unsigned int *v362; // rax
  unsigned int v363; // ebx
  unsigned int *v364; // rcx
  unsigned int v365; // r14d
  unsigned int v366; // r11d
  int v367; // r10d
  int v368; // r10d
  _DWORD *v369; // rax
  int v370; // ecx
  void *v371; // rbx
  HANDLE v372; // rax
  void *v373; // rbx
  HANDLE v374; // rax
  HANDLE v375; // rax
  HANDLE v376; // rax
  int v377; // ebx
  int v378; // ebx
  wil::ReportingKind v379; // edx
  bool v380; // cl
  unsigned __int64 v381; // r8
  int v383; // eax
  unsigned int v384; // edx
  int v385; // eax
  unsigned int v386; // edx
  int v387; // eax
  int v388; // eax
  unsigned int v389; // edx
  int v390; // r11d
  int v391; // eax
  unsigned int v392; // edx
  int v393; // eax
  unsigned int v394; // edx
  HANDLE v395; // rax
  int v396; // ebx
  int v397; // r10d
  char v398; // r8
  int v399; // eax
  int v400; // eax
  unsigned int v401; // ebx
  int v402; // eax
  void *v403; // r14
  HANDLE v404; // rax
  void *v405; // r14
  HANDLE v406; // rax
  void *v407; // r14
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  HANDLE v416; // rax
  HANDLE v417; // rax
  signed int LastError; // eax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  HANDLE v432; // rax
  int v433; // r10d
  char v434; // r8
  int v435; // eax
  unsigned int v436; // r8d
  int v437; // eax
  int v438; // eax
  HANDLE v439; // rax
  unsigned __int8 *v440; // r14
  void *v441; // r13
  HANDLE v442; // rax
  unsigned __int8 *v443; // rax
  unsigned __int8 *v444; // r15
  size_t v445; // rsi
  HANDLE v446; // rax
  void *v447; // rax
  void *v448; // r12
  unsigned int v449; // r14d
  unsigned int v450; // r10d
  unsigned int v451; // r10d
  unsigned int v452; // r10d
  unsigned int v453; // ebx
  HANDLE v454; // rax
  void *v455; // rax
  _DWORD *v456; // r10
  _DWORD *v457; // rcx
  int v458; // r10d
  unsigned int *v459; // r11
  int v460; // ebx
  unsigned __int64 v461; // r11
  int v462; // eax
  unsigned int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r11
  void *v466; // rcx
  unsigned int *v467; // r11
  int v468; // ebx
  unsigned __int64 v469; // r11
  int v470; // eax
  unsigned int v471; // r10d
  int v472; // ebx
  unsigned int *v473; // r11
  void *v474; // rcx
  unsigned int *v475; // r11
  int v476; // ebx
  unsigned __int64 v477; // r11
  int v478; // eax
  unsigned int v479; // r10d
  _DWORD *v480; // r11
  _QWORD *v481; // rax
  unsigned int v482; // ecx
  unsigned int v483; // r10d
  unsigned int v484; // r15d
  int v485; // r12d
  _QWORD *v486; // r13
  int v487; // ebx
  LPVOID v488; // r10
  unsigned int v489; // eax
  unsigned int v490; // ebx
  HANDLE v491; // rax
  char *v492; // rax
  char *v493; // rsi
  unsigned __int64 v494; // rdx
  unsigned __int64 v495; // rcx
  HANDLE v496; // rax
  int v497; // ebx
  _QWORD *v498; // r14
  int v499; // ebx
  unsigned __int64 v500; // rsi
  _BYTE *v501; // rax
  unsigned __int8 v502; // dl
  unsigned __int8 *v503; // r15
  unsigned __int64 v504; // rcx
  int v505; // ebx
  _BYTE *v506; // r11
  unsigned int v507; // r8d
  int v508; // r9d
  int v509; // ebx
  int v510; // r12d
  int v511; // r10d
  char v512; // r8
  int v513; // eax
  unsigned int v514; // ebx
  int v515; // eax
  int v516; // eax
  unsigned __int64 v517; // r12
  int v518; // r13d
  _BYTE *v519; // rsi
  int v520; // r14d
  unsigned __int8 *v521; // r15
  int v522; // r11d
  int v523; // r10d
  int v524; // eax
  int v525; // r11d
  int v526; // r10d
  int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  unsigned int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  unsigned int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  unsigned int v549; // ebx
  int v550; // eax
  int v551; // eax
  void *v552; // rbx
  unsigned int v553; // r15d
  HANDLE v554; // rax
  _DWORD *v555; // rax
  _DWORD *v556; // rsi
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r15
  HANDLE v564; // rax
  void *v565; // r15
  HANDLE v566; // rax
  void *v567; // r15
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  void *v572; // rsi
  HANDLE v573; // rax
  void *v574; // rsi
  HANDLE v575; // rax
  void *v576; // rsi
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // rsi
  int v580; // ebx
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rax
  _DWORD *v585; // r14
  int v586; // eax
  int v587; // eax
  unsigned __int64 v588; // rcx
  int v589; // eax
  unsigned __int64 v590; // rcx
  int v591; // eax
  HANDLE v592; // rax
  unsigned int v593; // esi
  unsigned int v594; // r14d
  int v595; // eax
  unsigned int v596; // ecx
  unsigned int v597; // eax
  int v598; // eax
  unsigned int v599; // r10d
  unsigned int *v600; // rcx
  unsigned int v601; // r15d
  int v602; // r11d
  unsigned int v603; // r11d
  unsigned __int8 *v604; // rax
  unsigned int *v605; // rcx
  unsigned int v606; // r15d
  unsigned int v607; // r10d
  int v608; // r11d
  unsigned int v609; // r11d
  unsigned __int8 *v610; // rax
  unsigned int v611; // ecx
  unsigned int v612; // eax
  unsigned int v613; // ebx
  HANDLE v614; // rax
  unsigned int *v615; // rax
  unsigned int *v616; // r14
  FARPROC v617; // rax
  int v618; // eax
  unsigned int v619; // r10d
  signed int v620; // eax
  SIZE_T v621; // r12
  unsigned int v622; // edx
  int v623; // ebx
  unsigned int v624; // r14d
  int v625; // r10d
  unsigned int v626; // edx
  int v627; // r10d
  SIZE_T v628; // r15
  unsigned int v629; // edx
  int v630; // r10d
  unsigned int v631; // edx
  int v632; // r10d
  SIZE_T v633; // r14
  unsigned int v634; // edx
  int v635; // r10d
  int v636; // r10d
  HANDLE v637; // rax
  _QWORD *v638; // rax
  unsigned __int64 v639; // rsi
  const void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rax
  void *v649; // r14
  HANDLE v650; // rax
  void *v651; // r14
  HANDLE v652; // rax
  void *v653; // r14
  HANDLE v654; // rax
  HANDLE v655; // rax
  _QWORD *v656; // rsi
  void *v657; // r14
  HANDLE v658; // rax
  void *v659; // r14
  HANDLE v660; // rax
  void *v661; // r14
  HANDLE v662; // rax
  HANDLE v663; // rax
  unsigned __int8 *v664; // rsi
  unsigned __int8 *v665; // rbx
  __int64 v666; // r15
  unsigned __int64 v667; // r15
  unsigned __int8 *v668; // rax
  unsigned __int8 *v669; // r14
  unsigned __int8 v670; // dl
  unsigned __int8 *v671; // r11
  unsigned __int8 *v672; // r10
  int v673; // r9d
  int v674; // esi
  int v675; // r12d
  int v676; // r8d
  char v677; // r13
  int v678; // eax
  unsigned int v679; // esi
  unsigned int v680; // r8d
  int v681; // eax
  int v682; // eax
  int v683; // r8d
  unsigned __int64 v684; // rax
  int v685; // r13d
  _BYTE *v686; // r14
  unsigned __int8 *v687; // r15
  unsigned __int64 v688; // rdx
  int v689; // ebx
  int v690; // r11d
  int v691; // eax
  int v692; // ebx
  int v693; // esi
  int v694; // r11d
  unsigned int v695; // r9d
  int v696; // esi
  unsigned int v697; // r9d
  int v698; // esi
  int v699; // r9d
  unsigned int v700; // esi
  int v701; // r9d
  int v702; // esi
  int v703; // r9d
  unsigned int v704; // esi
  int v705; // r9d
  int v706; // esi
  unsigned int v707; // r10d
  int v708; // esi
  int v709; // r10d
  int v710; // esi
  int v711; // r10d
  unsigned int v712; // r8d
  int v713; // r10d
  int v714; // r8d
  int v715; // r10d
  unsigned int v716; // r8d
  int v717; // r10d
  int v718; // ecx
  unsigned __int64 k; // rax
  int v720; // ebx
  HANDLE v721; // rax
  unsigned __int8 *v722; // r14
  unsigned int v723; // edx
  int v724; // ebx
  unsigned __int64 v725; // rdx
  unsigned int v726; // r10d
  SIZE_T v727; // r15
  unsigned int v728; // edx
  void *v729; // r11
  const void *v730; // rsi
  void *v731; // r14
  unsigned __int64 v732; // r10
  SIZE_T v733; // r14
  unsigned int *v734; // r10
  int v735; // eax
  unsigned __int64 v736; // r10
  unsigned int v737; // r11d
  HANDLE v738; // rax
  void *v739; // rsi
  HANDLE v740; // rax
  _QWORD *v741; // rsi
  void *v742; // r14
  HANDLE v743; // rax
  void *v744; // r14
  HANDLE v745; // rax
  void *v746; // r14
  HANDLE v747; // rax
  HANDLE v748; // rax
  void *v749; // rsi
  HANDLE v750; // rax
  void *v751; // rsi
  HANDLE v752; // rax
  void *v753; // rsi
  HANDLE v754; // rax
  void *v755; // rsi
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  HANDLE v759; // rax
  unsigned __int8 *v760; // rsi
  HANDLE v761; // rax
  unsigned int *v762; // rbx
  unsigned int v763; // r10d
  int v764; // r11d
  int *v765; // rax
  int v766; // r10d
  int v767; // r10d
  unsigned __int8 *v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  HANDLE v774; // rax
  LPVOID v775; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v776; // [rsp+30h] [rbp-D0h]
  unsigned int puResult[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int uAddend[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 ullAugend; // [rsp+48h] [rbp-B8h]
  LPVOID v780; // [rsp+50h] [rbp-B0h] BYREF
  int v781; // [rsp+58h] [rbp-A8h]
  void *v782; // [rsp+60h] [rbp-A0h] BYREF
  int v783; // [rsp+68h] [rbp-98h]
  int v784; // [rsp+6Ch] [rbp-94h]
  LPVOID v785; // [rsp+70h] [rbp-90h]
  int v786; // [rsp+78h] [rbp-88h]
  unsigned int v787; // [rsp+7Ch] [rbp-84h]
  size_t v788; // [rsp+80h] [rbp-80h] BYREF
  void *v789; // [rsp+88h] [rbp-78h]
  void *v790; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v791; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T dwBytes; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 pullResult; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v794; // [rsp+B0h] [rbp-50h]
  unsigned int v795; // [rsp+B4h] [rbp-4Ch]
  unsigned int v796; // [rsp+B8h] [rbp-48h]
  unsigned int v797; // [rsp+BCh] [rbp-44h]
  unsigned int v798; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v799; // [rsp+C4h] [rbp-3Ch] BYREF
  int v800; // [rsp+C8h] [rbp-38h]
  void *v801; // [rsp+D0h] [rbp-30h]
  unsigned __int64 psz; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v803; // [rsp+E0h] [rbp-20h]
  unsigned int v804; // [rsp+E4h] [rbp-1Ch]
  unsigned __int64 v805; // [rsp+E8h] [rbp-18h]
  LPVOID v806; // [rsp+F0h] [rbp-10h]
  int v807; // [rsp+F8h] [rbp-8h]
  int v808; // [rsp+FCh] [rbp-4h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v809; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v810; // [rsp+108h] [rbp+8h]
  unsigned int v811; // [rsp+10Ch] [rbp+Ch]
  unsigned int v812; // [rsp+110h] [rbp+10h]
  unsigned int v813; // [rsp+114h] [rbp+14h]
  unsigned int v814; // [rsp+118h] [rbp+18h]
  unsigned int v815; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v816; // [rsp+120h] [rbp+20h]
  unsigned int v817; // [rsp+124h] [rbp+24h] BYREF
  int v818; // [rsp+128h] [rbp+28h]
  unsigned int v819; // [rsp+12Ch] [rbp+2Ch]
  int v820; // [rsp+130h] [rbp+30h]
  unsigned int v821; // [rsp+134h] [rbp+34h] BYREF
  LPVOID v822; // [rsp+138h] [rbp+38h]
  unsigned __int8 *v823; // [rsp+140h] [rbp+40h]
  unsigned __int8 *v824; // [rsp+148h] [rbp+48h]
  unsigned int v825; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v826; // [rsp+154h] [rbp+54h]
  unsigned int v827; // [rsp+158h] [rbp+58h]
  unsigned int v828; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v829; // [rsp+160h] [rbp+60h]
  int v830; // [rsp+164h] [rbp+64h]
  int v831; // [rsp+168h] [rbp+68h]
  unsigned int v832; // [rsp+16Ch] [rbp+6Ch]
  int v833; // [rsp+170h] [rbp+70h]
  unsigned int v834; // [rsp+174h] [rbp+74h]
  unsigned __int64 v835; // [rsp+178h] [rbp+78h]
  LPVOID v836; // [rsp+180h] [rbp+80h]
  LPVOID v837; // [rsp+188h] [rbp+88h]
  LPVOID v838; // [rsp+190h] [rbp+90h]
  int v839; // [rsp+198h] [rbp+98h]
  int v840; // [rsp+19Ch] [rbp+9Ch]
  int v841; // [rsp+1A0h] [rbp+A0h]
  int v842; // [rsp+1A4h] [rbp+A4h]
  unsigned int v843; // [rsp+1A8h] [rbp+A8h]
  unsigned int v844; // [rsp+1ACh] [rbp+ACh]
  unsigned int v845; // [rsp+1B0h] [rbp+B0h]
  int v846; // [rsp+1B4h] [rbp+B4h]
  int v847; // [rsp+1B8h] [rbp+B8h]
  int v848; // [rsp+1C0h] [rbp+C0h]
  int v849; // [rsp+1C8h] [rbp+C8h]
  int v850; // [rsp+1D0h] [rbp+D0h]
  unsigned int v851; // [rsp+1D8h] [rbp+D8h]
  unsigned int v852; // [rsp+1DCh] [rbp+DCh]
  unsigned int v853; // [rsp+1E0h] [rbp+E0h]
  LPVOID lpMem; // [rsp+1E8h] [rbp+E8h]
  int v855; // [rsp+1F0h] [rbp+F0h]
  int v856; // [rsp+1F4h] [rbp+F4h]
  LPVOID v857; // [rsp+1F8h] [rbp+F8h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v858; // [rsp+200h] [rbp+100h] BYREF
  int v859; // [rsp+208h] [rbp+108h]
  int v860; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v861; // [rsp+210h] [rbp+110h]
  int v862; // [rsp+214h] [rbp+114h]
  int v863; // [rsp+218h] [rbp+118h]
  int v864; // [rsp+220h] [rbp+120h]
  unsigned __int64 v865; // [rsp+228h] [rbp+128h]
  void *m_p; // [rsp+230h] [rbp+130h]
  unsigned __int64 v867; // [rsp+238h] [rbp+138h]
  size_t v868; // [rsp+240h] [rbp+140h]
  size_t v869; // [rsp+248h] [rbp+148h]
  unsigned __int64 v870; // [rsp+250h] [rbp+150h]
  unsigned __int64 v871; // [rsp+258h] [rbp+158h]
  size_t Size; // [rsp+260h] [rbp+160h]
  size_t v873; // [rsp+268h] [rbp+168h]
  unsigned __int64 v874; // [rsp+270h] [rbp+170h]
  unsigned __int64 v875; // [rsp+278h] [rbp+178h]
  unsigned int v876; // [rsp+280h] [rbp+180h]
  SIZE_T v877; // [rsp+288h] [rbp+188h]
  __int64 *v878; // [rsp+290h] [rbp+190h]
  __int64 v879; // [rsp+298h] [rbp+198h]
  unsigned __int8 *v880; // [rsp+2A0h] [rbp+1A0h]
  __int64 v881; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int8 *v882; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int8 *v883; // [rsp+2B8h] [rbp+1B8h]
  HMODULE phModule; // [rsp+2C0h] [rbp+1C0h] BYREF
  int *v885; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int8 *v886; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int8 *v887; // [rsp+2D8h] [rbp+1D8h]
  _DWORD *v888; // [rsp+2E0h] [rbp+1E0h]
  unsigned int *v889; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v890; // [rsp+2F0h] [rbp+1F0h]
  __int64 v891; // [rsp+2F8h] [rbp+1F8h]
  void *v892; // [rsp+300h] [rbp+200h]
  void *v893; // [rsp+308h] [rbp+208h]
  unsigned __int64 v894; // [rsp+310h] [rbp+210h]
  unsigned __int64 v895; // [rsp+318h] [rbp+218h]
  unsigned __int8 *v896; // [rsp+320h] [rbp+220h]
  __int64 *v897; // [rsp+328h] [rbp+228h]
  __int64 v898; // [rsp+330h] [rbp+230h]
  unsigned __int8 *v899; // [rsp+338h] [rbp+238h]
  __int64 v900; // [rsp+340h] [rbp+240h]
  unsigned __int8 *v901; // [rsp+348h] [rbp+248h]
  unsigned __int8 *v902; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  int v904; // [rsp+360h] [rbp+260h]
  int v905; // [rsp+364h] [rbp+264h]
  void *Src; // [rsp+368h] [rbp+268h]
  void *v907; // [rsp+370h] [rbp+270h]
  _QWORD v908[2]; // [rsp+378h] [rbp+278h] BYREF
  int v909; // [rsp+388h] [rbp+288h]
  unsigned int v910; // [rsp+38Ch] [rbp+28Ch]
  int v911; // [rsp+390h] [rbp+290h]
  _QWORD v912[2]; // [rsp+398h] [rbp+298h] BYREF
  int v913; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v914; // [rsp+3ACh] [rbp+2ACh]
  int v915; // [rsp+3B0h] [rbp+2B0h]
  unsigned __int8 *v916; // [rsp+3B8h] [rbp+2B8h]
  int *v917; // [rsp+3C0h] [rbp+2C0h]
  __int64 v918; // [rsp+3C8h] [rbp+2C8h]
  _DWORD *uAugend; // [rsp+420h] [rbp+320h] BYREF
  int v920; // [rsp+428h] [rbp+328h]
  int v921; // [rsp+430h] [rbp+330h]
  int v922; // [rsp+438h] [rbp+338h]

  v831 = 0;
  v858.m_p = 0LL;
  v830 = 0;
  v809.m_p = 0LL;
  v818 = 0;
  v829 = 0;
  v0 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v809, v0);
  m_p = v809.m_p;
  if ( !v809.m_p )
  {
    v14 = -2147024882;
LABEL_454:
    v377 = (int)uAugend;
    goto LABEL_450;
  }
  v833 = 0;
  *(_QWORD *)uAddend = 0LL;
  ullAugend = 0LL;
  v1 = 0LL;
  v805 = 0LL;
  v2 = 0LL;
  v806 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v807 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v808 = -1;
  v5 = 0LL;
  v6 = v4;
  if ( !v4 )
  {
    v14 = -1073741801;
    goto LABEL_439;
  }
  memcpy_0(v4, Src, Size);
  v7 = (unsigned int)Size;
  v1 = v6;
  v775 = v6;
  v907 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v873 = 8LL;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v5 = 0LL;
  v10 = v9;
  if ( !v9 )
  {
    v14 = -1073741801;
    goto LABEL_439;
  }
  memcpy_0(v9, v907, v873);
  v11 = v873;
  v2 = v10;
  v782 = v10;
  v867 = __rdtsc();
  LODWORD(uAugend) = 0;
  v12 = RtlUIntAdd(4u, 4u, puResult);
  v13 = v796;
  v14 = v12;
  if ( v12 >= 0 )
    v13 = puResult[0];
  v796 = v13;
  if ( v12 < 0 )
    goto LABEL_459;
  v15 = RtlUIntAdd(0, v13, (unsigned int *)&uAugend);
  v14 = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_459;
  v17 = RtlUIntAdd(v16, v7, puResult);
  v14 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v796 = v18;
  if ( v17 < 0 )
    goto LABEL_459;
  v19 = RtlUIntAdd((unsigned int)uAugend, v18, (unsigned int *)&uAugend);
  v14 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_459;
  v21 = RtlUIntAdd(v20, v11, puResult);
  v14 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v796 = v22;
  if ( v21 < 0 )
    goto LABEL_459;
  v23 = RtlUIntAdd((unsigned int)uAugend, v22, (unsigned int *)&uAugend);
  v14 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_459;
  v25 = RtlUIntAdd(v24, 8u, puResult);
  v14 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v796 = v26;
  if ( v25 < 0
    || (v27 = RtlUIntAdd((unsigned int)uAugend, v26, (unsigned int *)&uAugend), v14 = v27 | 0x10000000, v27 < 0) )
  {
LABEL_459:
    v1 = v6;
    v5 = 0LL;
    goto LABEL_439;
  }
  if ( (int)StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v28, &psz) < 0 )
  {
    v14 = -1073741762;
    goto LABEL_459;
  }
  v29 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v14 = v29;
  if ( v29 >= 0 )
    v30 = puResult[0];
  v796 = v30;
  if ( v29 < 0 )
    goto LABEL_459;
  v31 = RtlUIntAdd((unsigned int)uAugend, v30, (unsigned int *)&uAugend);
  v14 = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_459;
  v33 = RtlUIntAdd(v32, v32, puResult);
  v14 = v33;
  if ( v33 >= 0 )
    v34 = puResult[0];
  v796 = v34;
  if ( v33 < 0 )
    goto LABEL_459;
  v35 = RtlUIntAdd((unsigned int)uAugend, v34, (unsigned int *)&uAugend);
  v14 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_459;
  v37 = RtlUIntAdd(v36, v36, puResult);
  v14 = v37;
  if ( v37 >= 0 )
    v38 = puResult[0];
  v796 = v38;
  if ( v37 < 0 )
    goto LABEL_459;
  v39 = RtlUIntAdd((unsigned int)uAugend, v38, (unsigned int *)&uAugend);
  v14 = v39 | 0x10000000;
  if ( v39 < 0 )
    goto LABEL_459;
  uAddend[1] = (unsigned int)uAugend;
  v40 = (unsigned int)uAugend;
  v41 = GetProcessHeap();
  v42 = HeapAlloc(v41, 8u, v40);
  v5 = 0LL;
  if ( !v42 )
  {
    v14 = -1073741801;
    goto LABEL_462;
  }
  ullAugend = (unsigned __int64)v42;
  uAddend[0] = 0;
  v848 = 0;
  v14 = RtlULongLongAdd((unsigned __int64)v42, 4uLL, &pullResult);
  if ( v14 >= 0 )
  {
    if ( v44 + 2 > (_DWORD *)((char *)v44 + uAddend[1]) )
      goto LABEL_463;
    v45 = (_DWORD *)pullResult;
    *v44 = v43;
    *v45 = v848;
    ++uAddend[0];
  }
  if ( v14 < 0 )
    goto LABEL_462;
  if ( (_DWORD)v7 )
  {
    if ( (unsigned __int8 *)ullAugend == v5 )
    {
      v383 = RtlUIntAdd(4u, v7, (unsigned int *)&uAugend);
      v384 = v810;
      v14 = v383;
      if ( v383 >= 0 )
        v384 = (unsigned int)uAugend;
      v810 = v384;
      if ( v383 >= 0 )
      {
        v14 = RtlUIntAdd(uAddend[1], v384, &uAddend[1]);
        if ( v14 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_51;
        }
      }
    }
    else
    {
      v46 = (int)v5;
      v47 = (unsigned int *)ullAugend;
      v780 = (LPVOID)ullAugend;
      if ( uAddend[0] <= (unsigned int)v5 )
      {
LABEL_46:
        v14 = RtlULongLongAdd((unsigned __int64)v47, 4uLL, &pullResult);
        if ( v14 < 0 )
          goto LABEL_50;
        if ( (unsigned __int64)v51 + v7 + 4 > ullAugend + uAddend[1] )
          goto LABEL_463;
        v52 = (void *)pullResult;
        *v51 = v7;
        memcpy_0(v52, v6, v7);
        ++uAddend[0];
      }
      else
      {
        while ( 1 )
        {
          v48 = RtlUIntAdd(4u, *v47, (unsigned int *)&uAugend);
          v14 = v48;
          if ( v48 >= 0 )
            v50 = (unsigned int)uAugend;
          v810 = v50;
          if ( v48 < 0 )
            break;
          v14 = RtlULongLongAdd(v49, v50, (unsigned __int64 *)&v780);
          if ( v14 < 0 )
            break;
          v47 = (unsigned int *)v780;
          if ( ++v46 >= uAddend[0] )
            goto LABEL_46;
        }
      }
      v5 = 0LL;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_50:
  if ( v14 < 0 )
    goto LABEL_462;
LABEL_51:
  if ( !v11 )
  {
    v14 = -1073741811;
    goto LABEL_63;
  }
  if ( (unsigned __int8 *)ullAugend != v5 )
  {
    v53 = (int)v5;
    v54 = (unsigned int *)ullAugend;
    v780 = (LPVOID)ullAugend;
    if ( uAddend[0] > (unsigned int)v5 )
    {
      while ( 1 )
      {
        v55 = RtlUIntAdd(4u, *v54, (unsigned int *)&uAugend);
        v14 = v55;
        if ( v55 >= 0 )
          v58 = (unsigned int)uAugend;
        v811 = v58;
        if ( v55 < 0 )
          break;
        v14 = RtlULongLongAdd(v57, v58, (unsigned __int64 *)&v780);
        if ( v14 < 0 )
          goto LABEL_62;
        v54 = (unsigned int *)v780;
        if ( ++v53 >= uAddend[0] )
          goto LABEL_59;
      }
      v5 = 0LL;
      v62 = v56;
      goto LABEL_64;
    }
LABEL_59:
    v14 = RtlULongLongAdd((unsigned __int64)v54, 4uLL, &pullResult);
    if ( v14 < 0 )
    {
      v62 = v59;
      goto LABEL_64;
    }
    if ( (unsigned __int64)v60 + v11 + 4 > ullAugend + uAddend[1] )
      goto LABEL_463;
    v61 = (void *)pullResult;
    *v60 = v11;
    memcpy_0(v61, v10, v11);
    ++uAddend[0];
LABEL_62:
    v5 = 0LL;
LABEL_63:
    v62 = 4LL;
    goto LABEL_64;
  }
  v62 = 4LL;
  v385 = RtlUIntAdd(4u, v11, (unsigned int *)&uAugend);
  v386 = v811;
  v14 = v385;
  if ( v385 >= 0 )
    v386 = (unsigned int)uAugend;
  v811 = v386;
  if ( v385 >= 0 )
  {
    v14 = RtlUIntAdd(uAddend[1], v386, &uAddend[1]);
    if ( v14 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_65;
    }
  }
LABEL_64:
  if ( v14 < 0 )
    goto LABEL_462;
LABEL_65:
  v875 = v867;
  if ( (unsigned __int8 *)ullAugend != v5 )
  {
    v63 = (int)v5;
    v64 = (unsigned int *)ullAugend;
    v780 = (LPVOID)ullAugend;
    if ( uAddend[0] > (unsigned int)v5 )
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(v62, *v64, (unsigned int *)&uAugend);
        v14 = v65;
        if ( v65 >= 0 )
          v68 = (unsigned int)uAugend;
        v812 = v68;
        if ( v65 < 0 )
          break;
        v14 = RtlULongLongAdd(v67, v68, (unsigned __int64 *)&v780);
        if ( v14 < 0 )
          break;
        v64 = (unsigned int *)v780;
        if ( ++v63 >= uAddend[0] )
          goto LABEL_72;
      }
      v5 = 0LL;
LABEL_75:
      if ( v14 >= 0 )
        goto LABEL_76;
LABEL_462:
      v1 = v6;
      goto LABEL_439;
    }
LABEL_72:
    v14 = RtlULongLongAdd((unsigned __int64)v64, v62, &pullResult);
    if ( v14 < 0 )
      goto LABEL_75;
    if ( (unsigned __int64)(v69 + 3) <= ullAugend + uAddend[1] )
    {
      v70 = (_QWORD *)pullResult;
      *v69 = 8;
      *v70 = v875;
      ++uAddend[0];
      goto LABEL_75;
    }
LABEL_463:
    v14 = -1073741789;
    goto LABEL_462;
  }
  v387 = RtlUIntAdd(v62, 8u, (unsigned int *)&uAugend);
  v66 = v812;
  v14 = v387;
  if ( v387 >= 0 )
    v66 = (unsigned int)uAugend;
  v812 = v66;
  if ( v387 < 0 )
    goto LABEL_75;
  v14 = RtlUIntAdd(uAddend[1], v66, &uAddend[1]);
  if ( v14 < 0 )
    goto LABEL_75;
  ++uAddend[0];
LABEL_76:
  if ( (int)StringCchLengthW(
              L"ContentDeliveryManager-License-ContentDeliveryAllowed",
              v66,
              (unsigned __int64 *)&uAugend) < 0 )
  {
    v14 = -1073741762;
    goto LABEL_462;
  }
  v14 = RtlULongLongAdd((unsigned __int64)uAugend, 1uLL, (unsigned __int64 *)&uAugend);
  if ( v14 >= 0 )
  {
    v71 = (unsigned int)(2 * (_DWORD)uAugend);
    if ( (_DWORD)v71 )
    {
      if ( (unsigned __int8 *)ullAugend == v5 )
      {
        v388 = RtlUIntAdd(v62, v71, (unsigned int *)&uAugend);
        v389 = v813;
        v14 = v388;
        if ( v388 >= 0 )
          v389 = (unsigned int)uAugend;
        v813 = v389;
        if ( v388 >= 0 )
        {
          v14 = RtlUIntAdd(uAddend[1], v389, &uAddend[1]);
          if ( v14 >= 0 )
          {
            ++uAddend[0];
            v14 = v390;
          }
        }
      }
      else
      {
        v72 = (int)v5;
        v73 = (unsigned int *)ullAugend;
        v780 = (LPVOID)ullAugend;
        if ( uAddend[0] <= (unsigned int)v5 )
        {
LABEL_86:
          v14 = RtlULongLongAdd((unsigned __int64)v73, v62, &pullResult);
          if ( v14 >= 0 )
          {
            if ( (unsigned __int64)v77 + v71 + 4 > ullAugend + uAddend[1] )
            {
              v14 = -1073741789;
            }
            else
            {
              v78 = (void *)pullResult;
              *v77 = v71;
              memcpy_0(v78, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v71);
              ++uAddend[0];
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v74 = RtlUIntAdd(v62, *v73, (unsigned int *)&uAugend);
            v14 = v74;
            if ( v74 >= 0 )
              v76 = (unsigned int)uAugend;
            v813 = v76;
            if ( v74 < 0 )
              break;
            v14 = RtlULongLongAdd(v75, v76, (unsigned __int64 *)&v780);
            if ( v14 < 0 )
              break;
            v73 = (unsigned int *)v780;
            if ( ++v72 >= uAddend[0] )
              goto LABEL_86;
          }
        }
      }
    }
    else
    {
      v14 = -1073741811;
    }
    v5 = 0LL;
  }
  if ( v14 < 0 )
    goto LABEL_438;
  v849 = v818;
  if ( (unsigned __int8 *)ullAugend == v5 )
  {
    v391 = RtlUIntAdd(v62, v62, (unsigned int *)&uAugend);
    v392 = v814;
    v14 = v391;
    if ( v391 >= 0 )
      v392 = (unsigned int)uAugend;
    v814 = v392;
    if ( v391 >= 0 )
    {
      v14 = RtlUIntAdd(uAddend[1], v392, &uAddend[1]);
      if ( v14 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_102;
      }
    }
  }
  else
  {
    v79 = (int)v5;
    v80 = (unsigned int *)ullAugend;
    v780 = (LPVOID)ullAugend;
    if ( uAddend[0] <= (unsigned int)v5 )
    {
LABEL_98:
      v14 = RtlULongLongAdd((unsigned __int64)v80, v62, &pullResult);
      if ( v14 >= 0 )
      {
        if ( (unsigned __int64)(v84 + 2) > ullAugend + uAddend[1] )
          goto LABEL_496;
        v85 = (_DWORD *)pullResult;
        *v84 = v62;
        *v85 = v849;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v81 = RtlUIntAdd(v62, *v80, (unsigned int *)&uAugend);
        v14 = v81;
        if ( v81 >= 0 )
          v83 = (unsigned int)uAugend;
        v814 = v83;
        if ( v81 < 0 )
          break;
        v14 = RtlULongLongAdd(v82, v83, (unsigned __int64 *)&v780);
        if ( v14 < 0 )
          break;
        v80 = (unsigned int *)v780;
        if ( ++v79 >= uAddend[0] )
          goto LABEL_98;
      }
      v5 = 0LL;
    }
  }
  if ( v14 < 0 )
    goto LABEL_438;
LABEL_102:
  v850 = v62;
  if ( (unsigned __int8 *)ullAugend == v5 )
  {
    v393 = RtlUIntAdd(v62, v62, (unsigned int *)&uAugend);
    v394 = v815;
    v14 = v393;
    if ( v393 >= 0 )
      v394 = (unsigned int)uAugend;
    v815 = v394;
    if ( v393 >= 0 )
    {
      v14 = RtlUIntAdd(uAddend[1], v394, &uAddend[1]);
      if ( v14 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_113;
      }
    }
  }
  else
  {
    v86 = (int)v5;
    v87 = (unsigned int *)ullAugend;
    v780 = (LPVOID)ullAugend;
    if ( uAddend[0] > (unsigned int)v5 )
    {
      while ( 1 )
      {
        v88 = RtlUIntAdd(v62, *v87, (unsigned int *)&uAugend);
        v14 = v88;
        if ( v88 >= 0 )
          v90 = (unsigned int)uAugend;
        v815 = v90;
        if ( v88 < 0 )
          break;
        v14 = RtlULongLongAdd(v89, v90, (unsigned __int64 *)&v780);
        if ( v14 < 0 )
          break;
        v87 = (unsigned int *)v780;
        if ( ++v86 >= uAddend[0] )
          goto LABEL_109;
      }
      v5 = 0LL;
      goto LABEL_112;
    }
LABEL_109:
    v14 = RtlULongLongAdd((unsigned __int64)v87, v62, &pullResult);
    if ( v14 >= 0 )
    {
      if ( (unsigned __int64)(v91 + 2) <= ullAugend + uAddend[1] )
      {
        v92 = (_DWORD *)pullResult;
        *v91 = v62;
        *v92 = v850;
        ++uAddend[0];
        goto LABEL_112;
      }
LABEL_496:
      v14 = -1073741789;
      goto LABEL_438;
    }
  }
LABEL_112:
  if ( v14 < 0 )
    goto LABEL_438;
LABEL_113:
  v93 = RtlUIntAdd(v62, v62, (unsigned int *)&uAugend);
  v95 = v797;
  v14 = v93;
  if ( v93 >= 0 )
    v95 = (unsigned int)uAugend;
  v797 = v95;
  if ( v93 < 0 )
    goto LABEL_504;
  LODWORD(uAugend) = v95;
  v96 = RtlUIntAdd(v94, 8u, puResult);
  v98 = v97;
  v14 = v96;
  if ( v96 >= 0 )
    v98 = puResult[0];
  v797 = v98;
  if ( v96 < 0 )
  {
LABEL_504:
    v5 = 0LL;
LABEL_505:
    v108 = (int)uAugend;
    goto LABEL_137;
  }
  v99 = RtlUIntAdd(v97, v98, (unsigned int *)&uAugend);
  v5 = 0LL;
  v14 = v99;
  if ( v99 < 0 )
    goto LABEL_505;
  v100 = RtlUIntAdd(v62, v62, puResult);
  v14 = v100;
  if ( v100 >= 0 )
    v101 = puResult[0];
  v797 = v101;
  if ( v100 < 0 )
    goto LABEL_505;
  v14 = RtlUIntAdd((unsigned int)uAugend, v101, (unsigned int *)&uAugend);
  if ( v14 < 0 )
    goto LABEL_505;
  v102 = RtlUIntAdd(v62, v62, puResult);
  v14 = v102;
  if ( v102 >= 0 )
    v103 = puResult[0];
  v797 = v103;
  if ( v102 < 0 )
    goto LABEL_505;
  v14 = RtlUIntAdd((unsigned int)uAugend, v103, (unsigned int *)&uAugend);
  if ( v14 < 0 )
    goto LABEL_505;
  v104 = RtlUIntAdd(v62, v62, puResult);
  v14 = v104;
  if ( v104 >= 0 )
    v105 = puResult[0];
  v797 = v105;
  if ( v104 < 0 )
    goto LABEL_505;
  v14 = RtlUIntAdd((unsigned int)uAugend, v105, (unsigned int *)&uAugend);
  if ( v14 < 0 )
    goto LABEL_505;
  v106 = RtlUIntAdd(v62, v62, puResult);
  v14 = v106;
  if ( v106 >= 0 )
    v107 = puResult[0];
  v797 = v107;
  if ( v106 < 0 )
    goto LABEL_505;
  v14 = RtlUIntAdd((unsigned int)uAugend, v107, (unsigned int *)&uAugend);
  v108 = (int)uAugend;
  if ( v14 >= 0 )
    v108 = (int)uAugend;
LABEL_137:
  LODWORD(v801) = v108;
  if ( v14 < 0 )
    goto LABEL_438;
  v109 = v5;
  psz = (unsigned __int64)v5;
  v110 = (unsigned int)v5;
  v837 = v5;
  v111 = v5;
  v780 = v5;
  v112 = (int)v5;
  v800 = (int)v5;
  v822 = v5;
  v794 = (unsigned int)v5;
  v785 = v5;
  v791 = v5;
  v803 = (unsigned int)v5;
  v874 = __rdtsc();
  v798 = 8;
  v113 = RtlUIntAdd(8u, uAddend[1], &v798);
  if ( v113 >= 0 )
  {
    v114 = (v798 + 7) & 0xFFFFFFF8;
    if ( v114 < v798 )
    {
      v113 = -1073741675;
    }
    else
    {
      v798 = (v798 + 7) & 0xFFFFFFF8;
      v115 = v114;
      v116 = GetProcessHeap();
      v117 = (char *)HeapAlloc(v116, 8u, v115);
      v5 = 0LL;
      v118 = v117;
      if ( v117 )
      {
        uAugend = v117;
        *(_DWORD *)v117 = uAddend[0];
        v113 = RtlULongLongAdd((unsigned __int64)v117, 4uLL, (unsigned __int64 *)&uAugend);
        if ( v113 >= 0 )
        {
          v120 = (unsigned __int64)uAugend;
          *uAugend = uAddend[1];
          v113 = RtlULongLongAdd(v120, v119, (unsigned __int64 *)&uAugend);
          if ( v113 >= 0 )
          {
            *(_QWORD *)&v118[v798 - 8] = v874;
            memcpy_0(uAugend, (const void *)ullAugend, uAddend[1]);
            v110 = v798;
            v5 = 0LL;
            v109 = (unsigned __int8 *)v118;
            psz = (unsigned __int64)v118;
            v118 = 0LL;
          }
        }
        if ( v118 )
        {
          v395 = GetProcessHeap();
          HeapFree(v395, 0, v118);
          v5 = 0LL;
        }
      }
      else
      {
        v113 = -1073741801;
      }
    }
  }
  v14 = v113 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_331;
  v878 = (__int64 *)v5;
  v121 = v5;
  v879 = (__int64)v5;
  v880 = v5;
  v881 = (__int64)v5;
  lpMem = v5;
  v877 = (SIZE_T)v5;
  v790 = v5;
  if ( v109 )
  {
    v122 = v110;
    if ( v110
      && (dwBytes = v110 + 8LL,
          v123 = DirectUI::HAlloc(dwBytes),
          v5 = 0LL,
          *(_QWORD *)puResult = v123,
          (v124 = v123) != 0LL) )
    {
      v125 = 0;
      for ( i = 0LL; i < v110; ++i )
        v125 ^= v109[i];
      v127 = -1;
      v786 = 0;
      v922 = -1;
      v128 = v109;
      LODWORD(uAugend) = 0;
      v129 = v123;
      v130 = 0;
      v131 = 0;
      v132 = v122 & 7;
      if ( (v122 & 7) != 0 )
      {
        v396 = 0;
        v397 = 0;
        LODWORD(uAugend) = 0;
        v398 = 56;
        do
        {
          v399 = *v128;
          if ( v397 >= 4 )
            v131 |= v399 << v398;
          else
            v396 |= v399 << (v398 - 32);
          ++v397;
          v398 -= 8;
          ++v128;
        }
        while ( v397 < v132 );
        LODWORD(uAugend) = v396;
        v400 = 0;
        v130 = v396 ^ 0xB17A307A;
        v401 = v131 ^ 0x42F6B18D;
        v786 = v130;
        v922 = v131 ^ 0x42F6B18D;
        if ( (v122 & 7) != 0 )
        {
          do
          {
            if ( v400 >= 4 )
            {
              v401 = __ROL4__(v401, 8);
              *v129 = v401;
            }
            else
            {
              v130 = __ROL4__(v130, 8);
              *v129 = v130;
            }
            ++v400;
            ++v129;
          }
          while ( v400 < v132 );
          v130 = v786;
          v401 = v922;
        }
        v402 = v132 - 4;
        if ( v132 - 4 <= 0 )
        {
          v127 = 0;
          v922 = 0;
          if ( v402 < 0 )
          {
            v130 = v130 >> (-8 * v402) << (-8 * v402);
            v786 = v130;
          }
        }
        else
        {
          v127 = v401 >> (8 * (4 - v402)) << (8 * (4 - v402));
          v922 = v127;
        }
      }
      v133 = v122 >> 3;
      if ( v122 >> 3 )
      {
        v134 = (int)uAugend;
        v135 = v128 + 2;
        v136 = v129 + 7;
        do
        {
          v137 = *(v135 - 1) | (*(v135 - 2) << 8);
          v138 = v135[2] << 8;
          v139 = *v135;
          v135 += 8;
          v140 = *(v135 - 7) | ((v139 | (v137 << 8)) << 8);
          v141 = *(v135 - 3) | ((*(v135 - 4) | ((*(v135 - 5) | v138) << 8)) << 8);
          v142 = v141 ^ v127;
          v143 = v130 ^ v140 ^ (v142 - 19032) ^ 0xC81ECB17;
          v144 = (__ROR4__(v143, 7) + 45493 * __ROR4__(v130 ^ v140 ^ (v142 - 19032), 15)) ^ v142;
          v145 = (51991 * __ROR4__(v144 - 1313519016, 9) - __ROR4__(v144, 10)) ^ v143;
          v146 = (__ROL4__(v145, 5) + 51230 * __ROL4__(v145 ^ 0xCB17, 4)) ^ v144;
          v147 = (-937506025 - (v146 ^ 0xB1B54A58)) ^ v145;
          v148 = (45493 * v147 - (v147 >> 6) - 865822776) ^ v146;
          v149 = (19032 * (__ROR4__(v148, 15) ^ 0xCB17)) ^ v147;
          v150 = (51991 * (__ROR4__(~v149, 3) + 51230)) ^ v148;
          v151 = (v150 + 937486993) ^ v149;
          v152 = (45493 * (v151 ^ 0xC81E)) ^ __ROR4__(v151, 10) ^ v150;
          v153 = __ROR4__(v152, 3) ^ (51991 * __ROL4__(v152 ^ 0x4A58, 6)) ^ v151;
          v154 = (19032 * (__ROR4__(v153, 15) - 51230)) ^ v152;
          v155 = (v154 >> 15) ^ (19032 * __ROL4__(v154 - 51991, 3)) ^ (v154 >> 1) ^ (19032 * (v154 ^ 0xC81E)) ^ v153;
          v156 = (45493 * v155 - (v155 >> 13) + 1929740733) ^ v154;
          v157 = __ROR4__(v156, 11) ^ (51991 * __ROR4__(-1313519016 - v156, 9)) ^ v155;
          v158 = (v157 + 1313467786) ^ v156;
          v159 = (19032 * (v158 ^ 0xB1B5) - __ROR4__(v158, 7)) ^ v157;
          v160 = (45493 * __ROL4__(v159 ^ 0xC81E, 4) - __ROR4__(v159, 16)) ^ v158;
          v161 = (__ROR4__(v160, 4) + 51991 * __ROR4__(-1313519016 - v160, 10)) ^ v159;
          v162 = __ROR4__(v161, 9) ^ (51230 * __ROR4__(v161 + 1313519016, 4)) ^ v160;
          v163 = (19032 * __ROL4__(v162 ^ 0xC81ECB17, 8) - __ROL4__(v162, 2)) ^ v161;
          v164 = (45493 * __ROR4__(-937506025 - v163, 11) - __ROR4__(v163, 12)) ^ v162;
          v165 = (v164 >> 8) ^ (51991 * (v164 ^ 0xB1B5)) ^ v163;
          v786 = v134 ^ v165;
          v134 = v140;
          v922 = v165 ^ v164 ^ v131 ^ 0x79AB814F;
          v131 = v141;
          *(v136 - 4) = v786;
          v786 = __ROR4__(v786, 8);
          *v136 = v922;
          v136 += 8;
          v922 = __ROR4__(v922, 8);
          *(v136 - 13) = v786;
          v786 = __ROR4__(v786, 8);
          *(v136 - 9) = v922;
          v922 = __ROR4__(v922, 8);
          *(v136 - 14) = v786;
          v786 = __ROR4__(v786, 8);
          *(v136 - 10) = v922;
          v922 = __ROR4__(v922, 8);
          *(v136 - 15) = v786;
          *(v136 - 11) = v922;
          v130 = __ROR4__(v786, 8);
          v127 = __ROR4__(v922, 8);
          v786 = v130;
          v922 = v127;
          --v133;
        }
        while ( v133 );
        v121 = v790;
        v124 = *(char **)puResult;
      }
      *(_QWORD *)&v124[v122] = v125;
      v166 = dwBytes;
      v877 = dwBytes;
      lpMem = v124;
      v878 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v879 = 8LL;
      v880 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v881 = 160LL;
      v167 = GetProcessHeap();
      v168 = HeapAlloc(v167, 8u, 0x30uLL);
      v5 = 0LL;
      v169 = v168;
      if ( v168 )
      {
        *v168 = v166;
        v170 = GetProcessHeap();
        v171 = HeapAlloc(v170, 8u, v166);
        v5 = 0LL;
        if ( !v171 )
          goto LABEL_525;
        *((_QWORD *)v169 + 1) = v171;
        memcpy_0(v171, v124, v166);
        v169[4] = 160;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, 0xA0uLL);
        v5 = 0LL;
        if ( !v173 )
          goto LABEL_525;
        *((_QWORD *)v169 + 3) = v173;
        *v173 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v173[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v173[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v173[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v173[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v173[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v173[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v173[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v173[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v173[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v169[8] = 8;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 8uLL);
        v5 = 0LL;
        if ( v175 )
        {
          *((_QWORD *)v169 + 5) = v175;
          v121 = v169;
          *v175 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v176 = 0;
          v169 = 0LL;
        }
        else
        {
LABEL_525:
          v176 = -1073741801;
        }
        if ( v169 )
        {
          v403 = (void *)*((_QWORD *)v169 + 1);
          if ( v403 )
          {
            v404 = GetProcessHeap();
            HeapFree(v404, 0, v403);
            *((_QWORD *)v169 + 1) = 0LL;
          }
          v405 = (void *)*((_QWORD *)v169 + 3);
          if ( v405 )
          {
            v406 = GetProcessHeap();
            HeapFree(v406, 0, v405);
            *((_QWORD *)v169 + 3) = 0LL;
          }
          v407 = (void *)*((_QWORD *)v169 + 5);
          if ( v407 )
          {
            v408 = GetProcessHeap();
            HeapFree(v408, 0, v407);
            *((_QWORD *)v169 + 5) = 0LL;
          }
          v409 = GetProcessHeap();
          HeapFree(v409, 0, v169);
          v5 = 0LL;
        }
      }
      else
      {
        v176 = -1073741801;
      }
      v112 = v800;
      if ( v176 >= 0 )
      {
        v837 = v121;
        v121 = 0LL;
      }
    }
    else
    {
      v176 = -1073741823;
    }
    v177 = lpMem;
    if ( lpMem )
    {
      v178 = GetProcessHeap();
      HeapFree(v178, 0, v177);
      v5 = 0LL;
      lpMem = 0LL;
    }
    if ( v121 )
    {
      v410 = (void *)v121[1];
      if ( v410 )
      {
        v411 = GetProcessHeap();
        HeapFree(v411, 0, v410);
        v121[1] = 0LL;
      }
      v412 = (void *)v121[3];
      if ( v412 )
      {
        v413 = GetProcessHeap();
        HeapFree(v413, 0, v412);
        v121[3] = 0LL;
      }
      v414 = (void *)v121[5];
      if ( v414 )
      {
        v415 = GetProcessHeap();
        HeapFree(v415, 0, v414);
        v121[5] = 0LL;
      }
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v121);
      v5 = 0LL;
    }
    v111 = v780;
  }
  else
  {
    v176 = -1073741811;
  }
  v14 = v176 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_331;
  v179 = (const void **)v837;
  LODWORD(uAugend) = 4;
  v180 = RtlUIntAdd(4u, *(_DWORD *)v837, (unsigned int *)&uAugend);
  if ( v180 < 0
    || (v180 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v180 < 0)
    || (v180 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v179 + 4), (unsigned int *)&uAugend), v180 < 0)
    || (v180 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v180 < 0) )
  {
    v181 = v816;
  }
  else
  {
    v180 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v179 + 8), (unsigned int *)&uAugend);
    v181 = v816;
    if ( v180 >= 0 )
      v181 = (unsigned int)uAugend;
    v816 = v181;
  }
  if ( v180 >= 0 )
  {
    v182 = v181;
    v183 = GetProcessHeap();
    v184 = HeapAlloc(v183, 8u, v182);
    v5 = 0LL;
    v185 = v184;
    if ( v184 )
    {
      uAugend = v184;
      *v184 = *(_DWORD *)v179;
      v180 = RtlULongLongAdd((unsigned __int64)v184, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v180 >= 0 )
      {
        memcpy_0(uAugend, v179[1], *(unsigned int *)v179);
        v186 = RtlULongLongAdd((unsigned __int64)uAugend, *(unsigned int *)v179, (unsigned __int64 *)&uAugend);
        v5 = 0LL;
        v180 = v186;
        if ( v186 >= 0 )
        {
          v187 = (unsigned __int64)uAugend;
          *uAugend = *((_DWORD *)v179 + 4);
          v180 = RtlULongLongAdd(v187, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v180 >= 0 )
          {
            memcpy_0(uAugend, v179[3], *((unsigned int *)v179 + 4));
            v188 = RtlULongLongAdd((unsigned __int64)uAugend, *((unsigned int *)v179 + 4), (unsigned __int64 *)&uAugend);
            v5 = 0LL;
            v180 = v188;
            if ( v188 >= 0 )
            {
              v189 = (unsigned __int64)uAugend;
              *uAugend = *((_DWORD *)v179 + 8);
              v180 = RtlULongLongAdd(v189, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v180 >= 0 )
              {
                memcpy_0(uAugend, v179[5], *((unsigned int *)v179 + 8));
                v190 = RtlULongLongAdd(
                         (unsigned __int64)uAugend,
                         *((unsigned int *)v179 + 8),
                         (unsigned __int64 *)&uAugend);
                v5 = 0LL;
                v180 = v190;
                if ( v190 >= 0 )
                {
                  v112 = v816;
                  v111 = v185;
                  v780 = v185;
                  v185 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v185 )
      {
        v417 = GetProcessHeap();
        HeapFree(v417, 0, v185);
        v5 = 0LL;
      }
    }
    else
    {
      v180 = -1073741801;
    }
  }
  v14 = v180 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_331;
  v191 = (unsigned int)v5;
  v882 = v5;
  v851 = (unsigned int)v5;
  v192 = (unsigned int)v5;
  v883 = v5;
  v852 = (unsigned int)v5;
  v817 = 8;
  v193 = RtlUIntAdd(8u, (unsigned int)v801, &v817);
  v14 = v193 | 0x10000000;
  if ( v193 >= 0 )
  {
    v195 = (v817 + 7) & 0xFFFFFFF8;
    if ( v195 < v817 )
    {
      v14 = -1073741675;
    }
    else
    {
      v828 = (v817 + 7) & 0xFFFFFFF8;
      v196 = RtlUIntAdd(v195, v194, &v828);
      v197 = v834;
      v14 = v196;
      if ( v196 >= 0 )
        v197 = v828;
      v834 = v197;
    }
    if ( v14 < 0 )
      goto LABEL_331;
    if ( (unsigned __int8 *)ullAugend == v5 || uAddend[0] <= 1 )
    {
      v14 = -1073741811;
    }
    else
    {
      v198 = (unsigned int *)ullAugend;
      uAugend = (_DWORD *)ullAugend;
      do
      {
        v199 = *v198;
        v14 = RtlULongLongAdd((unsigned __int64)v198, 4uLL, (unsigned __int64 *)&uAugend);
        if ( v14 < 0 )
          goto LABEL_545;
        v14 = RtlULongLongAdd((unsigned __int64)uAugend, v199, (unsigned __int64 *)&uAugend);
        if ( v14 < 0 )
          goto LABEL_545;
        v198 = uAugend;
      }
      while ( v200 == -1 );
      v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
      {
LABEL_545:
        v5 = 0LL;
        goto LABEL_205;
      }
      v202 = (unsigned __int8 *)uAugend;
      v203 = v201 == 0;
      v191 = v201;
      v5 = 0LL;
      if ( v203 )
        v202 = 0LL;
      v851 = v191;
      v882 = v202;
LABEL_205:
      if ( v14 >= 0 )
      {
        if ( uAddend[0] <= 2 )
        {
          v14 = -1073741811;
        }
        else
        {
          v204 = (unsigned int *)ullAugend;
          uAugend = (_DWORD *)ullAugend;
          do
          {
            v205 = *v204;
            v14 = RtlULongLongAdd((unsigned __int64)v204, 4uLL, (unsigned __int64 *)&uAugend);
            if ( v14 < 0 )
              goto LABEL_548;
            v14 = RtlULongLongAdd((unsigned __int64)uAugend, v205, (unsigned __int64 *)&uAugend);
            if ( v14 < 0 )
              goto LABEL_548;
            v204 = uAugend;
          }
          while ( (unsigned int)(v207 + 1) < 2 );
          v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v14 < 0 )
          {
LABEL_548:
            v5 = 0LL;
            goto LABEL_215;
          }
          v209 = (unsigned __int8 *)uAugend;
          v192 = v208;
          v852 = v208;
          if ( !v208 )
            v209 = 0LL;
          v5 = 0LL;
          v883 = v209;
LABEL_215:
          if ( v14 < 0 )
            goto LABEL_331;
          LODWORD(uAugend) = 4;
          v14 = RtlUIntAdd(4u, v206, (unsigned int *)&uAugend);
          if ( v14 < 0
            || (v14 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v14 < 0)
            || (v14 = RtlUIntAdd((unsigned int)uAugend, v191, (unsigned int *)&uAugend), v14 < 0)
            || (v14 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v14 < 0) )
          {
            v210 = v832;
          }
          else
          {
            v14 = RtlUIntAdd((unsigned int)uAugend, v192, (unsigned int *)&uAugend);
            v210 = v832;
            if ( v14 >= 0 )
              v210 = (unsigned int)uAugend;
            v832 = v210;
          }
          if ( v14 < 0 )
            goto LABEL_331;
          if ( v210 > 0x400000 )
          {
            v14 = -2147418113;
            goto LABEL_331;
          }
          v794 = v210;
        }
      }
    }
  }
  if ( v14 < 0 )
    goto LABEL_331;
  v211 = v794;
  v212 = GetProcessHeap();
  v213 = (unsigned int *)HeapAlloc(v212, 8u, v211);
  v5 = 0LL;
  if ( v213 )
  {
    v214 = v213;
    v822 = v213;
    v14 = 0x10000000;
  }
  else
  {
    v214 = (unsigned int *)v822;
    v14 = -805306345;
  }
  if ( v14 < 0 )
    goto LABEL_331;
  if ( !v111 || !v214 )
  {
    v14 = -2147024809;
    goto LABEL_331;
  }
  v914 = v794;
  v912[0] = v111;
  v913 = v112;
  v912[1] = v214;
  v915 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v216 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v912);
    v217 = v794;
    v14 = v216 | 0x10000000;
    if ( v216 >= 0 )
      v217 = v914;
    v794 = v217;
  }
  else
  {
    LastError = GetLastError();
    v14 = LastError;
    if ( LastError > 0 )
      v14 = (unsigned __int16)LastError | 0x80070000;
    if ( v14 >= 0 )
      v14 = -2147467259;
    v217 = v794;
  }
  v5 = 0LL;
  if ( v14 == -805306333 )
  {
    v14 = -2147024774;
    goto LABEL_331;
  }
  if ( v14 < 0 )
    goto LABEL_331;
  v790 = 0LL;
  LODWORD(uAugend) = 0;
  *(_QWORD *)puResult = v214;
  if ( v217 < 4 )
    goto LABEL_559;
  v218 = *v214;
  v220 = RtlULongLongAdd((unsigned __int64)v214, 4uLL, (unsigned __int64 *)puResult);
  if ( v220 < 0 )
    goto LABEL_579;
  v220 = RtlUIntAdd(0, v219, (unsigned int *)&uAugend);
  if ( v220 < 0 )
    goto LABEL_579;
  if ( v221 - (int)uAugend < v218 )
    goto LABEL_559;
  dwBytes = *(_QWORD *)puResult;
  v220 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v218, (unsigned __int64 *)puResult);
  if ( v220 < 0 )
    goto LABEL_579;
  v220 = RtlUIntAdd((unsigned int)uAugend, v222, (unsigned int *)&uAugend);
  if ( v220 < 0 )
    goto LABEL_579;
  if ( (unsigned int)(v223 - (_DWORD)uAugend) < 4 )
    goto LABEL_559;
  v224 = (unsigned int)**(_DWORD **)puResult;
  v220 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
  if ( v220 < 0 )
    goto LABEL_579;
  v220 = RtlUIntAdd((unsigned int)uAugend, v225, (unsigned int *)&uAugend);
  if ( v220 < 0 )
    goto LABEL_579;
  if ( v226 - (int)uAugend < (unsigned int)v224 )
    goto LABEL_559;
  v227 = *(const void **)puResult;
  v220 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v224, (unsigned __int64 *)puResult);
  if ( v220 < 0 )
    goto LABEL_579;
  v220 = RtlUIntAdd((unsigned int)uAugend, v228, (unsigned int *)&uAugend);
  if ( v220 < 0 )
    goto LABEL_579;
  v230 = (unsigned int)((_DWORD)v5 + 4);
  if ( v229 - (int)uAugend < (unsigned int)v230 )
    goto LABEL_559;
  v231 = (unsigned int)**(_DWORD **)puResult;
  v220 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v230, (unsigned __int64 *)puResult);
  if ( v220 < 0 )
    goto LABEL_579;
  v220 = RtlUIntAdd((unsigned int)uAugend, v232, (unsigned int *)&uAugend);
  if ( v220 < 0 )
    goto LABEL_579;
  if ( v233 - (int)uAugend < (unsigned int)v231 )
    goto LABEL_559;
  v220 = RtlUIntAdd((unsigned int)uAugend, v231, (unsigned int *)&uAugend);
  if ( v220 < 0 )
  {
LABEL_579:
    v246 = v785;
    goto LABEL_275;
  }
  if ( v234 != (_DWORD)uAugend || v218 + (_DWORD)v231 + (_DWORD)v224 + 12LL != v234 )
  {
LABEL_559:
    v220 = -1073741762;
    goto LABEL_579;
  }
  v235 = GetProcessHeap();
  v236 = HeapAlloc(v235, 8u, 0x30uLL);
  v5 = 0LL;
  v237 = v236;
  if ( !v236 )
  {
    v220 = -1073741801;
    goto LABEL_270;
  }
  v238 = (const void *)dwBytes;
  if ( dwBytes )
  {
    *(_DWORD *)v236 = v218;
    v239 = GetProcessHeap();
    v240 = HeapAlloc(v239, 8u, v218);
    v5 = 0LL;
    if ( !v240 )
      goto LABEL_561;
    v237[1] = v240;
    memcpy_0(v240, v238, v218);
    v5 = 0LL;
  }
  else
  {
    *(_DWORD *)v236 = 0;
    v236[1] = 0LL;
  }
  if ( v227 )
  {
    *((_DWORD *)v237 + 4) = v224;
    v241 = GetProcessHeap();
    v242 = HeapAlloc(v241, 8u, v224);
    v5 = 0LL;
    if ( !v242 )
      goto LABEL_561;
    v237[3] = v242;
    memcpy_0(v242, v227, v224);
    v5 = 0LL;
  }
  else
  {
    *((_DWORD *)v237 + 4) = 0;
    v237[3] = 0LL;
  }
  v243 = *(const void **)puResult;
  if ( !*(_QWORD *)puResult )
  {
    *((_DWORD *)v237 + 8) = 0;
    v237[5] = 0LL;
    goto LABEL_268;
  }
  *((_DWORD *)v237 + 8) = v231;
  v244 = GetProcessHeap();
  v245 = HeapAlloc(v244, 8u, v231);
  v5 = 0LL;
  if ( v245 )
  {
    v237[5] = v245;
    memcpy_0(v245, v243, v231);
    v5 = 0LL;
LABEL_268:
    v790 = v237;
    v220 = 0;
    v237 = 0LL;
    goto LABEL_269;
  }
LABEL_561:
  v220 = -1073741801;
LABEL_269:
  if ( v237 )
  {
    v419 = (void *)v237[1];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v237[1] = 0LL;
    }
    v421 = (void *)v237[3];
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v237[3] = 0LL;
    }
    v423 = (void *)v237[5];
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      v237[5] = 0LL;
    }
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v237);
    v5 = 0LL;
  }
LABEL_270:
  v246 = v785;
  if ( v220 >= 0 )
    v246 = v790;
  v785 = v246;
  v247 = 0LL;
  if ( v220 < 0 )
    v247 = v790;
  if ( v247 )
  {
    v426 = (void *)v247[1];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v247[1] = 0LL;
    }
    v428 = (void *)v247[3];
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v247[3] = 0LL;
    }
    v430 = (void *)v247[5];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v247[5] = 0LL;
    }
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v247);
    v5 = 0LL;
    goto LABEL_579;
  }
LABEL_275:
  v14 = v220 | 0x10000000;
  if ( v14 < 0 )
    goto LABEL_331;
  v865 = (unsigned __int64)v5;
  v248 = v5;
  v823 = v5;
  if ( !v246 || (v249 = (unsigned __int8 *)*((_QWORD *)v246 + 1), (v790 = v249) == 0LL) || *v246 == (_DWORD)v5 )
  {
    v14 = -805306355;
    goto LABEL_298;
  }
  v250 = (unsigned int)*v246;
  puResult[0] = (unsigned int)v5;
  if ( !v250 )
    goto LABEL_598;
  v251 = v250 - 8;
  v252 = (unsigned __int8 *)DirectUI::HAlloc(v251);
  v5 = 0LL;
  dwBytes = (SIZE_T)v252;
  v253 = v252;
  if ( !v252 )
  {
    v248 = v823;
    goto LABEL_598;
  }
  v254 = 0;
  LOBYTE(uAugend) = 0;
  v255 = v249;
  v256 = v252;
  v257 = v251 & 7;
  if ( (v251 & 7) == 0 )
  {
    v258 = 0;
    v259 = 0;
    v920 = 0;
    v260 = -1;
    v261 = 0;
LABEL_283:
    v783 = v258;
    goto LABEL_284;
  }
  v920 = -1;
  v783 = 0;
  v260 = 0;
  v259 = 0;
  v433 = 0;
  v434 = 56;
  do
  {
    v435 = *v255;
    if ( v433 >= 4 )
      v260 |= v435 << v434;
    else
      v259 |= v435 << (v434 - 32);
    ++v433;
    v434 -= 8;
    ++v255;
  }
  while ( v433 < v257 );
  v258 = v259 ^ 0x92F65A5;
  v436 = v260 ^ 0x699A899C;
  v783 = v259 ^ 0x92F65A5;
  v437 = 0;
  v920 = v260 ^ 0x699A899C;
  if ( (v251 & 7) != 0 )
  {
    do
    {
      if ( v437 >= 4 )
      {
        v436 = __ROL4__(v436, 8);
        *v256 = v436;
      }
      else
      {
        v258 = __ROL4__(v258, 8);
        *v256 = v258;
      }
      ++v437;
      ++v256;
    }
    while ( v437 < v257 );
    v258 = v783;
    v436 = v920;
  }
  v438 = v257 - 4;
  if ( v257 - 4 <= 0 )
  {
    v920 = 0;
    v261 = 0;
    if ( v438 < 0 )
    {
      v258 = v258 >> (-8 * v438) << (-8 * v438);
      goto LABEL_283;
    }
  }
  else
  {
    v261 = v436 >> (8 * (4 - v438)) << (8 * (4 - v438));
    v920 = v261;
  }
LABEL_284:
  v262 = v251 >> 3;
  if ( v251 >> 3 )
  {
    v263 = v256 + 7;
    v264 = v255 + 2;
    do
    {
      v265 = *(v264 - 1) | (*(v264 - 2) << 8);
      v266 = v264[2] << 8;
      v267 = *v264;
      v264 += 8;
      v268 = *(v264 - 7) | ((v267 | (v265 << 8)) << 8);
      v269 = v268 ^ v258;
      v270 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v266) << 8)) << 8);
      v271 = v261 ^ v269 ^ v270 ^ 0xAC987321;
      v272 = (__ROL4__(v271, 10) + 4991 * __ROL4__(v271 + 1419157410, 5)) ^ v269;
      v273 = (43881 * __ROR4__(v272 + 133239679, 9) - __ROL4__(v272, 2)) ^ v271;
      v274 = (24670 * v273 - (v273 >> 13) - 123127970) ^ v272;
      v275 = (2033 * __ROL4__(v274 ^ 0xAB69, 6) - __ROL4__(v274, 2)) ^ v273;
      v276 = (133239679 - (v275 ^ 0xAB69605E)) ^ v274;
      v277 = (43881 * (v276 ^ 0x137F)) ^ __ROR4__(v276, 6) ^ v275;
      v278 = (__ROL4__(v277, 2) + 24670 * __ROR4__(v277 + 133239679, 15)) ^ v276;
      v279 = (2033 * __ROR4__(v278 + 1419157410, 14) - __ROL4__(v278, 8)) ^ v277;
      v280 = __ROR4__(v279, 10) ^ (4991 * __ROR4__(v279 ^ 0xAB69605E, 12)) ^ v278;
      v281 = (v280 >> 10) ^ (43881 * (v280 ^ 0x7F1)) ^ v279;
      v282 = (2033 * (__ROR4__(~v281, 5) + 24670)) ^ v280;
      v283 = v281 ^ (v282 - 2033) ^ 0xAB69605E;
      v284 = ((v283 >> 2) + 4991 * __ROL4__(v281 ^ (v282 - 2033) ^ 0xAB6967AF, 2)) ^ v282;
      v285 = (__ROL4__(v284, 7) + 43881 * __ROR4__(v284 - 133239679, 6)) ^ v283;
      v286 = (24670 * (v285 ^ 0x137F) + __ROR4__(v285, 9)) ^ v284;
      v287 = (__ROL4__(v286, 7) + 2033 * __ROL4__(v286 ^ 0xAB69, 5)) ^ v285;
      v288 = v287 ^ v286 ^ 0xAC987321;
      v289 = (4991 * (__ROR4__(v288, 3) - 43881)) ^ v287;
      v290 = (24670 * __ROR4__(v289 - 133239679, 1) - __ROR4__(v289, 6)) ^ v288;
      v291 = (__ROL4__(v290, 14) + 2033 * __ROL4__(v290 - 1419157410, 3)) ^ v289;
      v292 = (4991 * __ROL4__(v291 - 1419157410, 15) - __ROR4__(v291, 14)) ^ v290;
      v293 = (v292 >> 3) ^ (43881 * (v292 ^ 0x605E)) ^ v291;
      v920 = v260 ^ v293;
      v260 = v270;
      v294 = v259 ^ __ROL4__(v293, 2) ^ (24670 * __ROL4__(v293 ^ 0x7F1137F, 4));
      v259 = v268;
      v783 = v294 ^ v292;
      *(v263 - 4) = v294 ^ v292;
      v783 = __ROR4__(v783, 8);
      *v263 = v920;
      v920 = __ROR4__(v920, 8);
      *(v263 - 5) = v783;
      v783 = __ROR4__(v783, 8);
      *(v263 - 1) = v920;
      v920 = __ROR4__(v920, 8);
      *(v263 - 6) = v783;
      v783 = __ROR4__(v783, 8);
      *(v263 - 2) = v920;
      v920 = __ROR4__(v920, 8);
      *(v263 - 7) = v783;
      *(v263 - 3) = v920;
      v263 += 8;
      v258 = __ROR4__(v783, 8);
      v261 = __ROR4__(v920, 8);
      v783 = v258;
      v920 = v261;
      --v262;
    }
    while ( v262 );
    v254 = (unsigned __int8)uAugend;
    v253 = (unsigned __int8 *)dwBytes;
  }
  v5 = 0LL;
  for ( j = 0LL; j < v251; ++j )
    v254 ^= v253[j];
  if ( v254 == *(_QWORD *)((char *)v790 + v251) )
  {
    v296 = puResult[0];
    v248 = v253;
    v823 = v253;
    v253 = 0LL;
    v865 = v251;
  }
  else
  {
    v248 = v823;
    v296 = -1073425151;
  }
  if ( v253 )
  {
    DirectUI::HFree(v253);
    v248 = v823;
    v5 = 0LL;
  }
  if ( v296 >= 0 )
  {
    v14 = 0x10000000;
    v791 = v248;
    v248 = 0LL;
    v823 = 0LL;
    v803 = v865;
    goto LABEL_296;
  }
LABEL_598:
  v14 = -805306367;
LABEL_296:
  if ( v248 )
  {
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v248);
    v5 = 0LL;
    v823 = 0LL;
  }
LABEL_298:
  if ( v14 >= 0 )
  {
    LODWORD(uAugend) = (_DWORD)v5;
    v790 = v791;
    if ( v803 >= 4 )
    {
      v297 = *(_DWORD *)v791;
      v800 = *(_DWORD *)v791;
      v299 = RtlULongLongAdd((unsigned __int64)v791, 4uLL, (unsigned __int64 *)&v790);
      if ( v299 < 0 )
        goto LABEL_330;
      v299 = RtlUIntAdd(0, v298, (unsigned int *)&uAugend);
      if ( v299 < 0 )
        goto LABEL_330;
      if ( v803 - (unsigned int)uAugend >= 4 )
      {
        v301 = *(unsigned int *)v790;
        v299 = RtlULongLongAdd((unsigned __int64)v790, v300, (unsigned __int64 *)&v790);
        if ( v299 < 0 )
          goto LABEL_330;
        v299 = RtlUIntAdd((unsigned int)uAugend, v302, (unsigned int *)&uAugend);
        if ( v299 < 0 )
          goto LABEL_330;
        if ( v803 - (unsigned int)uAugend >= (unsigned int)v301 )
        {
          v299 = RtlUIntAdd((unsigned int)uAugend, v301, (unsigned int *)&uAugend);
          if ( v299 < 0 )
            goto LABEL_330;
          v305 = v790;
          if ( (unsigned __int64)v803 + v303 >= (unsigned __int64)v790 + v301
            && v303 + v803 - v301 - (unsigned __int64)v790 < 8 )
          {
            v306 = v304;
            v299 = (int)v304;
            v307 = (unsigned int)v304;
            if ( !v790 )
            {
LABEL_322:
              if ( (_DWORD)v301 )
              {
                v314 = GetProcessHeap();
                v306 = HeapAlloc(v314, 8u, v301);
                if ( !v306 )
                {
                  v299 = -1073741801;
                  goto LABEL_328;
                }
                v299 = 0;
              }
              if ( v305 )
                memcpy_0(v306, v305, v301);
              v806 = v306;
              v805 = __PAIR64__(v301, v307);
LABEL_328:
              if ( v299 < 0 || v297 == (_DWORD)v805 )
                goto LABEL_330;
              goto LABEL_602;
            }
            v299 = RtlULongLongAdd((unsigned __int64)v790, (unsigned int)v301, (unsigned __int64 *)&uAugend);
            if ( v299 < 0 )
              goto LABEL_328;
            v309 = uAugend;
            if ( v305 < uAugend )
            {
              while ( 1 )
              {
                v299 = RtlULongLongAdd((unsigned __int64)v308, 4uLL, &dwBytes);
                if ( v299 < 0 )
                  break;
                if ( dwBytes > (unsigned __int64)v309 )
                  goto LABEL_599;
                v311 = RtlUIntAdd(4u, *v310, (unsigned int *)&uAugend);
                v299 = v311;
                if ( v311 >= 0 )
                  v313 = (unsigned int)uAugend;
                v853 = v313;
                if ( v311 < 0 )
                  break;
                v299 = RtlULongLongAdd(v312, v313, (unsigned __int64 *)&v790);
                if ( v299 < 0 )
                  break;
                v308 = v790;
                if ( v790 > v309 )
                  goto LABEL_599;
                ++v307;
                if ( v790 >= v309 )
                  goto LABEL_320;
              }
              v297 = v800;
              goto LABEL_328;
            }
LABEL_320:
            if ( v308 == v309 )
            {
              v297 = v800;
              goto LABEL_322;
            }
LABEL_599:
            v299 = -1073741811;
LABEL_330:
            v14 = v299 | 0x10000000;
            v5 = 0LL;
            goto LABEL_331;
          }
        }
      }
    }
LABEL_602:
    v299 = -1073741762;
    goto LABEL_330;
  }
LABEL_331:
  v315 = (void *)psz;
  if ( psz )
  {
    v316 = GetProcessHeap();
    HeapFree(v316, 0, v315);
    v5 = 0LL;
  }
  v317 = v837;
  if ( v837 )
  {
    v318 = (void *)*((_QWORD *)v837 + 1);
    if ( v318 )
    {
      v319 = GetProcessHeap();
      HeapFree(v319, 0, v318);
      v317[1] = 0LL;
    }
    v320 = (void *)v317[3];
    if ( v320 )
    {
      v321 = GetProcessHeap();
      HeapFree(v321, 0, v320);
      v317[3] = 0LL;
    }
    v322 = (void *)v317[5];
    if ( v322 )
    {
      v323 = GetProcessHeap();
      HeapFree(v323, 0, v322);
      v317[5] = 0LL;
    }
    v324 = GetProcessHeap();
    HeapFree(v324, 0, v317);
    v5 = 0LL;
    v837 = 0LL;
  }
  v325 = v780;
  if ( v780 )
  {
    v326 = GetProcessHeap();
    HeapFree(v326, 0, v325);
    v5 = 0LL;
  }
  v327 = v822;
  if ( v822 )
  {
    v328 = GetProcessHeap();
    HeapFree(v328, 0, v327);
    v5 = 0LL;
  }
  v329 = v785;
  if ( v785 )
  {
    v330 = (void *)*((_QWORD *)v785 + 1);
    if ( v330 )
    {
      v331 = GetProcessHeap();
      HeapFree(v331, 0, v330);
      v329[1] = 0LL;
    }
    v332 = (void *)v329[3];
    if ( v332 )
    {
      v333 = GetProcessHeap();
      HeapFree(v333, 0, v332);
      v329[3] = 0LL;
    }
    v334 = (void *)v329[5];
    if ( v334 )
    {
      v335 = GetProcessHeap();
      HeapFree(v335, 0, v334);
      v329[5] = 0LL;
    }
    v336 = GetProcessHeap();
    HeapFree(v336, 0, v329);
    v5 = 0LL;
  }
  v337 = v791;
  if ( v791 )
  {
    v338 = GetProcessHeap();
    HeapFree(v338, 0, v337);
    v5 = 0LL;
  }
  if ( v14 < 0 )
    goto LABEL_437;
  if ( !(_DWORD)v805 )
    goto LABEL_603;
  if ( v806 == v5 || (unsigned int)v805 <= (unsigned int)v5 )
  {
    v14 = -1073741811;
  }
  else
  {
    uAugend = v806;
    v14 = RtlULongLongAdd((unsigned __int64)v806, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
      v339 = v855;
      v340 = v885;
    }
    else
    {
      v340 = uAugend;
      v855 = v339;
      if ( !v339 )
        v340 = (int *)v5;
      v885 = v340;
    }
    if ( v14 < 0 )
      goto LABEL_437;
    if ( v339 != 4 )
      goto LABEL_606;
    v807 = *v340;
  }
  if ( v14 < 0 )
    goto LABEL_437;
  v14 = v807;
  if ( v807 == -805306333 )
    v14 = -2147024774;
  v807 = v14;
  if ( v14 != -2147024774 && v14 < 0 )
    goto LABEL_437;
  if ( (_DWORD)v805 != 6 )
  {
LABEL_603:
    v14 = -1073425151;
    goto LABEL_437;
  }
  if ( v806 == v5 )
  {
    v14 = -1073741811;
    goto LABEL_384;
  }
  v341 = v806;
  uAugend = v806;
  do
  {
    v14 = RtlULongLongAdd((unsigned __int64)v341, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
      v5 = 0LL;
      goto LABEL_609;
    }
    v343 = RtlULongLongAdd((unsigned __int64)uAugend, v342, (unsigned __int64 *)&uAugend);
    v5 = 0LL;
    v14 = v343;
    if ( v343 < 0 )
      goto LABEL_609;
    v341 = uAugend;
  }
  while ( v344 == -1 );
  v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v14 < 0 )
  {
LABEL_609:
    v345 = v856;
    v346 = v886;
    goto LABEL_381;
  }
  v346 = (unsigned __int8 *)uAugend;
  v856 = v345;
  if ( !v345 )
    v346 = v5;
  v886 = v346;
LABEL_381:
  if ( v14 < 0 )
    goto LABEL_437;
  if ( v345 != 8 )
    goto LABEL_606;
  v891 = *(_QWORD *)v346;
LABEL_384:
  if ( v14 < 0 )
    goto LABEL_437;
  if ( v806 == v5 )
  {
    v14 = -1073741811;
LABEL_397:
    if ( v14 < 0 )
      goto LABEL_437;
    if ( v806 == v5 )
    {
      v14 = -1073741811;
      goto LABEL_437;
    }
    v353 = v806;
    uAugend = v806;
    do
    {
      v14 = RtlULongLongAdd((unsigned __int64)v353, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_614;
      v14 = RtlULongLongAdd((unsigned __int64)uAugend, v354, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_614;
      v353 = uAugend;
    }
    while ( (unsigned int)(v355 + 1) < 3 );
    v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
LABEL_614:
      v357 = v888;
      goto LABEL_407;
    }
    v357 = uAugend;
    v860 = v356;
    if ( !v356 )
      v357 = 0LL;
    v888 = v357;
LABEL_407:
    if ( v14 < 0 )
      goto LABEL_618;
    v358 = (unsigned int *)v806;
    uAugend = v806;
    do
    {
      v359 = *v358;
      v14 = RtlULongLongAdd((unsigned __int64)v358, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_615;
      v14 = RtlULongLongAdd((unsigned __int64)uAugend, v359, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_615;
      v358 = uAugend;
    }
    while ( (unsigned int)(v360 + 1) < 4 );
    v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
LABEL_615:
      v361 = v847;
      v362 = v889;
      goto LABEL_416;
    }
    v362 = uAugend;
    v847 = v361;
    if ( !v361 )
      v362 = 0LL;
    v889 = v362;
LABEL_416:
    if ( v14 < 0 )
    {
      v363 = v861;
    }
    else
    {
      if ( v361 != 4 )
        goto LABEL_616;
      v363 = *v362;
      v861 = *v362;
    }
    if ( v14 < 0 )
    {
LABEL_618:
      v2 = v782;
      v5 = 0LL;
      goto LABEL_438;
    }
    v364 = (unsigned int *)v806;
    uAugend = v806;
    do
    {
      v365 = *v364;
      v14 = RtlULongLongAdd((unsigned __int64)v364, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_620;
      v14 = RtlULongLongAdd((unsigned __int64)uAugend, v365, (unsigned __int64 *)&uAugend);
      if ( v14 < 0 )
        goto LABEL_620;
      v364 = uAugend;
    }
    while ( (unsigned int)(v367 + 1) < 5 );
    v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
LABEL_620:
      v368 = v862;
      v369 = v890;
      goto LABEL_428;
    }
    v369 = uAugend;
    v862 = v368;
    if ( !v368 )
      v369 = 0LL;
    v890 = v369;
LABEL_428:
    if ( v14 < 0 )
    {
      v370 = v833;
LABEL_431:
      if ( v14 >= 0 )
      {
        if ( v867 == v891 )
        {
          v830 = v863;
          v829 = v363;
          v818 = v370;
          if ( v363 <= 4 && v366 <= 4 )
          {
            memcpy_0(m_p, v357, v366);
            v5 = 0LL;
            if ( v807 )
              v14 = v807;
            goto LABEL_437;
          }
          v14 = -2147024774;
        }
        else
        {
          v14 = -1073425151;
        }
      }
      goto LABEL_618;
    }
    if ( v368 == 4 )
    {
      v370 = *v369;
      v833 = *v369;
      goto LABEL_431;
    }
LABEL_616:
    v14 = -1073741789;
    goto LABEL_618;
  }
  v347 = v806;
  uAugend = v806;
  do
  {
    v14 = RtlULongLongAdd((unsigned __int64)v347, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v14 < 0 )
    {
      v5 = 0LL;
      goto LABEL_612;
    }
    v349 = RtlULongLongAdd((unsigned __int64)uAugend, v348, (unsigned __int64 *)&uAugend);
    v5 = 0LL;
    v14 = v349;
    if ( v349 < 0 )
      goto LABEL_612;
    v347 = uAugend;
  }
  while ( (unsigned int)(v350 + 1) < 2 );
  v14 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v14 < 0 )
  {
LABEL_612:
    v351 = v859;
    v352 = v887;
    goto LABEL_394;
  }
  v352 = (unsigned __int8 *)uAugend;
  v859 = v351;
  if ( !v351 )
    v352 = v5;
  v887 = v352;
LABEL_394:
  if ( v14 >= 0 )
  {
    if ( v351 == 4 )
    {
      v863 = *(_DWORD *)v352;
      goto LABEL_397;
    }
LABEL_606:
    v14 = -1073741789;
  }
LABEL_437:
  v2 = v782;
LABEL_438:
  v1 = v775;
LABEL_439:
  *(_QWORD *)uAddend = 0LL;
  v371 = (void *)ullAugend;
  if ( ullAugend )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v371);
    v5 = 0LL;
    ullAugend = 0LL;
  }
  v805 = 0LL;
  v373 = v806;
  if ( v806 )
  {
    v374 = GetProcessHeap();
    HeapFree(v374, 0, v373);
    v5 = 0LL;
    v806 = 0LL;
  }
  if ( v1 )
  {
    v375 = GetProcessHeap();
    HeapFree(v375, 0, v1);
    v5 = 0LL;
  }
  if ( v2 )
  {
    v376 = GetProcessHeap();
    HeapFree(v376, 0, v2);
    v5 = 0LL;
  }
  if ( v14 < 0 )
    goto LABEL_454;
  if ( v818 == (_DWORD)v5 )
    goto LABEL_449;
  v846 = (int)v5;
  v788 = 0LL;
  v440 = v5;
  v789 = 0LL;
  v441 = v5;
  v835 = 0LL;
  v836 = 0LL;
  v892 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v868 = 160LL;
  v442 = GetProcessHeap();
  v443 = (unsigned __int8 *)HeapAlloc(v442, 8u, 0xA0uLL);
  v5 = 0LL;
  v444 = v443;
  if ( !v443 )
    goto LABEL_1010;
  memcpy_0(v443, v892, v868);
  v445 = (unsigned int)v868;
  v440 = v444;
  v776 = v444;
  v893 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v869 = 8LL;
  v446 = GetProcessHeap();
  v447 = HeapAlloc(v446, 8u, 8uLL);
  v5 = 0LL;
  v448 = v447;
  if ( !v447 )
    goto LABEL_1010;
  memcpy_0(v447, v893, v869);
  v449 = v869;
  v441 = v448;
  v790 = v448;
  v894 = __rdtsc();
  LODWORD(uAugend) = 0;
  if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
    goto LABEL_1009;
  v819 = puResult[0];
  if ( (int)RtlUIntAdd(0, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  if ( (int)RtlUIntAdd(v450, v445, puResult) < 0 )
    goto LABEL_1009;
  v819 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  if ( (int)RtlUIntAdd(v451, v449, puResult) < 0 )
    goto LABEL_1009;
  v819 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  if ( (int)RtlUIntAdd(v452, (int)v5 + 8, puResult) < 0 )
    goto LABEL_1009;
  v819 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  HIDWORD(v788) = (_DWORD)uAugend;
  v453 = (unsigned int)uAugend;
  v454 = GetProcessHeap();
  v455 = HeapAlloc(v454, 8u, v453);
  v5 = 0LL;
  if ( !v455 )
    goto LABEL_1009;
  v789 = v455;
  LODWORD(v788) = 0;
  v864 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v455, 4uLL, &pullResult) < 0
    || v456 + 2 > (_DWORD *)((char *)v456 + HIDWORD(v788)) )
  {
    goto LABEL_1009;
  }
  v457 = (_DWORD *)pullResult;
  *v456 = 4;
  *v457 = v864;
  v458 = v788 + 1;
  LODWORD(v788) = v788 + 1;
  if ( (_DWORD)v445 )
  {
    if ( v789 == v5 )
    {
      if ( (int)RtlUIntAdd(4u, v445, (unsigned int *)&uAugend) >= 0 )
      {
        v839 = (int)uAugend;
        if ( (int)RtlUIntAdd(HIDWORD(v788), (unsigned int)uAugend, (unsigned int *)&v788 + 1) >= 0 )
        {
          v458 = v788 + 1;
          LODWORD(v788) = v788 + 1;
          goto LABEL_650;
        }
      }
LABEL_1009:
      v440 = v444;
      goto LABEL_1010;
    }
    v459 = (unsigned int *)v789;
    v791 = v789;
    v460 = 0;
    if ( v458 )
    {
      while ( (int)RtlUIntAdd(4u, *v459, (unsigned int *)&uAugend) >= 0 )
      {
        v839 = (int)uAugend;
        v462 = RtlULongLongAdd(v461, (unsigned int)uAugend, (unsigned __int64 *)&v791);
        v5 = 0LL;
        if ( v462 < 0 )
          goto LABEL_1009;
        v459 = (unsigned int *)v791;
        if ( ++v460 >= v463 )
          goto LABEL_645;
      }
      goto LABEL_1008;
    }
LABEL_645:
    v464 = RtlULongLongAdd((unsigned __int64)v459, 4uLL, &pullResult);
    if ( v464 >= 0 && (char *)v465 + v445 + 4 <= (char *)v789 + HIDWORD(v788) )
    {
      v466 = (void *)pullResult;
      *v465 = v445;
      memcpy_0(v466, v444, v445);
      v458 = v788 + 1;
      LODWORD(v788) = v788 + 1;
      v5 = 0LL;
      goto LABEL_649;
    }
    goto LABEL_1008;
  }
  v464 = -1073741811;
LABEL_649:
  if ( v464 < 0 )
    goto LABEL_1009;
LABEL_650:
  if ( !v449 )
  {
    v472 = -1073741811;
    goto LABEL_663;
  }
  if ( v789 != v5 )
  {
    v467 = (unsigned int *)v789;
    v791 = v789;
    v468 = 0;
    if ( v458 )
    {
      while ( (int)RtlUIntAdd(4u, *v467, (unsigned int *)&uAugend) >= 0 )
      {
        v840 = (int)uAugend;
        v470 = RtlULongLongAdd(v469, (unsigned int)uAugend, (unsigned __int64 *)&v791);
        v5 = 0LL;
        if ( v470 < 0 )
          goto LABEL_1009;
        v467 = (unsigned int *)v791;
        if ( ++v468 >= v471 )
          goto LABEL_659;
      }
      goto LABEL_1008;
    }
LABEL_659:
    v472 = RtlULongLongAdd((unsigned __int64)v467, 4uLL, &pullResult);
    if ( v472 < 0 || (char *)v473 + v449 + 4 > (char *)v789 + HIDWORD(v788) )
      goto LABEL_1008;
    v474 = (void *)pullResult;
    *v473 = v449;
    memcpy_0(v474, v448, v449);
    v458 = v788 + 1;
    LODWORD(v788) = v788 + 1;
    v5 = 0LL;
LABEL_663:
    if ( v472 < 0 )
      goto LABEL_1009;
    goto LABEL_664;
  }
  if ( (int)RtlUIntAdd(4u, v449, (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  v840 = (int)uAugend;
  if ( (int)RtlUIntAdd(HIDWORD(v788), (unsigned int)uAugend, (unsigned int *)&v788 + 1) < 0 )
    goto LABEL_1009;
  v458 = v788 + 1;
  LODWORD(v788) = v788 + 1;
LABEL_664:
  v895 = v894;
  if ( v789 != v5 )
  {
    v475 = (unsigned int *)v789;
    v791 = v789;
    v476 = 0;
    if ( v458 )
    {
      while ( (int)RtlUIntAdd(4u, *v475, (unsigned int *)&uAugend) >= 0 )
      {
        v841 = (int)uAugend;
        v478 = RtlULongLongAdd(v477, (unsigned int)uAugend, (unsigned __int64 *)&v791);
        v5 = 0LL;
        if ( v478 < 0 )
          goto LABEL_1009;
        v475 = (unsigned int *)v791;
        if ( ++v476 >= v479 )
          goto LABEL_672;
      }
      goto LABEL_1008;
    }
LABEL_672:
    if ( (int)RtlULongLongAdd((unsigned __int64)v475, 4uLL, &pullResult) >= 0
      && v480 + 3 <= (_DWORD *)((char *)v789 + HIDWORD(v788)) )
    {
      v481 = (_QWORD *)pullResult;
      *v480 = 8;
      *v481 = v895;
      LODWORD(v788) = v788 + 1;
      goto LABEL_675;
    }
LABEL_1008:
    v5 = 0LL;
    goto LABEL_1009;
  }
  if ( (int)RtlUIntAdd(4u, 8u, (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  v841 = (int)uAugend;
  if ( (int)RtlUIntAdd(HIDWORD(v788), (unsigned int)uAugend, (unsigned int *)&v788 + 1) < 0 )
    goto LABEL_1009;
  LODWORD(v788) = v788 + 1;
LABEL_675:
  if ( (int)RtlUIntAdd(4u, 4u, (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  v842 = (int)uAugend;
  puResult[0] = (unsigned int)uAugend;
  if ( (int)RtlUIntAdd(v482, 8u, (unsigned int *)&uAugend) < 0 )
    goto LABEL_1009;
  v842 = (int)uAugend;
  if ( (int)RtlUIntAdd(v483, (unsigned int)uAugend, puResult) < 0 )
    goto LABEL_1009;
  v785 = v5;
  v484 = (unsigned int)v5;
  v838 = v5;
  v791 = v5;
  v485 = (int)v5;
  LODWORD(v801) = (_DWORD)v5;
  v486 = v5;
  v822 = v5;
  v795 = (unsigned int)v5;
  v780 = v5;
  v809.m_p = v5;
  v804 = (unsigned int)v5;
  v870 = __rdtsc();
  v799 = 8;
  v487 = RtlUIntAdd(8u, HIDWORD(v788), &v799);
  if ( v487 >= 0 )
  {
    v489 = (v799 + 7) & 0xFFFFFFF8;
    if ( v489 >= v799 )
    {
      v799 = (v799 + 7) & 0xFFFFFFF8;
      v490 = v489;
      v491 = GetProcessHeap();
      v492 = (char *)HeapAlloc(v491, 8u, v490);
      v5 = 0LL;
      v493 = v492;
      if ( v492 )
      {
        *(_DWORD *)v492 = v788;
        uAugend = v492;
        v487 = RtlULongLongAdd((unsigned __int64)v492, 4uLL, (unsigned __int64 *)&uAugend);
        if ( v487 < 0
          || (v495 = (unsigned __int64)uAugend,
              *uAugend = HIDWORD(v788),
              v487 = RtlULongLongAdd(v495, v494, (unsigned __int64 *)&uAugend),
              v487 < 0) )
        {
          v488 = v486;
        }
        else
        {
          *(_QWORD *)&v493[v799 - 8] = v870;
          memcpy_0(uAugend, v789, HIDWORD(v788));
          v484 = v799;
          v5 = 0LL;
          v488 = v493;
          v785 = v493;
          v493 = 0LL;
        }
        if ( v493 )
        {
          v496 = GetProcessHeap();
          HeapFree(v496, 0, v493);
          v488 = v785;
          v5 = 0LL;
        }
      }
      else
      {
        v487 = -1073741801;
        v488 = v486;
      }
    }
    else
    {
      v487 = -1073741675;
    }
  }
  v497 = v487 | 0x10000000;
  if ( v497 >= 0 )
  {
    v897 = (__int64 *)v5;
    v498 = v5;
    v898 = (__int64)v5;
    v899 = v5;
    v900 = (__int64)v5;
    v857 = v5;
    v896 = v5;
    dwBytes = (SIZE_T)v5;
    if ( v488 )
    {
      v500 = v484;
      psz = v484;
      if ( v484 && (v501 = DirectUI::HAlloc(v484 + 8LL), v5 = 0LL, (v782 = v501) != 0LL) )
      {
        v203 = v484 == 0;
        v502 = 0;
        v503 = (unsigned __int8 *)v785;
        v504 = 0LL;
        if ( !v203 )
        {
          do
            v502 ^= *((_BYTE *)v785 + v504++);
          while ( v504 < v500 );
        }
        v505 = -1;
        v787 = 0;
        v781 = -1;
        v506 = v501;
        LODWORD(uAugend) = 0;
        v507 = 0;
        v800 = 0;
        v508 = v500 & 7;
        if ( (v500 & 7) != 0 )
        {
          LODWORD(uAugend) = 0;
          v509 = 0;
          v800 = 0;
          v510 = 0;
          v511 = 0;
          v512 = 56;
          do
          {
            v513 = *v503;
            if ( v511 >= 4 )
              v509 |= v513 << v512;
            else
              v510 |= v513 << (v512 - 32);
            ++v511;
            v512 -= 8;
            ++v503;
          }
          while ( v511 < v508 );
          v800 = v510;
          LODWORD(uAugend) = v509;
          v514 = v509 ^ 0x42F6B18D;
          v507 = v510 ^ 0xB17A307A;
          v781 = v514;
          v787 = v510 ^ 0xB17A307A;
          v515 = 0;
          if ( (v500 & 7) != 0 )
          {
            do
            {
              if ( v515 >= 4 )
              {
                v514 = __ROL4__(v514, 8);
                *v506 = v514;
              }
              else
              {
                v507 = __ROL4__(v507, 8);
                *v506 = v507;
              }
              ++v515;
              ++v506;
            }
            while ( v515 < v508 );
            v507 = v787;
            v514 = v781;
          }
          v516 = v508 - 4;
          if ( v508 - 4 <= 0 )
          {
            v781 = 0;
            v505 = 0;
            if ( v516 < 0 )
            {
              v507 = v507 >> (-8 * v516) << (-8 * v516);
              v787 = v507;
            }
          }
          else
          {
            v505 = v514 >> (8 * (4 - v516)) << (8 * (4 - v516));
            v781 = v505;
          }
        }
        v517 = v500 >> 3;
        if ( v500 >> 3 )
        {
          v518 = (int)uAugend;
          v519 = v506 + 7;
          v520 = v800;
          v521 = v503 + 2;
          do
          {
            v522 = *(v521 - 1) | (*(v521 - 2) << 8);
            v523 = v521[2] << 8;
            v524 = *v521;
            v521 += 8;
            v525 = *(v521 - 7) | ((v524 | (v522 << 8)) << 8);
            v526 = *(v521 - 3) | ((*(v521 - 4) | ((*(v521 - 5) | v523) << 8)) << 8);
            v527 = v526 ^ v505;
            v528 = v525 ^ v507 ^ (v527 - 19032) ^ 0xC81ECB17;
            v529 = (__ROR4__(v528, 7) + 45493 * __ROR4__(v525 ^ v507 ^ (v527 - 19032), 15)) ^ v527;
            v530 = (51991 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
            v531 = (__ROL4__(v530, 5) + 51230 * __ROL4__(v530 ^ 0xCB17, 4)) ^ v529;
            v532 = (-937506025 - (v531 ^ 0xB1B54A58)) ^ v530;
            v533 = (45493 * v532 - (v532 >> 6) - 865822776) ^ v531;
            v534 = (19032 * (__ROR4__(v533, 15) ^ 0xCB17)) ^ v532;
            v535 = (51991 * (__ROR4__(~v534, 3) + 51230)) ^ v533;
            v536 = (v535 + 937486993) ^ v534;
            v537 = (45493 * (v536 ^ 0xC81E)) ^ __ROR4__(v536, 10) ^ v535;
            v538 = __ROR4__(v537, 3) ^ (51991 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
            v539 = (19032 * (__ROR4__(v538, 15) - 51230)) ^ v537;
            v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - 51991, 3)) ^ (v539 >> 1) ^ (19032 * (v539 ^ 0xC81E)) ^ v538;
            v541 = (45493 * v540 - (v540 >> 13) + 1929740733) ^ v539;
            v542 = __ROR4__(v541, 11) ^ (51991 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
            v543 = (v542 + 1313467786) ^ v541;
            v544 = (19032 * (v543 ^ 0xB1B5) - __ROR4__(v543, 7)) ^ v542;
            v545 = (45493 * __ROL4__(v544 ^ 0xC81E, 4) - __ROR4__(v544, 16)) ^ v543;
            v546 = (__ROR4__(v545, 4) + 51991 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
            v547 = __ROR4__(v546, 9) ^ (51230 * __ROR4__(v546 + 1313519016, 4)) ^ v545;
            v548 = (19032 * __ROL4__(v547 ^ 0xC81ECB17, 8) - __ROL4__(v547, 2)) ^ v546;
            v549 = (45493 * __ROR4__(-937506025 - v548, 11) - __ROR4__(v548, 12)) ^ v547;
            v550 = (v549 >> 8) ^ (51991 * (v549 ^ 0xB1B5)) ^ v548;
            v787 = v520 ^ v550;
            v520 = v525;
            v551 = v549 ^ v518 ^ v550 ^ 0x79AB814F;
            v518 = v526;
            v781 = v551;
            *(v519 - 4) = v787;
            v787 = __ROR4__(v787, 8);
            *v519 = v781;
            v519 += 8;
            v781 = __ROR4__(v781, 8);
            *(v519 - 13) = v787;
            v787 = __ROR4__(v787, 8);
            *(v519 - 9) = v781;
            v781 = __ROR4__(v781, 8);
            *(v519 - 14) = v787;
            v787 = __ROR4__(v787, 8);
            *(v519 - 10) = v781;
            v781 = __ROR4__(v781, 8);
            *(v519 - 15) = v787;
            *(v519 - 11) = v781;
            v507 = __ROR4__(v787, 8);
            v505 = __ROR4__(v781, 8);
            v787 = v507;
            v781 = v505;
            --v517;
          }
          while ( v517 );
          v498 = (_QWORD *)dwBytes;
          v486 = v780;
          v500 = psz;
        }
        v552 = v782;
        v553 = v500 + 8;
        *(_QWORD *)((char *)v782 + v500) = v502;
        v857 = v552;
        v896 = (unsigned __int8 *)(v500 + 8);
        v897 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v898 = 8LL;
        v900 = 160LL;
        v899 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 0x30uLL);
        v5 = 0LL;
        v556 = v555;
        if ( v555 )
        {
          *v555 = v553;
          v557 = GetProcessHeap();
          v558 = HeapAlloc(v557, 8u, v553);
          v5 = 0LL;
          if ( !v558 )
            goto LABEL_722;
          *((_QWORD *)v556 + 1) = v558;
          memcpy_0(v558, v552, v553);
          v556[4] = 160;
          v559 = GetProcessHeap();
          v560 = HeapAlloc(v559, 8u, 0xA0uLL);
          v5 = 0LL;
          if ( !v560 )
            goto LABEL_722;
          *((_QWORD *)v556 + 3) = v560;
          *v560 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v560[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v560[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v560[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v560[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v560[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v560[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v560[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v560[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v560[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          v556[8] = 8;
          v561 = GetProcessHeap();
          v562 = HeapAlloc(v561, 8u, 8uLL);
          v5 = 0LL;
          if ( v562 )
          {
            *((_QWORD *)v556 + 5) = v562;
            v498 = v556;
            *v562 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v499 = 0;
            v556 = 0LL;
          }
          else
          {
LABEL_722:
            v499 = -1073741801;
          }
          if ( v556 )
          {
            v563 = (void *)*((_QWORD *)v556 + 1);
            if ( v563 )
            {
              v564 = GetProcessHeap();
              HeapFree(v564, 0, v563);
              *((_QWORD *)v556 + 1) = 0LL;
            }
            v565 = (void *)*((_QWORD *)v556 + 3);
            if ( v565 )
            {
              v566 = GetProcessHeap();
              HeapFree(v566, 0, v565);
              *((_QWORD *)v556 + 3) = 0LL;
            }
            v567 = (void *)*((_QWORD *)v556 + 5);
            if ( v567 )
            {
              v568 = GetProcessHeap();
              HeapFree(v568, 0, v567);
              *((_QWORD *)v556 + 5) = 0LL;
            }
            v569 = GetProcessHeap();
            HeapFree(v569, 0, v556);
            v5 = 0LL;
          }
        }
        else
        {
          v499 = -1073741801;
        }
        v485 = (int)v801;
        if ( v499 >= 0 )
        {
          v838 = v498;
          v498 = 0LL;
        }
      }
      else
      {
        v499 = -1073741823;
      }
      v570 = v857;
      if ( v857 )
      {
        v571 = GetProcessHeap();
        HeapFree(v571, 0, v570);
        v5 = 0LL;
        v857 = 0LL;
      }
      if ( v498 )
      {
        v572 = (void *)v498[1];
        if ( v572 )
        {
          v573 = GetProcessHeap();
          HeapFree(v573, 0, v572);
          v498[1] = 0LL;
        }
        v574 = (void *)v498[3];
        if ( v574 )
        {
          v575 = GetProcessHeap();
          HeapFree(v575, 0, v574);
          v498[3] = 0LL;
        }
        v576 = (void *)v498[5];
        if ( v576 )
        {
          v577 = GetProcessHeap();
          HeapFree(v577, 0, v576);
          v498[5] = 0LL;
        }
        v578 = GetProcessHeap();
        HeapFree(v578, 0, v498);
        v5 = 0LL;
      }
    }
    else
    {
      v499 = -1073741811;
    }
    v497 = v499 | 0x10000000;
    if ( v497 >= 0 )
    {
      v579 = (const void **)v838;
      LODWORD(uAugend) = 4;
      v580 = RtlUIntAdd(4u, *(_DWORD *)v838, (unsigned int *)&uAugend);
      if ( v580 < 0
        || (v580 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v580 < 0)
        || (v580 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v579 + 4), (unsigned int *)&uAugend), v580 < 0)
        || (v580 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v580 < 0) )
      {
        v581 = v820;
      }
      else
      {
        v580 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v579 + 8), (unsigned int *)&uAugend);
        v581 = v820;
        if ( v580 >= 0 )
          v581 = (unsigned int)uAugend;
        v820 = v581;
      }
      if ( v580 >= 0 )
      {
        v582 = v581;
        v583 = GetProcessHeap();
        v584 = HeapAlloc(v583, 8u, v582);
        v5 = 0LL;
        v585 = v584;
        if ( v584 )
        {
          v586 = *(_DWORD *)v579;
          uAugend = v585;
          *v585 = v586;
          v580 = RtlULongLongAdd((unsigned __int64)v585, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v580 >= 0 )
          {
            memcpy_0(uAugend, v579[1], *(unsigned int *)v579);
            v587 = RtlULongLongAdd((unsigned __int64)uAugend, *(unsigned int *)v579, (unsigned __int64 *)&uAugend);
            v5 = 0LL;
            v580 = v587;
            if ( v587 >= 0 )
            {
              v588 = (unsigned __int64)uAugend;
              *uAugend = *((_DWORD *)v579 + 4);
              v580 = RtlULongLongAdd(v588, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v580 >= 0 )
              {
                memcpy_0(uAugend, v579[3], *((unsigned int *)v579 + 4));
                v589 = RtlULongLongAdd(
                         (unsigned __int64)uAugend,
                         *((unsigned int *)v579 + 4),
                         (unsigned __int64 *)&uAugend);
                v5 = 0LL;
                v580 = v589;
                if ( v589 >= 0 )
                {
                  v590 = (unsigned __int64)uAugend;
                  *uAugend = *((_DWORD *)v579 + 8);
                  v580 = RtlULongLongAdd(v590, 4uLL, (unsigned __int64 *)&uAugend);
                  if ( v580 >= 0 )
                  {
                    memcpy_0(uAugend, v579[5], *((unsigned int *)v579 + 8));
                    v591 = RtlULongLongAdd(
                             (unsigned __int64)uAugend,
                             *((unsigned int *)v579 + 8),
                             (unsigned __int64 *)&uAugend);
                    v5 = 0LL;
                    v580 = v591;
                    if ( v591 >= 0 )
                    {
                      v485 = v820;
                      v791 = v585;
                      v585 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v585 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v585);
            v5 = 0LL;
          }
        }
        else
        {
          v580 = -1073741801;
        }
      }
      v497 = v580 | 0x10000000;
      if ( v497 >= 0 )
      {
        v901 = v5;
        v593 = (unsigned int)v5;
        v843 = (unsigned int)v5;
        v594 = (unsigned int)v5;
        v902 = v5;
        v844 = (unsigned int)v5;
        v821 = 8;
        v595 = RtlUIntAdd(8u, puResult[0], &v821);
        v497 = v595 | 0x10000000;
        if ( v595 >= 0 )
        {
          v597 = (v821 + 7) & 0xFFFFFFF8;
          if ( v597 >= v821 )
          {
            v825 = (v821 + 7) & 0xFFFFFFF8;
            v598 = RtlUIntAdd(v597, v596, &v825);
            v599 = v826;
            v497 = v598;
            if ( v598 >= 0 )
              v599 = v825;
            v826 = v599;
          }
          else
          {
            v497 = -1073741675;
          }
          if ( v497 < 0 )
            goto LABEL_963;
          if ( v789 == v5 || (unsigned int)v788 <= 1 )
            goto LABEL_783;
          v600 = (unsigned int *)v789;
          uAugend = v789;
          do
          {
            v601 = *v600;
            v497 = RtlULongLongAdd((unsigned __int64)v600, 4uLL, (unsigned __int64 *)&uAugend);
            if ( v497 < 0 )
              goto LABEL_784;
            v497 = RtlULongLongAdd((unsigned __int64)uAugend, v601, (unsigned __int64 *)&uAugend);
            if ( v497 < 0 )
              goto LABEL_784;
            v600 = uAugend;
          }
          while ( v602 == -1 );
          v497 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v497 < 0 )
          {
LABEL_784:
            v5 = 0LL;
            goto LABEL_785;
          }
          v604 = (unsigned __int8 *)uAugend;
          v593 = v603;
          v843 = v603;
          if ( !v603 )
            v604 = 0LL;
          v5 = 0LL;
          v901 = v604;
LABEL_785:
          if ( v497 < 0 )
            goto LABEL_963;
          if ( (unsigned int)v788 <= 2 )
          {
LABEL_783:
            v497 = -1073741811;
          }
          else
          {
            v605 = (unsigned int *)v789;
            uAugend = v789;
            do
            {
              v606 = *v605;
              v497 = RtlULongLongAdd((unsigned __int64)v605, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v497 < 0 )
                goto LABEL_795;
              v497 = RtlULongLongAdd((unsigned __int64)uAugend, v606, (unsigned __int64 *)&uAugend);
              if ( v497 < 0 )
                goto LABEL_795;
              v605 = uAugend;
            }
            while ( (unsigned int)(v608 + 1) < 2 );
            v497 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
            if ( v497 < 0 )
            {
LABEL_795:
              v5 = 0LL;
              goto LABEL_796;
            }
            v610 = (unsigned __int8 *)uAugend;
            v594 = v609;
            v844 = v609;
            if ( !v609 )
              v610 = 0LL;
            v5 = 0LL;
            v902 = v610;
LABEL_796:
            if ( v497 < 0 )
              goto LABEL_963;
            LODWORD(uAugend) = 4;
            v497 = RtlUIntAdd(4u, v607, (unsigned int *)&uAugend);
            if ( v497 < 0
              || (v497 = RtlUIntAdd((unsigned int)uAugend, v611, (unsigned int *)&uAugend), v497 < 0)
              || (v497 = RtlUIntAdd((unsigned int)uAugend, v593, (unsigned int *)&uAugend), v497 < 0)
              || (v497 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v497 < 0) )
            {
              v612 = v827;
            }
            else
            {
              v497 = RtlUIntAdd((unsigned int)uAugend, v594, (unsigned int *)&uAugend);
              v612 = v827;
              if ( v497 >= 0 )
                v612 = (unsigned int)uAugend;
              v827 = v612;
            }
            if ( v497 < 0 )
              goto LABEL_963;
            if ( v612 > 0x400000 )
            {
              v497 = -2147418113;
              goto LABEL_963;
            }
            v795 = v612;
          }
        }
        if ( v497 < 0 )
          goto LABEL_963;
        v613 = v795;
        v614 = GetProcessHeap();
        v615 = (unsigned int *)HeapAlloc(v614, 8u, v613);
        v5 = 0LL;
        if ( v615 )
        {
          v616 = v615;
          v822 = v615;
          v497 = 0x10000000;
        }
        else
        {
          v616 = (unsigned int *)v822;
          v497 = -805306345;
        }
        if ( v497 < 0 )
          goto LABEL_963;
        if ( !v791 || !v616 )
        {
          v497 = -2147024809;
          goto LABEL_963;
        }
        v908[0] = v791;
        v910 = v795;
        v909 = v485;
        v908[1] = v616;
        v911 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v617 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))v617)(134LL, v908);
          v619 = v795;
          v497 = v618 | 0x10000000;
          if ( v618 >= 0 )
            v619 = v910;
          v795 = v619;
        }
        else
        {
          v620 = GetLastError();
          v497 = v620;
          if ( v620 > 0 )
            v497 = (unsigned __int16)v620 | 0x80070000;
          if ( v497 >= 0 )
            v497 = -2147467259;
          v619 = v795;
        }
        v5 = 0LL;
        if ( v497 == -805306333 )
        {
          v497 = -2147024774;
          goto LABEL_963;
        }
        if ( v497 < 0 )
          goto LABEL_963;
        psz = 0LL;
        LODWORD(uAugend) = 0;
        v782 = v616;
        if ( v619 < 4 )
          goto LABEL_851;
        v621 = *v616;
        v623 = RtlULongLongAdd((unsigned __int64)v616, 4uLL, (unsigned __int64 *)&v782);
        if ( v623 < 0 )
          goto LABEL_886;
        v624 = v622;
        v623 = RtlUIntAdd(0, v622, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v625 - (int)uAugend < (unsigned int)v621 )
          goto LABEL_851;
        dwBytes = (SIZE_T)v782;
        v623 = RtlULongLongAdd((unsigned __int64)v782, (unsigned int)v621, (unsigned __int64 *)&v782);
        if ( v623 < 0 )
          goto LABEL_886;
        v623 = RtlUIntAdd((unsigned int)uAugend, v626, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v627 - (int)uAugend < v624 )
          goto LABEL_851;
        v628 = *(unsigned int *)v782;
        v623 = RtlULongLongAdd((unsigned __int64)v782, v624, (unsigned __int64 *)&v782);
        if ( v623 < 0 )
          goto LABEL_886;
        v623 = RtlUIntAdd((unsigned int)uAugend, v629, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v630 - (int)uAugend < (unsigned int)v628 )
          goto LABEL_851;
        v801 = v782;
        v623 = RtlULongLongAdd((unsigned __int64)v782, (unsigned int)v628, (unsigned __int64 *)&v782);
        if ( v623 < 0 )
          goto LABEL_886;
        v623 = RtlUIntAdd((unsigned int)uAugend, v631, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v632 - (int)uAugend < v624 )
          goto LABEL_851;
        v633 = *(unsigned int *)v782;
        v623 = RtlULongLongAdd((unsigned __int64)v782, 4uLL, (unsigned __int64 *)&v782);
        if ( v623 < 0 )
          goto LABEL_886;
        v623 = RtlUIntAdd((unsigned int)uAugend, v634, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v635 - (int)uAugend < (unsigned int)v633 )
          goto LABEL_851;
        v623 = RtlUIntAdd((unsigned int)uAugend, v633, (unsigned int *)&uAugend);
        if ( v623 < 0 )
          goto LABEL_886;
        if ( v636 != (_DWORD)uAugend || (unsigned int)(v621 + v633 + v628) + 12LL != v636 )
        {
LABEL_851:
          v623 = -1073741762;
          goto LABEL_886;
        }
        v637 = GetProcessHeap();
        v638 = HeapAlloc(v637, 8u, 0x30uLL);
        v5 = 0LL;
        v639 = (unsigned __int64)v638;
        if ( !v638 )
        {
          v623 = -1073741801;
          goto LABEL_874;
        }
        v640 = (const void *)dwBytes;
        if ( dwBytes )
        {
          *(_DWORD *)v638 = v621;
          v641 = GetProcessHeap();
          v642 = HeapAlloc(v641, 8u, v621);
          v5 = 0LL;
          if ( v642 )
          {
            *(_QWORD *)(v639 + 8) = v642;
            memcpy_0(v642, v640, v621);
            v5 = 0LL;
            goto LABEL_857;
          }
LABEL_855:
          v623 = -1073741801;
        }
        else
        {
          *(_DWORD *)v638 = 0;
          v638[1] = 0LL;
LABEL_857:
          v643 = v801;
          if ( v801 )
          {
            *(_DWORD *)(v639 + 16) = v628;
            v644 = GetProcessHeap();
            v645 = HeapAlloc(v644, 8u, v628);
            v5 = 0LL;
            if ( !v645 )
              goto LABEL_855;
            *(_QWORD *)(v639 + 24) = v645;
            memcpy_0(v645, v643, v628);
            v5 = 0LL;
          }
          else
          {
            *(_DWORD *)(v639 + 16) = 0;
            *(_QWORD *)(v639 + 24) = 0LL;
          }
          v646 = v782;
          if ( v782 )
          {
            *(_DWORD *)(v639 + 32) = v633;
            v647 = GetProcessHeap();
            v648 = HeapAlloc(v647, 8u, v633);
            v5 = 0LL;
            if ( !v648 )
              goto LABEL_855;
            *(_QWORD *)(v639 + 40) = v648;
            memcpy_0(v648, v646, v633);
            v5 = 0LL;
          }
          else
          {
            *(_DWORD *)(v639 + 32) = 0;
            *(_QWORD *)(v639 + 40) = 0LL;
          }
          psz = v639;
          v623 = 0;
          v639 = 0LL;
        }
        if ( v639 )
        {
          v649 = *(void **)(v639 + 8);
          if ( v649 )
          {
            v650 = GetProcessHeap();
            HeapFree(v650, 0, v649);
            *(_QWORD *)(v639 + 8) = 0LL;
          }
          v651 = *(void **)(v639 + 24);
          if ( v651 )
          {
            v652 = GetProcessHeap();
            HeapFree(v652, 0, v651);
            *(_QWORD *)(v639 + 24) = 0LL;
          }
          v653 = *(void **)(v639 + 40);
          if ( v653 )
          {
            v654 = GetProcessHeap();
            HeapFree(v654, 0, v653);
            *(_QWORD *)(v639 + 40) = 0LL;
          }
          v655 = GetProcessHeap();
          HeapFree(v655, 0, (LPVOID)v639);
          v5 = 0LL;
        }
LABEL_874:
        if ( v623 >= 0 )
          v486 = (_QWORD *)psz;
        v780 = v486;
        v656 = 0LL;
        if ( v623 < 0 )
          v656 = (_QWORD *)psz;
        if ( v656 )
        {
          v657 = (void *)v656[1];
          if ( v657 )
          {
            v658 = GetProcessHeap();
            HeapFree(v658, 0, v657);
            v656[1] = 0LL;
          }
          v659 = (void *)v656[3];
          if ( v659 )
          {
            v660 = GetProcessHeap();
            HeapFree(v660, 0, v659);
            v656[3] = 0LL;
          }
          v661 = (void *)v656[5];
          if ( v661 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, v661);
            v656[5] = 0LL;
          }
          v663 = GetProcessHeap();
          HeapFree(v663, 0, v656);
          v5 = 0LL;
        }
LABEL_886:
        v497 = v623 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_963;
        v824 = v5;
        v664 = v5;
        v871 = (unsigned __int64)v5;
        if ( !v486 || (v665 = (unsigned __int8 *)v486[1], (v801 = v665) == 0LL) || *(_DWORD *)v486 == (_DWORD)v5 )
        {
          v497 = -805306355;
          goto LABEL_927;
        }
        v666 = *(unsigned int *)v486;
        puResult[0] = (unsigned int)v5;
        if ( v666 )
        {
          v667 = v666 - 8;
          v782 = (void *)v667;
          v668 = (unsigned __int8 *)DirectUI::HAlloc(v667);
          v5 = 0LL;
          psz = (unsigned __int64)v668;
          v669 = v668;
          if ( v668 )
          {
            v670 = 0;
            LOBYTE(uAugend) = 0;
            v671 = v665;
            v672 = v668;
            v673 = v667 & 7;
            if ( (v667 & 7) != 0 )
            {
              v921 = -1;
              v674 = 0;
              v784 = 0;
              v675 = 0;
              v808 = 0;
              v676 = 0;
              v677 = 56;
              do
              {
                v678 = *v671;
                if ( v676 >= 4 )
                  v674 |= v678 << v677;
                else
                  v675 |= v678 << (v677 - 32);
                ++v676;
                v677 -= 8;
                ++v671;
              }
              while ( v676 < v673 );
              v486 = v780;
              v808 = v674;
              v679 = v675 ^ 0x92F65A5;
              v680 = v808 ^ 0x699A899C;
              v784 = v675 ^ 0x92F65A5;
              v681 = 0;
              v921 = v808 ^ 0x699A899C;
              if ( (v667 & 7) != 0 )
              {
                do
                {
                  if ( v681 >= 4 )
                  {
                    v680 = __ROL4__(v680, 8);
                    *v672 = v680;
                  }
                  else
                  {
                    v679 = __ROL4__(v679, 8);
                    *v672 = v679;
                  }
                  ++v681;
                  ++v672;
                }
                while ( v681 < v673 );
                v679 = v784;
                v680 = v921;
              }
              v682 = v673 - 4;
              if ( v673 - 4 <= 0 )
              {
                v921 = 0;
                v683 = 0;
                if ( v682 < 0 )
                {
                  v679 = v679 >> (-8 * v682) << (-8 * v682);
                  v784 = v679;
                }
              }
              else
              {
                v683 = v680 >> (8 * (4 - v682)) << (8 * (4 - v682));
                v921 = v683;
              }
            }
            else
            {
              v675 = 0;
              v921 = 0;
              v683 = 0;
              v784 = 0;
              v679 = 0;
            }
            v684 = v667 >> 3;
            if ( v667 >> 3 )
            {
              v685 = v808;
              v686 = v672 + 7;
              v687 = v671 + 2;
              v688 = v684;
              do
              {
                v689 = *(v687 - 1) | (*(v687 - 2) << 8);
                v690 = v687[2] << 8;
                v691 = *v687;
                v687 += 8;
                v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
                v693 = v692 ^ v679;
                v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
                v695 = v683 ^ v694 ^ v693 ^ 0xAC987321;
                v696 = (__ROL4__(v695, 10) + 4991 * __ROL4__(v695 + 1419157410, 5)) ^ v693;
                v697 = (43881 * __ROR4__(v696 + 133239679, 9) - __ROL4__(v696, 2)) ^ v695;
                v698 = (24670 * v697 - (v697 >> 13) - 123127970) ^ v696;
                v699 = (2033 * __ROL4__(v698 ^ 0xAB69, 6) - __ROL4__(v698, 2)) ^ v697;
                v700 = (133239679 - (v699 ^ 0xAB69605E)) ^ v698;
                v701 = (43881 * (v700 ^ 0x137F)) ^ __ROR4__(v700, 6) ^ v699;
                v702 = (__ROL4__(v701, 2) + 24670 * __ROR4__(v701 + 133239679, 15)) ^ v700;
                v703 = (2033 * __ROR4__(v702 + 1419157410, 14) - __ROL4__(v702, 8)) ^ v701;
                v704 = __ROR4__(v703, 10) ^ (4991 * __ROR4__(v703 ^ 0xAB69605E, 12)) ^ v702;
                v705 = (v704 >> 10) ^ (43881 * (v704 ^ 0x7F1)) ^ v703;
                v706 = (2033 * (__ROR4__(~v705, 5) + 24670)) ^ v704;
                v707 = v705 ^ (v706 - 2033) ^ 0xAB69605E;
                v708 = ((v707 >> 2) + 4991 * __ROL4__(v705 ^ (v706 - 2033) ^ 0xAB6967AF, 2)) ^ v706;
                v709 = (__ROL4__(v708, 7) + 43881 * __ROR4__(v708 - 133239679, 6)) ^ v707;
                v710 = (24670 * (v709 ^ 0x137F) + __ROR4__(v709, 9)) ^ v708;
                v711 = (__ROL4__(v710, 7) + 2033 * __ROL4__(v710 ^ 0xAB69, 5)) ^ v709;
                v712 = v710 ^ v711 ^ 0xAC987321;
                v713 = (4991 * (__ROR4__(v712, 3) - 43881)) ^ v711;
                v714 = (24670 * __ROR4__(v713 - 133239679, 1) - __ROR4__(v713, 6)) ^ v712;
                v715 = (__ROL4__(v714, 14) + 2033 * __ROL4__(v714 - 1419157410, 3)) ^ v713;
                v716 = (4991 * __ROL4__(v715 - 1419157410, 15) - __ROR4__(v715, 14)) ^ v714;
                v717 = (v716 >> 3) ^ (43881 * (v716 ^ 0x605E)) ^ v715;
                v921 = v685 ^ v717;
                v685 = v694;
                v718 = v675 ^ __ROL4__(v717, 2) ^ (24670 * __ROL4__(v717 ^ 0x7F1137F, 4));
                v675 = v692;
                v784 = v718 ^ v716;
                *(v686 - 4) = v718 ^ v716;
                v784 = __ROR4__(v784, 8);
                *v686 = v921;
                v686 += 8;
                v921 = __ROR4__(v921, 8);
                *(v686 - 13) = v784;
                v784 = __ROR4__(v784, 8);
                *(v686 - 9) = v921;
                v921 = __ROR4__(v921, 8);
                *(v686 - 14) = v784;
                v784 = __ROR4__(v784, 8);
                *(v686 - 10) = v921;
                v921 = __ROR4__(v921, 8);
                *(v686 - 15) = v784;
                *(v686 - 11) = v921;
                v679 = __ROR4__(v784, 8);
                v683 = __ROR4__(v921, 8);
                v784 = v679;
                v921 = v683;
                --v688;
              }
              while ( v688 );
              v670 = (unsigned __int8)uAugend;
              v669 = (unsigned __int8 *)psz;
              v667 = (unsigned __int64)v782;
              v486 = v780;
              v665 = (unsigned __int8 *)v801;
            }
            v5 = 0LL;
            for ( k = 0LL; k < v667; ++k )
              v670 ^= v669[k];
            if ( v670 == *(_QWORD *)&v665[v667] )
            {
              v720 = puResult[0];
              v664 = v669;
              v824 = v669;
              v669 = 0LL;
              v871 = v667;
            }
            else
            {
              v664 = v824;
              v720 = -1073425151;
            }
            if ( v669 )
            {
              DirectUI::HFree(v669);
              v664 = v824;
              v5 = 0LL;
            }
            if ( v720 >= 0 )
            {
              v497 = 0x10000000;
              v809.m_p = v664;
              v664 = 0LL;
              v804 = v871;
              v824 = 0LL;
LABEL_925:
              if ( v664 )
              {
                v721 = GetProcessHeap();
                HeapFree(v721, 0, v664);
                v5 = 0LL;
                v824 = 0LL;
              }
LABEL_927:
              if ( v497 < 0 )
                goto LABEL_963;
              v722 = v809.m_p;
              LODWORD(uAugend) = (_DWORD)v5;
              v780 = v809.m_p;
              if ( v804 < 4 )
                goto LABEL_961;
              LODWORD(v801) = *(_DWORD *)v809.m_p;
              v724 = RtlULongLongAdd((unsigned __int64)v809.m_p, 4uLL, (unsigned __int64 *)&v780);
              if ( v724 >= 0 )
              {
                v724 = RtlUIntAdd(0, v723, (unsigned int *)&uAugend);
                if ( v724 >= 0 )
                {
                  if ( v804 - (unsigned int)uAugend < v726 )
                    goto LABEL_961;
                  v727 = *(unsigned int *)v780;
                  v724 = RtlULongLongAdd((unsigned __int64)v780, v725, (unsigned __int64 *)&v780);
                  if ( v724 >= 0 )
                  {
                    v724 = RtlUIntAdd((unsigned int)uAugend, v728, (unsigned int *)&uAugend);
                    if ( v724 >= 0 )
                    {
                      if ( v804 - (unsigned int)uAugend < (unsigned int)v727 )
                        goto LABEL_961;
                      v724 = RtlUIntAdd((unsigned int)uAugend, v727, (unsigned int *)&uAugend);
                      if ( v724 >= 0 )
                      {
                        v730 = v780;
                        if ( &v722[v804] < (unsigned __int8 *)((char *)v780 + v727)
                          || v804 + v722 - (_BYTE *)v780 - v727 >= 8 )
                        {
                          goto LABEL_961;
                        }
                        v780 = v729;
                        v731 = v729;
                        LODWORD(uAugend) = (_DWORD)v729;
                        v724 = (int)v729;
                        if ( !v730 )
                          goto LABEL_951;
                        v724 = RtlULongLongAdd((unsigned __int64)v730, (unsigned int)v727, &dwBytes);
                        if ( v724 < 0 )
                          goto LABEL_959;
                        v733 = dwBytes;
                        if ( (unsigned __int64)v730 < dwBytes )
                        {
                          do
                          {
                            v724 = RtlULongLongAdd(v732, 4uLL, &dwBytes);
                            if ( v724 < 0 )
                              goto LABEL_962;
                            if ( dwBytes > v733 )
                              goto LABEL_954;
                            v735 = RtlUIntAdd(4u, *v734, puResult);
                            v724 = v735;
                            if ( v735 >= 0 )
                              v737 = puResult[0];
                            v845 = v737;
                            if ( v735 < 0 )
                              goto LABEL_962;
                            v724 = RtlULongLongAdd(v736, v737, &psz);
                            if ( v724 < 0 )
                              goto LABEL_962;
                            v732 = psz;
                            if ( psz > v733 )
                              goto LABEL_954;
                            LODWORD(uAugend) = (_DWORD)uAugend + 1;
                          }
                          while ( psz < v733 );
                        }
                        if ( v732 == v733 )
                        {
                          v731 = v780;
LABEL_951:
                          if ( (_DWORD)v727 )
                          {
                            v738 = GetProcessHeap();
                            v731 = HeapAlloc(v738, 8u, v727);
                            if ( !v731 )
                            {
                              v724 = -1073741801;
                              goto LABEL_959;
                            }
                            v724 = 0;
                          }
                          if ( v730 )
                            memcpy_0(v731, v730, v727);
                          v835 = __PAIR64__(v727, (unsigned int)uAugend);
                          v836 = v731;
LABEL_959:
                          if ( v724 >= 0 && (_DWORD)v801 != (_DWORD)v835 )
LABEL_961:
                            v724 = -1073741762;
                        }
                        else
                        {
LABEL_954:
                          v724 = -1073741811;
                        }
                      }
                    }
                  }
                }
              }
LABEL_962:
              v497 = v724 | 0x10000000;
              v5 = 0LL;
              goto LABEL_963;
            }
          }
          else
          {
            v664 = v824;
          }
        }
        v497 = -805306367;
        goto LABEL_925;
      }
    }
  }
LABEL_963:
  v739 = v785;
  if ( v785 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v5 = 0LL;
  }
  v741 = v838;
  if ( v838 )
  {
    v742 = (void *)*((_QWORD *)v838 + 1);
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
    v5 = 0LL;
    v838 = 0LL;
  }
  v749 = v791;
  if ( v791 )
  {
    v750 = GetProcessHeap();
    HeapFree(v750, 0, v749);
    v5 = 0LL;
  }
  v751 = v822;
  if ( v822 )
  {
    v752 = GetProcessHeap();
    HeapFree(v752, 0, v751);
    v5 = 0LL;
  }
  if ( v486 )
  {
    v753 = (void *)v486[1];
    if ( v753 )
    {
      v754 = GetProcessHeap();
      HeapFree(v754, 0, v753);
      v486[1] = 0LL;
    }
    v755 = (void *)v486[3];
    if ( v755 )
    {
      v756 = GetProcessHeap();
      HeapFree(v756, 0, v755);
      v486[3] = 0LL;
    }
    v757 = (void *)v486[5];
    if ( v757 )
    {
      v758 = GetProcessHeap();
      HeapFree(v758, 0, v757);
      v486[5] = 0LL;
    }
    v759 = GetProcessHeap();
    HeapFree(v759, 0, v486);
    v5 = 0LL;
  }
  v760 = v809.m_p;
  if ( v809.m_p )
  {
    v761 = GetProcessHeap();
    HeapFree(v761, 0, v760);
    v5 = 0LL;
  }
  if ( v497 >= 0 )
  {
    if ( (_DWORD)v835 )
    {
      v762 = (unsigned int *)v836;
      if ( v836 )
      {
        uAugend = v836;
        if ( (int)RtlULongLongAdd((unsigned __int64)v836, 4uLL, (unsigned __int64 *)&uAugend) < 0 )
          goto LABEL_1007;
        v765 = uAugend;
        v905 = v764;
        if ( !v764 )
          v765 = 0LL;
        v917 = v765;
        if ( v764 != 4 )
        {
LABEL_1007:
          v440 = v776;
          v5 = 0LL;
          v441 = v790;
          goto LABEL_1010;
        }
        v846 = *v765;
        v5 = 0LL;
        if ( v846 >= 0 && v763 > 1 )
        {
          for ( uAugend = v762;
                (int)RtlULongLongAdd((unsigned __int64)v762, 4uLL, (unsigned __int64 *)&uAugend) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)uAugend, *v762, (unsigned __int64 *)&uAugend) >= 0;
                v762 = uAugend )
          {
            if ( v766 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend) >= 0 )
              {
                v768 = (unsigned __int8 *)uAugend;
                v904 = v767;
                if ( !v767 )
                  v768 = v5;
                v916 = v768;
                if ( v767 == 8 )
                  v918 = *(_QWORD *)v768;
              }
              break;
            }
          }
        }
      }
    }
  }
  v440 = v776;
  v441 = v790;
LABEL_1010:
  v788 = 0LL;
  v769 = v789;
  if ( v789 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v769);
    v5 = 0LL;
    v789 = 0LL;
  }
  v835 = 0LL;
  v771 = v836;
  if ( v836 )
  {
    v772 = GetProcessHeap();
    HeapFree(v772, 0, v771);
    v5 = 0LL;
    v836 = 0LL;
  }
  if ( v440 )
  {
    v773 = GetProcessHeap();
    HeapFree(v773, 0, v440);
    v5 = 0LL;
  }
  if ( v441 )
  {
    v774 = GetProcessHeap();
    HeapFree(v774, 0, v441);
    v5 = 0LL;
  }
LABEL_449:
  v377 = v830;
  v876 = v829;
  v858.m_p = (unsigned __int8 *)m_p;
  v809.m_p = v5;
LABEL_450:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v809);
  if ( v14 >= 0 && v377 == 4 )
    v831 = *(_DWORD *)v858.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v858);
  v378 = v831;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService(v380, v379, v381);
  return (unsigned int)(v378 - 3) > 1;
}
