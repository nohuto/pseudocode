/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D644
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D330 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int a2)
{
  const WCHAR *ItemPtr; // rax
  void *v5; // r12
  HKEY *v6; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  unsigned int v9; // esi
  HKEY *v10; // rax
  LSTATUS v11; // eax
  bool v12; // sf
  HKEY *v13; // rax
  LSTATUS v14; // eax
  bool v15; // sf
  RESTRICTIONS v17; // ecx
  HLOCAL v18; // rax
  int v19; // edi
  void *v20; // r15
  void *v21; // rsi
  HANDLE ProcessHeap; // rax
  void *v23; // rax
  size_t v24; // rsi
  HANDLE v25; // rax
  void *v26; // rax
  void *v27; // r13
  unsigned int v28; // r15d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // r9d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  unsigned int v44; // r10d
  int v45; // eax
  size_t v46; // rdx
  int v47; // r9d
  unsigned int v48; // r11d
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // eax
  unsigned int v54; // r10d
  int v55; // eax
  unsigned int v56; // r11d
  int v57; // r9d
  int v58; // eax
  unsigned int v59; // r10d
  int v60; // eax
  int v61; // r9d
  unsigned int v62; // ebx
  HANDLE v63; // rax
  LPVOID v64; // rax
  size_t v65; // rdx
  unsigned int v66; // r11d
  unsigned int *v67; // r9
  _DWORD *v68; // rcx
  int v69; // eax
  unsigned int *v70; // r9
  int v71; // eax
  __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  void *v76; // rcx
  __int64 v77; // r13
  int v78; // eax
  unsigned int *v79; // r9
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  unsigned int *v85; // r9
  void *v86; // rcx
  int v87; // eax
  unsigned int *v88; // r9
  int v89; // eax
  __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  _QWORD *v94; // rax
  unsigned int v95; // r11d
  int v96; // eax
  __int64 v97; // rdx
  int v98; // eax
  __int64 v99; // rdx
  int v100; // ebx
  unsigned int *v101; // r9
  int v102; // eax
  __int64 v103; // r9
  unsigned int v104; // r10d
  _DWORD *v105; // r9
  __int64 v106; // r11
  void *v107; // rcx
  unsigned int *v108; // r9
  int v109; // eax
  __int64 v110; // r9
  unsigned int v111; // r10d
  int v112; // r11d
  _DWORD *v113; // r9
  _DWORD *v114; // rcx
  int v115; // eax
  __int64 v116; // rdx
  unsigned int *v117; // r9
  int v118; // eax
  __int64 v119; // r9
  unsigned int v120; // r10d
  int v121; // r11d
  _DWORD *v122; // r9
  _DWORD *v123; // rcx
  int v124; // eax
  __int64 v125; // rcx
  unsigned int v126; // r10d
  int v127; // eax
  unsigned int v128; // r10d
  unsigned int v129; // r9d
  int v130; // eax
  unsigned int v131; // r9d
  int v132; // eax
  unsigned int v133; // r9d
  int v134; // eax
  unsigned int v135; // r9d
  int v136; // eax
  unsigned int v137; // r9d
  DWORD v138; // eax
  unsigned __int64 v139; // r15
  unsigned __int8 *v140; // rbx
  size_t v141; // r13
  unsigned __int64 v142; // rdx
  int v143; // edi
  __int64 *v144; // r9
  unsigned int v145; // eax
  unsigned int v146; // ebx
  HANDLE v147; // rax
  char *v148; // rax
  char *v149; // rbx
  __int64 v150; // rcx
  HANDLE v151; // rax
  __int64 *v152; // rsi
  int v153; // edi
  void *v154; // r15
  _BYTE *v155; // rax
  DirectUI *v156; // r13
  unsigned __int8 v157; // dl
  unsigned __int64 v158; // rcx
  int v159; // edi
  unsigned __int8 *v160; // r9
  signed int v161; // ebx
  _BYTE *v162; // r10
  signed int v163; // r8d
  int v164; // edi
  int v165; // r12d
  char v166; // r11
  int v167; // eax
  unsigned int v168; // edi
  int v169; // eax
  int v170; // eax
  unsigned __int64 v171; // r12
  int v172; // esi
  _BYTE *v173; // r15
  int v174; // r13d
  unsigned __int8 *v175; // rdx
  int v176; // r11d
  int v177; // eax
  int v178; // r10d
  int v179; // r10d
  int v180; // edi
  int v181; // ebx
  int v182; // edi
  unsigned int v183; // ebx
  unsigned int v184; // edi
  unsigned int v185; // ebx
  int v186; // edi
  int v187; // ebx
  unsigned int v188; // r9d
  int v189; // ebx
  int v190; // r9d
  unsigned int v191; // ebx
  unsigned int v192; // r9d
  unsigned int v193; // ebx
  int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  unsigned int v204; // edi
  HANDLE v205; // rax
  _DWORD *v206; // rax
  _DWORD *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  void *v214; // r15
  HANDLE v215; // rax
  void *v216; // r15
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // rbx
  HANDLE v221; // rax
  void *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rbx
  HANDLE v227; // rax
  HANDLE v228; // rax
  const void **v229; // rsi
  int v230; // edi
  unsigned int v231; // r9d
  unsigned int v232; // r9d
  unsigned int v233; // eax
  unsigned int v234; // ebx
  HANDLE v235; // rax
  _DWORD *v236; // rax
  void *v237; // rbx
  __int64 v238; // rcx
  __int64 v239; // rcx
  HANDLE v240; // rax
  unsigned int v241; // ebx
  int v242; // eax
  unsigned int v243; // ecx
  unsigned int v244; // eax
  int v245; // eax
  unsigned int v246; // r9d
  unsigned int *v247; // rcx
  unsigned int v248; // esi
  int v249; // r10d
  int v250; // r10d
  void *v251; // rax
  unsigned int *v252; // rcx
  unsigned int v253; // esi
  unsigned int v254; // r9d
  int v255; // r10d
  unsigned int v256; // r10d
  void *v257; // rax
  unsigned int v258; // ecx
  unsigned int v259; // r11d
  unsigned int v260; // eax
  unsigned int v261; // ebx
  int v262; // edi
  HANDLE v263; // rax
  unsigned int *v264; // rax
  unsigned int *v265; // r15
  FARPROC v266; // rax
  int v267; // eax
  unsigned __int64 v268; // rdx
  signed int v269; // eax
  _QWORD *v270; // rsi
  int v271; // edi
  SIZE_T v272; // r13
  unsigned int *v273; // rcx
  unsigned int *v274; // r8
  SIZE_T v275; // r12
  unsigned int *v276; // r9
  unsigned int v277; // r8d
  unsigned int *v278; // rcx
  unsigned int v279; // r9d
  SIZE_T v280; // r15
  unsigned int v281; // ecx
  HANDLE v282; // rax
  _QWORD *v283; // rax
  _QWORD *v284; // rbx
  HANDLE v285; // rax
  void *v286; // rcx
  HANDLE v287; // rax
  void *v288; // rax
  void *v289; // r12
  HANDLE v290; // rax
  void *v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  HANDLE v298; // rax
  void *v299; // rbx
  HANDLE v300; // rax
  void *v301; // rbx
  HANDLE v302; // rax
  void *v303; // rbx
  HANDLE v304; // rax
  HANDLE v305; // rax
  size_t v306; // rbx
  int v307; // edi
  unsigned __int8 *v308; // rsi
  __int64 v309; // r15
  DirectUI *v310; // r15
  void *v311; // rax
  void *v312; // rdx
  DirectUI *v313; // r12
  unsigned __int8 *v314; // r9
  _BYTE *v315; // r10
  int v316; // r8d
  int v317; // esi
  int v318; // ebx
  char v319; // r11
  int v320; // eax
  unsigned int v321; // esi
  unsigned int v322; // ebx
  int v323; // eax
  int v324; // eax
  unsigned __int64 v325; // r13
  _BYTE *v326; // rdi
  int v327; // r12d
  unsigned __int8 *v328; // r15
  int v329; // r11d
  int v330; // r10d
  int v331; // eax
  int v332; // r11d
  int v333; // esi
  unsigned int v334; // r10d
  int v335; // ebx
  int v336; // esi
  unsigned int v337; // ebx
  int v338; // esi
  int v339; // ebx
  unsigned int v340; // esi
  int v341; // ebx
  int v342; // esi
  int v343; // ebx
  unsigned int v344; // esi
  int v345; // ebx
  int v346; // esi
  unsigned int v347; // ebx
  int v348; // esi
  int v349; // ebx
  int v350; // esi
  int v351; // ebx
  unsigned int v352; // r9d
  unsigned int v353; // ebx
  int v354; // r9d
  int v355; // ebx
  unsigned int v356; // r9d
  unsigned int v357; // ebx
  int v358; // ecx
  unsigned __int64 v359; // rax
  int v360; // esi
  HANDLE v361; // rax
  __int64 v362; // rdx
  int v363; // edi
  __int64 v364; // rdx
  unsigned int v365; // r10d
  SIZE_T v366; // r15
  __int64 v367; // rdx
  __int64 v368; // r9
  DirectUI *v369; // rbx
  void *v370; // r12
  void *v371; // r9
  unsigned __int64 v372; // r11
  unsigned int *v373; // r9
  unsigned __int64 v374; // r11
  int v375; // eax
  __int64 v376; // r9
  unsigned int v377; // r10d
  HANDLE v378; // rax
  void *v379; // rsi
  HANDLE v380; // rax
  _QWORD *v381; // rsi
  void *v382; // rbx
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  HANDLE v388; // rax
  void *v389; // rbx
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
  int v403; // r9d
  int *v404; // rax
  __int64 v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  _QWORD *v409; // rax
  __int64 v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  _DWORD *v414; // rax
  __int64 v415; // rcx
  unsigned int v416; // r10d
  int v417; // r9d
  int v418; // r10d
  __int64 v419; // r11
  unsigned int *v420; // rcx
  unsigned int v421; // ebx
  int v422; // r9d
  int v423; // r9d
  unsigned int *v424; // rax
  unsigned int v425; // ebx
  unsigned int *v426; // rcx
  unsigned int v427; // esi
  unsigned int v428; // r10d
  const void *v429; // r11
  int v430; // r9d
  int v431; // r9d
  _DWORD *v432; // rax
  int v433; // ecx
  void *v434; // rbx
  HANDLE v435; // rax
  void *v436; // rbx
  HANDLE v437; // rax
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // r15
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rax
  void *v444; // r12
  size_t v445; // rsi
  HANDLE v446; // rax
  void *v447; // rax
  void *v448; // r13
  unsigned int v449; // r15d
  unsigned int v450; // r11d
  int v451; // eax
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // eax
  unsigned int v455; // r11d
  int v456; // r9d
  int v457; // eax
  int v458; // r9d
  unsigned int v459; // ebx
  HANDLE v460; // rax
  LPVOID v461; // rax
  __int64 v462; // r11
  int v463; // eax
  _DWORD *v464; // r9
  _DWORD *v465; // rdx
  unsigned int *v466; // r9
  __int64 v467; // r9
  int v468; // r10d
  int v469; // ebx
  _DWORD *v470; // r9
  void *v471; // rcx
  unsigned int *v472; // r9
  __int64 v473; // r9
  int v474; // r10d
  int v475; // ebx
  unsigned int *v476; // r9
  void *v477; // rcx
  unsigned int *v478; // r9
  __int64 v479; // r9
  int v480; // r10d
  int v481; // eax
  _DWORD *v482; // r9
  _QWORD *v483; // rcx
  __int64 v484; // rcx
  unsigned int v485; // r9d
  unsigned __int8 *v486; // r11
  unsigned __int8 *v487; // rbx
  unsigned int v488; // r12d
  int v489; // r13d
  unsigned __int64 v490; // rdx
  int v491; // esi
  __int64 *v492; // r11
  unsigned int v493; // eax
  unsigned int v494; // ebx
  HANDLE v495; // rax
  char *v496; // rax
  char *v497; // rbx
  size_t v498; // rcx
  HANDLE v499; // rax
  int v500; // esi
  _QWORD *v501; // r15
  int v502; // esi
  size_t v503; // r13
  _BYTE *v504; // rax
  char *v505; // r12
  unsigned __int8 v506; // dl
  size_t v507; // rcx
  int v508; // esi
  unsigned __int8 *v509; // r10
  signed int v510; // ebx
  _BYTE *v511; // r9
  signed int v512; // r8d
  int v513; // esi
  char v514; // r11
  int v515; // eax
  int v516; // ecx
  unsigned int v517; // esi
  int v518; // eax
  int v519; // eax
  size_t v520; // rax
  int v521; // r12d
  _BYTE *v522; // rdx
  int v523; // r13d
  unsigned __int8 *v524; // rdi
  size_t v525; // r15
  int v526; // r11d
  int v527; // r10d
  int v528; // eax
  int v529; // r11d
  int v530; // r10d
  int v531; // esi
  int v532; // ebx
  int v533; // esi
  unsigned int v534; // ebx
  unsigned int v535; // esi
  unsigned int v536; // ebx
  int v537; // esi
  int v538; // ebx
  unsigned int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  unsigned int v542; // ebx
  unsigned int v543; // r9d
  unsigned int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  unsigned int v553; // r9d
  int v554; // ebx
  unsigned int v555; // esi
  HANDLE v556; // rax
  _DWORD *v557; // rax
  _DWORD *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rax
  HANDLE v561; // rax
  _OWORD *v562; // rax
  HANDLE v563; // rax
  _QWORD *v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  void *v569; // r12
  HANDLE v570; // rax
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  HANDLE v580; // rax
  const void **v581; // r15
  int v582; // esi
  __int64 v583; // r11
  unsigned int v584; // eax
  unsigned int v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // rbx
  int v589; // eax
  void *v590; // rcx
  int v591; // eax
  void *v592; // rcx
  int v593; // eax
  HANDLE v594; // rax
  unsigned int v595; // ebx
  int v596; // eax
  unsigned int v597; // ecx
  unsigned int v598; // eax
  int v599; // eax
  unsigned int v600; // r9d
  unsigned int *v601; // rcx
  unsigned int v602; // r15d
  int v603; // r10d
  int v604; // r10d
  __int64 v605; // rax
  unsigned int *v606; // rcx
  unsigned int v607; // r15d
  unsigned int v608; // r9d
  int v609; // r10d
  unsigned int v610; // r10d
  __int64 v611; // rax
  unsigned int v612; // ecx
  unsigned int v613; // r11d
  unsigned int v614; // eax
  unsigned int v615; // ebx
  int v616; // esi
  HANDLE v617; // rax
  unsigned int *v618; // rax
  unsigned int *v619; // r12
  FARPROC ProcAddress; // rax
  int v621; // eax
  unsigned __int64 v622; // rdx
  signed int LastError; // eax
  _QWORD *v624; // r15
  SIZE_T v625; // r13
  unsigned int *v626; // rcx
  unsigned int *v627; // r10
  size_t v628; // rcx
  unsigned int *v629; // r8
  unsigned int v630; // r10d
  unsigned int *v631; // r11
  unsigned int v632; // r9d
  SIZE_T v633; // r12
  unsigned int v634; // r8d
  HANDLE v635; // rax
  _QWORD *v636; // rbx
  int v637; // esi
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  const void *v642; // r13
  HANDLE v643; // rax
  void *v644; // rax
  void *v645; // r13
  HANDLE v646; // rax
  void *v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  void *v652; // r12
  HANDLE v653; // rax
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  DirectUI *v660; // rbx
  int v661; // esi
  size_t v662; // r15
  __int64 v663; // r13
  unsigned __int64 v664; // r13
  DirectUI *v665; // rax
  void *v666; // rdx
  int v667; // r11d
  DirectUI *v668; // r12
  unsigned __int8 *v669; // r10
  DirectUI *v670; // r9
  int v671; // ebx
  int v672; // r8d
  int v673; // r15d
  char v674; // di
  int v675; // eax
  unsigned int v676; // r15d
  unsigned int v677; // ebx
  int v678; // eax
  int v679; // eax
  unsigned __int64 v680; // rax
  _BYTE *v681; // r13
  int v682; // edi
  unsigned __int8 *v683; // rsi
  unsigned __int64 v684; // r12
  int v685; // r11d
  int v686; // r10d
  int v687; // eax
  unsigned int v688; // r11d
  int v689; // r15d
  int v690; // r10d
  unsigned int v691; // ebx
  int v692; // r15d
  unsigned int v693; // ebx
  int v694; // r15d
  int v695; // ebx
  unsigned int v696; // r15d
  int v697; // ebx
  int v698; // r15d
  int v699; // ebx
  unsigned int v700; // r15d
  int v701; // ebx
  int v702; // r15d
  unsigned int v703; // ebx
  int v704; // r15d
  int v705; // ebx
  int v706; // r15d
  int v707; // ebx
  unsigned int v708; // r9d
  unsigned int v709; // ebx
  int v710; // r9d
  int v711; // ebx
  unsigned int v712; // r9d
  unsigned int v713; // ebx
  unsigned int v714; // ecx
  unsigned __int64 i; // rax
  int v716; // r15d
  HANDLE v717; // rax
  __int64 v718; // rdx
  int v719; // esi
  __int64 v720; // rdx
  unsigned int v721; // r10d
  SIZE_T v722; // r12
  __int64 v723; // rdx
  __int64 v724; // r9
  void *v725; // r11
  char *v726; // rbx
  void *v727; // r13
  DirectUI *v728; // r9
  DirectUI *v729; // r11
  unsigned int *v730; // r9
  unsigned __int64 v731; // r11
  int v732; // eax
  __int64 v733; // r9
  unsigned int v734; // r10d
  HANDLE v735; // rax
  void *v736; // r15
  HANDLE v737; // rax
  _QWORD *v738; // r15
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  _QWORD *v750; // r15
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  unsigned int *v760; // rbx
  unsigned int v761; // r9d
  int v762; // r10d
  __int64 v763; // r11
  int *v764; // rax
  int v765; // r9d
  int v766; // r9d
  _QWORD *v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  HANDLE v772; // rax
  HANDLE v773; // rax
  int v774; // ebx
  int v775; // [rsp+30h] [rbp-D0h]
  int v776; // [rsp+30h] [rbp-D0h]
  _DWORD dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID v778; // [rsp+40h] [rbp-C0h]
  LPVOID v779; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v780; // [rsp+50h] [rbp-B0h]
  size_t v781; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v782; // [rsp+60h] [rbp-A0h] BYREF
  int v783; // [rsp+70h] [rbp-90h]
  int v784; // [rsp+74h] [rbp-8Ch]
  int v785; // [rsp+78h] [rbp-88h]
  int v786; // [rsp+7Ch] [rbp-84h]
  int v787; // [rsp+80h] [rbp-80h]
  int v788; // [rsp+84h] [rbp-7Ch]
  int v789; // [rsp+88h] [rbp-78h]
  void *v790; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v791; // [rsp+98h] [rbp-68h]
  unsigned int v792; // [rsp+9Ch] [rbp-64h]
  __int128 v793; // [rsp+A0h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v795; // [rsp+B8h] [rbp-48h]
  unsigned int v796; // [rsp+BCh] [rbp-44h]
  DirectUI *v797; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v798; // [rsp+C8h] [rbp-38h]
  char *v799; // [rsp+D0h] [rbp-30h] BYREF
  void *v800; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v801; // [rsp+E0h] [rbp-20h]
  unsigned int v802; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v803; // [rsp+E8h] [rbp-18h] BYREF
  void *v804; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v805; // [rsp+F8h] [rbp-8h]
  __int128 v806; // [rsp+100h] [rbp+0h]
  unsigned int v807; // [rsp+110h] [rbp+10h]
  LPVOID v808; // [rsp+118h] [rbp+18h]
  LPVOID v809; // [rsp+120h] [rbp+20h]
  int v810; // [rsp+128h] [rbp+28h]
  int v811; // [rsp+12Ch] [rbp+2Ch]
  int v812; // [rsp+130h] [rbp+30h]
  LPVOID v813; // [rsp+138h] [rbp+38h] BYREF
  int v814; // [rsp+140h] [rbp+40h]
  unsigned int v815; // [rsp+144h] [rbp+44h]
  unsigned int v816; // [rsp+148h] [rbp+48h]
  unsigned int v817; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v818; // [rsp+150h] [rbp+50h]
  unsigned int v819; // [rsp+154h] [rbp+54h]
  unsigned int v820; // [rsp+158h] [rbp+58h]
  unsigned int v821; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v822; // [rsp+160h] [rbp+60h] BYREF
  LPVOID v823; // [rsp+168h] [rbp+68h]
  int v824; // [rsp+170h] [rbp+70h]
  int v825; // [rsp+174h] [rbp+74h]
  unsigned int v826; // [rsp+178h] [rbp+78h] BYREF
  int v827; // [rsp+17Ch] [rbp+7Ch]
  DirectUI *v828; // [rsp+180h] [rbp+80h]
  DirectUI *v829; // [rsp+188h] [rbp+88h]
  __int128 v830; // [rsp+190h] [rbp+90h]
  unsigned int v831; // [rsp+1A0h] [rbp+A0h]
  unsigned int v832; // [rsp+1A4h] [rbp+A4h]
  int v833; // [rsp+1A8h] [rbp+A8h] BYREF
  int v834; // [rsp+1B0h] [rbp+B0h]
  unsigned int v835; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v836; // [rsp+1B8h] [rbp+B8h]
  unsigned int v837; // [rsp+1BCh] [rbp+BCh]
  int v838; // [rsp+1C0h] [rbp+C0h] BYREF
  int v839; // [rsp+1C8h] [rbp+C8h]
  int v840; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v841; // [rsp+1D8h] [rbp+D8h]
  int v842; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v843; // [rsp+1E8h] [rbp+E8h]
  unsigned int v844; // [rsp+1ECh] [rbp+ECh] BYREF
  LPVOID v845; // [rsp+1F0h] [rbp+F0h]
  LPVOID v846; // [rsp+1F8h] [rbp+F8h]
  int v847; // [rsp+200h] [rbp+100h]
  LPVOID lpMem; // [rsp+208h] [rbp+108h]
  int v849; // [rsp+210h] [rbp+110h]
  int v850; // [rsp+214h] [rbp+114h]
  int v851; // [rsp+218h] [rbp+118h]
  int v852; // [rsp+21Ch] [rbp+11Ch]
  LPVOID v853; // [rsp+220h] [rbp+120h]
  int v854; // [rsp+228h] [rbp+128h]
  int *v855; // [rsp+230h] [rbp+130h] BYREF
  int v856; // [rsp+238h] [rbp+138h]
  int v857; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v858; // [rsp+240h] [rbp+140h]
  int v859; // [rsp+244h] [rbp+144h]
  int v860; // [rsp+248h] [rbp+148h]
  int v861; // [rsp+24Ch] [rbp+14Ch]
  int v862; // [rsp+250h] [rbp+150h]
  unsigned int v863; // [rsp+254h] [rbp+154h]
  unsigned int v864; // [rsp+258h] [rbp+158h]
  unsigned int v865; // [rsp+25Ch] [rbp+15Ch]
  int v866; // [rsp+260h] [rbp+160h]
  unsigned int v867; // [rsp+264h] [rbp+164h]
  size_t Size; // [rsp+268h] [rbp+168h]
  size_t v869; // [rsp+270h] [rbp+170h]
  size_t v870; // [rsp+278h] [rbp+178h]
  size_t v871; // [rsp+280h] [rbp+180h]
  unsigned __int64 v872; // [rsp+288h] [rbp+188h]
  unsigned __int64 v873; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v874; // [rsp+298h] [rbp+198h]
  unsigned __int64 v875; // [rsp+2A0h] [rbp+1A0h]
  DirectUI *v876; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v877; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v878; // [rsp+2B8h] [rbp+1B8h] BYREF
  void *v879; // [rsp+2C0h] [rbp+1C0h]
  __int64 v880; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v881; // [rsp+2D0h] [rbp+1D0h]
  void *v882; // [rsp+2D8h] [rbp+1D8h]
  void *v883; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v884; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v885; // [rsp+2F0h] [rbp+1F0h]
  __int64 v886; // [rsp+2F8h] [rbp+1F8h]
  int v887; // [rsp+300h] [rbp+200h]
  void *v888; // [rsp+308h] [rbp+208h]
  __int64 v889; // [rsp+310h] [rbp+210h]
  __int64 *v890; // [rsp+318h] [rbp+218h]
  void *v891; // [rsp+320h] [rbp+220h]
  __int64 v892; // [rsp+328h] [rbp+228h]
  int *v893; // [rsp+330h] [rbp+230h]
  __int64 *v894; // [rsp+338h] [rbp+238h]
  _DWORD *v895; // [rsp+340h] [rbp+240h]
  __int64 *v896; // [rsp+348h] [rbp+248h]
  unsigned int *v897; // [rsp+350h] [rbp+250h]
  __int64 v898; // [rsp+358h] [rbp+258h]
  __int64 *v899; // [rsp+360h] [rbp+260h]
  __int64 *v900; // [rsp+368h] [rbp+268h]
  HMODULE phModule; // [rsp+370h] [rbp+270h] BYREF
  __int64 v902; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  __int64 v904; // [rsp+388h] [rbp+288h]
  void *v905; // [rsp+390h] [rbp+290h]
  __int64 v906; // [rsp+398h] [rbp+298h]
  _DWORD *v907; // [rsp+3A0h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD *v909; // [rsp+3B0h] [rbp+2B0h]
  int v910; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v911[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v912; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v913; // [rsp+3D4h] [rbp+2D4h]
  int v914; // [rsp+3D8h] [rbp+2D8h]
  _QWORD v915[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v916; // [rsp+3F0h] [rbp+2F0h]
  unsigned int v917; // [rsp+3F4h] [rbp+2F4h]
  int v918; // [rsp+3F8h] [rbp+2F8h]
  __int64 v919; // [rsp+400h] [rbp+300h]
  _QWORD *v920; // [rsp+408h] [rbp+308h]
  int *v921; // [rsp+410h] [rbp+310h]
  DWORD pcbData; // [rsp+418h] [rbp+318h] BYREF
  DWORD v923; // [rsp+41Ch] [rbp+31Ch] BYREF
  int pvData; // [rsp+420h] [rbp+320h] BYREF
  int v925; // [rsp+424h] [rbp+324h]
  CLSID pclsid; // [rsp+428h] [rbp+328h] BYREF
  OLECHAR sz[104]; // [rsp+440h] [rbp+340h] BYREF

  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], a2);
  LODWORD(v5) = 0;
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    pcbData = 4;
    v6 = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2);
    v7 = SHGetValueW(v6[1], 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData);
    v8 = v7 < 0;
    if ( v7 > 0 )
      v8 = 1;
    if ( v8 )
      goto LABEL_5;
    v17 = pvData;
  }
  else
  {
    v17 = REST_HIDERUNASVERB;
    pvData = 1073741948;
  }
  if ( SHRestricted(v17) )
    return 1;
LABEL_5:
  v836 = 0;
  v923 = 200;
  v9 = 0;
  v10 = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2);
  v11 = SHGetValueW(v10[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &v923);
  v12 = v11 < 0;
  if ( v11 > 0 )
    v12 = 1;
  if ( v12 || !sz[0] || CLSIDFromString(sz, &pclsid) < 0 || (v836 = SHWindowsPolicy(&pclsid), (v9 = v836) == 0) )
  {
    v923 = 200;
    v13 = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2);
    v14 = SHGetValueW(v13[1], 0LL, L"SuppressionSlapiPolicy", 0LL, sz, &v923);
    v15 = v14 < 0;
    if ( v14 > 0 )
      v15 = 1;
    if ( !v15 )
    {
      v855 = 0LL;
      v811 = 0;
      v834 = 0;
      v813 = 0LL;
      v825 = 0;
      v841 = 0;
      v18 = LocalAlloc(0x40u, 4uLL);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v813, v18);
      v879 = v813;
      if ( !v813 )
      {
        v19 = -2147024882;
LABEL_1037:
        v774 = v814;
LABEL_1038:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v813);
        if ( v19 >= 0 )
        {
          if ( v774 == 4 )
          {
            v925 = *v855;
LABEL_1051:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v855);
            if ( v811 < (int)v5 )
            {
              return v836;
            }
            else
            {
              v9 = (unsigned int)v5;
              LOBYTE(v9) = v925 == (_DWORD)v5;
            }
            return v9;
          }
        }
        else
        {
          switch ( v19 )
          {
            case -805306316:
              v19 = -1073418222;
LABEL_1041:
              v811 = v19;
              goto LABEL_1051;
            case -805306139:
            case -1073425151:
              v19 = -1073418201;
              break;
            case -805306306:
              v19 = -1073418200;
              goto LABEL_1041;
          }
          if ( v19 != -2147024774 )
            goto LABEL_1041;
        }
        v811 = -1073418210;
        goto LABEL_1051;
      }
      v782 = 0uLL;
      v20 = 0LL;
      v806 = 0uLL;
      v21 = 0LL;
      Src = &unk_180708820;
      v839 = 0;
      v812 = 0;
      Size = 160LL;
      ProcessHeap = GetProcessHeap();
      v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
      v810 = -1;
      v5 = v23;
      v19 = -1073741801;
      if ( !v23 )
      {
        v775 = -1073741801;
LABEL_625:
        v434 = (void *)*((_QWORD *)&v782 + 1);
        *(_QWORD *)&v782 = 0LL;
        if ( *((_QWORD *)&v782 + 1) )
        {
          v435 = GetProcessHeap();
          HeapFree(v435, 0, v434);
          *((_QWORD *)&v782 + 1) = 0LL;
        }
        v436 = (void *)*((_QWORD *)&v806 + 1);
        *(_QWORD *)&v806 = 0LL;
        if ( *((_QWORD *)&v806 + 1) )
        {
          v437 = GetProcessHeap();
          HeapFree(v437, 0, v436);
          *((_QWORD *)&v806 + 1) = 0LL;
        }
        if ( v20 )
        {
          v438 = GetProcessHeap();
          HeapFree(v438, 0, v20);
        }
        if ( v21 )
        {
          v439 = GetProcessHeap();
          HeapFree(v439, 0, v21);
        }
        if ( v19 < 0 )
          goto LABEL_1037;
        if ( !v825 )
        {
LABEL_1036:
          v774 = v834;
          v884 = v841;
          v855 = (int *)v879;
          v813 = 0LL;
          goto LABEL_1038;
        }
        v778 = 0LL;
        v793 = 0uLL;
        v440 = 0LL;
        v441 = 0LL;
        v830 = 0uLL;
        v814 = 0;
        v888 = &unk_180708820;
        v869 = 160LL;
        v442 = GetProcessHeap();
        v443 = HeapAlloc(v442, 8u, 0xA0uLL);
        v444 = v443;
        if ( !v443 )
          goto LABEL_1027;
        memcpy_0(v443, v888, v869);
        v445 = (unsigned int)v869;
        v440 = v444;
        v779 = v444;
        v871 = 8LL;
        v883 = &unk_180708960;
        v446 = GetProcessHeap();
        v447 = HeapAlloc(v446, 8u, 8uLL);
        v448 = v447;
        if ( !v447 )
        {
          v441 = v778;
          goto LABEL_1027;
        }
        memcpy_0(v447, v883, v871);
        v449 = v871;
        v778 = v448;
        v881 = __rdtsc();
        dwBytes[0] = 0;
        if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes[1]) < 0 )
          goto LABEL_650;
        v827 = dwBytes[1];
        if ( (int)RtlUIntAdd(0LL, dwBytes[1], dwBytes) < 0 )
          goto LABEL_650;
        if ( (int)RtlUIntAdd(v450, (unsigned int)v445, &dwBytes[1]) < 0 )
          goto LABEL_650;
        v827 = dwBytes[1];
        v451 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
        if ( (v453 | v451) < 0 )
          goto LABEL_650;
        if ( (int)RtlUIntAdd(v452, v449, &dwBytes[1]) < 0 )
          goto LABEL_650;
        v827 = dwBytes[1];
        v454 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
        if ( (v456 | v454) < 0 )
          goto LABEL_650;
        if ( (int)RtlUIntAdd(v455, 8LL, &dwBytes[1]) < 0 )
          goto LABEL_650;
        v827 = dwBytes[1];
        v457 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
        if ( (v458 | v457) < 0 )
          goto LABEL_650;
        DWORD1(v793) = dwBytes[0];
        v459 = dwBytes[0];
        v460 = GetProcessHeap();
        v461 = HeapAlloc(v460, 8u, v459);
        v462 = 0LL;
        if ( !v461 )
          goto LABEL_650;
        *((_QWORD *)&v793 + 1) = v461;
        LODWORD(v793) = 0;
        v840 = 4;
        if ( &v840 )
        {
          v463 = RtlULongLongAdd(v461, 4LL, &v800);
          if ( v463 < 0 || v464 + 2 > (_DWORD *)((char *)v464 + DWORD1(v793)) )
            goto LABEL_650;
          v465 = v800;
          *v464 = 4;
          *v465 = v840;
          LODWORD(v793) = v793 + 1;
        }
        else
        {
          v463 = -1073741811;
        }
        if ( v463 < 0 )
          goto LABEL_650;
        if ( (_DWORD)v445 )
        {
          if ( *((_QWORD *)&v793 + 1) == v462 )
          {
            if ( (int)RtlUIntAdd(4LL, (unsigned int)v445, &dwBytes[1]) < 0 )
              goto LABEL_650;
            v849 = dwBytes[1];
            if ( (int)RtlUIntAdd(DWORD1(v793), dwBytes[1], (char *)&v793 + 4) < 0 )
              goto LABEL_650;
            LODWORD(v793) = v793 + 1;
            goto LABEL_667;
          }
          v466 = (unsigned int *)*((_QWORD *)&v793 + 1);
          pcchLength = *((_QWORD *)&v793 + 1);
          if ( (unsigned int)v793 > (unsigned int)v462 )
          {
            while ( (int)RtlUIntAdd(4LL, *v466, &dwBytes[1]) >= 0 )
            {
              v849 = dwBytes[1];
              if ( (int)RtlULongLongAdd(v467, dwBytes[1], &pcchLength) < 0 )
                break;
              v466 = (unsigned int *)pcchLength;
              if ( v468 + 1 >= (unsigned int)v793 )
                goto LABEL_662;
            }
            goto LABEL_650;
          }
LABEL_662:
          v469 = RtlULongLongAdd(v466, 4LL, &v800);
          if ( v469 < 0 || (unsigned __int64)v470 + v445 + 4 > *((_QWORD *)&v793 + 1) + (unsigned __int64)DWORD1(v793) )
            goto LABEL_650;
          v471 = v800;
          *v470 = v445;
          memcpy_0(v471, v444, v445);
          LODWORD(v793) = v793 + 1;
          v462 = 0LL;
        }
        else
        {
          v469 = -1073741811;
        }
        if ( v469 < 0 )
          goto LABEL_650;
LABEL_667:
        if ( v449 )
        {
          if ( *((_QWORD *)&v793 + 1) == v462 )
          {
            if ( (int)RtlUIntAdd(4LL, v449, &dwBytes[1]) < 0 )
              goto LABEL_650;
            v847 = dwBytes[1];
            if ( (int)RtlUIntAdd(DWORD1(v793), dwBytes[1], (char *)&v793 + 4) < 0 )
              goto LABEL_650;
            LODWORD(v793) = v793 + 1;
LABEL_681:
            v873 = v881;
            if ( !&v873 )
            {
              v481 = -1073741811;
LABEL_694:
              if ( v481 >= 0 )
                goto LABEL_695;
              goto LABEL_650;
            }
            if ( *((_QWORD *)&v793 + 1) == v462 )
            {
              if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes[1]) >= 0 )
              {
                v857 = dwBytes[1];
                if ( (int)RtlUIntAdd(DWORD1(v793), dwBytes[1], (char *)&v793 + 4) >= 0 )
                {
                  LODWORD(v793) = v793 + 1;
LABEL_695:
                  if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes[1]) >= 0 )
                  {
                    v859 = dwBytes[1];
                    if ( (int)RtlUIntAdd(v484, 8LL, &v790) >= 0 )
                    {
                      v859 = (int)v790;
                      if ( (int)RtlUIntAdd(v485, (unsigned int)v790, &dwBytes[1]) >= 0 )
                      {
                        v487 = v486;
                        v845 = v486;
                        v808 = v486;
                        v488 = (unsigned int)v486;
                        pcchLength = (size_t)v486;
                        v489 = (int)v486;
                        LODWORD(v790) = (_DWORD)v486;
                        v809 = v486;
                        v795 = (unsigned int)v486;
                        v823 = v486;
                        v813 = v486;
                        v805 = (unsigned int)v486;
                        v875 = __rdtsc();
                        v802 = 8;
                        v491 = RtlUIntAdd(8LL, DWORD1(v793), &v802);
                        if ( v491 >= 0 )
                        {
                          v493 = (v802 + 7) & 0xFFFFFFF8;
                          if ( v493 >= v802 )
                          {
                            v802 = (v802 + 7) & 0xFFFFFFF8;
                            v494 = v493;
                            v495 = GetProcessHeap();
                            v496 = (char *)HeapAlloc(v495, 8u, v494);
                            v492 = 0LL;
                            v497 = v496;
                            if ( v496 )
                            {
                              v781 = (size_t)v496;
                              *(_DWORD *)v496 = v793;
                              v491 = RtlULongLongAdd(v496, 4LL, &v781);
                              if ( v491 >= 0 )
                              {
                                v498 = v781;
                                *(_DWORD *)v781 = DWORD1(v793);
                                v491 = RtlULongLongAdd(v498, v490, &v781);
                                if ( v491 >= 0 )
                                {
                                  *(_QWORD *)&v497[v802 - 8] = v875;
                                  memcpy_0((void *)v781, *((const void **)&v793 + 1), DWORD1(v793));
                                  v488 = v802;
                                  v492 = 0LL;
                                  v808 = v497;
                                  v497 = 0LL;
                                }
                              }
                              if ( v497 )
                              {
                                v499 = GetProcessHeap();
                                HeapFree(v499, 0, v497);
                                v492 = 0LL;
                              }
                            }
                            else
                            {
                              v491 = -1073741801;
                            }
                            v487 = (unsigned __int8 *)v808;
                          }
                          else
                          {
                            v491 = -1073741675;
                          }
                        }
                        v500 = v491 | 0x10000000;
                        if ( v500 < 0 )
                          goto LABEL_982;
                        v896 = v492;
                        v501 = v492;
                        v898 = (__int64)v492;
                        v900 = v492;
                        v902 = (__int64)v492;
                        v853 = v492;
                        v894 = v492;
                        v804 = v492;
                        if ( v487 )
                        {
                          v503 = v488;
                          v781 = v488;
                          if ( v488
                            && (v504 = DirectUI::HAlloc((DirectUI *)(v488 + 8LL), v490),
                                v799 = v504,
                                (v505 = v504) != 0LL) )
                          {
                            v506 = 0;
                            v507 = 0LL;
                            v780 = 0;
                            if ( v503 )
                            {
                              do
                                v506 ^= v487[v507++];
                              while ( v507 < v503 );
                              v780 = v506;
                            }
                            v508 = -1;
                            v783 = 0;
                            v509 = v487;
                            v787 = -1;
                            dwBytes[0] = 0;
                            v510 = 0;
                            v511 = v504;
                            v791 = 0;
                            v512 = v503 & 7;
                            if ( (v503 & 7) != 0 )
                            {
                              v783 = 0;
                              dwBytes[0] = 0;
                              v513 = 0;
                              v514 = 56;
                              do
                              {
                                v515 = *v509;
                                if ( v510 >= 4 )
                                {
                                  v516 = dwBytes[0];
                                  v513 |= v515 << v514;
                                }
                                else
                                {
                                  v516 = (v515 << (v514 - 32)) | dwBytes[0];
                                  dwBytes[0] = v516;
                                }
                                ++v509;
                                ++v510;
                                v514 -= 8;
                              }
                              while ( v510 < v512 );
                              v783 = v513;
                              v517 = v513 ^ 0x90DDC3B0;
                              v510 = v516 ^ 0xE0E72D5C;
                              v787 = v517;
                              v791 = v516 ^ 0xE0E72D5C;
                              v518 = 0;
                              if ( (v503 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v518 >= 4 )
                                  {
                                    v517 = __ROL4__(v517, 8);
                                    *v511 = v517;
                                  }
                                  else
                                  {
                                    v510 = __ROL4__(v510, 8);
                                    *v511 = v510;
                                  }
                                  ++v511;
                                  ++v518;
                                }
                                while ( v518 < v512 );
                                v510 = v791;
                                v517 = v787;
                              }
                              v519 = v512 - 4;
                              if ( v512 - 4 <= 0 )
                              {
                                v787 = 0;
                                v508 = 0;
                                if ( v519 < 0 )
                                {
                                  v510 = (unsigned int)v510 >> (-8 * v519) << (-8 * v519);
                                  v791 = v510;
                                }
                              }
                              else
                              {
                                v508 = v517 >> (8 * (4 - v519)) << (8 * (4 - v519));
                                v787 = v508;
                              }
                            }
                            v520 = v503 >> 3;
                            if ( v503 >> 3 )
                            {
                              v521 = v783;
                              v522 = v511 + 7;
                              v523 = dwBytes[0];
                              v524 = v509 + 2;
                              v525 = v520;
                              do
                              {
                                v526 = *(v524 - 1) | (*(v524 - 2) << 8);
                                v527 = v524[2] << 8;
                                v528 = *v524;
                                v524 += 8;
                                v529 = *(v524 - 7) | ((v528 | (v526 << 8)) << 8);
                                v530 = *(v524 - 3) | ((*(v524 - 4) | ((*(v524 - 5) | v527) << 8)) << 8);
                                v531 = v530 ^ v508;
                                v532 = v529 ^ (__ROR4__(v531, 5) + 18333 * __ROL4__(-1972736996 - v531, 11)) ^ v510;
                                v533 = (47098 * (v532 ^ 0x479D)) ^ __ROR4__(v532, 1) ^ v531;
                                v534 = __ROR4__(v533, 1) ^ (27676 * __ROL4__(v533 ^ 0x8A6A, 2)) ^ v532;
                                v535 = (35434 * __ROL4__(v534 ^ 0xB7FA479D, 5) - (v534 >> 8)) ^ v533;
                                v536 = (v535 >> 1) ^ (18333 * (v535 ^ 0x8A6A)) ^ v534;
                                v537 = (v536 >> 2) ^ (47098 * __ROL4__(v536 - 18333, 5)) ^ v535;
                                v538 = (__ROL4__(v537, 14) + 27676 * __ROL4__(v537 ^ 0xB7FA, 1)) ^ v536;
                                v539 = v537 ^ (v538 - 35434) ^ 0xB7FA479D;
                                v540 = (47098 * (__ROR4__(v539, 8) - 18333)) ^ v538;
                                v541 = v540 ^ v539 ^ 0x3D902B81;
                                v542 = __ROR4__(v541, 9) ^ (27676 * __ROR4__(-1208334435 - v541, 4)) ^ v540;
                                v543 = ((v542 >> 13) + 35434 * __ROL4__(v542 ^ 0x479D, 6)) ^ v541;
                                v544 = (v543 >> 15) ^ (18333 * __ROL4__(v543 - 27676, 3)) ^ (v543 + 1972718663) ^ v542;
                                v545 = (47098 * (v544 - 27676) - (v544 >> 13)) ^ v543;
                                v546 = __ROR4__(v545, 11) ^ (27676 * __ROR4__(-1208334435 - v545, 9)) ^ v544;
                                v547 = (v546 + 1208299001) ^ v545;
                                v548 = (18333 * (v547 ^ 0xB7FA) - __ROR4__(v547, 7)) ^ v546;
                                v549 = (47098 * __ROL4__(v548 ^ 0x8A6A, 4) - __ROR4__(v548, 16)) ^ v547;
                                v550 = (__ROR4__(v549, 4) + 27676 * __ROR4__(-1208334435 - v549, 10)) ^ v548;
                                v551 = __ROR4__(v550, 9) ^ (35434 * __ROR4__(v550 + 1208334435, 4)) ^ v549;
                                v552 = (18333 * __ROL4__(v551 ^ 0x8A6A6C1C, 8) - __ROL4__(v551, 2)) ^ v550;
                                v553 = (47098 * __ROR4__(-1972736996 - v552, 11) - __ROR4__(v552, 12)) ^ v551;
                                v554 = (v553 >> 8) ^ (27676 * (v553 ^ 0xB7FA)) ^ v552;
                                v791 = v523 ^ v554;
                                v523 = v529;
                                v787 = v521 ^ v554 ^ v553 ^ 0x3D902B81;
                                v521 = v530;
                                *(v522 - 4) = v791;
                                v791 = __ROR4__(v791, 8);
                                *v522 = v787;
                                v787 = __ROR4__(v787, 8);
                                *(v522 - 5) = v791;
                                v791 = __ROR4__(v791, 8);
                                *(v522 - 1) = v787;
                                v787 = __ROR4__(v787, 8);
                                *(v522 - 6) = v791;
                                v791 = __ROR4__(v791, 8);
                                *(v522 - 2) = v787;
                                v787 = __ROR4__(v787, 8);
                                *(v522 - 7) = v791;
                                *(v522 - 3) = v787;
                                v522 += 8;
                                v510 = __ROR4__(v791, 8);
                                v508 = __ROR4__(v787, 8);
                                v791 = v510;
                                v787 = v508;
                                --v525;
                              }
                              while ( v525 );
                              v506 = v780;
                              v19 = v775;
                              v501 = v804;
                              v503 = v781;
                              v505 = v799;
                            }
                            v555 = v503 + 8;
                            *(_QWORD *)&v505[v503] = v506;
                            v853 = v505;
                            v894 = (__int64 *)(v503 + 8);
                            v896 = &qword_180708968;
                            v898 = 8LL;
                            v902 = 160LL;
                            v900 = (__int64 *)xmmword_1807088C0;
                            v556 = GetProcessHeap();
                            v557 = HeapAlloc(v556, 8u, 0x30uLL);
                            v558 = v557;
                            if ( v557 )
                            {
                              *v557 = v555;
                              v559 = GetProcessHeap();
                              v560 = HeapAlloc(v559, 8u, v555);
                              if ( !v560 )
                                goto LABEL_743;
                              *((_QWORD *)v558 + 1) = v560;
                              memcpy_0(v560, v505, v555);
                              v558[4] = 160;
                              v561 = GetProcessHeap();
                              v562 = HeapAlloc(v561, 8u, 0xA0uLL);
                              if ( !v562 )
                                goto LABEL_743;
                              *((_QWORD *)v558 + 3) = v562;
                              *v562 = xmmword_1807088C0[0];
                              v562[1] = xmmword_1807088C0[1];
                              v562[2] = xmmword_1807088C0[2];
                              v562[3] = xmmword_1807088C0[3];
                              v562[4] = xmmword_1807088C0[4];
                              v562[5] = xmmword_1807088C0[5];
                              v562[6] = xmmword_1807088C0[6];
                              v562[7] = xmmword_1807088C0[7];
                              v562[8] = xmmword_1807088C0[8];
                              v562[9] = xmmword_1807088C0[9];
                              v558[8] = 8;
                              v563 = GetProcessHeap();
                              v564 = HeapAlloc(v563, 8u, 8uLL);
                              if ( v564 )
                              {
                                *((_QWORD *)v558 + 5) = v564;
                                v501 = v558;
                                *v564 = qword_180708968;
                                v502 = 0;
                                v558 = 0LL;
                              }
                              else
                              {
LABEL_743:
                                v502 = -1073741801;
                              }
                              if ( v558 )
                              {
                                v565 = (void *)*((_QWORD *)v558 + 1);
                                if ( v565 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v565);
                                  *((_QWORD *)v558 + 1) = 0LL;
                                }
                                v567 = (void *)*((_QWORD *)v558 + 3);
                                if ( v567 )
                                {
                                  v568 = GetProcessHeap();
                                  HeapFree(v568, 0, v567);
                                  *((_QWORD *)v558 + 3) = 0LL;
                                }
                                v569 = (void *)*((_QWORD *)v558 + 5);
                                if ( v569 )
                                {
                                  v570 = GetProcessHeap();
                                  HeapFree(v570, 0, v569);
                                  *((_QWORD *)v558 + 5) = 0LL;
                                }
                                v571 = GetProcessHeap();
                                HeapFree(v571, 0, v558);
                              }
                            }
                            else
                            {
                              v502 = -1073741801;
                            }
                            if ( v502 >= 0 )
                            {
                              v845 = v501;
                              v501 = 0LL;
                            }
                          }
                          else
                          {
                            v502 = -1073741823;
                          }
                          v572 = v853;
                          if ( v853 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v572);
                            v853 = 0LL;
                          }
                          if ( v501 )
                          {
                            v574 = (void *)v501[1];
                            if ( v574 )
                            {
                              v575 = GetProcessHeap();
                              HeapFree(v575, 0, v574);
                              v501[1] = 0LL;
                            }
                            v576 = (void *)v501[3];
                            if ( v576 )
                            {
                              v577 = GetProcessHeap();
                              HeapFree(v577, 0, v576);
                              v501[3] = 0LL;
                            }
                            v578 = (void *)v501[5];
                            if ( v578 )
                            {
                              v579 = GetProcessHeap();
                              HeapFree(v579, 0, v578);
                              v501[5] = 0LL;
                            }
                            v580 = GetProcessHeap();
                            HeapFree(v580, 0, v501);
                          }
                          v489 = (int)v790;
                        }
                        else
                        {
                          v502 = -1073741811;
                        }
                        v500 = v502 | 0x10000000;
                        if ( v500 < 0 )
                          goto LABEL_982;
                        v581 = (const void **)v845;
                        dwBytes[0] = 4;
                        v582 = RtlUIntAdd(4LL, *(unsigned int *)v845, dwBytes);
                        if ( v582 < 0
                          || (v582 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes), v582 < 0)
                          || (v582 = RtlUIntAdd(dwBytes[0], *((unsigned int *)v581 + 4), dwBytes), v582 < 0)
                          || (v582 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes), v582 < 0) )
                        {
                          v584 = v824;
                        }
                        else
                        {
                          v582 = RtlUIntAdd(dwBytes[0], *((unsigned int *)v581 + 8), dwBytes);
                          v584 = v824;
                          if ( v582 >= 0 )
                            v584 = dwBytes[0];
                          v824 = v584;
                        }
                        if ( v582 >= 0 )
                        {
                          v585 = v584;
                          v586 = GetProcessHeap();
                          v587 = HeapAlloc(v586, 8u, v585);
                          v583 = 0LL;
                          v588 = v587;
                          if ( v587 )
                          {
                            v790 = v587;
                            *v587 = *(_DWORD *)v581;
                            v582 = RtlULongLongAdd(v587, 4LL, &v790);
                            if ( v582 >= 0 )
                            {
                              memcpy_0(v790, v581[1], *(unsigned int *)v581);
                              v589 = RtlULongLongAdd(v790, *(unsigned int *)v581, &v790);
                              v583 = 0LL;
                              v582 = v589;
                              if ( v589 >= 0 )
                              {
                                v590 = v790;
                                *(_DWORD *)v790 = *((_DWORD *)v581 + 4);
                                v582 = RtlULongLongAdd(v590, 4LL, &v790);
                                if ( v582 >= 0 )
                                {
                                  memcpy_0(v790, v581[3], *((unsigned int *)v581 + 4));
                                  v591 = RtlULongLongAdd(v790, *((unsigned int *)v581 + 4), &v790);
                                  v583 = 0LL;
                                  v582 = v591;
                                  if ( v591 >= 0 )
                                  {
                                    v592 = v790;
                                    *(_DWORD *)v790 = *((_DWORD *)v581 + 8);
                                    v582 = RtlULongLongAdd(v592, 4LL, &v790);
                                    if ( v582 >= 0 )
                                    {
                                      memcpy_0(v790, v581[5], *((unsigned int *)v581 + 8));
                                      v593 = RtlULongLongAdd(v790, *((unsigned int *)v581 + 8), &v790);
                                      v583 = 0LL;
                                      v582 = v593;
                                      if ( v593 >= 0 )
                                      {
                                        v489 = v824;
                                        pcchLength = (size_t)v588;
                                        v588 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v588 )
                            {
                              v594 = GetProcessHeap();
                              HeapFree(v594, 0, v588);
                              v583 = 0LL;
                            }
                          }
                          else
                          {
                            v582 = -1073741801;
                          }
                        }
                        v500 = v582 | 0x10000000;
                        if ( v500 < 0 )
                          goto LABEL_982;
                        v904 = v583;
                        v595 = 0;
                        v861 = v583;
                        v863 = 0;
                        v906 = 0LL;
                        v826 = 8;
                        v596 = RtlUIntAdd(8LL, dwBytes[1], &v826);
                        v500 = v596 | 0x10000000;
                        if ( v596 >= 0 )
                        {
                          v598 = (v826 + 7) & 0xFFFFFFF8;
                          if ( v598 >= v826 )
                          {
                            v835 = (v826 + 7) & 0xFFFFFFF8;
                            v599 = RtlUIntAdd(v598, v597, &v835);
                            v600 = v843;
                            v500 = v599;
                            if ( v599 >= 0 )
                              v600 = v835;
                            v843 = v600;
                          }
                          else
                          {
                            v500 = -1073741675;
                          }
                          if ( v500 < 0 )
                            goto LABEL_982;
                          if ( !*((_QWORD *)&v793 + 1) || (unsigned int)v793 <= 1 )
                            goto LABEL_823;
                          v601 = (unsigned int *)*((_QWORD *)&v793 + 1);
                          *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v793 + 1);
                          while ( 1 )
                          {
                            v602 = *v601;
                            v500 = RtlULongLongAdd(v601, 4LL, &dwBytes[1]);
                            if ( v500 < 0 )
                              break;
                            v500 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v602, &dwBytes[1]);
                            if ( v500 < 0 )
                              break;
                            v601 = *(unsigned int **)&dwBytes[1];
                            if ( v603 != -1 )
                            {
                              v500 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                              if ( v500 >= 0 )
                              {
                                v605 = *(_QWORD *)&dwBytes[1];
                                v861 = v604;
                                if ( !v604 )
                                  v605 = 0LL;
                                v904 = v605;
                              }
                              break;
                            }
                          }
                          if ( v500 < 0 )
                            goto LABEL_982;
                          if ( (unsigned int)v793 > 2 )
                          {
                            v606 = (unsigned int *)*((_QWORD *)&v793 + 1);
                            *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v793 + 1);
                            while ( 1 )
                            {
                              v607 = *v606;
                              v500 = RtlULongLongAdd(v606, 4LL, &dwBytes[1]);
                              if ( v500 < 0 )
                                break;
                              v500 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v607, &dwBytes[1]);
                              if ( v500 < 0 )
                                break;
                              v606 = *(unsigned int **)&dwBytes[1];
                              if ( (unsigned int)(v609 + 1) >= 2 )
                              {
                                v500 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                                if ( v500 >= 0 )
                                {
                                  v611 = *(_QWORD *)&dwBytes[1];
                                  v595 = v610;
                                  if ( !v610 )
                                    v611 = 0LL;
                                  v863 = v610;
                                  v906 = v611;
                                }
                                break;
                              }
                            }
                            if ( v500 < 0 )
                              goto LABEL_982;
                            dwBytes[0] = 4;
                            v500 = RtlUIntAdd(4LL, v608, dwBytes);
                            if ( v500 < 0
                              || (v500 = RtlUIntAdd(dwBytes[0], v612, dwBytes), v500 < 0)
                              || (v500 = RtlUIntAdd(dwBytes[0], v613, dwBytes), v500 < 0)
                              || (v500 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes), v500 < 0) )
                            {
                              v614 = v837;
                            }
                            else
                            {
                              v500 = RtlUIntAdd(dwBytes[0], v595, dwBytes);
                              v614 = v837;
                              if ( v500 >= 0 )
                                v614 = dwBytes[0];
                              v837 = v614;
                            }
                            if ( v500 < 0 )
                              goto LABEL_982;
                            if ( v614 > 0x400000 )
                            {
                              v500 = -2147418113;
LABEL_982:
                              v736 = v808;
                              LODWORD(v5) = 0;
                              if ( v808 )
                              {
                                v737 = GetProcessHeap();
                                HeapFree(v737, 0, v736);
                              }
                              v738 = v845;
                              if ( v845 )
                              {
                                v739 = (void *)*((_QWORD *)v845 + 1);
                                if ( v739 )
                                {
                                  v740 = GetProcessHeap();
                                  HeapFree(v740, 0, v739);
                                  v738[1] = 0LL;
                                }
                                v741 = (void *)v738[3];
                                if ( v741 )
                                {
                                  v742 = GetProcessHeap();
                                  HeapFree(v742, 0, v741);
                                  v738[3] = 0LL;
                                }
                                v743 = (void *)v738[5];
                                if ( v743 )
                                {
                                  v744 = GetProcessHeap();
                                  HeapFree(v744, 0, v743);
                                  v738[5] = 0LL;
                                }
                                v745 = GetProcessHeap();
                                HeapFree(v745, 0, v738);
                                v845 = 0LL;
                              }
                              v746 = (void *)pcchLength;
                              if ( pcchLength )
                              {
                                v747 = GetProcessHeap();
                                HeapFree(v747, 0, v746);
                              }
                              v748 = v809;
                              if ( v809 )
                              {
                                v749 = GetProcessHeap();
                                HeapFree(v749, 0, v748);
                              }
                              v750 = v823;
                              if ( v823 )
                              {
                                v751 = (void *)*((_QWORD *)v823 + 1);
                                if ( v751 )
                                {
                                  v752 = GetProcessHeap();
                                  HeapFree(v752, 0, v751);
                                  v750[1] = 0LL;
                                }
                                v753 = (void *)v750[3];
                                if ( v753 )
                                {
                                  v754 = GetProcessHeap();
                                  HeapFree(v754, 0, v753);
                                  v750[3] = 0LL;
                                }
                                v755 = (void *)v750[5];
                                if ( v755 )
                                {
                                  v756 = GetProcessHeap();
                                  HeapFree(v756, 0, v755);
                                  v750[5] = 0LL;
                                }
                                v757 = GetProcessHeap();
                                HeapFree(v757, 0, v750);
                              }
                              v758 = v813;
                              if ( v813 )
                              {
                                v759 = GetProcessHeap();
                                HeapFree(v759, 0, v758);
                              }
                              if ( v500 >= 0 )
                              {
                                if ( (_DWORD)v830 )
                                {
                                  v760 = (unsigned int *)*((_QWORD *)&v830 + 1);
                                  if ( *((_QWORD *)&v830 + 1) )
                                  {
                                    pcchLength = *((_QWORD *)&v830 + 1);
                                    if ( (int)RtlULongLongAdd(*((_QWORD *)&v830 + 1), 4LL, &pcchLength) >= 0 )
                                    {
                                      v764 = (int *)pcchLength;
                                      v910 = v762;
                                      if ( !v762 )
                                        v764 = 0LL;
                                      v921 = v764;
                                      if ( v762 == (_DWORD)v763 )
                                      {
                                        v814 = *v764;
                                        if ( v814 >= 0 && v761 > 1 )
                                        {
                                          for ( *(_QWORD *)&dwBytes[1] = v760;
                                                (int)RtlULongLongAdd(v760, v763, &dwBytes[1]) >= 0
                                             && (int)RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *v760, &dwBytes[1]) >= 0;
                                                v760 = *(unsigned int **)&dwBytes[1] )
                                          {
                                            if ( v765 != -1 )
                                            {
                                              if ( (int)RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v763, &dwBytes[1]) >= 0 )
                                              {
                                                v767 = *(_QWORD **)&dwBytes[1];
                                                v887 = v766;
                                                if ( !v766 )
                                                  v767 = 0LL;
                                                v920 = v767;
                                                if ( v766 == 8 )
                                                  v919 = *v767;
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
                              v440 = v779;
                              v441 = v778;
                              goto LABEL_1028;
                            }
                            v795 = v614;
                          }
                          else
                          {
LABEL_823:
                            v500 = -1073741811;
                          }
                        }
                        if ( v500 < 0 )
                          goto LABEL_982;
                        v615 = v795;
                        v616 = 0;
                        v617 = GetProcessHeap();
                        v618 = (unsigned int *)HeapAlloc(v617, 8u, v615);
                        if ( v618 )
                        {
                          v619 = v618;
                          v809 = v618;
                        }
                        else
                        {
                          v619 = (unsigned int *)v809;
                          v616 = -1073741801;
                        }
                        v500 = v616 | 0x10000000;
                        if ( v500 < 0 )
                          goto LABEL_982;
                        if ( !pcchLength || !v619 )
                        {
                          v500 = -2147024809;
                          goto LABEL_982;
                        }
                        v911[0] = pcchLength;
                        v913 = v795;
                        v912 = v489;
                        v911[1] = v619;
                        v914 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v621 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                   134LL,
                                   v911,
                                   32LL,
                                   0LL);
                          v622 = v795;
                          v500 = v621 | 0x10000000;
                          if ( v621 >= 0 )
                            v622 = v913;
                          v795 = v622;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v500 = LastError;
                          if ( LastError > 0 )
                            v500 = (unsigned __int16)LastError | 0x80070000;
                          if ( v500 >= 0 )
                            v500 = -2147467259;
                          v622 = v795;
                        }
                        if ( v500 == -805306333 )
                        {
                          v500 = -2147024774;
                          goto LABEL_982;
                        }
                        if ( v500 < 0 )
                          goto LABEL_982;
                        v624 = 0LL;
                        if ( (unsigned int)v622 >= 4 )
                        {
                          v625 = *v619;
                          v626 = v619 + 1;
                          if ( v619 + 1 < v619 )
                            goto LABEL_904;
                          if ( (int)v622 - 4 >= (unsigned int)v625 )
                          {
                            v627 = (unsigned int *)((char *)v626 + v625);
                            v797 = (DirectUI *)((char *)v626 + v625);
                            if ( (unsigned int *)((char *)v626 + v625) < v626 || (unsigned int)v625 >= 0xFFFFFFFC )
                              goto LABEL_904;
                            if ( (unsigned int)(v622 - (v625 + 4)) >= 4 )
                            {
                              v628 = *v627;
                              v629 = v627 + 1;
                              dwBytes[1] = *v627;
                              if ( v627 + 1 < v627 )
                                goto LABEL_904;
                              v630 = v625 + 8;
                              if ( (int)v625 + 8 < (unsigned int)(v625 + 4) )
                                goto LABEL_904;
                              if ( (unsigned int)v622 - v630 >= (unsigned int)v628 )
                              {
                                v631 = (unsigned int *)((char *)v629 + v628);
                                v781 = v628;
                                if ( (unsigned int *)((char *)v629 + v628) >= v629 )
                                {
                                  v632 = v628 + v630;
                                  if ( (unsigned int)v628 + v630 >= v630 )
                                  {
                                    if ( (unsigned int)v622 - v632 < 4 )
                                      goto LABEL_871;
                                    v633 = *v631;
                                    v804 = v631 + 1;
                                    if ( v631 + 1 >= v631 )
                                    {
                                      v634 = v632 + 4;
                                      if ( v632 + 4 >= v632 )
                                      {
                                        if ( (unsigned int)v622 - v634 < (unsigned int)v633 )
                                          goto LABEL_871;
                                        if ( (unsigned int)v633 + v634 >= v634 )
                                        {
                                          if ( (_DWORD)v622 == (_DWORD)v633 + v634
                                            && (unsigned int)(v625 + v633 + v628) + 12LL == (unsigned int)v622 )
                                          {
                                            v635 = GetProcessHeap();
                                            v636 = HeapAlloc(v635, 8u, 0x30uLL);
                                            if ( !v636 )
                                            {
                                              v637 = -1073741801;
LABEL_895:
                                              if ( v637 >= 0 )
                                              {
                                                v823 = v624;
                                                v624 = 0LL;
                                              }
                                              if ( v624 )
                                              {
                                                v655 = (void *)v624[1];
                                                if ( v655 )
                                                {
                                                  v656 = GetProcessHeap();
                                                  HeapFree(v656, 0, v655);
                                                  v624[1] = 0LL;
                                                }
                                                v657 = (void *)v624[3];
                                                if ( v657 )
                                                {
                                                  v658 = GetProcessHeap();
                                                  HeapFree(v658, 0, v657);
                                                  v624[3] = 0LL;
                                                }
                                                v659 = (void *)v624[5];
                                                if ( v659 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v659);
                                                  v624[5] = 0LL;
                                                }
                                                v639 = GetProcessHeap();
                                                HeapFree(v639, 0, v624);
                                              }
LABEL_905:
                                              v500 = v637 | 0x10000000;
                                              if ( v500 < 0 )
                                                goto LABEL_982;
                                              v660 = 0LL;
                                              v829 = 0LL;
                                              v661 = 0;
                                              v877 = 0LL;
                                              dwBytes[1] = 0;
                                              if ( !v823
                                                || (v662 = *((_QWORD *)v823 + 1), (v781 = v662) == 0)
                                                || !*(_DWORD *)v823 )
                                              {
                                                v661 = -1073741811;
                                                goto LABEL_947;
                                              }
                                              v663 = *(unsigned int *)v823;
                                              LODWORD(v790) = 0;
                                              if ( !v663 )
                                                goto LABEL_944;
                                              v664 = v663 - 8;
                                              v804 = (void *)v664;
                                              v665 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v664, v622);
                                              v667 = 0;
                                              v797 = v665;
                                              v668 = v665;
                                              if ( !v665 )
                                              {
                                                v660 = v829;
                                                goto LABEL_944;
                                              }
                                              v788 = 0;
                                              LOBYTE(v666) = 0;
                                              v669 = (unsigned __int8 *)v662;
                                              v780 = 0;
                                              v670 = v665;
                                              v671 = 0;
                                              v672 = v664 & 7;
                                              if ( (v664 & 7) != 0 )
                                              {
                                                v810 = 0;
                                                v785 = -1;
                                                v673 = 0;
                                                v783 = 0;
                                                v674 = 56;
                                                do
                                                {
                                                  v675 = *v669;
                                                  if ( v667 >= 4 )
                                                    v673 |= v675 << v674;
                                                  else
                                                    v671 |= v675 << (v674 - 32);
                                                  ++v669;
                                                  ++v667;
                                                  v674 -= 8;
                                                }
                                                while ( v667 < v672 );
                                                v19 = v775;
                                                v810 = v673;
                                                v783 = v671;
                                                v676 = v671 ^ 0x9612A092;
                                                v677 = v810 ^ 0xEDC2E29B;
                                                v788 = v676;
                                                v785 = v810 ^ 0xEDC2E29B;
                                                v678 = 0;
                                                if ( (v664 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v678 >= 4 )
                                                    {
                                                      v677 = __ROL4__(v677, 8);
                                                      *(_BYTE *)v670 = v677;
                                                    }
                                                    else
                                                    {
                                                      v676 = __ROL4__(v676, 8);
                                                      *(_BYTE *)v670 = v676;
                                                    }
                                                    v670 = (DirectUI *)((char *)v670 + 1);
                                                    ++v678;
                                                  }
                                                  while ( v678 < v672 );
                                                  v676 = v788;
                                                  v677 = v785;
                                                }
                                                v679 = v672 - 4;
                                                if ( v672 - 4 <= 0 )
                                                {
                                                  v671 = 0;
                                                  v785 = 0;
                                                  if ( v679 < 0 )
                                                  {
                                                    v676 = v676 >> (-8 * v679) << (-8 * v679);
                                                    v788 = v676;
                                                  }
LABEL_930:
                                                  v680 = v664 >> 3;
                                                  if ( v664 >> 3 )
                                                  {
                                                    LODWORD(v666) = v783;
                                                    v681 = (char *)v670 + 7;
                                                    v682 = v810;
                                                    v683 = v669 + 2;
                                                    v684 = v680;
                                                    do
                                                    {
                                                      v685 = *(v683 - 1) | (*(v683 - 2) << 8);
                                                      v686 = v683[2] << 8;
                                                      v687 = *v683;
                                                      v683 += 8;
                                                      v688 = *(v683 - 7) | ((v687 | (v685 << 8)) << 8);
                                                      v689 = v688 ^ v676;
                                                      v690 = *(v683 - 3) | ((*(v683 - 4) | ((*(v683 - 5) | v686) << 8)) << 8);
                                                      v691 = v689 ^ v690 ^ v671 ^ 0xA1FA10AF;
                                                      v692 = (__ROL4__(v691, 10) + 3869 * __ROL4__(v691 + 1510006862, 5)) ^ v689;
                                                      v693 = (42495 * __ROR4__(v692 + 67440413, 9) - __ROL4__(v692, 2)) ^ v691;
                                                      v694 = (8114 * (v693 - 3869) - (v693 >> 13)) ^ v692;
                                                      v695 = (1029 * __ROL4__(v694 ^ 0xA5FF, 6) - __ROL4__(v694, 2)) ^ v693;
                                                      v696 = (67440413 - (v695 ^ 0xA5FF1FB2)) ^ v694;
                                                      v697 = (42495 * (v696 ^ 0xF1D)) ^ __ROR4__(v696, 6) ^ v695;
                                                      v698 = (__ROL4__(v697, 2) + 8114 * __ROR4__(v697 + 67440413, 15)) ^ v696;
                                                      v699 = (1029 * __ROR4__(v698 + 1510006862, 14) - __ROL4__(v698, 8)) ^ v697;
                                                      v700 = __ROR4__(v699, 10) ^ (3869 * __ROR4__(
                                                                                            v699 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v698;
                                                      v701 = (v700 >> 10) ^ (42495 * (v700 ^ 0x405)) ^ v699;
                                                      v702 = (1029 * (__ROR4__(~v701, 5) + 8114)) ^ v700;
                                                      v703 = v702 ^ v701 ^ 0xA1FA10AF;
                                                      v704 = (__ROR4__(v703, 16) + 3869
                                                                                 * __ROL4__(v703 - 1510006862, 13)) ^ v702;
                                                      v705 = (42495 * __ROR4__(v704 - 67440413, 6) - __ROR4__(v704, 4)) ^ v703;
                                                      v706 = (8114 * __ROR4__(67440413 - v705, 8) - __ROR4__(v705, 10)) ^ v704;
                                                      v707 = (1029 * (v706 ^ 0x1FB2) + __ROR4__(v706, 11)) ^ v705;
                                                      v708 = v706 ^ (v707 - 3869) ^ 0xA5FF1FB2;
                                                      v709 = (42495 * (v706 ^ (v707 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v708, 7) ^ v707;
                                                      v710 = ((v709 >> 5) + 8114 * (v709 ^ 0xA5FF)) ^ v708;
                                                      v711 = (1029 * (v710 ^ 0xF1D) - __ROR4__(v710, 11)) ^ v709;
                                                      v712 = (__ROL4__(v711, 2) + 3869 * __ROR4__(v711 + 1510006862, 9)) ^ v710;
                                                      v713 = (v712 >> 14) ^ (42495 * (v712 ^ 0xF1D)) ^ v711;
                                                      v785 = v682 ^ v713;
                                                      v682 = v690;
                                                      v714 = (unsigned int)v666 ^ (8114 * __ROL4__(v713 ^ 0x4050F1D, 5)
                                                                                 - (v713 >> 2));
                                                      v666 = (void *)v688;
                                                      v788 = v714 ^ v712;
                                                      *(v681 - 4) = v714 ^ v712;
                                                      v788 = __ROR4__(v788, 8);
                                                      *v681 = v785;
                                                      v681 += 8;
                                                      v785 = __ROR4__(v785, 8);
                                                      *(v681 - 13) = v788;
                                                      v788 = __ROR4__(v788, 8);
                                                      *(v681 - 9) = v785;
                                                      v785 = __ROR4__(v785, 8);
                                                      *(v681 - 14) = v788;
                                                      v788 = __ROR4__(v788, 8);
                                                      *(v681 - 10) = v785;
                                                      v785 = __ROR4__(v785, 8);
                                                      *(v681 - 15) = v788;
                                                      *(v681 - 11) = v785;
                                                      v676 = __ROR4__(v788, 8);
                                                      v671 = __ROR4__(v785, 8);
                                                      v788 = v676;
                                                      v785 = v671;
                                                      --v684;
                                                    }
                                                    while ( v684 );
                                                    LOBYTE(v666) = v780;
                                                    v19 = v775;
                                                    v661 = dwBytes[1];
                                                    v668 = v797;
                                                    v664 = (unsigned __int64)v804;
                                                  }
                                                  for ( i = 0LL; i < v664; ++i )
                                                    LOBYTE(v666) = *((_BYTE *)v668 + i) ^ (unsigned __int8)v666;
                                                  if ( (unsigned __int8)v666 == *(_QWORD *)(v664 + v781) )
                                                  {
                                                    v716 = (int)v790;
                                                    v660 = v668;
                                                    v829 = v668;
                                                    v668 = 0LL;
                                                    v877 = v664;
                                                  }
                                                  else
                                                  {
                                                    v660 = v829;
                                                    v716 = -1073425151;
                                                  }
                                                  if ( v668 )
                                                  {
                                                    DirectUI::HFree(v668, v666);
                                                    v660 = v829;
                                                  }
                                                  if ( v716 >= 0 )
                                                  {
                                                    v813 = v660;
                                                    v660 = 0LL;
                                                    v829 = 0LL;
                                                    v805 = v877;
                                                    goto LABEL_945;
                                                  }
LABEL_944:
                                                  v661 = -1073741823;
LABEL_945:
                                                  if ( v660 )
                                                  {
                                                    v717 = GetProcessHeap();
                                                    HeapFree(v717, 0, v660);
                                                    v829 = 0LL;
                                                  }
LABEL_947:
                                                  v500 = v661 | 0x10000000;
                                                  if ( v500 < 0 )
                                                    goto LABEL_982;
                                                  dwBytes[0] = 0;
                                                  v781 = (size_t)v813;
                                                  if ( v805 >= 4 )
                                                  {
                                                    LODWORD(v790) = *(_DWORD *)v813;
                                                    v719 = RtlULongLongAdd(v813, 4LL, &v781);
                                                    if ( v719 < 0 )
                                                      goto LABEL_981;
                                                    v719 = RtlUIntAdd(0LL, v718, dwBytes);
                                                    if ( v719 < 0 )
                                                      goto LABEL_981;
                                                    if ( v805 - dwBytes[0] >= v721 )
                                                    {
                                                      v722 = *(unsigned int *)v781;
                                                      v719 = RtlULongLongAdd(v781, v720, &v781);
                                                      if ( v719 < 0 )
                                                        goto LABEL_981;
                                                      v719 = RtlUIntAdd(dwBytes[0], v723, dwBytes);
                                                      if ( v719 < 0 )
                                                        goto LABEL_981;
                                                      if ( v805 - dwBytes[0] >= (unsigned int)v722 )
                                                      {
                                                        v719 = RtlUIntAdd(dwBytes[0], (unsigned int)v722, dwBytes);
                                                        if ( v719 < 0 )
                                                          goto LABEL_981;
                                                        v726 = (char *)v781;
                                                        if ( (unsigned __int64)v805 + v724 >= v722 + v781
                                                          && v724 + v805 - v722 - v781 < 8 )
                                                        {
                                                          v783 = (int)v725;
                                                          v727 = v725;
                                                          v719 = (int)v725;
                                                          if ( !v781 )
                                                            goto LABEL_970;
                                                          v719 = RtlULongLongAdd(v781, (unsigned int)v722, &v799);
                                                          if ( v719 < 0 )
                                                            goto LABEL_978;
                                                          v729 = (DirectUI *)v799;
                                                          if ( v726 < v799 )
                                                          {
                                                            do
                                                            {
                                                              v719 = RtlULongLongAdd(v728, 4LL, &v799);
                                                              if ( v719 < 0 )
                                                                goto LABEL_981;
                                                              if ( (unsigned __int64)v799 > v731 )
                                                                goto LABEL_973;
                                                              v732 = RtlUIntAdd(4LL, *v730, &dwBytes[1]);
                                                              v719 = v732;
                                                              if ( v732 >= 0 )
                                                                v734 = dwBytes[1];
                                                              v865 = v734;
                                                              if ( v732 < 0 )
                                                                goto LABEL_981;
                                                              v719 = RtlULongLongAdd(v733, v734, &v797);
                                                              if ( v719 < 0 )
                                                                goto LABEL_981;
                                                              v728 = v797;
                                                              if ( v797 > v729 )
                                                                goto LABEL_973;
                                                              ++v783;
                                                            }
                                                            while ( v797 < v729 );
                                                          }
                                                          if ( v728 == v729 )
                                                          {
LABEL_970:
                                                            if ( (_DWORD)v722 )
                                                            {
                                                              v735 = GetProcessHeap();
                                                              v727 = HeapAlloc(v735, 8u, v722);
                                                              if ( !v727 )
                                                              {
                                                                v719 = -1073741801;
                                                                goto LABEL_978;
                                                              }
                                                              v719 = 0;
                                                            }
                                                            if ( v726 )
                                                              memcpy_0(v727, v726, v722);
                                                            *(_QWORD *)&v830 = __PAIR64__(v722, v783);
                                                            *((_QWORD *)&v830 + 1) = v727;
LABEL_978:
                                                            if ( v719 < 0 || (_DWORD)v790 == (_DWORD)v830 )
                                                              goto LABEL_981;
                                                            goto LABEL_980;
                                                          }
LABEL_973:
                                                          v719 = -1073741811;
LABEL_981:
                                                          v500 = v719 | 0x10000000;
                                                          goto LABEL_982;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_980:
                                                  v719 = -1073741762;
                                                  goto LABEL_981;
                                                }
                                                v671 = v677 >> (8 * (4 - v679)) << (8 * (4 - v679));
                                              }
                                              else
                                              {
                                                v783 = 0;
                                                v676 = 0;
                                              }
                                              v785 = v671;
                                              goto LABEL_930;
                                            }
                                            v637 = 0;
                                            if ( v809 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v636 = 0;
                                              v636[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v636 = v625;
                                              v640 = GetProcessHeap();
                                              v641 = HeapAlloc(v640, 8u, v625);
                                              if ( !v641 )
                                                goto LABEL_876;
                                              v636[1] = v641;
                                              memcpy_0(v641, (char *)v809 + 4, v625);
                                            }
                                            v642 = (char *)v797 + 4;
                                            if ( v797 == (DirectUI *)-4LL )
                                            {
                                              *((_DWORD *)v636 + 4) = 0;
                                              v636[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v636 + 4) = dwBytes[1];
                                              v643 = GetProcessHeap();
                                              v644 = HeapAlloc(v643, 8u, v781);
                                              if ( !v644 )
                                                goto LABEL_876;
                                              v636[3] = v644;
                                              v637 = 0;
                                              memcpy_0(v644, v642, v781);
                                            }
                                            v645 = v804;
                                            if ( !v804 )
                                            {
                                              *((_DWORD *)v636 + 8) = 0;
                                              v636[5] = 0LL;
                                              goto LABEL_886;
                                            }
                                            *((_DWORD *)v636 + 8) = v633;
                                            v646 = GetProcessHeap();
                                            v647 = HeapAlloc(v646, 8u, v633);
                                            if ( v647 )
                                            {
                                              v636[5] = v647;
                                              v637 = 0;
                                              memcpy_0(v647, v645, v633);
LABEL_886:
                                              v624 = v636;
                                              v636 = 0LL;
LABEL_887:
                                              if ( v636 )
                                              {
                                                v648 = (void *)v636[1];
                                                if ( v648 )
                                                {
                                                  v649 = GetProcessHeap();
                                                  HeapFree(v649, 0, v648);
                                                  v636[1] = 0LL;
                                                }
                                                v650 = (void *)v636[3];
                                                if ( v650 )
                                                {
                                                  v651 = GetProcessHeap();
                                                  HeapFree(v651, 0, v650);
                                                  v636[3] = 0LL;
                                                }
                                                v652 = (void *)v636[5];
                                                if ( v652 )
                                                {
                                                  v653 = GetProcessHeap();
                                                  HeapFree(v653, 0, v652);
                                                  v636[5] = 0LL;
                                                }
                                                v654 = GetProcessHeap();
                                                HeapFree(v654, 0, v636);
                                              }
                                              goto LABEL_895;
                                            }
LABEL_876:
                                            v637 = -1073741801;
                                            goto LABEL_887;
                                          }
LABEL_871:
                                          v637 = -1073741762;
                                          goto LABEL_905;
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_904:
                                v637 = -1073741675;
                                goto LABEL_905;
                              }
                            }
                          }
                        }
                        v637 = -1073741762;
                        goto LABEL_905;
                      }
                    }
                  }
                  goto LABEL_650;
                }
              }
              goto LABEL_650;
            }
            v478 = (unsigned int *)*((_QWORD *)&v793 + 1);
            pcchLength = *((_QWORD *)&v793 + 1);
            if ( (unsigned int)v793 > (unsigned int)v462 )
            {
              while ( (int)RtlUIntAdd(4LL, *v478, &dwBytes[1]) >= 0 )
              {
                v857 = dwBytes[1];
                if ( (int)RtlULongLongAdd(v479, dwBytes[1], &pcchLength) < 0 )
                  break;
                v478 = (unsigned int *)pcchLength;
                if ( v480 + 1 >= (unsigned int)v793 )
                  goto LABEL_690;
              }
              goto LABEL_650;
            }
LABEL_690:
            v481 = RtlULongLongAdd(v478, 4LL, &v800);
            if ( v481 >= 0 && (unsigned __int64)(v482 + 3) <= *((_QWORD *)&v793 + 1) + (unsigned __int64)DWORD1(v793) )
            {
              v483 = v800;
              *v482 = 8;
              *v483 = v873;
              LODWORD(v793) = v793 + 1;
              goto LABEL_694;
            }
LABEL_650:
            v440 = v444;
            v441 = v448;
LABEL_1027:
            LODWORD(v5) = 0;
LABEL_1028:
            v768 = (void *)*((_QWORD *)&v793 + 1);
            *(_QWORD *)&v793 = 0LL;
            if ( *((_QWORD *)&v793 + 1) )
            {
              v769 = GetProcessHeap();
              HeapFree(v769, 0, v768);
              *((_QWORD *)&v793 + 1) = 0LL;
            }
            v770 = (void *)*((_QWORD *)&v830 + 1);
            *(_QWORD *)&v830 = 0LL;
            if ( *((_QWORD *)&v830 + 1) )
            {
              v771 = GetProcessHeap();
              HeapFree(v771, 0, v770);
              *((_QWORD *)&v830 + 1) = 0LL;
            }
            if ( v440 )
            {
              v772 = GetProcessHeap();
              HeapFree(v772, 0, v440);
            }
            if ( v441 )
            {
              v773 = GetProcessHeap();
              HeapFree(v773, 0, v441);
            }
            goto LABEL_1036;
          }
          v472 = (unsigned int *)*((_QWORD *)&v793 + 1);
          pcchLength = *((_QWORD *)&v793 + 1);
          if ( (unsigned int)v793 > (unsigned int)v462 )
          {
            while ( (int)RtlUIntAdd(4LL, *v472, &dwBytes[1]) >= 0 )
            {
              v847 = dwBytes[1];
              if ( (int)RtlULongLongAdd(v473, dwBytes[1], &pcchLength) < 0 )
                break;
              v472 = (unsigned int *)pcchLength;
              if ( v474 + 1 >= (unsigned int)v793 )
                goto LABEL_676;
            }
            goto LABEL_650;
          }
LABEL_676:
          v475 = RtlULongLongAdd(v472, 4LL, &v800);
          if ( v475 < 0 || (unsigned __int64)v476 + v449 + 4 > *((_QWORD *)&v793 + 1) + (unsigned __int64)DWORD1(v793) )
            goto LABEL_650;
          v477 = v800;
          *v476 = v449;
          memcpy_0(v477, v448, v449);
          LODWORD(v793) = v793 + 1;
          v462 = 0LL;
        }
        else
        {
          v475 = -1073741811;
        }
        if ( v475 < 0 )
          goto LABEL_650;
        goto LABEL_681;
      }
      memcpy_0(v23, Src, Size);
      v24 = (unsigned int)Size;
      v20 = v5;
      v778 = v5;
      v870 = 8LL;
      v882 = &unk_180708960;
      v25 = GetProcessHeap();
      v26 = HeapAlloc(v25, 8u, 8uLL);
      v27 = v26;
      if ( !v26 )
      {
        v775 = -1073741801;
        v21 = 0LL;
LABEL_29:
        LODWORD(v5) = 0;
        goto LABEL_625;
      }
      memcpy_0(v26, v882, v870);
      v28 = v870;
      v779 = v27;
      v874 = __rdtsc();
      dwBytes[0] = 0;
      v29 = RtlUIntAdd(4LL, 4LL, &dwBytes[1]);
      v30 = v798;
      v19 = v29;
      v775 = v29;
      if ( v29 >= 0 )
        v30 = dwBytes[1];
      v798 = v30;
      if ( v29 < 0 )
        goto LABEL_28;
      v31 = RtlUIntAdd(0LL, v30, dwBytes);
      v19 = v31 | 0x10000000;
      v775 = v31 | 0x10000000;
      if ( v31 < 0 )
        goto LABEL_28;
      v33 = RtlUIntAdd(v32, (unsigned int)v24, &dwBytes[1]);
      v775 = v33;
      v19 = v33;
      if ( v33 >= 0 )
        v34 = dwBytes[1];
      v798 = v34;
      if ( v33 < 0 )
        goto LABEL_28;
      v35 = RtlUIntAdd(dwBytes[0], v34, dwBytes);
      v19 = v37 | v35;
      v775 = v37 | v35;
      if ( (v37 | v35) < 0 )
        goto LABEL_28;
      v38 = RtlUIntAdd(v36, v28, &dwBytes[1]);
      v775 = v38;
      v19 = v38;
      if ( v38 >= 0 )
        v39 = dwBytes[1];
      v798 = v39;
      if ( v38 < 0 )
        goto LABEL_28;
      v40 = RtlUIntAdd(dwBytes[0], v39, dwBytes);
      v19 = v42 | v40;
      v775 = v42 | v40;
      if ( (v42 | v40) < 0 )
        goto LABEL_28;
      v43 = RtlUIntAdd(v41, v41 + 4, &dwBytes[1]);
      v775 = v43;
      v19 = v43;
      if ( v43 >= 0 )
        v44 = dwBytes[1];
      v798 = v44;
      if ( v43 < 0 || (v45 = RtlUIntAdd(dwBytes[0], v44, dwBytes), v19 = v47 | v45, v775 = v47 | v45, (v47 | v45) < 0) )
      {
LABEL_28:
        v20 = v5;
        v21 = v27;
        goto LABEL_29;
      }
      if ( StringCchLengthW(sz, v46, &pcchLength) < 0 )
      {
        v19 = -1073741762;
LABEL_27:
        v775 = v19;
        goto LABEL_28;
      }
      v49 = RtlUIntAdd(v48, (unsigned int)(2 * (pcchLength + 1)), &dwBytes[1]);
      v775 = v49;
      v19 = v49;
      if ( v49 >= 0 )
        v50 = dwBytes[1];
      v798 = v50;
      if ( v49 < 0 )
        goto LABEL_28;
      v51 = RtlUIntAdd(dwBytes[0], v50, dwBytes);
      v19 = v51 | 0x10000000;
      v775 = v51 | 0x10000000;
      if ( v51 < 0 )
        goto LABEL_28;
      v53 = RtlUIntAdd(v52, v52, &dwBytes[1]);
      v775 = v53;
      v19 = v53;
      if ( v53 >= 0 )
        v54 = dwBytes[1];
      v798 = v54;
      if ( v53 < 0 )
        goto LABEL_28;
      v55 = RtlUIntAdd(dwBytes[0], v54, dwBytes);
      v19 = v57 | v55;
      v775 = v57 | v55;
      if ( (v57 | v55) < 0 )
        goto LABEL_28;
      v58 = RtlUIntAdd(v56, v56, &dwBytes[1]);
      v775 = v58;
      v19 = v58;
      if ( v58 >= 0 )
        v59 = dwBytes[1];
      v798 = v59;
      if ( v58 < 0 )
        goto LABEL_28;
      v60 = RtlUIntAdd(dwBytes[0], v59, dwBytes);
      v19 = v61 | v60;
      v775 = v61 | v60;
      if ( (v61 | v60) < 0 )
        goto LABEL_28;
      DWORD1(v782) = dwBytes[0];
      v62 = dwBytes[0];
      v63 = GetProcessHeap();
      v64 = HeapAlloc(v63, 8u, v62);
      if ( !v64 )
      {
        v19 = -1073741801;
        goto LABEL_27;
      }
      *((_QWORD *)&v782 + 1) = v64;
      LODWORD(v782) = 0;
      v833 = 0;
      v66 = 4;
      if ( &v833 )
      {
        v775 = RtlULongLongAdd(v64, 4LL, &v800);
        v19 = v775;
        if ( v775 >= 0 )
        {
          if ( v67 + 2 > (unsigned int *)((char *)v67 + DWORD1(v782)) )
            goto LABEL_65;
          v68 = v800;
          *v67 = v66;
          *v68 = v833;
          LODWORD(v782) = v782 + 1;
        }
      }
      else
      {
        v19 = -1073741811;
        v775 = -1073741811;
      }
      if ( v19 < 0 )
        goto LABEL_28;
      if ( !(_DWORD)v24 )
      {
        v19 = -1073741811;
        v775 = -1073741811;
        goto LABEL_85;
      }
      if ( !*((_QWORD *)&v782 + 1) )
      {
        v69 = RtlUIntAdd(v66, (unsigned int)v24, &dwBytes[1]);
        v65 = v817;
        LODWORD(v5) = 0;
        v775 = v69;
        v19 = v69;
        if ( v69 >= 0 )
          v65 = dwBytes[1];
        v817 = v65;
        if ( v69 >= 0 )
        {
          v775 = RtlUIntAdd(DWORD1(v782), v65, (char *)&v782 + 4);
          v19 = v775;
          if ( v775 >= 0 )
          {
            LODWORD(v782) = v782 + 1;
            goto LABEL_87;
          }
        }
LABEL_86:
        if ( v19 < 0 )
        {
LABEL_103:
          v21 = v27;
LABEL_624:
          v20 = v778;
          goto LABEL_625;
        }
LABEL_87:
        if ( v28 )
        {
          if ( !*((_QWORD *)&v782 + 1) )
          {
            v77 = 4LL;
            v78 = RtlUIntAdd(4LL, v28, &dwBytes[1]);
            v65 = v821;
            v19 = v78;
            v775 = v78;
            if ( v78 >= 0 )
              v65 = dwBytes[1];
            v821 = v65;
            if ( v78 >= 0 )
            {
              v775 = RtlUIntAdd(DWORD1(v782), v65, (char *)&v782 + 4);
              v19 = v775;
              if ( v775 >= 0 )
              {
                LODWORD(v782) = v782 + 1;
                goto LABEL_110;
              }
            }
LABEL_109:
            if ( v19 < 0 )
            {
LABEL_623:
              v21 = v779;
              goto LABEL_624;
            }
LABEL_110:
            v878 = v874;
            if ( &v878 )
            {
              if ( *((_QWORD *)&v782 + 1) )
              {
                v88 = (unsigned int *)*((_QWORD *)&v782 + 1);
                v781 = *((_QWORD *)&v782 + 1);
                if ( (_DWORD)v782 )
                {
                  while ( 1 )
                  {
                    v89 = RtlUIntAdd((unsigned int)v77, *v88, &dwBytes[1]);
                    v775 = v89;
                    v19 = v89;
                    if ( v89 >= 0 )
                      v91 = dwBytes[1];
                    v815 = v91;
                    if ( v89 < 0 )
                      break;
                    v775 = RtlULongLongAdd(v90, v91, &v781);
                    v19 = v775;
                    if ( v775 < 0 )
                      break;
                    v88 = (unsigned int *)v781;
                    if ( v92 + 1 >= (unsigned int)v782 )
                      goto LABEL_123;
                  }
                }
                else
                {
LABEL_123:
                  v775 = RtlULongLongAdd(v88, v77, &v800);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    if ( (unsigned __int64)(v93 + 3) > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
                      goto LABEL_126;
                    v94 = v800;
                    *v93 = 8;
                    *v94 = v878;
                    LODWORD(v782) = v782 + 1;
                  }
                }
              }
              else
              {
                v87 = RtlUIntAdd((unsigned int)v77, 8LL, &dwBytes[1]);
                v65 = v815;
                v19 = v87;
                v775 = v87;
                if ( v87 >= 0 )
                  v65 = dwBytes[1];
                v815 = v65;
                if ( v87 >= 0 )
                {
                  v775 = RtlUIntAdd(DWORD1(v782), v65, (char *)&v782 + 4);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    LODWORD(v782) = v782 + 1;
                    goto LABEL_132;
                  }
                }
              }
            }
            else
            {
              v19 = -1073741811;
              v775 = -1073741811;
            }
            if ( v19 < 0 )
              goto LABEL_623;
LABEL_132:
            if ( StringCchLengthW(sz, v65, &v781) < 0 )
            {
              v19 = -1073741762;
              goto LABEL_129;
            }
            v775 = RtlULongLongAdd(v781, 1LL, &v781);
            v19 = v775;
            if ( v775 >= 0 )
            {
              v95 = 2 * v781;
              if ( sz )
              {
                if ( !v95 )
                  goto LABEL_137;
              }
              else if ( v95 )
              {
LABEL_137:
                v19 = -1073741811;
                v775 = -1073741811;
                goto LABEL_138;
              }
              if ( *((_QWORD *)&v782 + 1) )
              {
                v100 = 0;
                v101 = (unsigned int *)*((_QWORD *)&v782 + 1);
                v781 = *((_QWORD *)&v782 + 1);
                if ( (_DWORD)v782 )
                {
                  while ( 1 )
                  {
                    v102 = RtlUIntAdd((unsigned int)v77, *v101, &dwBytes[1]);
                    v775 = v102;
                    v19 = v102;
                    if ( v102 >= 0 )
                      v104 = dwBytes[1];
                    v816 = v104;
                    if ( v102 < 0 )
                      break;
                    v775 = RtlULongLongAdd(v103, v104, &v781);
                    v19 = v775;
                    if ( v775 < 0 )
                      break;
                    v101 = (unsigned int *)v781;
                    if ( ++v100 >= (unsigned int)v782 )
                      goto LABEL_159;
                  }
                }
                else
                {
LABEL_159:
                  v775 = RtlULongLongAdd(v101, v77, &v800);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    if ( (unsigned __int64)v105 + v106 + 4 <= *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
                    {
                      v107 = v800;
                      *v105 = v106;
                      memcpy_0(v107, sz, (unsigned int)v106);
                      LODWORD(v782) = v782 + 1;
                    }
                    else
                    {
                      v19 = -1073741789;
                      v775 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v98 = RtlUIntAdd((unsigned int)v77, v95, &dwBytes[1]);
                v99 = v816;
                v19 = v98;
                v775 = v98;
                if ( v98 >= 0 )
                  v99 = dwBytes[1];
                v816 = v99;
                if ( v98 >= 0 )
                {
                  v775 = RtlUIntAdd(DWORD1(v782), v99, (char *)&v782 + 4);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    LODWORD(v782) = v782 + 1;
                    v19 = 0;
                    v775 = 0;
                  }
                }
              }
            }
LABEL_138:
            if ( v19 < 0 )
              goto LABEL_623;
            v842 = v825;
            if ( &v842 )
            {
              if ( *((_QWORD *)&v782 + 1) )
              {
                v108 = (unsigned int *)*((_QWORD *)&v782 + 1);
                v781 = *((_QWORD *)&v782 + 1);
                if ( (_DWORD)v782 )
                {
                  while ( 1 )
                  {
                    v109 = RtlUIntAdd((unsigned int)v77, *v108, &dwBytes[1]);
                    v775 = v109;
                    v19 = v109;
                    if ( v109 >= 0 )
                      v111 = dwBytes[1];
                    v818 = v111;
                    if ( v109 < 0 )
                      break;
                    v775 = RtlULongLongAdd(v110, v111, &v781);
                    v19 = v775;
                    if ( v775 < 0 )
                      break;
                    v108 = (unsigned int *)v781;
                    if ( v112 + 1 >= (unsigned int)v782 )
                      goto LABEL_169;
                  }
                }
                else
                {
LABEL_169:
                  v775 = RtlULongLongAdd(v108, v77, &v800);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    if ( (unsigned __int64)(v113 + 2) > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
                      goto LABEL_172;
                    v114 = v800;
                    *v113 = v77;
                    *v114 = v842;
                    LODWORD(v782) = v782 + 1;
                  }
                }
              }
              else
              {
                v96 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                v97 = v818;
                v19 = v96;
                v775 = v96;
                if ( v96 >= 0 )
                  v97 = dwBytes[1];
                v818 = v97;
                if ( v96 >= 0 )
                {
                  v775 = RtlUIntAdd(DWORD1(v782), v97, (char *)&v782 + 4);
                  v19 = v775;
                  if ( v775 >= 0 )
                  {
                    LODWORD(v782) = v782 + 1;
LABEL_175:
                    v838 = v77;
                    if ( !&v838 )
                    {
                      v19 = -1073741811;
                      v775 = -1073741811;
                      goto LABEL_192;
                    }
                    if ( !*((_QWORD *)&v782 + 1) )
                    {
                      v115 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v116 = v819;
                      v19 = v115;
                      v775 = v115;
                      if ( v115 >= 0 )
                        v116 = dwBytes[1];
                      v819 = v116;
                      if ( v115 >= 0 )
                      {
                        v775 = RtlUIntAdd(DWORD1(v782), v116, (char *)&v782 + 4);
                        v19 = v775;
                        if ( v775 >= 0 )
                        {
                          LODWORD(v782) = v782 + 1;
                          goto LABEL_193;
                        }
                      }
LABEL_192:
                      if ( v19 < 0 )
                        goto LABEL_623;
LABEL_193:
                      v124 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v126 = v801;
                      v19 = v124;
                      v775 = v124;
                      if ( v124 >= 0 )
                        v126 = dwBytes[1];
                      v801 = v126;
                      if ( v124 < 0 )
                        goto LABEL_218;
                      dwBytes[0] = v126;
                      v127 = RtlUIntAdd(v125, 8LL, &dwBytes[1]);
                      v775 = v127;
                      v129 = v128;
                      v19 = v127;
                      if ( v127 >= 0 )
                        v129 = dwBytes[1];
                      v801 = v129;
                      if ( v127 < 0 )
                        goto LABEL_218;
                      v775 = RtlUIntAdd(v128, v129, dwBytes);
                      v19 = v775;
                      if ( v775 < 0 )
                        goto LABEL_218;
                      v130 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v775 = v130;
                      v19 = v130;
                      if ( v130 >= 0 )
                        v131 = dwBytes[1];
                      v801 = v131;
                      if ( v130 < 0 )
                        goto LABEL_218;
                      v775 = RtlUIntAdd(dwBytes[0], v131, dwBytes);
                      v19 = v775;
                      if ( v775 < 0 )
                        goto LABEL_218;
                      v132 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v775 = v132;
                      v19 = v132;
                      if ( v132 >= 0 )
                        v133 = dwBytes[1];
                      v801 = v133;
                      if ( v132 < 0 )
                        goto LABEL_218;
                      v775 = RtlUIntAdd(dwBytes[0], v133, dwBytes);
                      v19 = v775;
                      if ( v775 < 0 )
                        goto LABEL_218;
                      v134 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v775 = v134;
                      v19 = v134;
                      if ( v134 >= 0 )
                        v135 = dwBytes[1];
                      v801 = v135;
                      if ( v134 < 0 )
                        goto LABEL_218;
                      v775 = RtlUIntAdd(dwBytes[0], v135, dwBytes);
                      v19 = v775;
                      if ( v775 < 0 )
                        goto LABEL_218;
                      v136 = RtlUIntAdd((unsigned int)v77, (unsigned int)v77, &dwBytes[1]);
                      v775 = v136;
                      v19 = v136;
                      if ( v136 >= 0 )
                        v137 = dwBytes[1];
                      v801 = v137;
                      if ( v136 < 0 )
                      {
LABEL_218:
                        v138 = pcbData;
                      }
                      else
                      {
                        v19 = RtlUIntAdd(dwBytes[0], v137, dwBytes);
                        v775 = v19;
                        v138 = pcbData;
                        if ( v19 >= 0 )
                          v138 = dwBytes[0];
                      }
                      LODWORD(v790) = v138;
                      if ( v19 < 0 )
                        goto LABEL_623;
                      v139 = 0LL;
                      v140 = 0LL;
                      v808 = 0LL;
                      v809 = 0LL;
                      v141 = 0LL;
                      v796 = 0;
                      v823 = 0LL;
                      pcchLength = 0LL;
                      v807 = 0;
                      v846 = 0LL;
                      v781 = 0LL;
                      v783 = 0;
                      v872 = __rdtsc();
                      v803 = 8;
                      v143 = RtlUIntAdd(8LL, DWORD1(v782), &v803);
                      if ( v143 >= 0 )
                      {
                        v145 = (v803 + 7) & 0xFFFFFFF8;
                        if ( v145 >= v803 )
                        {
                          v803 = (v803 + 7) & 0xFFFFFFF8;
                          v146 = v145;
                          v147 = GetProcessHeap();
                          v148 = (char *)HeapAlloc(v147, 8u, v146);
                          v144 = 0LL;
                          v149 = v148;
                          if ( v148 )
                          {
                            *(_QWORD *)&dwBytes[1] = v148;
                            *(_DWORD *)v148 = v782;
                            v143 = RtlULongLongAdd(v148, 4LL, &dwBytes[1]);
                            if ( v143 >= 0 )
                            {
                              v150 = *(_QWORD *)&dwBytes[1];
                              **(_DWORD **)&dwBytes[1] = DWORD1(v782);
                              v143 = RtlULongLongAdd(v150, v142, &dwBytes[1]);
                              if ( v143 >= 0 )
                              {
                                *(_QWORD *)&v149[v803 - 8] = v872;
                                memcpy_0(*(void **)&dwBytes[1], *((const void **)&v782 + 1), DWORD1(v782));
                                v139 = v803;
                                v144 = 0LL;
                                v809 = v149;
                                v149 = 0LL;
                              }
                            }
                            if ( v149 )
                            {
                              v151 = GetProcessHeap();
                              HeapFree(v151, 0, v149);
                              v144 = 0LL;
                            }
                            v140 = (unsigned __int8 *)v809;
                          }
                          else
                          {
                            v143 = -1073741801;
                            v140 = 0LL;
                          }
                        }
                        else
                        {
                          v143 = -1073741675;
                        }
                      }
                      v19 = v143 | 0x10000000;
                      v775 = v19;
                      if ( v19 < 0 )
                        goto LABEL_507;
                      v890 = v144;
                      v152 = v144;
                      v892 = (__int64)v144;
                      v899 = v144;
                      v889 = (__int64)v144;
                      lpMem = v144;
                      v885 = v144;
                      *(_QWORD *)&dwBytes[1] = v144;
                      if ( v140 )
                      {
                        v804 = (void *)v139;
                        if ( v139
                          && (v155 = DirectUI::HAlloc((DirectUI *)(v139 + 8), v142),
                              v797 = (DirectUI *)v155,
                              (v156 = (DirectUI *)v155) != 0LL) )
                        {
                          v157 = 0;
                          v158 = 0LL;
                          v780 = 0;
                          do
                            v157 ^= v140[v158++];
                          while ( v158 < v139 );
                          v780 = v157;
                          v159 = -1;
                          dwBytes[0] = 0;
                          v160 = v140;
                          v786 = -1;
                          v776 = 0;
                          v161 = 0;
                          v162 = v155;
                          v792 = 0;
                          v163 = v139 & 7;
                          if ( (v139 & 7) != 0 )
                          {
                            dwBytes[0] = 0;
                            v164 = 0;
                            v165 = 0;
                            v166 = 56;
                            do
                            {
                              v167 = *v160;
                              if ( v161 >= 4 )
                                v164 |= v167 << v166;
                              else
                                v165 |= v167 << (v166 - 32);
                              ++v160;
                              ++v161;
                              v166 -= 8;
                            }
                            while ( v161 < v163 );
                            v776 = v165;
                            dwBytes[0] = v164;
                            v168 = v164 ^ 0x90DDC3B0;
                            v161 = v165 ^ 0xE0E72D5C;
                            v786 = v168;
                            v792 = v165 ^ 0xE0E72D5C;
                            v169 = 0;
                            if ( (v139 & 7) != 0 )
                            {
                              do
                              {
                                if ( v169 >= 4 )
                                {
                                  v168 = __ROL4__(v168, 8);
                                  *v162 = v168;
                                }
                                else
                                {
                                  v161 = __ROL4__(v161, 8);
                                  *v162 = v161;
                                }
                                ++v162;
                                ++v169;
                              }
                              while ( v169 < v163 );
                              v161 = v792;
                              v168 = v786;
                            }
                            v170 = v163 - 4;
                            if ( v163 - 4 <= 0 )
                            {
                              v786 = 0;
                              v159 = 0;
                              if ( v170 < 0 )
                              {
                                v161 = (unsigned int)v161 >> (-8 * v170) << (-8 * v170);
                                v792 = v161;
                              }
                            }
                            else
                            {
                              v159 = v168 >> (8 * (4 - v170)) << (8 * (4 - v170));
                              v786 = v159;
                            }
                          }
                          v171 = v139 >> 3;
                          if ( v139 >> 3 )
                          {
                            v172 = dwBytes[0];
                            v173 = v162 + 7;
                            v174 = v776;
                            v175 = v160 + 2;
                            do
                            {
                              v176 = v175[1] | ((*v175 | ((*(v175 - 1) | (*(v175 - 2) << 8)) << 8)) << 8);
                              v177 = v175[5];
                              v178 = (v175[4] | ((v175[3] | (v175[2] << 8)) << 8)) << 8;
                              v175 += 8;
                              v179 = v177 | v178;
                              v180 = v179 ^ v159;
                              v181 = v176 ^ (__ROR4__(v180, 5) + 18333 * __ROL4__(-1972736996 - v180, 11)) ^ v161;
                              v182 = (47098 * (v181 ^ 0x479D)) ^ __ROR4__(v181, 1) ^ v180;
                              v183 = __ROR4__(v182, 1) ^ (27676 * __ROL4__(v182 ^ 0x8A6A, 2)) ^ v181;
                              v184 = (35434 * __ROL4__(v183 ^ 0xB7FA479D, 5) - (v183 >> 8)) ^ v182;
                              v185 = (v184 >> 1) ^ (18333 * (v184 ^ 0x8A6A)) ^ v183;
                              v186 = (v185 >> 2) ^ (47098 * __ROL4__(v185 - 18333, 5)) ^ v184;
                              v187 = (__ROL4__(v186, 14) + 27676 * __ROL4__(v186 ^ 0xB7FA, 1)) ^ v185;
                              v188 = v186 ^ (v187 - 35434) ^ 0xB7FA479D;
                              v189 = (47098 * (__ROR4__(v188, 8) - 18333)) ^ v187;
                              v190 = v189 ^ v188 ^ 0x3D902B81;
                              v191 = __ROR4__(v190, 9) ^ (27676 * __ROR4__(-1208334435 - v190, 4)) ^ v189;
                              v192 = ((v191 >> 13) + 35434 * __ROL4__(v191 ^ 0x479D, 6)) ^ v190;
                              v193 = (v192 >> 15) ^ (18333 * __ROL4__(v192 - 27676, 3)) ^ (v192 + 1972718663) ^ v191;
                              v194 = (47098 * (v193 - 27676) - (v193 >> 13)) ^ v192;
                              v195 = __ROR4__(v194, 11) ^ (27676 * __ROR4__(-1208334435 - v194, 9)) ^ v193;
                              v196 = (v195 + 1208299001) ^ v194;
                              v197 = (18333 * (v196 ^ 0xB7FA) - __ROR4__(v196, 7)) ^ v195;
                              v198 = (47098 * __ROL4__(v197 ^ 0x8A6A, 4) - __ROR4__(v197, 16)) ^ v196;
                              v199 = (__ROR4__(v198, 4) + 27676 * __ROR4__(-1208334435 - v198, 10)) ^ v197;
                              v200 = __ROR4__(v199, 9) ^ (35434 * __ROR4__(v199 + 1208334435, 4)) ^ v198;
                              v201 = (18333 * __ROL4__(v200 ^ 0x8A6A6C1C, 8) - __ROL4__(v200, 2)) ^ v199;
                              v202 = (47098 * __ROR4__(-1972736996 - v201, 11) - __ROR4__(v201, 12)) ^ v200;
                              v203 = (v202 >> 8) ^ (27676 * (v202 ^ 0xB7FA)) ^ v201;
                              v792 = v174 ^ v203;
                              v174 = v176;
                              v786 = v172 ^ v203 ^ v202 ^ 0x3D902B81;
                              v172 = v179;
                              *(v173 - 4) = v792;
                              v792 = __ROR4__(v792, 8);
                              *v173 = v786;
                              v173 += 8;
                              v786 = __ROR4__(v786, 8);
                              *(v173 - 13) = v792;
                              v792 = __ROR4__(v792, 8);
                              *(v173 - 9) = v786;
                              v786 = __ROR4__(v786, 8);
                              *(v173 - 14) = v792;
                              v792 = __ROR4__(v792, 8);
                              *(v173 - 10) = v786;
                              v786 = __ROR4__(v786, 8);
                              *(v173 - 15) = v792;
                              *(v173 - 11) = v786;
                              v161 = __ROR4__(v792, 8);
                              v159 = __ROR4__(v786, 8);
                              v792 = v161;
                              v786 = v159;
                              --v171;
                            }
                            while ( v171 );
                            v157 = v780;
                            v152 = *(__int64 **)&dwBytes[1];
                            v139 = (unsigned __int64)v804;
                            v156 = v797;
                          }
                          v204 = v139 + 8;
                          *(_QWORD *)((char *)v156 + v139) = v157;
                          lpMem = v156;
                          v885 = (__int64 *)(v139 + 8);
                          v890 = &qword_180708968;
                          v892 = 8LL;
                          v889 = 160LL;
                          v899 = (__int64 *)xmmword_1807088C0;
                          v205 = GetProcessHeap();
                          v206 = HeapAlloc(v205, 8u, 0x30uLL);
                          v207 = v206;
                          if ( v206 )
                          {
                            *v206 = v204;
                            v208 = GetProcessHeap();
                            v209 = HeapAlloc(v208, 8u, v204);
                            if ( v209
                              && (*((_QWORD *)v207 + 1) = v209,
                                  memcpy_0(v209, v156, v204),
                                  v207[4] = 160,
                                  v210 = GetProcessHeap(),
                                  (v211 = HeapAlloc(v210, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *((_QWORD *)v207 + 3) = v211;
                              *v211 = xmmword_1807088C0[0];
                              v211[1] = xmmword_1807088C0[1];
                              v211[2] = xmmword_1807088C0[2];
                              v211[3] = xmmword_1807088C0[3];
                              v211[4] = xmmword_1807088C0[4];
                              v211[5] = xmmword_1807088C0[5];
                              v211[6] = xmmword_1807088C0[6];
                              v211[7] = xmmword_1807088C0[7];
                              v211[8] = xmmword_1807088C0[8];
                              v211[9] = xmmword_1807088C0[9];
                              v207[8] = 8;
                              v212 = GetProcessHeap();
                              v213 = HeapAlloc(v212, 8u, 8uLL);
                              v154 = 0LL;
                              if ( v213 )
                              {
                                *((_QWORD *)v207 + 5) = v213;
                                v152 = (__int64 *)v207;
                                *v213 = qword_180708968;
                                v153 = 0;
                                v207 = 0LL;
                              }
                              else
                              {
                                v153 = -1073741801;
                              }
                            }
                            else
                            {
                              v153 = -1073741801;
                              v154 = 0LL;
                            }
                            if ( v207 )
                            {
                              v214 = (void *)*((_QWORD *)v207 + 1);
                              if ( v214 )
                              {
                                v215 = GetProcessHeap();
                                HeapFree(v215, 0, v214);
                                *((_QWORD *)v207 + 1) = 0LL;
                              }
                              v216 = (void *)*((_QWORD *)v207 + 3);
                              if ( v216 )
                              {
                                v217 = GetProcessHeap();
                                HeapFree(v217, 0, v216);
                                *((_QWORD *)v207 + 3) = 0LL;
                              }
                              v154 = (void *)*((_QWORD *)v207 + 5);
                              if ( v154 )
                              {
                                v218 = GetProcessHeap();
                                HeapFree(v218, 0, v154);
                                v154 = 0LL;
                                *((_QWORD *)v207 + 5) = 0LL;
                              }
                              v219 = GetProcessHeap();
                              HeapFree(v219, 0, v207);
                            }
                          }
                          else
                          {
                            v153 = -1073741801;
                            v154 = 0LL;
                          }
                          LODWORD(v5) = v783;
                          if ( v153 >= 0 )
                          {
                            v846 = v152;
                            v152 = (__int64 *)v154;
                          }
                        }
                        else
                        {
                          v153 = -1073741823;
                          v154 = 0LL;
                        }
                        v220 = lpMem;
                        if ( lpMem )
                        {
                          v221 = GetProcessHeap();
                          HeapFree(v221, 0, v220);
                          lpMem = v154;
                        }
                        if ( v152 )
                        {
                          v222 = (void *)v152[1];
                          if ( v222 )
                          {
                            v223 = GetProcessHeap();
                            HeapFree(v223, 0, v222);
                            v152[1] = (__int64)v154;
                          }
                          v224 = (void *)v152[3];
                          if ( v224 )
                          {
                            v225 = GetProcessHeap();
                            HeapFree(v225, 0, v224);
                            v152[3] = (__int64)v154;
                          }
                          v226 = (void *)v152[5];
                          if ( v226 )
                          {
                            v227 = GetProcessHeap();
                            HeapFree(v227, 0, v226);
                            v152[5] = (__int64)v154;
                          }
                          v228 = GetProcessHeap();
                          HeapFree(v228, 0, v152);
                        }
                        v141 = v781;
                      }
                      else
                      {
                        v153 = -1073741811;
                        v154 = 0LL;
                      }
                      v19 = v153 | 0x10000000;
                      v775 = v19;
                      if ( v19 < 0 )
                        goto LABEL_507;
                      v229 = (const void **)v846;
                      dwBytes[0] = 4;
                      v230 = RtlUIntAdd(4LL, *(unsigned int *)v846, dwBytes);
                      if ( v230 < 0
                        || (v230 = RtlUIntAdd(dwBytes[0], v231, dwBytes), v230 < 0)
                        || (v230 = RtlUIntAdd(dwBytes[0], *((unsigned int *)v229 + 4), dwBytes), v230 < 0)
                        || (v230 = RtlUIntAdd(dwBytes[0], v232, dwBytes), v230 < 0) )
                      {
                        v233 = v820;
                      }
                      else
                      {
                        v230 = RtlUIntAdd(dwBytes[0], *((unsigned int *)v229 + 8), dwBytes);
                        v233 = v820;
                        if ( v230 >= 0 )
                          v233 = dwBytes[0];
                        v820 = v233;
                      }
                      if ( v230 >= 0 )
                      {
                        v234 = v233;
                        v235 = GetProcessHeap();
                        v236 = HeapAlloc(v235, 8u, v234);
                        v237 = v236;
                        if ( v236 )
                        {
                          *(_QWORD *)&dwBytes[1] = v236;
                          *v236 = *(_DWORD *)v229;
                          v230 = RtlULongLongAdd(v236, 4LL, &dwBytes[1]);
                          if ( v230 >= 0 )
                          {
                            memcpy_0(*(void **)&dwBytes[1], v229[1], *(unsigned int *)v229);
                            v230 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *(unsigned int *)v229, &dwBytes[1]);
                            if ( v230 >= 0 )
                            {
                              v238 = *(_QWORD *)&dwBytes[1];
                              **(_DWORD **)&dwBytes[1] = *((_DWORD *)v229 + 4);
                              v230 = RtlULongLongAdd(v238, 4LL, &dwBytes[1]);
                              if ( v230 >= 0 )
                              {
                                memcpy_0(*(void **)&dwBytes[1], v229[3], *((unsigned int *)v229 + 4));
                                v230 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *((unsigned int *)v229 + 4), &dwBytes[1]);
                                if ( v230 >= 0 )
                                {
                                  v239 = *(_QWORD *)&dwBytes[1];
                                  **(_DWORD **)&dwBytes[1] = *((_DWORD *)v229 + 8);
                                  v230 = RtlULongLongAdd(v239, 4LL, &dwBytes[1]);
                                  if ( v230 >= 0 )
                                  {
                                    memcpy_0(*(void **)&dwBytes[1], v229[5], *((unsigned int *)v229 + 8));
                                    v230 = RtlULongLongAdd(
                                             *(_QWORD *)&dwBytes[1],
                                             *((unsigned int *)v229 + 8),
                                             &dwBytes[1]);
                                    if ( v230 >= 0 )
                                    {
                                      LODWORD(v5) = v820;
                                      v141 = (size_t)v237;
                                      v781 = (size_t)v237;
                                      v237 = v154;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v237 )
                          {
                            v240 = GetProcessHeap();
                            HeapFree(v240, 0, v237);
                          }
                        }
                        else
                        {
                          v230 = -1073741801;
                        }
                      }
                      v19 = v230 | 0x10000000;
                      v775 = v19;
                      if ( v19 < 0 )
                        goto LABEL_507;
                      v241 = (unsigned int)v154;
                      v905 = v154;
                      v867 = (unsigned int)v154;
                      v851 = (int)v154;
                      v891 = v154;
                      v822 = 8;
                      v242 = RtlUIntAdd(8LL, (unsigned int)v790, &v822);
                      v19 = v242 | 0x10000000;
                      v775 = v242 | 0x10000000;
                      if ( v242 >= 0 )
                      {
                        v244 = (v822 + 7) & 0xFFFFFFF8;
                        if ( v244 >= v822 )
                        {
                          v844 = (v822 + 7) & 0xFFFFFFF8;
                          v245 = RtlUIntAdd(v244, v243, &v844);
                          v246 = v831;
                          v19 = v245;
                          v775 = v245;
                          if ( v245 >= 0 )
                            v246 = v844;
                          v831 = v246;
                        }
                        else
                        {
                          v19 = -1073741675;
                          v775 = -1073741675;
                        }
                        if ( v19 < 0 )
                          goto LABEL_507;
                        if ( *((void **)&v782 + 1) == v154 || (unsigned int)v782 <= 1 )
                          goto LABEL_345;
                        v247 = (unsigned int *)*((_QWORD *)&v782 + 1);
                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v782 + 1);
                        while ( 1 )
                        {
                          v248 = *v247;
                          v775 = RtlULongLongAdd(v247, 4LL, &dwBytes[1]);
                          v19 = v775;
                          if ( v775 < 0 )
                            break;
                          v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v248, &dwBytes[1]);
                          v19 = v775;
                          if ( v775 < 0 )
                            break;
                          v247 = *(unsigned int **)&dwBytes[1];
                          if ( v249 != -1 )
                          {
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 >= 0 )
                            {
                              v251 = *(void **)&dwBytes[1];
                              v851 = v250;
                              if ( !v250 )
                                v251 = v154;
                              v905 = v251;
                            }
                            break;
                          }
                        }
                        if ( v19 < 0 )
                          goto LABEL_507;
                        if ( (unsigned int)v782 <= 2 )
                        {
LABEL_345:
                          v19 = -1073741811;
                          v775 = -1073741811;
                        }
                        else
                        {
                          v252 = (unsigned int *)*((_QWORD *)&v782 + 1);
                          *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v782 + 1);
                          while ( 1 )
                          {
                            v253 = *v252;
                            v775 = RtlULongLongAdd(v252, 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              break;
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v253, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              break;
                            v252 = *(unsigned int **)&dwBytes[1];
                            if ( (unsigned int)(v255 + 1) >= 2 )
                            {
                              v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 >= 0 )
                              {
                                v257 = *(void **)&dwBytes[1];
                                v241 = v256;
                                if ( !v256 )
                                  v257 = v154;
                                v867 = v256;
                                v891 = v257;
                              }
                              break;
                            }
                          }
                          if ( v19 < 0 )
                            goto LABEL_507;
                          dwBytes[0] = 4;
                          v775 = RtlUIntAdd(4LL, v254, dwBytes);
                          v19 = v775;
                          if ( v775 < 0
                            || (v775 = RtlUIntAdd(dwBytes[0], v258, dwBytes), v19 = v775, v775 < 0)
                            || (v775 = RtlUIntAdd(dwBytes[0], v259, dwBytes), v19 = v775, v775 < 0)
                            || (v775 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes), v19 = v775, v775 < 0) )
                          {
                            v260 = v832;
                          }
                          else
                          {
                            v19 = RtlUIntAdd(dwBytes[0], v241, dwBytes);
                            v775 = v19;
                            v260 = v832;
                            if ( v19 >= 0 )
                              v260 = dwBytes[0];
                            v832 = v260;
                          }
                          if ( v19 < 0 )
                            goto LABEL_507;
                          if ( v260 > 0x400000 )
                          {
                            v19 = -2147418113;
LABEL_506:
                            v775 = v19;
                            goto LABEL_507;
                          }
                          v796 = v260;
                        }
                      }
                      if ( v19 < 0 )
                        goto LABEL_507;
                      v261 = v796;
                      v262 = (int)v154;
                      v263 = GetProcessHeap();
                      v264 = (unsigned int *)HeapAlloc(v263, 8u, v261);
                      if ( v264 )
                      {
                        v265 = v264;
                        v808 = v264;
                      }
                      else
                      {
                        v265 = (unsigned int *)v808;
                        v262 = -1073741801;
                      }
                      v19 = v262 | 0x10000000;
                      v775 = v19;
                      if ( v19 < 0 )
                        goto LABEL_507;
                      if ( !v141 || !v265 )
                      {
                        v19 = -2147024809;
                        goto LABEL_506;
                      }
                      v915[0] = v141;
                      LODWORD(v141) = 0;
                      v916 = (int)v5;
                      v918 = 0;
                      v915[1] = v265;
                      v917 = v796;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v266 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v267 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v266)(
                                 134LL,
                                 v915,
                                 32LL,
                                 0LL);
                        v268 = v796;
                        v19 = v267 | 0x10000000;
                        if ( v267 >= 0 )
                          v268 = v917;
                        v796 = v268;
                      }
                      else
                      {
                        v269 = GetLastError();
                        v775 = v269;
                        v19 = v269;
                        if ( v269 > 0 )
                        {
                          v19 = (unsigned __int16)v269 | 0x80070000;
                          v775 = v19;
                        }
                        v268 = v796;
                        if ( v19 < 0 )
                        {
LABEL_369:
                          if ( v19 == -805306333 )
                          {
                            v19 = -2147024774;
                            v775 = -2147024774;
                            goto LABEL_507;
                          }
                          if ( v19 >= 0 )
                          {
                            v270 = 0LL;
                            if ( (unsigned int)v268 < 4 )
                            {
                              v271 = -1073741762;
                              goto LABEL_429;
                            }
                            v272 = *v265;
                            v273 = v265 + 1;
                            if ( v265 + 1 < v265 )
                              goto LABEL_427;
                            if ( (int)v268 - 4 >= (unsigned int)v272 )
                            {
                              v274 = (unsigned int *)((char *)v273 + v272);
                              if ( (unsigned int *)((char *)v273 + v272) < v273 || (unsigned int)v272 >= 0xFFFFFFFC )
                                goto LABEL_427;
                              if ( (unsigned int)(v268 - (v272 + 4)) >= 4 )
                              {
                                v275 = *v274;
                                v276 = v274 + 1;
                                v804 = v274 + 1;
                                if ( v274 + 1 < v274 )
                                  goto LABEL_427;
                                v277 = v272 + 8;
                                if ( (int)v272 + 8 < (unsigned int)(v272 + 4) )
                                  goto LABEL_427;
                                if ( (unsigned int)v268 - v277 >= (unsigned int)v275 )
                                {
                                  v278 = (unsigned int *)((char *)v276 + v275);
                                  if ( (unsigned int *)((char *)v276 + v275) < v276 )
                                    goto LABEL_427;
                                  v279 = v275 + v277;
                                  if ( (unsigned int)v275 + v277 < v277 )
                                    goto LABEL_427;
                                  if ( (unsigned int)v268 - v279 >= 4 )
                                  {
                                    v280 = *v278;
                                    v790 = v278 + 1;
                                    if ( v278 + 1 < v278 )
                                      goto LABEL_427;
                                    v281 = v279 + 4;
                                    if ( v279 + 4 < v279 )
                                      goto LABEL_427;
                                    if ( (unsigned int)v268 - v281 >= (unsigned int)v280 )
                                    {
                                      if ( (unsigned int)v280 + v281 >= v281 )
                                      {
                                        if ( (_DWORD)v268 == (_DWORD)v280 + v281
                                          && (unsigned int)(v272 + v280 + v275) + 12LL == (unsigned int)v268 )
                                        {
                                          v282 = GetProcessHeap();
                                          v283 = HeapAlloc(v282, 8u, 0x30uLL);
                                          v268 = 0LL;
                                          v284 = v283;
                                          if ( !v283 )
                                          {
                                            v271 = -1073741801;
                                            LODWORD(v141) = 0;
LABEL_417:
                                            if ( v271 >= 0 )
                                            {
                                              v823 = v270;
                                              v270 = 0LL;
                                            }
                                            if ( v270 )
                                            {
                                              v299 = (void *)v270[1];
                                              if ( v299 )
                                              {
                                                v300 = GetProcessHeap();
                                                HeapFree(v300, 0, v299);
                                                v270[1] = 0LL;
                                              }
                                              v301 = (void *)v270[3];
                                              if ( v301 )
                                              {
                                                v302 = GetProcessHeap();
                                                HeapFree(v302, 0, v301);
                                                v270[3] = 0LL;
                                              }
                                              v303 = (void *)v270[5];
                                              if ( v303 )
                                              {
                                                v304 = GetProcessHeap();
                                                HeapFree(v304, 0, v303);
                                                v270[5] = 0LL;
                                              }
                                              v305 = GetProcessHeap();
                                              HeapFree(v305, 0, v270);
                                            }
LABEL_429:
                                            v19 = v271 | 0x10000000;
                                            v775 = v19;
                                            if ( v19 < 0 )
                                              goto LABEL_507;
                                            v306 = 0LL;
                                            v828 = 0LL;
                                            v307 = 0;
                                            v876 = 0LL;
                                            if ( !v823
                                              || (v308 = (unsigned __int8 *)*((_QWORD *)v823 + 1), (v790 = v308) == 0LL)
                                              || !*(_DWORD *)v823 )
                                            {
                                              v307 = -1073741811;
                                              goto LABEL_471;
                                            }
                                            v309 = *(unsigned int *)v823;
                                            dwBytes[1] = 0;
                                            if ( !v309 )
                                              goto LABEL_468;
                                            v310 = (DirectUI *)(v309 - 8);
                                            v797 = v310;
                                            v311 = DirectUI::HAlloc(v310, v268);
                                            v804 = v311;
                                            v313 = (DirectUI *)v311;
                                            if ( !v311 )
                                            {
                                              v306 = (size_t)v828;
                                              goto LABEL_468;
                                            }
                                            v789 = 0;
                                            LOBYTE(v312) = 0;
                                            v314 = v308;
                                            v780 = 0;
                                            v315 = v311;
                                            v316 = (unsigned __int8)v310 & 7;
                                            if ( ((unsigned __int8)v310 & 7) != 0 )
                                            {
                                              v784 = -1;
                                              dwBytes[0] = 0;
                                              v317 = 0;
                                              v783 = 0;
                                              v318 = 0;
                                              v319 = 56;
                                              do
                                              {
                                                v320 = *v314;
                                                if ( v318 >= 4 )
                                                  LODWORD(v141) = (v320 << v319) | v141;
                                                else
                                                  v317 |= v320 << (v319 - 32);
                                                ++v314;
                                                ++v318;
                                                v319 -= 8;
                                              }
                                              while ( v318 < v316 );
                                              v783 = v317;
                                              dwBytes[0] = v141;
                                              v321 = v317 ^ 0x9612A092;
                                              v322 = v141 ^ 0xEDC2E29B;
                                              v789 = v321;
                                              v784 = v141 ^ 0xEDC2E29B;
                                              v323 = 0;
                                              if ( ((unsigned __int8)v310 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v323 >= 4 )
                                                  {
                                                    v322 = __ROL4__(v322, 8);
                                                    *v315 = v322;
                                                  }
                                                  else
                                                  {
                                                    v321 = __ROL4__(v321, 8);
                                                    *v315 = v321;
                                                  }
                                                  ++v315;
                                                  ++v323;
                                                }
                                                while ( v323 < v316 );
                                                v321 = v789;
                                                v322 = v784;
                                              }
                                              v324 = v316 - 4;
                                              if ( v316 - 4 <= 0 )
                                              {
                                                LODWORD(v306) = 0;
                                                v784 = 0;
                                                if ( v324 < 0 )
                                                {
                                                  v321 = v321 >> (-8 * v324) << (-8 * v324);
                                                  v789 = v321;
                                                }
LABEL_454:
                                                v325 = (unsigned __int64)v310 >> 3;
                                                if ( (unsigned __int64)v310 >> 3 )
                                                {
                                                  LODWORD(v312) = dwBytes[0];
                                                  v326 = v315 + 7;
                                                  v327 = v783;
                                                  v328 = v314 + 2;
                                                  do
                                                  {
                                                    v329 = *(v328 - 1) | (*(v328 - 2) << 8);
                                                    v330 = v328[2] << 8;
                                                    v331 = *v328;
                                                    v328 += 8;
                                                    v332 = *(v328 - 7) | ((v331 | (v329 << 8)) << 8);
                                                    v333 = v332 ^ v321;
                                                    v334 = *(v328 - 3) | ((*(v328 - 4) | ((*(v328 - 5) | v330) << 8)) << 8);
                                                    v335 = v333 ^ v334 ^ v306 ^ 0xA1FA10AF;
                                                    v336 = (__ROL4__(v335, 10) + 3869 * __ROL4__(v335 + 1510006862, 5)) ^ v333;
                                                    v337 = (42495 * __ROR4__(v336 + 67440413, 9) - __ROL4__(v336, 2)) ^ v335;
                                                    v338 = (8114 * (v337 - 3869) - (v337 >> 13)) ^ v336;
                                                    v339 = (1029 * __ROL4__(v338 ^ 0xA5FF, 6) - __ROL4__(v338, 2)) ^ v337;
                                                    v340 = (67440413 - (v339 ^ 0xA5FF1FB2)) ^ v338;
                                                    v341 = (42495 * (v340 ^ 0xF1D)) ^ __ROR4__(v340, 6) ^ v339;
                                                    v342 = (__ROL4__(v341, 2) + 8114 * __ROR4__(v341 + 67440413, 15)) ^ v340;
                                                    v343 = (1029 * __ROR4__(v342 + 1510006862, 14) - __ROL4__(v342, 8)) ^ v341;
                                                    v344 = __ROR4__(v343, 10) ^ (3869 * __ROR4__(v343 ^ 0xA5FF1FB2, 12)) ^ v342;
                                                    v345 = (v344 >> 10) ^ (42495 * (v344 ^ 0x405)) ^ v343;
                                                    v346 = (1029 * (__ROR4__(~v345, 5) + 8114)) ^ v344;
                                                    v347 = v346 ^ v345 ^ 0xA1FA10AF;
                                                    v348 = (__ROR4__(v347, 16) + 3869 * __ROL4__(v347 - 1510006862, 13)) ^ v346;
                                                    v349 = (42495 * __ROR4__(v348 - 67440413, 6) - __ROR4__(v348, 4)) ^ v347;
                                                    v350 = (8114 * __ROR4__(67440413 - v349, 8) - __ROR4__(v349, 10)) ^ v348;
                                                    v351 = (1029 * (v350 ^ 0x1FB2) + __ROR4__(v350, 11)) ^ v349;
                                                    v352 = v350 ^ (v351 - 3869) ^ 0xA5FF1FB2;
                                                    v353 = (42495 * (v350 ^ (v351 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v352, 7) ^ v351;
                                                    v354 = ((v353 >> 5) + 8114 * (v353 ^ 0xA5FF)) ^ v352;
                                                    v355 = (1029 * (v354 ^ 0xF1D) - __ROR4__(v354, 11)) ^ v353;
                                                    v356 = (__ROL4__(v355, 2) + 3869 * __ROR4__(v355 + 1510006862, 9)) ^ v354;
                                                    v357 = (v356 >> 14) ^ (42495 * (v356 ^ 0xF1D)) ^ v355;
                                                    v784 = (unsigned int)v312 ^ v357;
                                                    v312 = (void *)v334;
                                                    v358 = v327 ^ (8114 * __ROL4__(v357 ^ 0x4050F1D, 5) - (v357 >> 2));
                                                    v327 = v332;
                                                    v789 = v358 ^ v356;
                                                    *(v326 - 4) = v358 ^ v356;
                                                    v789 = __ROR4__(v789, 8);
                                                    *v326 = v784;
                                                    v326 += 8;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v326 - 13) = v789;
                                                    v789 = __ROR4__(v789, 8);
                                                    *(v326 - 9) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v326 - 14) = v789;
                                                    v789 = __ROR4__(v789, 8);
                                                    *(v326 - 10) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v326 - 15) = v789;
                                                    *(v326 - 11) = v784;
                                                    v321 = __ROR4__(v789, 8);
                                                    LODWORD(v306) = __ROR4__(v784, 8);
                                                    v789 = v321;
                                                    v784 = v306;
                                                    --v325;
                                                  }
                                                  while ( v325 );
                                                  LOBYTE(v312) = v780;
                                                  v307 = 0;
                                                  v310 = v797;
                                                  v313 = (DirectUI *)v804;
                                                }
                                                LODWORD(v141) = 0;
                                                v359 = 0LL;
                                                if ( v310 )
                                                {
                                                  do
                                                    LOBYTE(v312) = *((_BYTE *)v313 + v359++) ^ (unsigned __int8)v312;
                                                  while ( v359 < (unsigned __int64)v310 );
                                                }
                                                if ( (unsigned __int8)v312 == *(_QWORD *)((char *)v790 + (_QWORD)v310) )
                                                {
                                                  v360 = dwBytes[1];
                                                  v306 = (size_t)v313;
                                                  v828 = v313;
                                                  v313 = 0LL;
                                                  v876 = v310;
                                                }
                                                else
                                                {
                                                  v306 = (size_t)v828;
                                                  v360 = -1073425151;
                                                }
                                                if ( v313 )
                                                {
                                                  DirectUI::HFree(v313, v312);
                                                  v306 = (size_t)v828;
                                                }
                                                if ( v360 >= 0 )
                                                {
                                                  pcchLength = v306;
                                                  v306 = 0LL;
                                                  v828 = 0LL;
                                                  v807 = (unsigned int)v876;
                                                  goto LABEL_469;
                                                }
LABEL_468:
                                                v307 = -1073741823;
LABEL_469:
                                                if ( v306 )
                                                {
                                                  v361 = GetProcessHeap();
                                                  HeapFree(v361, 0, (LPVOID)v306);
                                                  v828 = 0LL;
                                                }
LABEL_471:
                                                v19 = v307 | 0x10000000;
                                                v775 = v19;
                                                if ( v19 < 0 )
                                                  goto LABEL_507;
                                                dwBytes[0] = 0;
                                                *(_QWORD *)&dwBytes[1] = pcchLength;
                                                if ( v807 >= 4 )
                                                {
                                                  LODWORD(v790) = *(_DWORD *)pcchLength;
                                                  v363 = RtlULongLongAdd(pcchLength, 4LL, &dwBytes[1]);
                                                  if ( v363 < 0 )
                                                    goto LABEL_505;
                                                  v363 = RtlUIntAdd(0LL, v362, dwBytes);
                                                  if ( v363 < 0 )
                                                    goto LABEL_505;
                                                  if ( v807 - dwBytes[0] >= v365 )
                                                  {
                                                    v366 = (unsigned int)**(_DWORD **)&dwBytes[1];
                                                    v363 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v364, &dwBytes[1]);
                                                    if ( v363 < 0 )
                                                      goto LABEL_505;
                                                    v363 = RtlUIntAdd(dwBytes[0], v367, dwBytes);
                                                    if ( v363 < 0 )
                                                      goto LABEL_505;
                                                    if ( v807 - dwBytes[0] >= (unsigned int)v366 )
                                                    {
                                                      v363 = RtlUIntAdd(dwBytes[0], (unsigned int)v366, dwBytes);
                                                      if ( v363 < 0 )
                                                        goto LABEL_505;
                                                      v369 = *(DirectUI **)&dwBytes[1];
                                                      if ( v368 + (unsigned __int64)v807 >= *(_QWORD *)&dwBytes[1]
                                                                                          + v366
                                                        && v807 + v368 - *(_QWORD *)&dwBytes[1] - v366 < 8 )
                                                      {
                                                        v370 = 0LL;
                                                        v363 = 0;
                                                        if ( !*(_QWORD *)&dwBytes[1] )
                                                          goto LABEL_494;
                                                        v363 = RtlULongLongAdd(
                                                                 *(_QWORD *)&dwBytes[1],
                                                                 (unsigned int)v366,
                                                                 &v797);
                                                        if ( v363 < 0 )
                                                          goto LABEL_502;
                                                        v372 = (unsigned __int64)v797;
                                                        if ( v369 < v797 )
                                                        {
                                                          do
                                                          {
                                                            v363 = RtlULongLongAdd(v371, 4LL, &v797);
                                                            if ( v363 < 0 )
                                                              goto LABEL_502;
                                                            if ( (unsigned __int64)v797 > v374 )
                                                              goto LABEL_497;
                                                            v375 = RtlUIntAdd(4LL, *v373, &dwBytes[1]);
                                                            v363 = v375;
                                                            if ( v375 >= 0 )
                                                              v377 = dwBytes[1];
                                                            v858 = v377;
                                                            if ( v375 < 0 )
                                                              goto LABEL_505;
                                                            v363 = RtlULongLongAdd(v376, v377, &v804);
                                                            if ( v363 < 0 )
                                                              goto LABEL_502;
                                                            v371 = v804;
                                                            if ( (unsigned __int64)v804 > v372 )
                                                              goto LABEL_497;
                                                            LODWORD(v141) = v141 + 1;
                                                          }
                                                          while ( (unsigned __int64)v804 < v372 );
                                                        }
                                                        if ( v371 == (void *)v372 )
                                                        {
LABEL_494:
                                                          if ( (_DWORD)v366 )
                                                          {
                                                            v378 = GetProcessHeap();
                                                            v370 = HeapAlloc(v378, 8u, v366);
                                                            if ( !v370 )
                                                            {
                                                              v363 = -1073741801;
                                                              goto LABEL_502;
                                                            }
                                                            v363 = 0;
                                                          }
                                                          if ( v369 )
                                                            memcpy_0(v370, v369, v366);
                                                          *((_QWORD *)&v806 + 1) = v370;
                                                          *(_QWORD *)&v806 = __PAIR64__(v366, v141);
LABEL_502:
                                                          if ( v363 < 0 || (_DWORD)v790 == (_DWORD)v806 )
                                                            goto LABEL_505;
                                                          goto LABEL_504;
                                                        }
LABEL_497:
                                                        v363 = -1073741811;
LABEL_505:
                                                        v19 = v363 | 0x10000000;
                                                        goto LABEL_506;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_504:
                                                v363 = -1073741762;
                                                goto LABEL_505;
                                              }
                                              LODWORD(v306) = v322 >> (8 * (4 - v324)) << (8 * (4 - v324));
                                            }
                                            else
                                            {
                                              dwBytes[0] = -1;
                                              v321 = 0;
                                              v783 = 0;
                                            }
                                            v784 = v306;
                                            goto LABEL_454;
                                          }
                                          v271 = 0;
                                          if ( v808 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v283 = 0;
                                            v283[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v283 = v272;
                                            v285 = GetProcessHeap();
                                            v286 = HeapAlloc(v285, 8u, v272);
                                            if ( !v286 )
                                              goto LABEL_397;
                                            v284[1] = v286;
                                            memcpy_0(v286, (char *)v808 + 4, v272);
                                            v268 = 0LL;
                                          }
                                          v141 = (size_t)v804;
                                          if ( !v804 )
                                          {
                                            *((_DWORD *)v284 + 4) = 0;
                                            v284[3] = 0LL;
LABEL_403:
                                            v289 = v790;
                                            if ( v790 )
                                            {
                                              *((_DWORD *)v284 + 8) = v280;
                                              v290 = GetProcessHeap();
                                              v291 = HeapAlloc(v290, 8u, v280);
                                              if ( !v291 )
                                              {
                                                v271 = -1073741801;
                                                goto LABEL_409;
                                              }
                                              v284[5] = v291;
                                              v271 = 0;
                                              memcpy_0(v291, v289, v280);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v284 + 8) = 0;
                                              v284[5] = 0LL;
                                            }
                                            v270 = v284;
                                            v284 = 0LL;
LABEL_409:
                                            if ( v284 )
                                            {
                                              v292 = (void *)v284[1];
                                              if ( v292 )
                                              {
                                                v293 = GetProcessHeap();
                                                HeapFree(v293, 0, v292);
                                                v284[1] = 0LL;
                                              }
                                              v294 = (void *)v284[3];
                                              if ( v294 )
                                              {
                                                v295 = GetProcessHeap();
                                                HeapFree(v295, 0, v294);
                                                v284[3] = 0LL;
                                              }
                                              v296 = (void *)v284[5];
                                              if ( v296 )
                                              {
                                                v297 = GetProcessHeap();
                                                HeapFree(v297, 0, v296);
                                                v284[5] = 0LL;
                                              }
                                              v298 = GetProcessHeap();
                                              HeapFree(v298, 0, v284);
                                            }
                                            goto LABEL_417;
                                          }
                                          *((_DWORD *)v284 + 4) = v275;
                                          v287 = GetProcessHeap();
                                          v288 = HeapAlloc(v287, 8u, v275);
                                          if ( v288 )
                                          {
                                            v284[3] = v288;
                                            v271 = 0;
                                            memcpy_0(v288, (const void *)v141, v275);
                                            LODWORD(v141) = 0;
                                            goto LABEL_403;
                                          }
LABEL_397:
                                          v271 = -1073741801;
                                          LODWORD(v141) = 0;
                                          goto LABEL_409;
                                        }
                                        goto LABEL_393;
                                      }
LABEL_427:
                                      v271 = -1073741675;
                                      goto LABEL_428;
                                    }
                                  }
                                }
                              }
                            }
LABEL_393:
                            v271 = -1073741762;
LABEL_428:
                            LODWORD(v141) = 0;
                            goto LABEL_429;
                          }
LABEL_507:
                          v379 = v809;
                          LODWORD(v5) = 0;
                          if ( v809 )
                          {
                            v380 = GetProcessHeap();
                            HeapFree(v380, 0, v379);
                          }
                          v381 = v846;
                          if ( v846 )
                          {
                            v382 = (void *)*((_QWORD *)v846 + 1);
                            if ( v382 )
                            {
                              v383 = GetProcessHeap();
                              HeapFree(v383, 0, v382);
                              v381[1] = 0LL;
                            }
                            v384 = (void *)v381[3];
                            if ( v384 )
                            {
                              v385 = GetProcessHeap();
                              HeapFree(v385, 0, v384);
                              v381[3] = 0LL;
                            }
                            v386 = (void *)v381[5];
                            if ( v386 )
                            {
                              v387 = GetProcessHeap();
                              HeapFree(v387, 0, v386);
                              v381[5] = 0LL;
                            }
                            v388 = GetProcessHeap();
                            HeapFree(v388, 0, v381);
                            v846 = 0LL;
                          }
                          v389 = (void *)v781;
                          if ( v781 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                          }
                          v391 = v808;
                          if ( v808 )
                          {
                            v392 = GetProcessHeap();
                            HeapFree(v392, 0, v391);
                          }
                          v393 = v823;
                          if ( v823 )
                          {
                            v394 = (void *)*((_QWORD *)v823 + 1);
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
                          }
                          v401 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v401);
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          if ( !(_DWORD)v806 )
                            goto LABEL_538;
                          if ( *((_QWORD *)&v806 + 1) )
                          {
                            pcchLength = *((_QWORD *)&v806 + 1);
                            v775 = RtlULongLongAdd(*((_QWORD *)&v806 + 1), 4LL, &pcchLength);
                            v19 = v775;
                            if ( v775 < 0 )
                            {
                              v403 = v850;
                              v404 = v893;
                            }
                            else
                            {
                              v404 = (int *)pcchLength;
                              v850 = v403;
                              if ( !v403 )
                                v404 = 0LL;
                              v893 = v404;
                            }
                            if ( v775 < 0 )
                              goto LABEL_623;
                            if ( v403 != 4 )
                              goto LABEL_126;
                            v812 = *v404;
                          }
                          else
                          {
                            v19 = -1073741811;
                            v775 = -1073741811;
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          v19 = v812;
                          if ( v812 == -805306333 )
                            v19 = -2147024774;
                          v775 = v19;
                          v812 = v19;
                          if ( v19 != -2147024774 && v19 < 0 )
                            goto LABEL_623;
                          if ( (_DWORD)v806 != 6 )
                          {
LABEL_538:
                            v19 = -1073425151;
                            goto LABEL_129;
                          }
                          if ( *((_QWORD *)&v806 + 1) )
                          {
                            v405 = *((_QWORD *)&v806 + 1);
                            *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v806 + 1);
                            do
                            {
                              v775 = RtlULongLongAdd(v405, 4LL, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 < 0 )
                                goto LABEL_560;
                              v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v406, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 < 0 )
                                goto LABEL_560;
                              v405 = *(_QWORD *)&dwBytes[1];
                            }
                            while ( v407 == -1 );
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                            {
LABEL_560:
                              v408 = v866;
                              v409 = v909;
                              goto LABEL_561;
                            }
                            v409 = *(_QWORD **)&dwBytes[1];
                            v866 = v408;
                            if ( !v408 )
                              v409 = 0LL;
                            v909 = v409;
LABEL_561:
                            if ( v19 < 0 )
                              goto LABEL_623;
                            if ( v408 != 8 )
                              goto LABEL_126;
                            v886 = *v409;
                          }
                          else
                          {
                            v19 = -1073741811;
                            v775 = -1073741811;
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          if ( *((_QWORD *)&v806 + 1) )
                          {
                            v410 = *((_QWORD *)&v806 + 1);
                            *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v806 + 1);
                            do
                            {
                              v775 = RtlULongLongAdd(v410, 4LL, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 < 0 )
                                goto LABEL_575;
                              v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v411, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 < 0 )
                                goto LABEL_575;
                              v410 = *(_QWORD *)&dwBytes[1];
                            }
                            while ( (unsigned int)(v412 + 1) < 2 );
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                            {
LABEL_575:
                              v413 = v852;
                              v414 = v895;
                              goto LABEL_576;
                            }
                            v414 = *(_DWORD **)&dwBytes[1];
                            v852 = v413;
                            if ( !v413 )
                              v414 = 0LL;
                            v895 = v414;
LABEL_576:
                            if ( v19 < 0 )
                              goto LABEL_623;
                            if ( v413 != 4 )
                              goto LABEL_126;
                            v862 = *v414;
                          }
                          else
                          {
                            v19 = -1073741811;
                            v775 = -1073741811;
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          if ( !*((_QWORD *)&v806 + 1) )
                          {
                            v19 = -1073741811;
                            goto LABEL_129;
                          }
                          v415 = *((_QWORD *)&v806 + 1);
                          *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v806 + 1);
                          while ( 1 )
                          {
                            v775 = RtlULongLongAdd(v415, 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              break;
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v416, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              break;
                            v415 = *(_QWORD *)&dwBytes[1];
                            if ( (unsigned int)(v417 + 1) >= 3 )
                            {
                              v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                              v19 = v775;
                              if ( v775 >= 0 )
                              {
                                v419 = *(_QWORD *)&dwBytes[1];
                                v860 = v418;
                                if ( !v418 )
                                  v419 = 0LL;
                                v880 = v419;
                              }
                              break;
                            }
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          v420 = (unsigned int *)*((_QWORD *)&v806 + 1);
                          *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v806 + 1);
                          do
                          {
                            v421 = *v420;
                            v775 = RtlULongLongAdd(v420, 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              goto LABEL_599;
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v421, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              goto LABEL_599;
                            v420 = *(unsigned int **)&dwBytes[1];
                          }
                          while ( (unsigned int)(v422 + 1) < 4 );
                          v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                          v19 = v775;
                          if ( v775 < 0 )
                          {
LABEL_599:
                            v423 = v854;
                            v424 = v897;
                            goto LABEL_600;
                          }
                          v424 = *(unsigned int **)&dwBytes[1];
                          v854 = v423;
                          if ( !v423 )
                            v424 = 0LL;
                          v897 = v424;
LABEL_600:
                          if ( v19 < 0 )
                          {
                            v425 = v864;
                          }
                          else
                          {
                            if ( v423 != 4 )
                              goto LABEL_126;
                            v425 = *v424;
                            v864 = *v424;
                          }
                          if ( v19 < 0 )
                            goto LABEL_623;
                          v426 = (unsigned int *)*((_QWORD *)&v806 + 1);
                          *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v806 + 1);
                          do
                          {
                            v427 = *v426;
                            v775 = RtlULongLongAdd(v426, 4LL, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              goto LABEL_613;
                            v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], v427, &dwBytes[1]);
                            v19 = v775;
                            if ( v775 < 0 )
                              goto LABEL_613;
                            v426 = *(unsigned int **)&dwBytes[1];
                          }
                          while ( (unsigned int)(v430 + 1) < 5 );
                          v775 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
                          v19 = v775;
                          if ( v775 < 0 )
                          {
LABEL_613:
                            v431 = v856;
                            v432 = v907;
                            goto LABEL_614;
                          }
                          v432 = *(_DWORD **)&dwBytes[1];
                          v856 = v431;
                          if ( !v431 )
                            v432 = 0LL;
                          v907 = v432;
LABEL_614:
                          if ( v19 < 0 )
                          {
                            v433 = v839;
LABEL_618:
                            if ( v19 < 0 )
                              goto LABEL_623;
                            if ( v874 == v886 )
                            {
                              v834 = v862;
                              v841 = v425;
                              v825 = v433;
                              if ( v425 > 4 || v428 > 4 )
                              {
                                v19 = -2147024774;
                                v775 = -2147024774;
                                goto LABEL_623;
                              }
                              memcpy_0(v879, v429, v428);
                              if ( v812 )
                                v19 = v812;
                              goto LABEL_129;
                            }
                            goto LABEL_538;
                          }
                          if ( v431 == 4 )
                          {
                            v433 = *v432;
                            v839 = *v432;
                            goto LABEL_618;
                          }
LABEL_126:
                          v19 = -1073741789;
LABEL_129:
                          v775 = v19;
                          goto LABEL_623;
                        }
                        v19 = -2147467259;
                      }
                      v775 = v19;
                      goto LABEL_369;
                    }
                    v117 = (unsigned int *)*((_QWORD *)&v782 + 1);
                    v781 = *((_QWORD *)&v782 + 1);
                    if ( (_DWORD)v782 )
                    {
                      do
                      {
                        v118 = RtlUIntAdd((unsigned int)v77, *v117, &dwBytes[1]);
                        v775 = v118;
                        v19 = v118;
                        if ( v118 >= 0 )
                          v120 = dwBytes[1];
                        v819 = v120;
                        if ( v118 < 0 )
                          goto LABEL_192;
                        v775 = RtlULongLongAdd(v119, v120, &v781);
                        v19 = v775;
                        if ( v775 < 0 )
                          goto LABEL_192;
                        v117 = (unsigned int *)v781;
                      }
                      while ( v121 + 1 < (unsigned int)v782 );
                    }
                    v775 = RtlULongLongAdd(v117, v77, &v800);
                    v19 = v775;
                    if ( v775 < 0 )
                      goto LABEL_192;
                    if ( (unsigned __int64)(v122 + 2) <= *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
                    {
                      v123 = v800;
                      *v122 = v77;
                      *v123 = v838;
                      LODWORD(v782) = v782 + 1;
                      goto LABEL_192;
                    }
LABEL_172:
                    v19 = -1073741789;
                    v775 = -1073741789;
                    goto LABEL_623;
                  }
                }
              }
            }
            else
            {
              v19 = -1073741811;
              v775 = -1073741811;
            }
            if ( v19 < 0 )
              goto LABEL_623;
            goto LABEL_175;
          }
          v79 = (unsigned int *)*((_QWORD *)&v782 + 1);
          v781 = *((_QWORD *)&v782 + 1);
          if ( (_DWORD)v782 )
          {
            while ( 1 )
            {
              v80 = RtlUIntAdd(4LL, *v79, &dwBytes[1]);
              v775 = v80;
              v19 = v80;
              if ( v80 >= 0 )
                v83 = dwBytes[1];
              v821 = v83;
              if ( v80 < 0 )
                break;
              v775 = RtlULongLongAdd(v82, v83, &v781);
              v19 = v775;
              if ( v775 < 0 )
                goto LABEL_106;
              v79 = (unsigned int *)v781;
              if ( v84 + 1 >= (unsigned int)v782 )
                goto LABEL_100;
            }
            v77 = v81;
            goto LABEL_109;
          }
LABEL_100:
          v775 = RtlULongLongAdd(v79, 4LL, &v800);
          v19 = v775;
          if ( v775 < 0 )
          {
            v77 = v65;
            goto LABEL_109;
          }
          if ( (unsigned __int64)v85 + v28 + 4 > *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
          {
            v19 = -1073741789;
            v775 = -1073741789;
            goto LABEL_103;
          }
          v86 = v800;
          *v85 = v28;
          memcpy_0(v86, v27, v28);
          LODWORD(v782) = v782 + 1;
        }
        else
        {
          v19 = -1073741811;
          v775 = -1073741811;
        }
LABEL_106:
        v77 = 4LL;
        goto LABEL_109;
      }
      v70 = (unsigned int *)*((_QWORD *)&v782 + 1);
      v781 = *((_QWORD *)&v782 + 1);
      if ( (_DWORD)v782 )
      {
        do
        {
          v71 = RtlUIntAdd(4LL, *v70, &dwBytes[1]);
          v775 = v71;
          v19 = v71;
          if ( v71 >= 0 )
            v73 = dwBytes[1];
          v817 = v73;
          if ( v71 < 0 )
            goto LABEL_85;
          v775 = RtlULongLongAdd(v72, v73, &v781);
          v19 = v775;
          if ( v775 < 0 )
            goto LABEL_85;
          v70 = (unsigned int *)v781;
        }
        while ( v74 + 1 < (unsigned int)v782 );
      }
      v775 = RtlULongLongAdd(v70, 4LL, &v800);
      v19 = v775;
      if ( v775 < 0 )
      {
LABEL_85:
        LODWORD(v5) = 0;
        goto LABEL_86;
      }
      if ( (unsigned __int64)v75 + v24 + 4 <= *((_QWORD *)&v782 + 1) + (unsigned __int64)DWORD1(v782) )
      {
        v76 = v800;
        *v75 = v24;
        memcpy_0(v76, v5, v24);
        LODWORD(v782) = v782 + 1;
        goto LABEL_85;
      }
LABEL_65:
      v19 = -1073741789;
      goto LABEL_27;
    }
  }
  return v9;
}
