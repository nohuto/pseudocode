/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802F80A8
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18010F7C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803026AC (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x180311070 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800B33E0 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1801EC208 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x180235708 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802379BC (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803041D8 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x18031125C (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x180475B20 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  const unsigned __int16 **v3; // rdi
  _OWORD *v4; // rcx
  _OWORD *v5; // rax
  __int64 v6; // rdx
  __int128 v7; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  unsigned int v9; // r8d
  char *v10; // rbx
  const unsigned __int16 *v11; // rcx
  const WCHAR *v12; // rcx
  HLOCAL v13; // rax
  void *v14; // r14
  int v15; // edi
  int v16; // esi
  unsigned __int8 *v17; // r12
  HANDLE ProcessHeap; // rax
  void *v19; // r15
  size_t v20; // r14
  HANDLE v21; // rax
  unsigned int *v22; // r13
  unsigned int v23; // r12d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  void *v34; // rbx
  HANDLE v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  void *v40; // r15
  unsigned __int8 *v41; // r14
  HANDLE v42; // rax
  unsigned int *v43; // r12
  size_t v44; // r14
  HANDLE v45; // rax
  void *v46; // r13
  unsigned int v47; // r15d
  unsigned int v48; // r10d
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  unsigned int v53; // r10d
  int v54; // r11d
  int v55; // eax
  int v56; // r11d
  unsigned int v57; // ebx
  HANDLE v58; // rax
  void *v59; // r9
  __int64 v60; // rdx
  _DWORD *v61; // r9
  _DWORD *v62; // rcx
  int v63; // r9d
  int v64; // r10d
  int v65; // eax
  int v66; // r10d
  int v67; // eax
  int v68; // r10d
  int v69; // eax
  unsigned int v70; // ebx
  HANDLE v71; // rax
  void *v72; // r9
  int v73; // edx
  _DWORD *v74; // r9
  _DWORD *v75; // rcx
  int v76; // eax
  int v77; // edx
  int *v78; // r9
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  void *v83; // rcx
  int v84; // eax
  int v85; // edx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  unsigned int *v91; // r9
  void *v92; // rcx
  int v93; // eax
  int v94; // edx
  size_t v95; // rdx
  int *v96; // r9
  int v97; // eax
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  _DWORD *v101; // r9
  _QWORD *v102; // rax
  int v103; // eax
  int v104; // edx
  int v105; // ebx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  _DWORD *v110; // r9
  __int64 v111; // r11
  void *v112; // rcx
  int v113; // eax
  int v114; // edx
  int *v115; // r9
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  int v118; // r11d
  int v119; // edx
  _DWORD *v120; // r9
  _DWORD *v121; // rcx
  int v122; // eax
  int v123; // edx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // edx
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  unsigned int v133; // ecx
  int v134; // r10d
  int v135; // eax
  unsigned int v136; // r10d
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  unsigned __int8 *v147; // rbx
  unsigned int v148; // r15d
  size_t v149; // r13
  int v150; // r12d
  int v151; // edi
  unsigned int v152; // eax
  unsigned int v153; // ebx
  HANDLE v154; // rax
  _DWORD *v155; // rbx
  __int64 v156; // rdx
  SIZE_T v157; // rcx
  HANDLE v158; // rax
  _QWORD *v159; // r14
  int v160; // edi
  unsigned __int64 v161; // rdi
  _BYTE *v162; // r13
  unsigned __int8 v163; // dl
  unsigned __int64 ii; // rcx
  unsigned __int8 *v165; // r11
  int v166; // ebx
  _BYTE *v167; // r15
  unsigned int v168; // r8d
  int v169; // r9d
  int v170; // ebx
  int v171; // r10d
  char v172; // r8
  int v173; // eax
  int v174; // eax
  unsigned int v175; // ebx
  int v176; // eax
  unsigned __int64 v177; // r12
  int v178; // esi
  unsigned __int8 *v179; // r13
  int v180; // r14d
  _BYTE *v181; // r15
  int v182; // r11d
  int v183; // r10d
  int v184; // eax
  int v185; // r11d
  int v186; // r10d
  int v187; // ebx
  unsigned int v188; // r9d
  int v189; // ebx
  int v190; // r9d
  int v191; // ebx
  unsigned int v192; // r9d
  int v193; // ebx
  int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  unsigned int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  unsigned int v209; // ebx
  int v210; // r9d
  unsigned int v211; // edi
  HANDLE v212; // rax
  _QWORD *v213; // rbx
  HANDLE v214; // rax
  void *v215; // rax
  HANDLE v216; // rax
  _OWORD *v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  void *v224; // r15
  HANDLE v225; // rax
  HANDLE v226; // rax
  void *v227; // rbx
  HANDLE v228; // rax
  void *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  HANDLE v235; // rax
  const void **v236; // r14
  int v237; // edi
  int v238; // eax
  unsigned int v239; // ebx
  HANDLE v240; // rax
  _DWORD *v241; // rbx
  SIZE_T v242; // rcx
  SIZE_T v243; // rcx
  HANDLE v244; // rax
  int v245; // eax
  int v246; // ecx
  unsigned int v247; // eax
  int v248; // eax
  unsigned int v249; // r9d
  unsigned int *v250; // rcx
  unsigned int v251; // r14d
  int v252; // r10d
  int v253; // r10d
  SIZE_T v254; // rax
  unsigned int *v255; // rcx
  unsigned int v256; // r14d
  int v257; // r10d
  int v258; // r9d
  int v259; // r10d
  SIZE_T v260; // rax
  int v261; // ebx
  int v262; // r11d
  unsigned int v263; // eax
  unsigned int v264; // ebx
  HANDLE v265; // rax
  unsigned int *v266; // rax
  unsigned int *v267; // rbx
  bool v268; // sf
  unsigned int v269; // edx
  FARPROC v270; // rax
  int v271; // eax
  signed int v272; // edi
  SIZE_T *v273; // r14
  SIZE_T v274; // r13
  unsigned __int64 v275; // r14
  unsigned __int64 v276; // r8
  unsigned int v277; // ecx
  unsigned int v278; // r10d
  unsigned __int64 v279; // r15
  unsigned int v280; // eax
  unsigned int v281; // r8d
  unsigned __int64 v282; // rcx
  unsigned __int64 v283; // rax
  unsigned int v284; // eax
  unsigned int v285; // r9d
  SIZE_T v286; // r12
  SIZE_T v287; // r8
  unsigned int v288; // eax
  unsigned int v289; // ecx
  unsigned int v290; // eax
  int v291; // r8d
  HANDLE v292; // rax
  _QWORD *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rax
  HANDLE v296; // rax
  size_t v297; // rdi
  void *v298; // rax
  const void *v299; // rdi
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  HANDLE v308; // rax
  _QWORD *v309; // rbx
  void *v310; // r14
  HANDLE v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // r14
  HANDLE v315; // rax
  HANDLE v316; // rax
  DirectUI *v317; // rbx
  SIZE_T v318; // rdi
  __int64 v319; // r14
  DirectUI *v320; // r14
  void *v321; // rdx
  DirectUI *v322; // r15
  unsigned __int64 v323; // rax
  unsigned __int8 *v324; // r11
  DirectUI *v325; // r12
  int v326; // edi
  unsigned int v327; // ebx
  int v328; // r8d
  int v329; // r10d
  char v330; // r9
  int v331; // eax
  int v332; // eax
  unsigned int v333; // edi
  int v334; // eax
  unsigned __int64 v335; // r13
  int v336; // esi
  unsigned __int8 *v337; // r15
  _BYTE *v338; // r12
  int v339; // r11d
  int v340; // r10d
  int v341; // eax
  unsigned int v342; // r11d
  int v343; // ebx
  int v344; // r10d
  unsigned int v345; // edi
  int v346; // ebx
  unsigned int v347; // edi
  int v348; // ebx
  int v349; // edi
  unsigned int v350; // ebx
  int v351; // edi
  int v352; // ebx
  int v353; // edi
  unsigned int v354; // ebx
  int v355; // edi
  int v356; // ebx
  unsigned int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  int v360; // ebx
  int v361; // r9d
  unsigned int v362; // r8d
  int v363; // r9d
  int v364; // r8d
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r9d
  unsigned int v368; // ecx
  int v369; // edi
  HANDLE v370; // rax
  int v371; // edx
  int v372; // edi
  __int64 v373; // rdx
  unsigned int v374; // r10d
  SIZE_T v375; // r15
  int v376; // edx
  __int64 v377; // r9
  const void *v378; // rbx
  void *v379; // r12
  unsigned int v380; // r13d
  SIZE_T v381; // r9
  size_t v382; // r11
  int *v383; // r9
  size_t v384; // r11
  int v385; // eax
  unsigned __int64 v386; // r9
  unsigned int v387; // r10d
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  _QWORD *v391; // r14
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  _QWORD *v403; // r14
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  int v413; // edx
  int v414; // r9d
  int *v415; // rax
  unsigned __int64 v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _QWORD *v420; // rax
  unsigned __int64 v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  _DWORD *v425; // rax
  unsigned __int64 v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r11d
  const void *v430; // rbx
  unsigned __int64 v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  unsigned int *v436; // rcx
  unsigned int v437; // r14d
  unsigned int v438; // r10d
  unsigned int v439; // r11d
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  int v443; // ecx
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  int v447; // r11d
  int v448; // ebx
  _DWORD *v449; // r10
  void *v450; // rcx
  int *v451; // r10
  unsigned __int64 v452; // r10
  unsigned int v453; // r9d
  int v454; // r11d
  int v455; // ebx
  unsigned int *v456; // r10
  void *v457; // rcx
  int *v458; // r10
  unsigned __int64 v459; // r10
  unsigned int v460; // r9d
  int v461; // r11d
  _DWORD *v462; // r10
  _QWORD *v463; // rax
  unsigned int v464; // ecx
  unsigned int v465; // r9d
  unsigned int v466; // r12d
  int v467; // r13d
  int v468; // ebx
  SIZE_T v469; // r9
  unsigned int v470; // eax
  unsigned int v471; // ebx
  HANDLE v472; // rax
  _DWORD *v473; // r14
  __int64 v474; // rdx
  size_t v475; // rcx
  HANDLE v476; // rax
  int v477; // ebx
  _QWORD *v478; // r15
  int v479; // ebx
  SIZE_T v480; // r14
  _BYTE *v481; // rax
  void *v482; // r12
  unsigned __int8 *v483; // r11
  unsigned __int8 v484; // dl
  unsigned __int64 m; // rcx
  int v486; // ebx
  _BYTE *v487; // r12
  unsigned int v488; // r8d
  int v489; // r9d
  int v490; // ebx
  int v491; // r10d
  char v492; // r8
  int v493; // eax
  int v494; // eax
  unsigned int v495; // ebx
  int v496; // eax
  SIZE_T v497; // r13
  int v498; // esi
  unsigned __int8 *v499; // r14
  int v500; // r15d
  _BYTE *v501; // r12
  int v502; // r11d
  int v503; // r10d
  int v504; // eax
  int v505; // r11d
  int v506; // r10d
  int v507; // ebx
  unsigned int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  unsigned int v519; // ebx
  unsigned int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  unsigned int v529; // ebx
  int v530; // ecx
  unsigned int v531; // eax
  int v532; // ebx
  int v533; // eax
  void *v534; // rbx
  unsigned int v535; // r12d
  HANDLE v536; // rax
  _DWORD *v537; // rax
  _DWORD *v538; // r14
  HANDLE v539; // rax
  void *v540; // rax
  HANDLE v541; // rax
  _OWORD *v542; // rax
  HANDLE v543; // rax
  _QWORD *v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  void *v547; // r12
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  void *v551; // r14
  HANDLE v552; // rax
  void *v553; // r14
  HANDLE v554; // rax
  void *v555; // r14
  HANDLE v556; // rax
  void *v557; // r14
  HANDLE v558; // rax
  HANDLE v559; // rax
  const void **v560; // r14
  int v561; // ebx
  int v562; // r9d
  int v563; // r9d
  unsigned int v564; // eax
  unsigned int v565; // ebx
  HANDLE v566; // rax
  _DWORD *v567; // r15
  void *v568; // r12
  int v569; // r14d
  int v570; // eax
  int v571; // ecx
  int v572; // r9d
  unsigned int v573; // eax
  void *v574; // rcx
  void *v575; // rcx
  HANDLE v576; // rax
  int v577; // eax
  unsigned int v578; // r9d
  unsigned int *v579; // rcx
  unsigned int v580; // r15d
  int v581; // r10d
  int v582; // r10d
  void *v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r15d
  int v586; // r9d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  int v590; // r10d
  int v591; // r11d
  int v592; // r10d
  unsigned int v593; // eax
  unsigned int v594; // ebx
  HANDLE v595; // rax
  unsigned int *v596; // rax
  unsigned int *v597; // r14
  SIZE_T v598; // r15
  void *v599; // r13
  signed int v600; // eax
  unsigned int v601; // edx
  FARPROC v602; // rax
  int v603; // eax
  signed int v604; // ebx
  size_t *v605; // r15
  DirectUI *v606; // r14
  unsigned int v607; // r10d
  unsigned __int64 v608; // r15
  unsigned __int64 v609; // r8
  unsigned __int64 v610; // rax
  unsigned int v611; // ecx
  unsigned int v612; // r11d
  unsigned __int64 v613; // r12
  unsigned int v614; // eax
  unsigned int v615; // r8d
  unsigned __int64 v616; // rcx
  unsigned __int64 v617; // rax
  unsigned int v618; // eax
  unsigned int v619; // r9d
  SIZE_T v620; // r13
  __int64 v621; // r8
  unsigned int v622; // eax
  unsigned int v623; // ecx
  unsigned int v624; // eax
  int v625; // r8d
  HANDLE v626; // rax
  _QWORD *v627; // r14
  HANDLE v628; // rax
  size_t v629; // rbx
  void *v630; // rax
  HANDLE v631; // rax
  size_t v632; // rbx
  void *v633; // rax
  const void *v634; // rbx
  size_t v635; // r15
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // r15
  HANDLE v639; // rax
  void *v640; // r15
  HANDLE v641; // rax
  void *v642; // r15
  HANDLE v643; // rax
  HANDLE v644; // rax
  _QWORD *v645; // r14
  void *v646; // r15
  HANDLE v647; // rax
  void *v648; // r15
  HANDLE v649; // rax
  void *v650; // r15
  HANDLE v651; // rax
  HANDLE v652; // rax
  size_t v653; // rbx
  __int64 v654; // r15
  size_t v655; // r15
  DirectUI *v656; // rax
  void *v657; // rdx
  DirectUI *v658; // r12
  unsigned __int8 *v659; // r11
  DirectUI *v660; // rbx
  int v661; // r9d
  int v662; // r14d
  int v663; // r10d
  char v664; // r8
  int v665; // eax
  unsigned int v666; // r8d
  int v667; // eax
  int v668; // eax
  int v669; // r8d
  size_t v670; // r13
  int v671; // esi
  _BYTE *v672; // r12
  unsigned __int8 *v673; // r15
  int v674; // ebx
  int v675; // r11d
  int v676; // eax
  unsigned int v677; // ebx
  unsigned int v678; // r14d
  int v679; // r11d
  unsigned int v680; // r9d
  int v681; // r14d
  unsigned int v682; // r9d
  int v683; // r14d
  int v684; // r9d
  unsigned int v685; // r14d
  int v686; // r9d
  int v687; // r14d
  int v688; // r9d
  unsigned int v689; // r14d
  int v690; // r9d
  int v691; // r14d
  unsigned int v692; // r10d
  int v693; // r14d
  int v694; // r10d
  int v695; // r14d
  int v696; // r10d
  unsigned int v697; // r14d
  int v698; // r10d
  int v699; // r14d
  int v700; // r10d
  unsigned int v701; // r14d
  int v702; // r10d
  unsigned int v703; // ecx
  size_t n; // rax
  int v705; // ebx
  HANDLE v706; // rax
  int v707; // edx
  int v708; // ebx
  __int64 v709; // rdx
  unsigned int v710; // r10d
  SIZE_T v711; // r12
  int v712; // edx
  __int64 v713; // r9
  const void *v714; // r14
  SIZE_T v715; // r9
  size_t v716; // r11
  int *v717; // r9
  size_t v718; // r11
  int v719; // eax
  unsigned __int64 v720; // r9
  unsigned int v721; // r10d
  HANDLE v722; // rax
  void *v723; // r14
  HANDLE v724; // rax
  _QWORD *v725; // r14
  void *v726; // r15
  HANDLE v727; // rax
  void *v728; // r15
  HANDLE v729; // rax
  void *v730; // r15
  HANDLE v731; // rax
  HANDLE v732; // rax
  HANDLE v733; // rax
  void *v734; // r14
  HANDLE v735; // rax
  _QWORD *v736; // r15
  void *v737; // r14
  HANDLE v738; // rax
  void *v739; // r14
  HANDLE v740; // rax
  void *v741; // r14
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // r14
  HANDLE v745; // rax
  unsigned int *v746; // rbx
  int v747; // r9d
  unsigned int v748; // r10d
  __int64 v749; // r11
  int *v750; // rax
  int v751; // r9d
  int v752; // r9d
  _QWORD *v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  HANDLE v758; // rax
  HANDLE v759; // rax
  int v760; // ebx
  HLOCAL v761; // rax
  unsigned __int8 *v762; // r15
  void *v763; // r13
  HANDLE v764; // rax
  unsigned __int8 *v765; // rax
  unsigned __int8 *v766; // r10
  unsigned __int8 *v767; // r14
  size_t v768; // rdi
  HANDLE v769; // rax
  unsigned int *v770; // rax
  unsigned int *v771; // r12
  unsigned int v772; // r15d
  int v773; // eax
  int v774; // r10d
  int v775; // eax
  int v776; // eax
  int v777; // r10d
  int v778; // eax
  int v779; // r9d
  int v780; // eax
  int v781; // r10d
  int v782; // eax
  int v783; // r9d
  int v784; // eax
  int v785; // r10d
  int v786; // eax
  size_t v787; // rdx
  int v788; // r9d
  void *v789; // rbx
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  HANDLE v793; // rax
  HANDLE v794; // rax
  unsigned __int8 *v795; // r14
  void *v796; // r13
  HANDLE v797; // rax
  unsigned __int8 *v798; // rax
  unsigned __int8 *v799; // r15
  size_t v800; // rdi
  HANDLE v801; // rax
  void *v802; // rax
  void *v803; // r12
  unsigned int v804; // r14d
  unsigned int v805; // r11d
  int v806; // eax
  unsigned int v807; // r11d
  int v808; // r9d
  int v809; // eax
  unsigned int v810; // r11d
  int v811; // r9d
  int v812; // eax
  int v813; // r9d
  unsigned int v814; // ebx
  HANDLE v815; // rax
  void *v816; // rax
  unsigned int *v817; // r9
  unsigned int v818; // r11d
  _DWORD *v819; // rcx
  int v820; // r9d
  int v821; // eax
  int v822; // r10d
  int v823; // eax
  int v824; // eax
  int v825; // r10d
  int v826; // eax
  int v827; // r9d
  int v828; // eax
  int v829; // r10d
  int v830; // eax
  int v831; // r9d
  unsigned int v832; // ebx
  HANDLE v833; // rax
  void *v834; // rax
  unsigned int *v835; // r9
  unsigned int v836; // r11d
  _DWORD *v837; // rcx
  int v838; // eax
  int v839; // edx
  int *v840; // r9
  int v841; // eax
  unsigned __int64 v842; // r9
  unsigned int v843; // r10d
  int v844; // r11d
  _DWORD *v845; // r9
  void *v846; // rcx
  __int64 v847; // r12
  int v848; // eax
  int v849; // edx
  int *v850; // r9
  int v851; // eax
  __int64 v852; // rcx
  unsigned __int64 v853; // r9
  unsigned int v854; // r10d
  int v855; // r11d
  __int64 v856; // rdx
  unsigned int *v857; // r9
  void *v858; // rcx
  int v859; // eax
  size_t v860; // rdx
  int *v861; // r9
  int v862; // eax
  unsigned __int64 v863; // r9
  unsigned int v864; // r10d
  int v865; // r11d
  _DWORD *v866; // r9
  _QWORD *v867; // rax
  int v868; // eax
  int v869; // edx
  int v870; // r10d
  int v871; // ebx
  int *v872; // r9
  int v873; // eax
  unsigned __int64 v874; // r9
  unsigned int v875; // r10d
  _DWORD *v876; // r9
  __int64 v877; // r11
  void *v878; // rcx
  int v879; // eax
  int v880; // edx
  int *v881; // r9
  int v882; // eax
  unsigned __int64 v883; // r9
  unsigned int v884; // r10d
  int v885; // r11d
  _DWORD *v886; // r9
  _DWORD *v887; // rcx
  int v888; // eax
  int v889; // edx
  int *v890; // r9
  int v891; // eax
  unsigned __int64 v892; // r9
  unsigned int v893; // r10d
  int v894; // r11d
  _DWORD *v895; // r9
  _DWORD *v896; // rcx
  int v897; // eax
  unsigned int v898; // ecx
  int v899; // r10d
  int v900; // eax
  unsigned int v901; // r10d
  int v902; // r9d
  int v903; // eax
  int v904; // eax
  int v905; // r9d
  int v906; // eax
  int v907; // r9d
  int v908; // eax
  int v909; // r9d
  int v910; // eax
  int v911; // r9d
  int v912; // eax
  unsigned __int8 *v913; // r13
  unsigned int v914; // r14d
  int v915; // r15d
  unsigned int *v916; // r12
  int v917; // esi
  unsigned int v918; // eax
  unsigned int v919; // ebx
  HANDLE v920; // rax
  char *v921; // rax
  char *v922; // rbx
  __int64 v923; // rdx
  SIZE_T v924; // rcx
  HANDLE v925; // rax
  _QWORD *v926; // rdi
  int v927; // esi
  unsigned __int64 v928; // rsi
  _BYTE *v929; // rax
  char *v930; // r12
  unsigned __int8 v931; // dl
  unsigned __int64 i; // rcx
  int v933; // ebx
  unsigned __int8 *v934; // r11
  _BYTE *v935; // r14
  unsigned int v936; // r8d
  int v937; // r13d
  int v938; // r9d
  int v939; // ebx
  char v940; // r8
  int v941; // eax
  unsigned int v942; // ebx
  int v943; // eax
  int v944; // eax
  unsigned __int64 v945; // r15
  int v946; // edi
  unsigned __int8 *v947; // r12
  _BYTE *v948; // r14
  int v949; // r11d
  int v950; // r10d
  int v951; // eax
  int v952; // r11d
  int v953; // r10d
  int v954; // ebx
  unsigned int v955; // r9d
  int v956; // ebx
  int v957; // r9d
  int v958; // ebx
  unsigned int v959; // r9d
  int v960; // ebx
  int v961; // r9d
  int v962; // ebx
  int v963; // r9d
  int v964; // ebx
  int v965; // r9d
  unsigned int v966; // ebx
  unsigned int v967; // r9d
  int v968; // ebx
  int v969; // r9d
  int v970; // ebx
  int v971; // r9d
  int v972; // ebx
  int v973; // r9d
  int v974; // ebx
  int v975; // r9d
  unsigned int v976; // ebx
  int v977; // eax
  int v978; // eax
  unsigned int v979; // esi
  HANDLE v980; // rax
  _DWORD *v981; // rax
  _DWORD *v982; // rbx
  HANDLE v983; // rax
  void *v984; // rax
  HANDLE v985; // rax
  _OWORD *v986; // rax
  HANDLE v987; // rax
  _QWORD *v988; // rax
  void *v989; // r14
  HANDLE v990; // rax
  void *v991; // r14
  HANDLE v992; // rax
  void *v993; // r14
  HANDLE v994; // rax
  HANDLE v995; // rax
  void *v996; // rbx
  HANDLE v997; // rax
  void *v998; // rbx
  HANDLE v999; // rax
  void *v1000; // rbx
  HANDLE v1001; // rax
  void *v1002; // rbx
  HANDLE v1003; // rax
  HANDLE v1004; // rax
  const void **v1005; // rdi
  int v1006; // esi
  unsigned int v1007; // eax
  unsigned int v1008; // ebx
  HANDLE v1009; // rax
  _DWORD *v1010; // rax
  void *v1011; // rbx
  void *v1012; // r14
  int v1013; // ebx
  int v1014; // eax
  int v1015; // ecx
  unsigned int v1016; // eax
  int v1017; // eax
  void *v1018; // rcx
  int v1019; // eax
  void *v1020; // rcx
  int v1021; // eax
  HANDLE v1022; // rax
  int v1023; // eax
  unsigned int v1024; // r9d
  unsigned int *v1025; // rcx
  unsigned int v1026; // edi
  int v1027; // r10d
  int v1028; // r10d
  SIZE_T v1029; // rax
  unsigned int v1030; // ebx
  HANDLE v1031; // rax
  unsigned int *v1032; // rax
  unsigned int *v1033; // rcx
  unsigned int v1034; // edi
  int v1035; // r9d
  int v1036; // r10d
  int v1037; // r10d
  SIZE_T v1038; // rax
  bool v1039; // zf
  int v1040; // r11d
  unsigned int v1041; // eax
  SIZE_T v1042; // rdi
  signed int LastError; // eax
  unsigned int v1044; // edx
  FARPROC ProcAddress; // rax
  int v1046; // eax
  signed int v1047; // esi
  SIZE_T v1048; // r13
  unsigned __int64 v1049; // rdi
  unsigned __int64 v1050; // r8
  unsigned int v1051; // ecx
  SIZE_T v1052; // r12
  unsigned __int64 v1053; // r14
  unsigned int v1054; // eax
  unsigned int v1055; // r8d
  unsigned __int64 v1056; // rcx
  unsigned int v1057; // eax
  unsigned int v1058; // r9d
  SIZE_T v1059; // r15
  SIZE_T v1060; // r8
  unsigned int v1061; // eax
  unsigned int v1062; // ecx
  unsigned int v1063; // eax
  int v1064; // r8d
  HANDLE v1065; // rax
  _QWORD *v1066; // rax
  size_t v1067; // rbx
  HANDLE v1068; // rax
  void *v1069; // rax
  HANDLE v1070; // rax
  void *v1071; // rax
  const void *v1072; // rdi
  HANDLE v1073; // rax
  void *v1074; // rax
  void *v1075; // rdi
  HANDLE v1076; // rax
  void *v1077; // rdi
  HANDLE v1078; // rax
  void *v1079; // rdi
  HANDLE v1080; // rax
  HANDLE v1081; // rax
  SIZE_T *v1082; // rcx
  _QWORD *v1083; // rbx
  void *v1084; // rdi
  HANDLE v1085; // rax
  void *v1086; // rdi
  HANDLE v1087; // rax
  void *v1088; // rdi
  HANDLE v1089; // rax
  HANDLE v1090; // rax
  DirectUI *v1091; // rbx
  SIZE_T v1092; // rdi
  __int64 v1093; // rsi
  DirectUI *v1094; // rsi
  DirectUI *v1095; // rax
  _BYTE *v1096; // rdx
  DirectUI *v1097; // r14
  unsigned __int8 *v1098; // r11
  DirectUI *v1099; // rbx
  int v1100; // r13d
  int v1101; // r9d
  int v1102; // r12d
  char v1103; // r8
  int v1104; // eax
  unsigned int v1105; // edi
  unsigned int v1106; // r8d
  int v1107; // eax
  int v1108; // eax
  int v1109; // r8d
  unsigned __int64 v1110; // r15
  unsigned __int8 *v1111; // r14
  int v1112; // ebx
  int v1113; // r11d
  int v1114; // eax
  int v1115; // ebx
  int v1116; // edi
  int v1117; // r11d
  unsigned int v1118; // r9d
  int v1119; // edi
  unsigned int v1120; // r9d
  int v1121; // edi
  int v1122; // r9d
  unsigned int v1123; // edi
  int v1124; // r9d
  int v1125; // edi
  int v1126; // r9d
  unsigned int v1127; // edi
  int v1128; // r9d
  int v1129; // edi
  unsigned int v1130; // r10d
  int v1131; // edi
  int v1132; // r10d
  int v1133; // edi
  int v1134; // r10d
  unsigned int v1135; // r8d
  int v1136; // r10d
  int v1137; // r8d
  int v1138; // r10d
  unsigned int v1139; // r8d
  int v1140; // r10d
  int v1141; // ecx
  unsigned __int64 v1142; // rax
  int v1143; // edi
  HANDLE v1144; // rax
  int v1145; // r13d
  int v1146; // edx
  int v1147; // esi
  __int64 v1148; // rdx
  unsigned int v1149; // r11d
  SIZE_T v1150; // r14
  int v1151; // edx
  __int64 v1152; // r9
  void *v1153; // r10
  const void *v1154; // rbx
  void *v1155; // r15
  unsigned int v1156; // r12d
  SIZE_T v1157; // r9
  size_t v1158; // r11
  int *v1159; // r9
  size_t v1160; // r11
  int v1161; // eax
  unsigned __int64 v1162; // r9
  unsigned int v1163; // r10d
  HANDLE v1164; // rax
  void *v1165; // rbx
  HANDLE v1166; // rax
  _QWORD *v1167; // rdi
  void *v1168; // rbx
  HANDLE v1169; // rax
  void *v1170; // rbx
  HANDLE v1171; // rax
  void *v1172; // rbx
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  void *v1176; // rbx
  HANDLE v1177; // rax
  _QWORD *v1178; // rdi
  void *v1179; // rbx
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  void *v1183; // rbx
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  void *v1186; // rbx
  HANDLE v1187; // rax
  int v1188; // r9d
  int *v1189; // rax
  unsigned __int64 v1190; // rcx
  unsigned int v1191; // r10d
  int v1192; // eax
  int v1193; // r9d
  int v1194; // r9d
  _QWORD *v1195; // rax
  unsigned __int64 v1196; // rcx
  unsigned int v1197; // r10d
  int v1198; // eax
  int v1199; // r9d
  int v1200; // r9d
  _DWORD *v1201; // rax
  unsigned __int64 v1202; // rcx
  unsigned int v1203; // r10d
  int v1204; // eax
  int v1205; // r9d
  int v1206; // r11d
  const void *v1207; // rbx
  unsigned __int64 v1208; // rcx
  unsigned int v1209; // r10d
  int v1210; // eax
  int v1211; // r9d
  int v1212; // r9d
  _DWORD *v1213; // rax
  unsigned int *v1214; // rcx
  unsigned int v1215; // edi
  unsigned int v1216; // r10d
  unsigned int v1217; // r11d
  int v1218; // r9d
  int v1219; // r9d
  _DWORD *v1220; // rax
  int v1221; // ecx
  int *v1222; // r10
  unsigned __int64 v1223; // r10
  int v1224; // eax
  unsigned int v1225; // r9d
  int v1226; // r11d
  int v1227; // ebx
  _DWORD *v1228; // r10
  void *v1229; // rcx
  unsigned int v1230; // r11d
  int *v1231; // r10
  unsigned __int64 v1232; // r10
  int v1233; // eax
  unsigned int v1234; // r9d
  int v1235; // r11d
  int v1236; // ebx
  unsigned int *v1237; // r10
  void *v1238; // rcx
  unsigned int v1239; // r11d
  int *v1240; // r10
  unsigned __int64 v1241; // r10
  int v1242; // eax
  unsigned int v1243; // r9d
  int v1244; // r11d
  _DWORD *v1245; // r10
  _QWORD *v1246; // rax
  unsigned int v1247; // ecx
  unsigned int v1248; // r9d
  unsigned int v1249; // r15d
  int v1250; // r13d
  unsigned int *v1251; // r12
  unsigned int *v1252; // r14
  int v1253; // ebx
  SIZE_T v1254; // r9
  unsigned int v1255; // eax
  unsigned int v1256; // ebx
  HANDLE v1257; // rax
  char *v1258; // rax
  char *v1259; // rdi
  __int64 v1260; // rdx
  SIZE_T v1261; // rcx
  HANDLE v1262; // rax
  int v1263; // ebx
  _QWORD *v1264; // r14
  int v1265; // ebx
  SIZE_T v1266; // rdi
  _BYTE *v1267; // rax
  unsigned __int8 v1268; // dl
  unsigned __int8 *v1269; // r15
  unsigned __int64 v1270; // rcx
  int v1271; // ebx
  _BYTE *v1272; // r11
  unsigned int v1273; // r8d
  int v1274; // r13d
  int v1275; // r9d
  int v1276; // ebx
  char v1277; // r8
  int v1278; // eax
  unsigned int v1279; // ebx
  int v1280; // eax
  int v1281; // eax
  SIZE_T v1282; // r12
  int v1283; // r14d
  _BYTE *v1284; // rdi
  unsigned __int8 *v1285; // r15
  int v1286; // r11d
  int v1287; // r10d
  int v1288; // eax
  int v1289; // r11d
  int v1290; // r10d
  int v1291; // ebx
  unsigned int v1292; // r9d
  int v1293; // ebx
  int v1294; // r9d
  int v1295; // ebx
  unsigned int v1296; // r9d
  int v1297; // ebx
  int v1298; // r9d
  int v1299; // ebx
  int v1300; // r9d
  int v1301; // ebx
  int v1302; // r9d
  unsigned int v1303; // ebx
  unsigned int v1304; // r9d
  int v1305; // ebx
  int v1306; // r9d
  int v1307; // ebx
  int v1308; // r9d
  int v1309; // ebx
  int v1310; // r9d
  int v1311; // ebx
  int v1312; // r9d
  unsigned int v1313; // ebx
  int v1314; // eax
  void *v1315; // rbx
  unsigned int v1316; // r15d
  HANDLE v1317; // rax
  _DWORD *v1318; // rax
  _DWORD *v1319; // rdi
  HANDLE v1320; // rax
  void *v1321; // rax
  HANDLE v1322; // rax
  _OWORD *v1323; // rax
  HANDLE v1324; // rax
  _QWORD *v1325; // rax
  void *v1326; // r15
  HANDLE v1327; // rax
  void *v1328; // r15
  HANDLE v1329; // rax
  void *v1330; // r15
  HANDLE v1331; // rax
  HANDLE v1332; // rax
  void *v1333; // rdi
  HANDLE v1334; // rax
  void *v1335; // rdi
  HANDLE v1336; // rax
  void *v1337; // rdi
  HANDLE v1338; // rax
  void *v1339; // rdi
  HANDLE v1340; // rax
  HANDLE v1341; // rax
  const void **v1342; // rdi
  int v1343; // ebx
  unsigned int v1344; // eax
  unsigned int v1345; // ebx
  HANDLE v1346; // rax
  _DWORD *v1347; // rax
  void *v1348; // r14
  int v1349; // eax
  SIZE_T v1350; // rcx
  int v1351; // eax
  SIZE_T v1352; // rcx
  int v1353; // eax
  HANDLE v1354; // rax
  int v1355; // edi
  int v1356; // eax
  int v1357; // ecx
  unsigned int v1358; // eax
  int v1359; // eax
  unsigned int v1360; // r9d
  unsigned int *v1361; // rcx
  unsigned int v1362; // r14d
  int v1363; // r10d
  int v1364; // r10d
  SIZE_T v1365; // rax
  unsigned int v1366; // ebx
  HANDLE v1367; // rax
  unsigned int *v1368; // rax
  unsigned int *v1369; // rcx
  unsigned int v1370; // r14d
  int v1371; // r9d
  int v1372; // r10d
  int v1373; // r10d
  SIZE_T v1374; // rax
  int v1375; // r11d
  unsigned int v1376; // eax
  signed int v1377; // eax
  unsigned int v1378; // edx
  FARPROC v1379; // rax
  int v1380; // eax
  signed int v1381; // ebx
  SIZE_T v1382; // r13
  __int64 v1383; // rdi
  unsigned __int64 v1384; // r14
  unsigned __int64 v1385; // r8
  unsigned int v1386; // ecx
  SIZE_T v1387; // r10
  unsigned __int64 v1388; // r15
  unsigned int v1389; // eax
  unsigned int v1390; // r8d
  unsigned __int64 v1391; // rcx
  unsigned int v1392; // eax
  unsigned int v1393; // r9d
  SIZE_T v1394; // r12
  unsigned int v1395; // eax
  unsigned int v1396; // ecx
  unsigned int v1397; // eax
  int v1398; // r8d
  HANDLE v1399; // rax
  _QWORD *v1400; // rax
  size_t v1401; // rdi
  HANDLE v1402; // rax
  void *v1403; // rax
  HANDLE v1404; // rax
  size_t v1405; // rbx
  void *v1406; // rax
  const void *v1407; // r14
  HANDLE v1408; // rax
  void *v1409; // rax
  void *v1410; // r14
  HANDLE v1411; // rax
  void *v1412; // r14
  HANDLE v1413; // rax
  void *v1414; // r14
  HANDLE v1415; // rax
  HANDLE v1416; // rax
  _QWORD *v1417; // rdi
  void *v1418; // r15
  HANDLE v1419; // rax
  void *v1420; // r15
  HANDLE v1421; // rax
  void *v1422; // r15
  HANDLE v1423; // rax
  HANDLE v1424; // rax
  unsigned __int8 *v1425; // rbx
  unsigned int v1426; // eax
  unsigned __int64 v1427; // r14
  DirectUI *v1428; // rax
  _BYTE *v1429; // rdx
  DirectUI *v1430; // r15
  unsigned __int8 *v1431; // r11
  DirectUI *v1432; // r10
  int v1433; // r9d
  unsigned int v1434; // r13d
  int v1435; // r12d
  int v1436; // r8d
  char v1437; // di
  int v1438; // eax
  unsigned int v1439; // edi
  unsigned int v1440; // r8d
  int v1441; // eax
  int v1442; // eax
  int v1443; // r8d
  unsigned __int64 v1444; // r13
  unsigned int v1445; // r14d
  unsigned __int8 *v1446; // r15
  int v1447; // ebx
  int v1448; // r11d
  int v1449; // eax
  int v1450; // ebx
  int v1451; // edi
  int v1452; // r11d
  unsigned int v1453; // r9d
  int v1454; // edi
  unsigned int v1455; // r9d
  int v1456; // edi
  int v1457; // r9d
  unsigned int v1458; // edi
  int v1459; // r9d
  int v1460; // edi
  int v1461; // r9d
  unsigned int v1462; // edi
  int v1463; // r9d
  int v1464; // edi
  unsigned int v1465; // r10d
  int v1466; // edi
  int v1467; // r10d
  int v1468; // edi
  int v1469; // r10d
  unsigned int v1470; // r8d
  int v1471; // r10d
  int v1472; // r8d
  int v1473; // r10d
  unsigned int v1474; // r8d
  int v1475; // r10d
  int v1476; // ecx
  unsigned __int64 j; // rax
  DirectUI *v1478; // rdi
  int v1479; // ebx
  HANDLE v1480; // rax
  int v1481; // edx
  int v1482; // ebx
  __int64 v1483; // rdx
  unsigned int v1484; // r11d
  SIZE_T v1485; // r15
  int v1486; // edx
  __int64 v1487; // r9
  void *v1488; // r10
  const void *v1489; // rdi
  void *v1490; // r12
  unsigned int v1491; // r13d
  SIZE_T v1492; // r9
  size_t v1493; // r11
  int *v1494; // r9
  size_t v1495; // r11
  int v1496; // eax
  unsigned __int64 v1497; // r9
  unsigned int v1498; // r10d
  HANDLE v1499; // rax
  void *v1500; // rdi
  HANDLE v1501; // rax
  _QWORD *v1502; // rdi
  void *v1503; // r15
  HANDLE v1504; // rax
  void *v1505; // r15
  HANDLE v1506; // rax
  void *v1507; // r15
  HANDLE v1508; // rax
  HANDLE v1509; // rax
  void *v1510; // rdi
  HANDLE v1511; // rax
  void *v1512; // rdi
  HANDLE v1513; // rax
  void *v1514; // rdi
  HANDLE v1515; // rax
  void *v1516; // rdi
  HANDLE v1517; // rax
  void *v1518; // rdi
  HANDLE v1519; // rax
  HANDLE v1520; // rax
  void *v1521; // rdi
  HANDLE v1522; // rax
  unsigned int *v1523; // rbx
  unsigned int v1524; // r9d
  int v1525; // r10d
  __int64 v1526; // r11
  int *v1527; // rax
  int v1528; // r9d
  int v1529; // r9d
  _QWORD *v1530; // rax
  void *v1531; // rbx
  HANDLE v1532; // rax
  void *v1533; // rbx
  HANDLE v1534; // rax
  HANDLE v1535; // rax
  HANDLE v1536; // rax
  int v1537; // ebx
  char v1538; // bl
  DWORD v1539; // eax
  CFilePropSheetPage *v1540; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v1543; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v1544; // [rsp+48h] [rbp-C0h]
  SIZE_T k; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v1546; // [rsp+58h] [rbp-B0h]
  SIZE_T v1547; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v1548; // [rsp+68h] [rbp-A0h]
  size_t v1549; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1550; // [rsp+78h] [rbp-90h]
  size_t v1551; // [rsp+80h] [rbp-88h] BYREF
  int v1552; // [rsp+88h] [rbp-80h]
  SIZE_T v1553; // [rsp+90h] [rbp-78h] BYREF
  size_t v1554; // [rsp+98h] [rbp-70h] BYREF
  LPVOID lpMem; // [rsp+A0h] [rbp-68h]
  size_t v1556; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v1557; // [rsp+B0h] [rbp-58h]
  unsigned int v1558; // [rsp+B8h] [rbp-50h] BYREF
  int v1559; // [rsp+BCh] [rbp-4Ch]
  int v1560; // [rsp+C0h] [rbp-48h]
  int v1561; // [rsp+C4h] [rbp-44h]
  int v1562; // [rsp+C8h] [rbp-40h]
  int v1563; // [rsp+CCh] [rbp-3Ch]
  int v1564; // [rsp+D0h] [rbp-38h]
  int v1565; // [rsp+D4h] [rbp-34h]
  int v1566; // [rsp+D8h] [rbp-30h]
  int v1567; // [rsp+DCh] [rbp-2Ch]
  int v1568; // [rsp+E0h] [rbp-28h]
  int v1569; // [rsp+E4h] [rbp-24h]
  int v1570; // [rsp+E8h] [rbp-20h]
  unsigned int v1571; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1572; // [rsp+F0h] [rbp-18h]
  int v1573; // [rsp+F4h] [rbp-14h]
  int v1574; // [rsp+F8h] [rbp-10h]
  size_t v1575; // [rsp+100h] [rbp-8h] BYREF
  void *v1576; // [rsp+108h] [rbp+0h] BYREF
  size_t v1577; // [rsp+110h] [rbp+8h] BYREF
  void *v1578; // [rsp+118h] [rbp+10h]
  size_t v1579; // [rsp+120h] [rbp+18h] BYREF
  void *v1580; // [rsp+128h] [rbp+20h]
  size_t pcchLength; // [rsp+130h] [rbp+28h] BYREF
  void *v1582; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v1583; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v1584; // [rsp+148h] [rbp+40h]
  unsigned int v1585; // [rsp+14Ch] [rbp+44h]
  unsigned int v1586; // [rsp+150h] [rbp+48h]
  unsigned int v1587; // [rsp+154h] [rbp+4Ch]
  int v1588; // [rsp+158h] [rbp+50h]
  int v1589; // [rsp+15Ch] [rbp+54h]
  LPVOID v1590; // [rsp+160h] [rbp+58h]
  unsigned int v1591; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v1592; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v1593; // [rsp+170h] [rbp+68h] BYREF
  int v1594; // [rsp+174h] [rbp+6Ch]
  unsigned int v1595; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v1596; // [rsp+17Ch] [rbp+74h] BYREF
  int v1597; // [rsp+180h] [rbp+78h]
  unsigned int v1598; // [rsp+184h] [rbp+7Ch]
  unsigned int v1599; // [rsp+188h] [rbp+80h]
  unsigned int v1600; // [rsp+18Ch] [rbp+84h]
  unsigned int v1601; // [rsp+190h] [rbp+88h]
  unsigned __int64 v1602; // [rsp+198h] [rbp+90h]
  LPVOID v1603; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v1604; // [rsp+1A8h] [rbp+A0h]
  LPVOID v1605; // [rsp+1B0h] [rbp+A8h]
  int v1606; // [rsp+1B8h] [rbp+B0h]
  int v1607; // [rsp+1BCh] [rbp+B4h]
  int v1608; // [rsp+1C0h] [rbp+B8h]
  int v1609; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1610; // [rsp+1C8h] [rbp+C0h] BYREF
  int v1611; // [rsp+1CCh] [rbp+C4h]
  int v1612; // [rsp+1D0h] [rbp+C8h]
  int v1613; // [rsp+1D4h] [rbp+CCh]
  int v1614; // [rsp+1D8h] [rbp+D0h]
  int v1615; // [rsp+1E0h] [rbp+D8h]
  int v1616; // [rsp+1E8h] [rbp+E0h]
  int v1617; // [rsp+1F0h] [rbp+E8h]
  int v1618; // [rsp+1F4h] [rbp+ECh]
  int v1619; // [rsp+1F8h] [rbp+F0h]
  int v1620; // [rsp+1FCh] [rbp+F4h]
  int v1621; // [rsp+200h] [rbp+F8h]
  unsigned int v1622; // [rsp+204h] [rbp+FCh] BYREF
  int v1623; // [rsp+208h] [rbp+100h]
  int v1624; // [rsp+20Ch] [rbp+104h]
  int v1625; // [rsp+210h] [rbp+108h]
  unsigned int v1626; // [rsp+214h] [rbp+10Ch] BYREF
  int v1627; // [rsp+218h] [rbp+110h]
  int v1628; // [rsp+21Ch] [rbp+114h]
  unsigned int v1629; // [rsp+220h] [rbp+118h]
  int v1630; // [rsp+224h] [rbp+11Ch]
  int v1631; // [rsp+228h] [rbp+120h]
  int v1632; // [rsp+22Ch] [rbp+124h]
  int v1633; // [rsp+230h] [rbp+128h]
  unsigned int v1634; // [rsp+234h] [rbp+12Ch] BYREF
  int v1635; // [rsp+238h] [rbp+130h]
  DirectUI *v1636; // [rsp+240h] [rbp+138h]
  DirectUI *v1637; // [rsp+248h] [rbp+140h]
  DirectUI *v1638; // [rsp+250h] [rbp+148h]
  DirectUI *v1639; // [rsp+258h] [rbp+150h]
  unsigned int v1640; // [rsp+260h] [rbp+158h]
  int v1641; // [rsp+264h] [rbp+15Ch]
  unsigned int v1642; // [rsp+268h] [rbp+160h] BYREF
  unsigned int v1643; // [rsp+26Ch] [rbp+164h]
  unsigned int v1644; // [rsp+270h] [rbp+168h]
  unsigned int v1645; // [rsp+274h] [rbp+16Ch]
  int v1646; // [rsp+278h] [rbp+170h]
  unsigned int v1647; // [rsp+27Ch] [rbp+174h] BYREF
  unsigned int v1648; // [rsp+280h] [rbp+178h]
  unsigned int v1649; // [rsp+284h] [rbp+17Ch]
  unsigned __int64 v1650; // [rsp+288h] [rbp+180h]
  LPVOID v1651; // [rsp+290h] [rbp+188h]
  int v1652; // [rsp+298h] [rbp+190h]
  unsigned int v1653; // [rsp+29Ch] [rbp+194h] BYREF
  unsigned int v1654; // [rsp+2A0h] [rbp+198h]
  unsigned int v1655; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1656; // [rsp+2A8h] [rbp+1A0h]
  int v1657; // [rsp+2ACh] [rbp+1A4h]
  int v1658; // [rsp+2B0h] [rbp+1A8h]
  int v1659; // [rsp+2B4h] [rbp+1ACh]
  unsigned int v1660; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned int v1661; // [rsp+2BCh] [rbp+1B4h]
  unsigned __int64 v1662; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v1663; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1664; // [rsp+2D0h] [rbp+1C8h]
  LPVOID v1665; // [rsp+2D8h] [rbp+1D0h]
  LPVOID v1666; // [rsp+2E0h] [rbp+1D8h]
  CFilePropSheetPage *v1667; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1668; // [rsp+2F0h] [rbp+1E8h]
  int v1669; // [rsp+2F8h] [rbp+1F0h]
  int v1670; // [rsp+2FCh] [rbp+1F4h]
  int v1671; // [rsp+300h] [rbp+1F8h]
  int v1672; // [rsp+304h] [rbp+1FCh]
  int v1673; // [rsp+308h] [rbp+200h]
  int v1674; // [rsp+310h] [rbp+208h]
  int v1675; // [rsp+318h] [rbp+210h]
  int v1676; // [rsp+31Ch] [rbp+214h]
  int v1677; // [rsp+320h] [rbp+218h]
  int v1678; // [rsp+324h] [rbp+21Ch]
  int v1679; // [rsp+328h] [rbp+220h]
  int v1680; // [rsp+32Ch] [rbp+224h]
  unsigned int v1681; // [rsp+330h] [rbp+228h]
  int VolumeFlags; // [rsp+334h] [rbp+22Ch]
  int v1683; // [rsp+338h] [rbp+230h]
  int v1684; // [rsp+340h] [rbp+238h]
  int v1685; // [rsp+348h] [rbp+240h]
  int v1686; // [rsp+34Ch] [rbp+244h]
  unsigned int v1687; // [rsp+350h] [rbp+248h]
  int v1688; // [rsp+354h] [rbp+24Ch]
  int v1689; // [rsp+358h] [rbp+250h]
  int v1690; // [rsp+35Ch] [rbp+254h]
  int v1691; // [rsp+360h] [rbp+258h]
  int v1692; // [rsp+364h] [rbp+25Ch]
  int v1693; // [rsp+368h] [rbp+260h]
  int v1694; // [rsp+36Ch] [rbp+264h]
  int v1695; // [rsp+370h] [rbp+268h]
  int v1696; // [rsp+378h] [rbp+270h]
  int v1697; // [rsp+380h] [rbp+278h]
  int v1698; // [rsp+384h] [rbp+27Ch]
  int v1699; // [rsp+388h] [rbp+280h]
  LPVOID v1700; // [rsp+390h] [rbp+288h]
  int v1701; // [rsp+398h] [rbp+290h]
  int v1702; // [rsp+39Ch] [rbp+294h]
  LPVOID v1703; // [rsp+3A0h] [rbp+298h]
  int *v1704; // [rsp+3A8h] [rbp+2A0h] BYREF
  LPVOID v1705; // [rsp+3B0h] [rbp+2A8h]
  LPVOID v1706; // [rsp+3B8h] [rbp+2B0h]
  size_t v1707; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v1708; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v1709; // [rsp+3CCh] [rbp+2C4h]
  int v1710; // [rsp+3D0h] [rbp+2C8h]
  int v1711; // [rsp+3D8h] [rbp+2D0h]
  int v1712; // [rsp+3E0h] [rbp+2D8h]
  int v1713; // [rsp+3E4h] [rbp+2DCh]
  unsigned int v1714; // [rsp+3E8h] [rbp+2E0h]
  int v1715; // [rsp+3ECh] [rbp+2E4h]
  int v1716; // [rsp+3F0h] [rbp+2E8h]
  int v1717; // [rsp+3F4h] [rbp+2ECh]
  unsigned __int64 v1718; // [rsp+3F8h] [rbp+2F0h]
  size_t v1719; // [rsp+400h] [rbp+2F8h]
  size_t v1720; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1721; // [rsp+410h] [rbp+308h]
  size_t v1722; // [rsp+418h] [rbp+310h]
  unsigned __int64 v1723; // [rsp+420h] [rbp+318h]
  size_t v1724; // [rsp+428h] [rbp+320h]
  size_t v1725; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1726; // [rsp+438h] [rbp+330h]
  DirectUI *v1727; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1728; // [rsp+448h] [rbp+340h]
  size_t v1729; // [rsp+450h] [rbp+348h]
  size_t v1730; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1731; // [rsp+460h] [rbp+358h]
  size_t Size; // [rsp+468h] [rbp+360h]
  size_t v1733; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1734; // [rsp+478h] [rbp+370h]
  DirectUI *v1735; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1736; // [rsp+488h] [rbp+380h]
  SIZE_T v1737; // [rsp+490h] [rbp+388h]
  __int64 *v1738; // [rsp+498h] [rbp+390h]
  __int64 v1739; // [rsp+4A0h] [rbp+398h]
  _OWORD *v1740; // [rsp+4A8h] [rbp+3A0h]
  __int64 v1741; // [rsp+4B0h] [rbp+3A8h]
  SIZE_T v1742; // [rsp+4B8h] [rbp+3B0h]
  SIZE_T v1743; // [rsp+4C0h] [rbp+3B8h]
  HMODULE phModule; // [rsp+4C8h] [rbp+3C0h] BYREF
  int *v1745; // [rsp+4D0h] [rbp+3C8h]
  _QWORD *v1746; // [rsp+4D8h] [rbp+3D0h]
  _DWORD *v1747; // [rsp+4E0h] [rbp+3D8h]
  const void *v1748; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1749; // [rsp+4F0h] [rbp+3E8h]
  _DWORD *v1750; // [rsp+4F8h] [rbp+3F0h]
  __int64 v1751; // [rsp+500h] [rbp+3F8h]
  void *v1752; // [rsp+508h] [rbp+400h]
  void *v1753; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1754; // [rsp+518h] [rbp+410h]
  unsigned __int64 v1755; // [rsp+520h] [rbp+418h]
  SIZE_T v1756; // [rsp+528h] [rbp+420h]
  __int64 *v1757; // [rsp+530h] [rbp+428h]
  __int64 v1758; // [rsp+538h] [rbp+430h]
  _OWORD *v1759; // [rsp+540h] [rbp+438h]
  __int64 v1760; // [rsp+548h] [rbp+440h]
  void *v1761; // [rsp+550h] [rbp+448h]
  void *v1762; // [rsp+558h] [rbp+450h]
  HMODULE hModule; // [rsp+560h] [rbp+458h] BYREF
  void *v1764; // [rsp+568h] [rbp+460h]
  void *v1765; // [rsp+570h] [rbp+468h]
  unsigned __int64 v1766; // [rsp+578h] [rbp+470h]
  SIZE_T v1767; // [rsp+580h] [rbp+478h]
  __int64 *v1768; // [rsp+588h] [rbp+480h]
  __int64 v1769; // [rsp+590h] [rbp+488h]
  unsigned __int8 *v1770; // [rsp+598h] [rbp+490h]
  __int64 v1771; // [rsp+5A0h] [rbp+498h]
  unsigned int *v1772; // [rsp+5A8h] [rbp+4A0h]
  unsigned int *v1773; // [rsp+5B0h] [rbp+4A8h]
  HMODULE v1774; // [rsp+5B8h] [rbp+4B0h] BYREF
  int *v1775; // [rsp+5C0h] [rbp+4B8h]
  _QWORD *v1776; // [rsp+5C8h] [rbp+4C0h]
  _DWORD *v1777; // [rsp+5D0h] [rbp+4C8h]
  const void *v1778; // [rsp+5D8h] [rbp+4D0h]
  _DWORD *v1779; // [rsp+5E0h] [rbp+4D8h]
  _DWORD *v1780; // [rsp+5E8h] [rbp+4E0h]
  __int64 v1781; // [rsp+5F0h] [rbp+4E8h]
  void *v1782; // [rsp+5F8h] [rbp+4F0h]
  void *v1783; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1784; // [rsp+608h] [rbp+500h]
  unsigned __int64 v1785; // [rsp+610h] [rbp+508h]
  unsigned __int8 *v1786; // [rsp+618h] [rbp+510h]
  __int64 *v1787; // [rsp+620h] [rbp+518h]
  __int64 v1788; // [rsp+628h] [rbp+520h]
  unsigned __int8 *v1789; // [rsp+630h] [rbp+528h]
  __int64 v1790; // [rsp+638h] [rbp+530h]
  unsigned int *v1791; // [rsp+640h] [rbp+538h]
  unsigned int *v1792; // [rsp+648h] [rbp+540h]
  HMODULE v1793; // [rsp+650h] [rbp+548h] BYREF
  int v1794; // [rsp+658h] [rbp+550h]
  int v1795; // [rsp+65Ch] [rbp+554h]
  unsigned int v1796; // [rsp+660h] [rbp+558h]
  int v1797; // [rsp+664h] [rbp+55Ch]
  int v1798; // [rsp+668h] [rbp+560h]
  unsigned int v1799; // [rsp+66Ch] [rbp+564h]
  void *Src; // [rsp+670h] [rbp+568h]
  void *v1801; // [rsp+678h] [rbp+570h]
  _QWORD v1802[2]; // [rsp+680h] [rbp+578h] BYREF
  int v1803; // [rsp+690h] [rbp+588h]
  unsigned int v1804; // [rsp+694h] [rbp+58Ch]
  int v1805; // [rsp+698h] [rbp+590h]
  _QWORD v1806[2]; // [rsp+6A0h] [rbp+598h] BYREF
  int v1807; // [rsp+6B0h] [rbp+5A8h]
  unsigned __int64 v1808; // [rsp+6B4h] [rbp+5ACh]
  _QWORD v1809[2]; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1810; // [rsp+6D0h] [rbp+5C8h]
  unsigned int v1811; // [rsp+6D4h] [rbp+5CCh]
  int v1812; // [rsp+6D8h] [rbp+5D0h]
  _QWORD v1813[2]; // [rsp+6E0h] [rbp+5D8h] BYREF
  int v1814; // [rsp+6F0h] [rbp+5E8h]
  unsigned __int64 v1815; // [rsp+6F4h] [rbp+5ECh]
  __int64 v1816; // [rsp+700h] [rbp+5F8h]
  int *v1817; // [rsp+708h] [rbp+600h]
  _QWORD *v1818; // [rsp+710h] [rbp+608h]
  __int64 v1819; // [rsp+718h] [rbp+610h]
  int *v1820; // [rsp+720h] [rbp+618h]
  _QWORD *v1821; // [rsp+728h] [rbp+620h]
  WCHAR szVolumeName; // [rsp+738h] [rbp+630h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1667 = this;
  *(_DWORD *)(v1 + 8) = 1;
  if ( (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL)) != 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) = 1;
    return 0LL;
  }
  v3 = (const unsigned __int16 **)((char *)this + 24);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 3,
    0LL);
  if ( (unsigned int)HIDA_FillFindData(
                       *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                       0LL,
                       (char *)this + 24,
                       *((_QWORD *)this + 161) + 48LL,
                       0) )
  {
    v4 = (_OWORD *)((char *)this + 64);
    v5 = (_OWORD *)(*((_QWORD *)this + 161) + 48LL);
    v6 = 4LL;
    do
    {
      *v4 = *v5;
      v4[1] = v5[1];
      v4[2] = v5[2];
      v4[3] = v5[3];
      v4[4] = v5[4];
      v4[5] = v5[5];
      v4[6] = v5[6];
      v4 += 8;
      v7 = v5[7];
      v5 += 8;
      *(v4 - 1) = v7;
      --v6;
    }
    while ( v6 );
    *v4 = *v5;
    v4[1] = v5[1];
    v4[2] = v5[2];
    v4[3] = v5[3];
    v4[4] = v5[4];
    v8 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), 0);
    *((_QWORD *)this + 4) = v8;
    if ( v8 )
    {
      v1592 = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v8, 0, 0LL, 0, &v1592) >= 0 && (v1592 & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v10 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v11 = &pszStart;
      if ( *v3 )
        v11 = *v3;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v11, &szVolumeName, v9) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2) )
      {
        v12 = &pszStart;
        if ( *v3 )
          v12 = *v3;
        if ( (unsigned int)PathIsShortcut(v12, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
          *((_DWORD *)this + 296) = 1;
      }
    }
    if ( *v3 )
      v10 = (char *)*v3;
    VolumeFlags = GetVolumeFlags(v10, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v1658 = 0;
    v1659 = 0;
    v1704 = 0LL;
    v1646 = 0;
    v1553 = 0LL;
    v1623 = 0;
    v1645 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1553, (__int64)v13);
    v1592 = -1;
    v14 = 0LL;
    v1575 = v1553;
    v15 = -1073741801;
    v16 = -2147024882;
    if ( !v1553 )
    {
      v15 = -2147024882;
LABEL_1050:
      v760 = v1614;
      goto LABEL_1051;
    }
    Src = &unk_1805EF7B0;
    v17 = 0LL;
    v1554 = 0LL;
    lpMem = 0LL;
    v1641 = 0;
    v1602 = 0LL;
    v1603 = 0LL;
    v1606 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v19 )
    {
LABEL_47:
      v34 = lpMem;
      v1554 = 0LL;
      if ( lpMem )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v34);
        lpMem = 0LL;
      }
      v36 = v1603;
      v1602 = 0LL;
      if ( v1603 )
      {
        v37 = GetProcessHeap();
        HeapFree(v37, 0, v36);
        v1603 = 0LL;
      }
      if ( v17 )
      {
        v38 = GetProcessHeap();
        HeapFree(v38, 0, v17);
      }
      if ( v14 )
      {
        v39 = GetProcessHeap();
        HeapFree(v39, 0, v14);
      }
      if ( v15 < 0 )
        goto LABEL_1050;
      if ( !v1623 )
      {
LABEL_1048:
        v760 = v1646;
        v1799 = v1645;
        v1553 = 0LL;
        v1704 = (int *)v1575;
LABEL_1051:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1553);
        if ( v15 >= 0 && v760 == 4 )
          v1658 = *v1704;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1704);
        v1707 = 0LL;
        v1657 = 0;
        v1583 = 0LL;
        v1635 = 0;
        v1656 = 0;
        v761 = LocalAlloc(0x40u, 4uLL);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1583, (__int64)v761);
        pcchLength = (size_t)v1583;
        if ( !v1583 )
          goto LABEL_2112;
        v1652 = 0;
        v1556 = 0LL;
        v1557 = 0LL;
        v762 = 0LL;
        v1604 = 0LL;
        v763 = 0LL;
        v1605 = 0LL;
        v1764 = &unk_1805EF7B0;
        v1607 = 0;
        v1724 = 160LL;
        v764 = GetProcessHeap();
        v765 = HeapAlloc(v764, 8u, 0xA0uLL);
        v766 = 0LL;
        v767 = (unsigned __int8 *)v765;
        if ( !v765 )
        {
          v16 = -1073741801;
          goto LABEL_1079;
        }
        memcpy_0(v765, v1764, v1724);
        v768 = (unsigned int)v1724;
        v762 = v767;
        v1544 = v767;
        v1725 = 8LL;
        v1765 = &unk_1805EF7A0;
        v769 = GetProcessHeap();
        v770 = (unsigned int *)HeapAlloc(v769, 8u, 8uLL);
        v766 = 0LL;
        v771 = v770;
        if ( !v770 )
        {
          v16 = -1073741801;
          goto LABEL_1079;
        }
        memcpy_0(v770, v1765, v1725);
        v772 = v1725;
        v763 = v771;
        v1546 = v771;
        v1728 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v773 = RtlUIntAdd(4u, 4, &v1543);
        v774 = v1588;
        v16 = v773;
        if ( v773 >= 0 )
          v774 = (int)v1543;
        v1588 = v774;
        if ( v773 < 0 )
          goto LABEL_1077;
        v775 = RtlUIntAdd(0, v774, &dwBytes);
        v16 = v775 | 0x10000000;
        if ( v775 < 0 )
          goto LABEL_1077;
        v776 = RtlUIntAdd(4u, v768, &v1543);
        v16 = v776;
        if ( v776 >= 0 )
          v777 = (int)v1543;
        v1588 = v777;
        if ( v776 < 0 )
          goto LABEL_1077;
        v778 = RtlUIntAdd(dwBytes, v777, &dwBytes);
        v16 = v779 | v778;
        if ( (v779 | v778) < 0 )
          goto LABEL_1077;
        v780 = RtlUIntAdd(4u, v772, &v1543);
        v16 = v780;
        if ( v780 >= 0 )
          v781 = (int)v1543;
        v1588 = v781;
        if ( v780 < 0 )
          goto LABEL_1077;
        v782 = RtlUIntAdd(dwBytes, v781, &dwBytes);
        v16 = v783 | v782;
        if ( (v783 | v782) < 0 )
          goto LABEL_1077;
        v784 = RtlUIntAdd(4u, 8, &v1543);
        v16 = v784;
        if ( v784 >= 0 )
          v785 = (int)v1543;
        v1588 = v785;
        if ( v784 < 0 )
          goto LABEL_1077;
        v786 = RtlUIntAdd(dwBytes, v785, &dwBytes);
        v16 = v788 | v786;
        if ( (v788 | v786) < 0 )
          goto LABEL_1077;
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v787, &v1575) < 0 )
        {
          v16 = -1073741762;
LABEL_1077:
          v766 = 0LL;
          goto LABEL_1078;
        }
        v821 = RtlUIntAdd(4u, 2 * ((int)v1575 + 1), &v1543);
        v16 = v821;
        if ( v821 >= 0 )
          v822 = (int)v1543;
        v1588 = v822;
        if ( v821 < 0 )
          goto LABEL_1077;
        v823 = RtlUIntAdd(dwBytes, v822, &dwBytes);
        v16 = v823 | 0x10000000;
        if ( v823 < 0 )
          goto LABEL_1077;
        v824 = RtlUIntAdd(4u, 4, &v1543);
        v16 = v824;
        if ( v824 >= 0 )
          v825 = (int)v1543;
        v1588 = v825;
        if ( v824 < 0 )
          goto LABEL_1077;
        v826 = RtlUIntAdd(dwBytes, v825, &dwBytes);
        v16 = v827 | v826;
        if ( (v827 | v826) < 0 )
          goto LABEL_1077;
        v828 = RtlUIntAdd(4u, 4, &v1543);
        v16 = v828;
        if ( v828 >= 0 )
          v829 = (int)v1543;
        v1588 = v829;
        if ( v828 < 0 )
          goto LABEL_1077;
        v830 = RtlUIntAdd(dwBytes, v829, &dwBytes);
        v16 = v831 | v830;
        if ( (v831 | v830) < 0 )
          goto LABEL_1077;
        HIDWORD(v1556) = dwBytes;
        v832 = dwBytes;
        v833 = GetProcessHeap();
        v834 = HeapAlloc(v833, 8u, v832);
        v766 = 0LL;
        if ( !v834 )
        {
          v16 = -1073741801;
          goto LABEL_1078;
        }
        v1557 = v834;
        LODWORD(v1556) = 0;
        v1710 = 0;
        v16 = RtlULongLongAdd((unsigned __int64)v834, 4LL, &v1576);
        if ( v16 >= 0 )
        {
          if ( v835 + 2 > (unsigned int *)((char *)v835 + HIDWORD(v1556)) )
          {
LABEL_1123:
            v16 = -1073741789;
            goto LABEL_1078;
          }
          v837 = v1576;
          *v835 = v836;
          *v837 = v1710;
          LODWORD(v1556) = v1556 + 1;
        }
        if ( v16 < 0 )
          goto LABEL_1078;
        if ( (_DWORD)v768 )
        {
          if ( v1557 == v766 )
          {
            v838 = RtlUIntAdd(v836, v768, &v1543);
            v839 = v1627;
            v16 = v838;
            if ( v838 >= 0 )
              v839 = (int)v1543;
            v1627 = v839;
            if ( v838 >= 0 )
            {
              v16 = RtlUIntAdd(HIDWORD(v1556), v839, (_DWORD *)&v1556 + 1);
              if ( v16 >= 0 )
              {
                LODWORD(v1556) = v1556 + 1;
                goto LABEL_1144;
              }
            }
          }
          else
          {
            v840 = (int *)v1557;
            v1549 = (size_t)v1557;
            if ( (unsigned int)v1556 <= (unsigned int)v766 )
            {
LABEL_1139:
              v16 = RtlULongLongAdd((unsigned __int64)v840, 4LL, &v1576);
              if ( v16 < 0 )
                goto LABEL_1143;
              if ( (char *)v845 + v768 + 4 > (char *)v1557 + HIDWORD(v1556) )
                goto LABEL_1123;
              v846 = v1576;
              *v845 = v768;
              memcpy_0(v846, v767, v768);
              LODWORD(v1556) = v1556 + 1;
            }
            else
            {
              while ( 1 )
              {
                v841 = RtlUIntAdd(4u, *v840, &v1543);
                v16 = v841;
                if ( v841 >= 0 )
                  v843 = (unsigned int)v1543;
                v1627 = v843;
                if ( v841 < 0 )
                  break;
                v16 = RtlULongLongAdd(v842, v843, &v1549);
                if ( v16 < 0 )
                  break;
                v840 = (int *)v1549;
                if ( v844 + 1 >= (unsigned int)v1556 )
                  goto LABEL_1139;
              }
            }
            v766 = 0LL;
          }
        }
        else
        {
          v16 = -1073741811;
        }
LABEL_1143:
        if ( v16 < 0 )
          goto LABEL_1078;
LABEL_1144:
        if ( v772 )
        {
          if ( v1557 == v766 )
          {
            v847 = 4LL;
            v848 = RtlUIntAdd(4u, v772, &v1543);
            v849 = v1628;
            v16 = v848;
            if ( v848 >= 0 )
              v849 = (int)v1543;
            v1628 = v849;
            if ( v848 >= 0 )
            {
              v16 = RtlUIntAdd(HIDWORD(v1556), v849, (_DWORD *)&v1556 + 1);
              if ( v16 >= 0 )
              {
                LODWORD(v1556) = v1556 + 1;
                goto LABEL_1167;
              }
            }
LABEL_1166:
            if ( v16 < 0 )
              goto LABEL_1078;
LABEL_1167:
            v1766 = v1728;
            if ( v1557 == v766 )
            {
              v859 = RtlUIntAdd(v847, 8, &v1543);
              v860 = v1629;
              v16 = v859;
              if ( v859 >= 0 )
                v860 = (unsigned int)v1543;
              v1629 = v860;
              if ( v859 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1556), v860, (_DWORD *)&v1556 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1556) = v1556 + 1;
                  goto LABEL_1184;
                }
              }
            }
            else
            {
              v861 = (int *)v1557;
              v1549 = (size_t)v1557;
              if ( (unsigned int)v1556 <= (unsigned int)v766 )
              {
LABEL_1179:
                v16 = RtlULongLongAdd((unsigned __int64)v861, v847, &v1576);
                if ( v16 >= 0 )
                {
                  if ( v866 + 3 > (_DWORD *)((char *)v1557 + HIDWORD(v1556)) )
                    goto LABEL_1123;
                  v867 = v1576;
                  *v866 = 8;
                  *v867 = v1766;
                  LODWORD(v1556) = v1556 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v862 = RtlUIntAdd(v847, *v861, &v1543);
                  v16 = v862;
                  if ( v862 >= 0 )
                    v864 = (unsigned int)v1543;
                  v1629 = v864;
                  if ( v862 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v863, v864, &v1549);
                  if ( v16 < 0 )
                    break;
                  v861 = (int *)v1549;
                  if ( v865 + 1 >= (unsigned int)v1556 )
                    goto LABEL_1179;
                }
                v766 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1078;
LABEL_1184:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v860, &v1549) < 0 )
            {
              v16 = -1073741762;
              goto LABEL_1078;
            }
            v16 = RtlULongLongAdd(v1549, 1LL, &v1549);
            if ( v16 >= 0 )
            {
              if ( 2 * (_DWORD)v1549 )
              {
                if ( v1557 == v766 )
                {
                  v868 = RtlUIntAdd(v847, 2 * (int)v1549, &v1543);
                  v869 = v1630;
                  v16 = v868;
                  if ( v868 >= 0 )
                    v869 = (int)v1543;
                  v1630 = v869;
                  if ( v868 >= 0 )
                  {
                    v16 = RtlUIntAdd(HIDWORD(v1556), v869, (_DWORD *)&v1556 + 1);
                    if ( v16 >= 0 )
                    {
                      LODWORD(v1556) = v1556 + 1;
                      v16 = v870;
                    }
                  }
                }
                else
                {
                  v871 = (int)v766;
                  v872 = (int *)v1557;
                  v1549 = (size_t)v1557;
                  if ( (unsigned int)v1556 <= (unsigned int)v766 )
                  {
LABEL_1200:
                    v16 = RtlULongLongAdd((unsigned __int64)v872, v847, &v1576);
                    if ( v16 >= 0 )
                    {
                      if ( (char *)v876 + v877 + 4 <= (char *)v1557 + HIDWORD(v1556) )
                      {
                        v878 = v1576;
                        *v876 = v877;
                        memcpy_0(v878, L"feclient-EfsEnabledBasic", (unsigned int)v877);
                        LODWORD(v1556) = v1556 + 1;
                      }
                      else
                      {
                        v16 = -1073741789;
                      }
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v873 = RtlUIntAdd(v847, *v872, &v1543);
                      v16 = v873;
                      if ( v873 >= 0 )
                        v875 = (unsigned int)v1543;
                      v1630 = v875;
                      if ( v873 < 0 )
                        break;
                      v16 = RtlULongLongAdd(v874, v875, &v1549);
                      if ( v16 < 0 )
                        break;
                      v872 = (int *)v1549;
                      if ( ++v871 >= (unsigned int)v1556 )
                        goto LABEL_1200;
                    }
                  }
                }
              }
              else
              {
                v16 = -1073741811;
              }
              v766 = 0LL;
            }
            if ( v16 < 0 )
            {
LABEL_1078:
              v762 = v767;
              goto LABEL_1079;
            }
            v1711 = v1635;
            if ( v1557 == v766 )
            {
              v879 = RtlUIntAdd(v847, v847, &v1543);
              v880 = v1631;
              v16 = v879;
              if ( v879 >= 0 )
                v880 = (int)v1543;
              v1631 = v880;
              if ( v879 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1556), v880, (_DWORD *)&v1556 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1556) = v1556 + 1;
                  goto LABEL_1224;
                }
              }
            }
            else
            {
              v881 = (int *)v1557;
              v1549 = (size_t)v1557;
              if ( (unsigned int)v1556 <= (unsigned int)v766 )
              {
LABEL_1219:
                v16 = RtlULongLongAdd((unsigned __int64)v881, v847, &v1576);
                if ( v16 >= 0 )
                {
                  if ( v886 + 2 > (_DWORD *)((char *)v1557 + HIDWORD(v1556)) )
                    goto LABEL_1123;
                  v887 = v1576;
                  *v886 = v847;
                  *v887 = v1711;
                  LODWORD(v1556) = v1556 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v882 = RtlUIntAdd(v847, *v881, &v1543);
                  v16 = v882;
                  if ( v882 >= 0 )
                    v884 = (unsigned int)v1543;
                  v1631 = v884;
                  if ( v882 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v883, v884, &v1549);
                  if ( v16 < 0 )
                    break;
                  v881 = (int *)v1549;
                  if ( v885 + 1 >= (unsigned int)v1556 )
                    goto LABEL_1219;
                }
                v766 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1078;
LABEL_1224:
            v1615 = v847;
            if ( v1557 == v766 )
            {
              v888 = RtlUIntAdd(v847, v847, &v1543);
              v889 = v1632;
              v16 = v888;
              if ( v888 >= 0 )
                v889 = (int)v1543;
              v1632 = v889;
              if ( v888 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1556), v889, (_DWORD *)&v1556 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1556) = v1556 + 1;
                  goto LABEL_1241;
                }
              }
            }
            else
            {
              v890 = (int *)v1557;
              v1549 = (size_t)v1557;
              if ( (unsigned int)v1556 <= (unsigned int)v766 )
              {
LABEL_1236:
                v16 = RtlULongLongAdd((unsigned __int64)v890, v847, &v1576);
                if ( v16 >= 0 )
                {
                  if ( v895 + 2 > (_DWORD *)((char *)v1557 + HIDWORD(v1556)) )
                    goto LABEL_1123;
                  v896 = v1576;
                  *v895 = v847;
                  *v896 = v1615;
                  LODWORD(v1556) = v1556 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v891 = RtlUIntAdd(v847, *v890, &v1543);
                  v16 = v891;
                  if ( v891 >= 0 )
                    v893 = (unsigned int)v1543;
                  v1632 = v893;
                  if ( v891 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v892, v893, &v1549);
                  if ( v16 < 0 )
                    break;
                  v890 = (int *)v1549;
                  if ( v894 + 1 >= (unsigned int)v1556 )
                    goto LABEL_1236;
                }
                v766 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1078;
LABEL_1241:
            v897 = RtlUIntAdd(v847, v847, &v1543);
            v899 = v1594;
            v16 = v897;
            if ( v897 >= 0 )
              v899 = (int)v1543;
            v1594 = v899;
            if ( v897 < 0 )
              goto LABEL_1266;
            LODWORD(dwBytes) = v899;
            v900 = RtlUIntAdd(v898, 8, &v1543);
            v902 = v901;
            v16 = v900;
            if ( v900 >= 0 )
              v902 = (int)v1543;
            v1594 = v902;
            if ( v900 < 0 )
            {
LABEL_1266:
              v766 = 0LL;
            }
            else
            {
              v903 = RtlUIntAdd(v901, v902, &dwBytes);
              v766 = 0LL;
              v16 = v903;
              if ( v903 >= 0 )
              {
                v904 = RtlUIntAdd(v847, v847, &v1543);
                v16 = v904;
                if ( v904 >= 0 )
                  v905 = (int)v1543;
                v1594 = v905;
                if ( v904 >= 0 )
                {
                  v16 = RtlUIntAdd(dwBytes, v905, &dwBytes);
                  if ( v16 >= 0 )
                  {
                    v906 = RtlUIntAdd(v847, v847, &v1543);
                    v16 = v906;
                    if ( v906 >= 0 )
                      v907 = (int)v1543;
                    v1594 = v907;
                    if ( v906 >= 0 )
                    {
                      v16 = RtlUIntAdd(dwBytes, v907, &dwBytes);
                      if ( v16 >= 0 )
                      {
                        v908 = RtlUIntAdd(v847, v847, &v1543);
                        v16 = v908;
                        if ( v908 >= 0 )
                          v909 = (int)v1543;
                        v1594 = v909;
                        if ( v908 >= 0 )
                        {
                          v16 = RtlUIntAdd(dwBytes, v909, &dwBytes);
                          if ( v16 >= 0 )
                          {
                            v910 = RtlUIntAdd(v847, v847, &v1543);
                            v16 = v910;
                            if ( v910 >= 0 )
                              v911 = (int)v1543;
                            v1594 = v911;
                            if ( v910 >= 0 )
                            {
                              v16 = RtlUIntAdd(dwBytes, v911, &dwBytes);
                              v912 = v1615;
                              if ( v16 >= 0 )
                                v912 = dwBytes;
LABEL_1268:
                              v1558 = v912;
                              if ( v16 < 0 )
                                goto LABEL_1078;
                              v913 = v766;
                              v1590 = v766;
                              v914 = (unsigned int)v766;
                              v1668 = v766;
                              v1547 = (SIZE_T)v766;
                              v915 = (int)v766;
                              LODWORD(v1543) = (_DWORD)v766;
                              v916 = (unsigned int *)v766;
                              v1551 = (size_t)v766;
                              v1585 = (unsigned int)v766;
                              v1548 = v766;
                              v1549 = (size_t)v766;
                              v1598 = (unsigned int)v766;
                              v1726 = __rdtsc();
                              v1593 = 8;
                              v917 = RtlUIntAdd(8u, SHIDWORD(v1556), &v1593);
                              if ( v917 >= 0 )
                              {
                                v918 = (v1593 + 7) & 0xFFFFFFF8;
                                if ( v918 >= v1593 )
                                {
                                  v1593 = (v1593 + 7) & 0xFFFFFFF8;
                                  v919 = v918;
                                  v920 = GetProcessHeap();
                                  v921 = (char *)HeapAlloc(v920, 8u, v919);
                                  v766 = 0LL;
                                  v922 = v921;
                                  if ( v921 )
                                  {
                                    *(_DWORD *)v921 = v1556;
                                    v1553 = (SIZE_T)v921;
                                    v917 = RtlULongLongAdd((unsigned __int64)v921, 4LL, &v1553);
                                    if ( v917 >= 0 )
                                    {
                                      v924 = v1553;
                                      *(_DWORD *)v1553 = HIDWORD(v1556);
                                      v917 = RtlULongLongAdd(v924, v923, &v1553);
                                      if ( v917 >= 0 )
                                      {
                                        *(_QWORD *)&v922[v1593 - 8] = v1726;
                                        memcpy_0((void *)v1553, v1557, HIDWORD(v1556));
                                        v914 = v1593;
                                        v766 = 0LL;
                                        v913 = (unsigned __int8 *)v922;
                                        v1590 = v922;
                                        v922 = 0LL;
                                      }
                                    }
                                    if ( v922 )
                                    {
                                      v925 = GetProcessHeap();
                                      HeapFree(v925, 0, v922);
                                      v766 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v917 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v917 = -1073741675;
                                }
                              }
                              v16 = v917 | 0x10000000;
                              if ( v16 < 0 )
                              {
                                v1012 = v916;
                                goto LABEL_1580;
                              }
                              v1768 = (__int64 *)v766;
                              v926 = v766;
                              v1769 = (__int64)v766;
                              v1770 = v766;
                              v1771 = (__int64)v766;
                              v1705 = v766;
                              v1767 = (SIZE_T)v766;
                              v1575 = (size_t)v766;
                              if ( v913 )
                              {
                                v928 = v914;
                                if ( v914
                                  && (k = v914 + 8LL,
                                      v929 = DirectUI::HAlloc((DirectUI *)k),
                                      v766 = 0LL,
                                      v1553 = (SIZE_T)v929,
                                      (v930 = v929) != 0LL) )
                                {
                                  v931 = 0;
                                  for ( i = 0LL; i < v914; ++i )
                                    v931 ^= v913[i];
                                  v933 = -1;
                                  v1573 = 0;
                                  v1565 = -1;
                                  v1552 = 0;
                                  v934 = v913;
                                  v935 = v929;
                                  v936 = 0;
                                  v937 = 0;
                                  v938 = v928 & 7;
                                  if ( (v928 & 7) != 0 )
                                  {
                                    v939 = 0;
                                    v1552 = 0;
                                    v940 = 56;
                                    do
                                    {
                                      v941 = *v934;
                                      if ( (int)v766 >= 4 )
                                        v937 |= v941 << v940;
                                      else
                                        v939 |= v941 << (v940 - 32);
                                      LODWORD(v766) = (_DWORD)v766 + 1;
                                      v940 -= 8;
                                      ++v934;
                                    }
                                    while ( (int)v766 < v938 );
                                    v1552 = v939;
                                    v936 = v939 ^ 0xB17A307A;
                                    v942 = v937 ^ 0x42F6B18D;
                                    v1573 = v936;
                                    v1565 = v937 ^ 0x42F6B18D;
                                    v943 = 0;
                                    if ( (v928 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v943 >= 4 )
                                        {
                                          v942 = __ROL4__(v942, 8);
                                          *v935 = v942;
                                        }
                                        else
                                        {
                                          v936 = __ROL4__(v936, 8);
                                          *v935 = v936;
                                        }
                                        ++v943;
                                        ++v935;
                                      }
                                      while ( v943 < v938 );
                                      v936 = v1573;
                                      v942 = v1565;
                                    }
                                    v944 = v938 - 4;
                                    if ( v938 - 4 <= 0 )
                                    {
                                      v933 = 0;
                                      v1565 = 0;
                                      if ( v944 < 0 )
                                      {
                                        v936 = v936 >> (-8 * v944) << (-8 * v944);
                                        v1573 = v936;
                                      }
                                    }
                                    else
                                    {
                                      v933 = v942 >> (8 * (4 - v944)) << (8 * (4 - v944));
                                      v1565 = v933;
                                    }
                                  }
                                  v945 = v928 >> 3;
                                  if ( v928 >> 3 )
                                  {
                                    v946 = v1552;
                                    v947 = v934 + 2;
                                    v948 = v935 + 7;
                                    do
                                    {
                                      v949 = *(v947 - 1) | (*(v947 - 2) << 8);
                                      v950 = v947[2] << 8;
                                      v951 = *v947;
                                      v947 += 8;
                                      v952 = *(v947 - 7) | ((v951 | (v949 << 8)) << 8);
                                      v953 = *(v947 - 3) | ((*(v947 - 4) | ((*(v947 - 5) | v950) << 8)) << 8);
                                      v954 = v953 ^ v933;
                                      v955 = v936 ^ v952 ^ (v954 - 19032) ^ 0xC81ECB17;
                                      v956 = (__ROR4__(v955, 7) + 45493 * __ROR4__(v936 ^ v952 ^ (v954 - 19032), 15)) ^ v954;
                                      v957 = (51991 * __ROR4__(v956 - 1313519016, 9) - __ROR4__(v956, 10)) ^ v955;
                                      v958 = (__ROL4__(v957, 5) + 51230 * __ROL4__(v957 ^ 0xCB17, 4)) ^ v956;
                                      v959 = (-937506025 - (v958 ^ 0xB1B54A58)) ^ v957;
                                      v960 = (45493 * v959 - (v959 >> 6) - 865822776) ^ v958;
                                      v961 = (19032 * (__ROR4__(v960, 15) ^ 0xCB17)) ^ v959;
                                      v962 = (51991 * (__ROR4__(~v961, 3) + 51230)) ^ v960;
                                      v963 = (v962 + 937486993) ^ v961;
                                      v964 = (45493 * (v963 ^ 0xC81E)) ^ __ROR4__(v963, 10) ^ v962;
                                      v965 = __ROR4__(v964, 3) ^ (51991 * __ROL4__(v964 ^ 0x4A58, 6)) ^ v963;
                                      v966 = (19032 * (__ROR4__(v965, 15) - 51230)) ^ v964;
                                      v967 = (v966 >> 15) ^ (19032 * __ROL4__(v966 - 51991, 3)) ^ (v966 >> 1) ^ (19032 * (v966 ^ 0xC81E)) ^ v965;
                                      v968 = (45493 * v967 - (v967 >> 13) + 1929740733) ^ v966;
                                      v969 = __ROR4__(v968, 11) ^ (51991 * __ROR4__(-1313519016 - v968, 9)) ^ v967;
                                      v970 = (v969 + 1313467786) ^ v968;
                                      v971 = (19032 * (v970 ^ 0xB1B5) - __ROR4__(v970, 7)) ^ v969;
                                      v972 = (45493 * __ROL4__(v971 ^ 0xC81E, 4) - __ROR4__(v971, 16)) ^ v970;
                                      v973 = (__ROR4__(v972, 4) + 51991 * __ROR4__(-1313519016 - v972, 10)) ^ v971;
                                      v974 = __ROR4__(v973, 9) ^ (51230 * __ROR4__(v973 + 1313519016, 4)) ^ v972;
                                      v975 = (19032 * __ROL4__(v974 ^ 0xC81ECB17, 8) - __ROL4__(v974, 2)) ^ v973;
                                      v976 = (45493 * __ROR4__(-937506025 - v975, 11) - __ROR4__(v975, 12)) ^ v974;
                                      v977 = (v976 >> 8) ^ (51991 * (v976 ^ 0xB1B5)) ^ v975;
                                      v1573 = v946 ^ v977;
                                      v946 = v952;
                                      v978 = v976 ^ v937 ^ v977 ^ 0x79AB814F;
                                      v937 = v953;
                                      v1565 = v978;
                                      *(v948 - 4) = v1573;
                                      v1573 = __ROR4__(v1573, 8);
                                      *v948 = v1565;
                                      v948 += 8;
                                      v1565 = __ROR4__(v1565, 8);
                                      *(v948 - 13) = v1573;
                                      v1573 = __ROR4__(v1573, 8);
                                      *(v948 - 9) = v1565;
                                      v1565 = __ROR4__(v1565, 8);
                                      *(v948 - 14) = v1573;
                                      v1573 = __ROR4__(v1573, 8);
                                      *(v948 - 10) = v1565;
                                      v1565 = __ROR4__(v1565, 8);
                                      *(v948 - 15) = v1573;
                                      *(v948 - 11) = v1565;
                                      v936 = __ROR4__(v1573, 8);
                                      v933 = __ROR4__(v1565, 8);
                                      v1573 = v936;
                                      v1565 = v933;
                                      --v945;
                                    }
                                    while ( v945 );
                                    v926 = (_QWORD *)v1575;
                                    v930 = (char *)v1553;
                                  }
                                  *(_QWORD *)&v930[v928] = v931;
                                  v979 = k;
                                  v1767 = k;
                                  v1705 = v930;
                                  v1768 = &qword_1805EF7A8;
                                  v1769 = 8LL;
                                  v1770 = (unsigned __int8 *)xmmword_1805EF700;
                                  v1771 = 160LL;
                                  v980 = GetProcessHeap();
                                  v981 = HeapAlloc(v980, 8u, 0x30uLL);
                                  v766 = 0LL;
                                  v982 = v981;
                                  if ( v981 )
                                  {
                                    *v981 = v979;
                                    v983 = GetProcessHeap();
                                    v984 = HeapAlloc(v983, 8u, v979);
                                    v766 = 0LL;
                                    if ( !v984 )
                                      goto LABEL_1309;
                                    *((_QWORD *)v982 + 1) = v984;
                                    memcpy_0(v984, v930, v979);
                                    v982[4] = 160;
                                    v985 = GetProcessHeap();
                                    v986 = HeapAlloc(v985, 8u, 0xA0uLL);
                                    v766 = 0LL;
                                    if ( !v986 )
                                      goto LABEL_1309;
                                    *((_QWORD *)v982 + 3) = v986;
                                    *v986 = xmmword_1805EF700[0];
                                    v986[1] = xmmword_1805EF700[1];
                                    v986[2] = xmmword_1805EF700[2];
                                    v986[3] = xmmword_1805EF700[3];
                                    v986[4] = xmmword_1805EF700[4];
                                    v986[5] = xmmword_1805EF700[5];
                                    v986[6] = xmmword_1805EF700[6];
                                    v986[7] = xmmword_1805EF700[7];
                                    v986[8] = xmmword_1805EF700[8];
                                    v986[9] = xmmword_1805EF700[9];
                                    v982[8] = 8;
                                    v987 = GetProcessHeap();
                                    v988 = HeapAlloc(v987, 8u, 8uLL);
                                    v766 = 0LL;
                                    if ( v988 )
                                    {
                                      *((_QWORD *)v982 + 5) = v988;
                                      v926 = v982;
                                      *v988 = qword_1805EF7A8;
                                      v927 = 0;
                                      v982 = 0LL;
                                    }
                                    else
                                    {
LABEL_1309:
                                      v927 = -1073741801;
                                    }
                                    if ( v982 )
                                    {
                                      v989 = (void *)*((_QWORD *)v982 + 1);
                                      if ( v989 )
                                      {
                                        v990 = GetProcessHeap();
                                        HeapFree(v990, 0, v989);
                                        *((_QWORD *)v982 + 1) = 0LL;
                                      }
                                      v991 = (void *)*((_QWORD *)v982 + 3);
                                      if ( v991 )
                                      {
                                        v992 = GetProcessHeap();
                                        HeapFree(v992, 0, v991);
                                        *((_QWORD *)v982 + 3) = 0LL;
                                      }
                                      v993 = (void *)*((_QWORD *)v982 + 5);
                                      if ( v993 )
                                      {
                                        v994 = GetProcessHeap();
                                        HeapFree(v994, 0, v993);
                                        *((_QWORD *)v982 + 5) = 0LL;
                                      }
                                      v995 = GetProcessHeap();
                                      HeapFree(v995, 0, v982);
                                      v766 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v927 = -1073741801;
                                  }
                                  v915 = (int)v1543;
                                  if ( v927 >= 0 )
                                  {
                                    v1668 = v926;
                                    v926 = 0LL;
                                  }
                                }
                                else
                                {
                                  v927 = -1073741823;
                                }
                                v996 = v1705;
                                if ( v1705 )
                                {
                                  v997 = GetProcessHeap();
                                  HeapFree(v997, 0, v996);
                                  v766 = 0LL;
                                  v1705 = 0LL;
                                }
                                if ( v926 )
                                {
                                  v998 = (void *)v926[1];
                                  if ( v998 )
                                  {
                                    v999 = GetProcessHeap();
                                    HeapFree(v999, 0, v998);
                                    v926[1] = 0LL;
                                  }
                                  v1000 = (void *)v926[3];
                                  if ( v1000 )
                                  {
                                    v1001 = GetProcessHeap();
                                    HeapFree(v1001, 0, v1000);
                                    v926[3] = 0LL;
                                  }
                                  v1002 = (void *)v926[5];
                                  if ( v1002 )
                                  {
                                    v1003 = GetProcessHeap();
                                    HeapFree(v1003, 0, v1002);
                                    v926[5] = 0LL;
                                  }
                                  v1004 = GetProcessHeap();
                                  HeapFree(v1004, 0, v926);
                                  v766 = 0LL;
                                }
                                v916 = (unsigned int *)v1551;
                              }
                              else
                              {
                                v927 = -1073741811;
                              }
                              v16 = v927 | 0x10000000;
                              if ( v16 < 0 )
                                goto LABEL_1579;
                              v1005 = (const void **)v1668;
                              LODWORD(dwBytes) = 4;
                              v1006 = RtlUIntAdd(4u, *(_DWORD *)v1668, &dwBytes);
                              if ( v1006 < 0
                                || (v1006 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1006 < 0)
                                || (v1006 = RtlUIntAdd(dwBytes, *((_DWORD *)v1005 + 4), &dwBytes), v1006 < 0)
                                || (v1006 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1006 < 0) )
                              {
                                v1007 = v1633;
                              }
                              else
                              {
                                v1006 = RtlUIntAdd(dwBytes, *((_DWORD *)v1005 + 8), &dwBytes);
                                v1007 = v1633;
                                if ( v1006 >= 0 )
                                  v1007 = dwBytes;
                                v1633 = v1007;
                              }
                              if ( v1006 >= 0 )
                              {
                                v1008 = v1007;
                                v1009 = GetProcessHeap();
                                v1010 = HeapAlloc(v1009, 8u, v1008);
                                v766 = 0LL;
                                v1011 = v1010;
                                if ( v1010 )
                                {
                                  *v1010 = *(_DWORD *)v1005;
                                  v1543 = v1010;
                                  v1006 = RtlULongLongAdd((unsigned __int64)v1010, 4LL, &v1543);
                                  if ( v1006 < 0 )
                                    goto LABEL_1359;
                                  memcpy_0(v1543, v1005[1], *(unsigned int *)v1005);
                                  v1017 = RtlULongLongAdd((unsigned __int64)v1543, *(unsigned int *)v1005, &v1543);
                                  v766 = 0LL;
                                  v1006 = v1017;
                                  if ( v1017 < 0 )
                                    goto LABEL_1359;
                                  v1018 = v1543;
                                  *(_DWORD *)v1543 = *((_DWORD *)v1005 + 4);
                                  v1006 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, &v1543);
                                  if ( v1006 < 0 )
                                    goto LABEL_1359;
                                  memcpy_0(v1543, v1005[3], *((unsigned int *)v1005 + 4));
                                  v1019 = RtlULongLongAdd((unsigned __int64)v1543, *((unsigned int *)v1005 + 4), &v1543);
                                  v766 = 0LL;
                                  v1006 = v1019;
                                  if ( v1019 < 0
                                    || (v1020 = v1543,
                                        *(_DWORD *)v1543 = *((_DWORD *)v1005 + 8),
                                        v1006 = RtlULongLongAdd((unsigned __int64)v1020, 4LL, &v1543),
                                        v1006 < 0)
                                    || (memcpy_0(v1543, v1005[5], *((unsigned int *)v1005 + 8)),
                                        v1021 = RtlULongLongAdd(
                                                  (unsigned __int64)v1543,
                                                  *((unsigned int *)v1005 + 8),
                                                  &v1543),
                                        v766 = 0LL,
                                        v1006 = v1021,
                                        v1021 < 0) )
                                  {
LABEL_1359:
                                    v1012 = (void *)v1547;
                                  }
                                  else
                                  {
                                    v915 = v1633;
                                    v1012 = v1011;
                                    v1547 = (SIZE_T)v1011;
                                    v1011 = 0LL;
                                  }
                                  if ( v1011 )
                                  {
                                    v1022 = GetProcessHeap();
                                    HeapFree(v1022, 0, v1011);
                                    v766 = 0LL;
                                  }
LABEL_1348:
                                  v16 = v1006 | 0x10000000;
                                  if ( v16 < 0 )
                                    goto LABEL_1580;
                                  v1013 = (int)v766;
                                  v1772 = (unsigned int *)v766;
                                  v1713 = (int)v766;
                                  v1712 = (int)v766;
                                  v1773 = (unsigned int *)v766;
                                  v1634 = 8;
                                  v1014 = RtlUIntAdd(8u, v1558, &v1634);
                                  v16 = v1014 | 0x10000000;
                                  if ( v1014 >= 0 )
                                  {
                                    v1016 = (v1634 + 7) & 0xFFFFFFF8;
                                    if ( v1016 >= v1634 )
                                    {
                                      v1647 = (v1634 + 7) & 0xFFFFFFF8;
                                      v1023 = RtlUIntAdd(v1016, v1015, &v1647);
                                      v1024 = v1648;
                                      v16 = v1023;
                                      if ( v1023 >= 0 )
                                        v1024 = v1647;
                                      v1648 = v1024;
                                    }
                                    else
                                    {
                                      v16 = -1073741675;
                                    }
                                    if ( v16 < 0 )
                                      goto LABEL_1580;
                                    if ( v1557 == v766 || (unsigned int)v1556 <= 1 )
                                    {
                                      v16 = -1073741811;
                                    }
                                    else
                                    {
                                      v1025 = (unsigned int *)v1557;
                                      k = (SIZE_T)v1557;
                                      do
                                      {
                                        v1026 = *v1025;
                                        v16 = RtlULongLongAdd((unsigned __int64)v1025, 4LL, &k);
                                        if ( v16 < 0 )
                                          goto LABEL_1377;
                                        v16 = RtlULongLongAdd(k, v1026, &k);
                                        if ( v16 < 0 )
                                          goto LABEL_1377;
                                        v1025 = (unsigned int *)k;
                                      }
                                      while ( v1027 == -1 );
                                      v16 = RtlULongLongAdd(k, 4LL, &k);
                                      if ( v16 < 0 )
                                      {
LABEL_1377:
                                        v766 = 0LL;
                                      }
                                      else
                                      {
                                        v1029 = k;
                                        v1712 = v1028;
                                        if ( !v1028 )
                                          v1029 = 0LL;
                                        v766 = 0LL;
                                        v1772 = (unsigned int *)v1029;
                                      }
                                      if ( v16 >= 0 )
                                      {
                                        if ( (unsigned int)v1556 > 2 )
                                        {
                                          v1033 = (unsigned int *)v1557;
                                          k = (SIZE_T)v1557;
                                          do
                                          {
                                            v1034 = *v1033;
                                            v16 = RtlULongLongAdd((unsigned __int64)v1033, 4LL, &k);
                                            if ( v16 < 0 )
                                              goto LABEL_1392;
                                            v16 = RtlULongLongAdd(k, v1034, &k);
                                            if ( v16 < 0 )
                                              goto LABEL_1392;
                                            v1033 = (unsigned int *)k;
                                          }
                                          while ( (unsigned int)(v1036 + 1) < 2 );
                                          v16 = RtlULongLongAdd(k, 4LL, &k);
                                          if ( v16 < 0 )
                                          {
LABEL_1392:
                                            v766 = 0LL;
                                          }
                                          else
                                          {
                                            v1038 = k;
                                            v1039 = v1037 == 0;
                                            v1013 = v1037;
                                            v766 = 0LL;
                                            if ( v1039 )
                                              v1038 = 0LL;
                                            v1713 = v1013;
                                            v1773 = (unsigned int *)v1038;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_1580;
                                          LODWORD(dwBytes) = 4;
                                          v16 = RtlUIntAdd(4u, v1035, &dwBytes);
                                          if ( v16 < 0
                                            || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0)
                                            || (v16 = RtlUIntAdd(dwBytes, v1040, &dwBytes), v16 < 0)
                                            || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
                                          {
                                            v1041 = v1649;
                                          }
                                          else
                                          {
                                            v16 = RtlUIntAdd(dwBytes, v1013, &dwBytes);
                                            v1041 = v1649;
                                            if ( v16 >= 0 )
                                              v1041 = dwBytes;
                                            v1649 = v1041;
                                          }
                                          if ( v16 < 0 )
                                            goto LABEL_1580;
                                          if ( v1041 > 0x400000 )
                                          {
                                            v16 = -2147418113;
                                            goto LABEL_1580;
                                          }
                                          v1585 = v1041;
                                        }
                                        else
                                        {
                                          v16 = -1073741811;
                                        }
                                      }
                                    }
                                  }
                                  if ( v16 < 0 )
                                    goto LABEL_1580;
                                  v1030 = v1585;
                                  v1031 = GetProcessHeap();
                                  v1032 = (unsigned int *)HeapAlloc(v1031, 8u, v1030);
                                  v766 = 0LL;
                                  if ( v1032 )
                                  {
                                    v916 = v1032;
                                    v1551 = (size_t)v1032;
                                    v16 = 0x10000000;
                                  }
                                  else
                                  {
                                    v16 = -805306345;
                                  }
                                  if ( v16 < 0 )
                                    goto LABEL_1580;
                                  v1042 = v1547;
                                  if ( v1547 && v916 )
                                  {
                                    v1811 = v1585;
                                    v1809[0] = v1547;
                                    v1810 = v915;
                                    v1809[1] = v916;
                                    v1812 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1774)
                                      && (ProcAddress = GetProcAddress(v1774, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v1046 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1809);
                                      v1044 = v1585;
                                      v16 = v1046 | 0x10000000;
                                      if ( v1046 >= 0 )
                                        v1044 = v1811;
                                      v1585 = v1044;
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v16 = LastError;
                                      if ( LastError > 0 )
                                        v16 = (unsigned __int16)LastError | 0x80070000;
                                      if ( v16 >= 0 )
                                        v16 = -2147467259;
                                      v1044 = v1585;
                                    }
                                    v766 = 0LL;
                                    if ( v16 == -805306333 )
                                    {
                                      v1012 = (void *)v1042;
                                      v16 = -2147024774;
                                      goto LABEL_1580;
                                    }
                                    if ( v16 >= 0 )
                                    {
                                      v1575 = 0LL;
                                      if ( v1044 < 4 )
                                        goto LABEL_1426;
                                      v1048 = *v916;
                                      v1049 = -1LL;
                                      if ( v916 + 1 >= v916 )
                                        v1049 = (unsigned __int64)(v916 + 1);
                                      v1047 = v916 + 1 < v916 ? 0xC0000095 : 0;
                                      if ( v916 + 1 < v916 )
                                        goto LABEL_1502;
                                      if ( v1044 - 4 < (unsigned int)v1048 )
                                      {
LABEL_1426:
                                        v1047 = -1073741762;
LABEL_1502:
                                        v1082 = (SIZE_T *)v1548;
                                        goto LABEL_1503;
                                      }
                                      v1050 = -1LL;
                                      if ( v1049 + v1048 >= v1049 )
                                        v1050 = v1049 + v1048;
                                      v1047 = v1049 + v1048 < v1049 ? 0xC0000095 : 0;
                                      if ( v1049 + v1048 < v1049 )
                                        goto LABEL_1502;
                                      v1051 = -1;
                                      if ( (unsigned int)v1048 < 0xFFFFFFFC )
                                        v1051 = v1048 + 4;
                                      v1047 = (unsigned int)v1048 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                      if ( (unsigned int)(v1048 + 4) >= 4 )
                                      {
                                        if ( v1044 - v1051 >= 4 )
                                        {
                                          v1052 = *(unsigned int *)v1050;
                                          v1053 = -1LL;
                                          if ( v1050 + 4 >= v1050 )
                                            v1053 = v1050 + 4;
                                          v1047 = v1050 + 4 < v1050 ? 0xC0000095 : 0;
                                          if ( v1050 + 4 < v1050 )
                                            goto LABEL_1501;
                                          v1054 = v1051 + 4;
                                          v1055 = -1;
                                          if ( v1051 + 4 >= v1051 )
                                            v1055 = v1051 + 4;
                                          v1047 = v1054 < v1051 ? 0xC0000095 : 0;
                                          if ( v1054 < v1051 )
                                            goto LABEL_1501;
                                          if ( v1044 - v1055 >= (unsigned int)v1052 )
                                          {
                                            v1056 = -1LL;
                                            if ( v1053 + v1052 >= v1053 )
                                              v1056 = v1053 + v1052;
                                            v1047 = v1053 + v1052 < v1053 ? 0xC0000095 : 0;
                                            if ( v1053 + v1052 < v1053 )
                                              goto LABEL_1501;
                                            v1057 = v1052 + v1055;
                                            v1058 = -1;
                                            if ( (unsigned int)v1052 + v1055 >= v1055 )
                                              v1058 = v1052 + v1055;
                                            v1047 = v1057 < v1055 ? 0xC0000095 : 0;
                                            if ( v1057 < v1055 )
                                              goto LABEL_1501;
                                            if ( v1044 - v1058 >= 4 )
                                            {
                                              v1059 = *(unsigned int *)v1056;
                                              v1060 = -1LL;
                                              if ( v1056 + 4 >= v1056 )
                                                v1060 = v1056 + 4;
                                              v1047 = v1056 + 4 < v1056 ? 0xC0000095 : 0;
                                              v1553 = v1060;
                                              if ( v1056 + 4 < v1056 )
                                                goto LABEL_1501;
                                              v1061 = v1058 + 4;
                                              v1062 = -1;
                                              if ( v1058 + 4 >= v1058 )
                                                v1062 = v1058 + 4;
                                              v1047 = v1061 < v1058 ? 0xC0000095 : 0;
                                              if ( v1061 < v1058 )
                                                goto LABEL_1501;
                                              if ( v1044 - v1062 >= (unsigned int)v1059 )
                                              {
                                                v1063 = v1059 + v1062;
                                                v1064 = -1;
                                                if ( (unsigned int)v1059 + v1062 >= v1062 )
                                                  v1064 = v1059 + v1062;
                                                v1047 = v1063 < v1062 ? 0xC0000095 : 0;
                                                if ( v1063 < v1062 )
                                                  goto LABEL_1501;
                                                if ( v1044 == v1064
                                                  && (unsigned int)(v1048 + v1059 + v1052) + 12LL == v1044 )
                                                {
                                                  v1065 = GetProcessHeap();
                                                  v1066 = HeapAlloc(v1065, 8u, 0x30uLL);
                                                  v766 = 0LL;
                                                  v1067 = (size_t)v1066;
                                                  if ( !v1066 )
                                                  {
                                                    v1047 = -1073741801;
LABEL_1489:
                                                    v1082 = (SIZE_T *)v1548;
                                                    if ( v1047 >= 0 )
                                                      v1082 = (SIZE_T *)v1575;
                                                    v1548 = v1082;
                                                    v1083 = 0LL;
                                                    if ( v1047 < 0 )
                                                      v1083 = (_QWORD *)v1575;
                                                    if ( !v1083 )
                                                    {
LABEL_1503:
                                                      v16 = v1047 | 0x10000000;
                                                      if ( v16 < 0 )
                                                        goto LABEL_1579;
                                                      v1727 = 0LL;
                                                      v1091 = 0LL;
                                                      v1638 = 0LL;
                                                      if ( !v1082
                                                        || (v1092 = v1082[1], (v1553 = v1092) == 0)
                                                        || !*(_DWORD *)v1082 )
                                                      {
                                                        v16 = -805306355;
                                                        goto LABEL_1544;
                                                      }
                                                      v1093 = *(unsigned int *)v1082;
                                                      LODWORD(v1543) = 0;
                                                      if ( v1093 )
                                                      {
                                                        v1094 = (DirectUI *)(v1093 - 8);
                                                        v1095 = (DirectUI *)DirectUI::HAlloc(v1094);
                                                        v766 = 0LL;
                                                        v1575 = (size_t)v1095;
                                                        v1097 = v1095;
                                                        if ( v1095 )
                                                        {
                                                          v1569 = 0;
                                                          LOBYTE(v1096) = 0;
                                                          v1098 = (unsigned __int8 *)v1092;
                                                          LOBYTE(v1550) = 0;
                                                          v1099 = v1095;
                                                          v1100 = 0;
                                                          v1101 = (unsigned __int8)v1094 & 7;
                                                          if ( ((unsigned __int8)v1094 & 7) != 0 )
                                                          {
                                                            v1561 = -1;
                                                            v1102 = 0;
                                                            v1103 = 56;
                                                            do
                                                            {
                                                              v1104 = *v1098;
                                                              if ( (int)v766 >= 4 )
                                                                v1102 |= v1104 << v1103;
                                                              else
                                                                v1100 |= v1104 << (v1103 - 32);
                                                              LODWORD(v766) = (_DWORD)v766 + 1;
                                                              v1103 -= 8;
                                                              ++v1098;
                                                            }
                                                            while ( (int)v766 < v1101 );
                                                            v766 = 0LL;
                                                            v1105 = v1100 ^ 0x92F65A5;
                                                            v1106 = v1102 ^ 0x699A899C;
                                                            v1569 = v1100 ^ 0x92F65A5;
                                                            v1561 = v1102 ^ 0x699A899C;
                                                            v1107 = 0;
                                                            if ( ((unsigned __int8)v1094 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                if ( v1107 >= 4 )
                                                                {
                                                                  v1106 = __ROL4__(v1106, 8);
                                                                  *(_BYTE *)v1099 = v1106;
                                                                }
                                                                else
                                                                {
                                                                  v1105 = __ROL4__(v1105, 8);
                                                                  *(_BYTE *)v1099 = v1105;
                                                                }
                                                                ++v1107;
                                                                v1099 = (DirectUI *)((char *)v1099 + 1);
                                                              }
                                                              while ( v1107 < v1101 );
                                                              v1105 = v1569;
                                                              v1106 = v1561;
                                                            }
                                                            v1108 = v1101 - 4;
                                                            if ( v1101 - 4 <= 0 )
                                                            {
                                                              v1561 = 0;
                                                              v1109 = 0;
                                                              if ( v1108 < 0 )
                                                              {
                                                                v1105 = v1105 >> (-8 * v1108) << (-8 * v1108);
                                                                v1569 = v1105;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v1109 = v1106 >> (8 * (4 - v1108)) << (8 * (4 - v1108));
                                                              v1561 = v1109;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1102 = -1;
                                                            v1561 = 0;
                                                            v1109 = 0;
                                                            v1105 = 0;
                                                          }
                                                          v1110 = (unsigned __int64)v1094 >> 3;
                                                          if ( (unsigned __int64)v1094 >> 3 )
                                                          {
                                                            v1096 = (char *)v1099 + 7;
                                                            v1111 = v1098 + 2;
                                                            do
                                                            {
                                                              v1112 = *(v1111 - 1) | (*(v1111 - 2) << 8);
                                                              v1113 = v1111[2] << 8;
                                                              v1114 = *v1111;
                                                              v1111 += 8;
                                                              v1115 = *(v1111 - 7) | ((v1114 | (v1112 << 8)) << 8);
                                                              v1116 = v1115 ^ v1105;
                                                              v1117 = *(v1111 - 3) | ((*(v1111 - 4) | ((*(v1111 - 5) | v1113) << 8)) << 8);
                                                              v1118 = v1116 ^ v1109 ^ v1117 ^ 0xAC987321;
                                                              v1119 = (__ROL4__(v1118, 10)
                                                                     + 4991 * __ROL4__(v1118 + 1419157410, 5)) ^ v1116;
                                                              v1120 = (43881 * __ROR4__(v1119 + 133239679, 9)
                                                                     - __ROL4__(v1119, 2)) ^ v1118;
                                                              v1121 = (24670 * v1120 - (v1120 >> 13) - 123127970) ^ v1119;
                                                              v1122 = (2033 * __ROL4__(v1121 ^ 0xAB69, 6)
                                                                     - __ROL4__(v1121, 2)) ^ v1120;
                                                              v1123 = (133239679 - (v1122 ^ 0xAB69605E)) ^ v1121;
                                                              v1124 = (43881 * (v1123 ^ 0x137F)) ^ __ROR4__(v1123, 6) ^ v1122;
                                                              v1125 = (__ROL4__(v1124, 2)
                                                                     + 24670 * __ROR4__(v1124 + 133239679, 15)) ^ v1123;
                                                              v1126 = (2033 * __ROR4__(v1125 + 1419157410, 14)
                                                                     - __ROL4__(v1125, 8)) ^ v1124;
                                                              v1127 = __ROR4__(v1126, 10) ^ (4991
                                                                                           * __ROR4__(
                                                                                               v1126 ^ 0xAB69605E,
                                                                                               12)) ^ v1125;
                                                              v1128 = (v1127 >> 10) ^ (43881 * (v1127 ^ 0x7F1)) ^ v1126;
                                                              v1129 = (2033 * (__ROR4__(~v1128, 5) + 24670)) ^ v1127;
                                                              v1130 = v1128 ^ (v1129 - 2033) ^ 0xAB69605E;
                                                              v1131 = ((v1130 >> 2)
                                                                     + 4991
                                                                     * __ROL4__(v1128 ^ (v1129 - 2033) ^ 0xAB6967AF, 2)) ^ v1129;
                                                              v1132 = (__ROL4__(v1131, 7)
                                                                     + 43881 * __ROR4__(v1131 - 133239679, 6)) ^ v1130;
                                                              v1133 = (24670 * (v1132 ^ 0x137F) + __ROR4__(v1132, 9)) ^ v1131;
                                                              v1134 = (__ROL4__(v1133, 7)
                                                                     + 2033 * __ROL4__(v1133 ^ 0xAB69, 5)) ^ v1132;
                                                              v1135 = v1133 ^ v1134 ^ 0xAC987321;
                                                              v1136 = (4991 * (__ROR4__(v1135, 3) - 43881)) ^ v1134;
                                                              v1137 = (24670 * __ROR4__(v1136 - 133239679, 1)
                                                                     - __ROR4__(v1136, 6)) ^ v1135;
                                                              v1138 = (__ROL4__(v1137, 14)
                                                                     + 2033 * __ROL4__(v1137 - 1419157410, 3)) ^ v1136;
                                                              v1139 = (4991 * __ROL4__(v1138 - 1419157410, 15)
                                                                     - __ROR4__(v1138, 14)) ^ v1137;
                                                              v1140 = (v1139 >> 3) ^ (43881 * (v1139 ^ 0x605E)) ^ v1138;
                                                              v1561 = v1102 ^ v1140;
                                                              v1102 = v1117;
                                                              v1141 = v1100 ^ __ROL4__(v1140, 2) ^ (24670
                                                                                                  * __ROL4__(v1140 ^ 0x7F1137F, 4));
                                                              v1100 = v1115;
                                                              v1569 = v1141 ^ v1139;
                                                              *(v1096 - 4) = v1141 ^ v1139;
                                                              v1569 = __ROR4__(v1569, 8);
                                                              *v1096 = v1561;
                                                              v1561 = __ROR4__(v1561, 8);
                                                              *(v1096 - 5) = v1569;
                                                              v1569 = __ROR4__(v1569, 8);
                                                              *(v1096 - 1) = v1561;
                                                              v1561 = __ROR4__(v1561, 8);
                                                              *(v1096 - 6) = v1569;
                                                              v1569 = __ROR4__(v1569, 8);
                                                              *(v1096 - 2) = v1561;
                                                              v1561 = __ROR4__(v1561, 8);
                                                              *(v1096 - 7) = v1569;
                                                              *(v1096 - 3) = v1561;
                                                              v1096 += 8;
                                                              v1105 = __ROR4__(v1569, 8);
                                                              v1109 = __ROR4__(v1561, 8);
                                                              v1569 = v1105;
                                                              v1561 = v1109;
                                                              --v1110;
                                                            }
                                                            while ( v1110 );
                                                            LOBYTE(v1096) = v1550;
                                                            v766 = 0LL;
                                                            v1097 = (DirectUI *)v1575;
                                                          }
                                                          v1142 = 0LL;
                                                          if ( v1094 )
                                                          {
                                                            do
                                                              LOBYTE(v1096) = *((_BYTE *)v1097 + v1142++) ^ (unsigned __int8)v1096;
                                                            while ( v1142 < (unsigned __int64)v1094 );
                                                          }
                                                          if ( (unsigned __int8)v1096 == *(_QWORD *)((char *)v1094 + v1553) )
                                                          {
                                                            v1143 = (int)v1543;
                                                            v1091 = v1097;
                                                            v1638 = v1097;
                                                            v1097 = 0LL;
                                                            v1727 = v1094;
                                                          }
                                                          else
                                                          {
                                                            v1091 = v1638;
                                                            v1143 = -1073425151;
                                                          }
                                                          if ( v1097 )
                                                          {
                                                            DirectUI::HFree(v1097, v1096);
                                                            v1091 = v1638;
                                                            v766 = 0LL;
                                                          }
                                                          if ( v1143 >= 0 )
                                                          {
                                                            v16 = 0x10000000;
                                                            v1549 = (size_t)v1091;
                                                            v1091 = 0LL;
                                                            v1638 = 0LL;
                                                            v1598 = (unsigned int)v1727;
                                                            goto LABEL_1542;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1091 = v1638;
                                                        }
                                                      }
                                                      v16 = -805306367;
LABEL_1542:
                                                      if ( v1091 )
                                                      {
                                                        v1144 = GetProcessHeap();
                                                        HeapFree(v1144, 0, v1091);
                                                        v766 = 0LL;
                                                        v1638 = 0LL;
                                                      }
LABEL_1544:
                                                      if ( v16 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v1553 = v1549;
                                                        if ( v1598 >= 4 )
                                                        {
                                                          v1145 = *(_DWORD *)v1549;
                                                          v1147 = RtlULongLongAdd(v1549, 4LL, &v1553);
                                                          if ( v1147 < 0 )
                                                            goto LABEL_1578;
                                                          v1147 = RtlUIntAdd(0, v1146, &dwBytes);
                                                          if ( v1147 < 0 )
                                                            goto LABEL_1578;
                                                          if ( v1598 - (unsigned int)dwBytes >= v1149 )
                                                          {
                                                            v1150 = *(unsigned int *)v1553;
                                                            v1147 = RtlULongLongAdd(v1553, v1148, &v1553);
                                                            if ( v1147 < 0 )
                                                              goto LABEL_1578;
                                                            v1147 = RtlUIntAdd(dwBytes, v1151, &dwBytes);
                                                            if ( v1147 < 0 )
                                                              goto LABEL_1578;
                                                            if ( v1598 - (unsigned int)dwBytes >= (unsigned int)v1150 )
                                                            {
                                                              v1147 = RtlUIntAdd(dwBytes, v1150, &dwBytes);
                                                              if ( v1147 < 0 )
                                                                goto LABEL_1578;
                                                              v1154 = (const void *)v1553;
                                                              if ( v1152 + (unsigned __int64)v1598 >= v1553 + v1150
                                                                && v1598 + v1152 - v1553 - v1150 < 8 )
                                                              {
                                                                v1155 = v1153;
                                                                v1147 = (int)v1153;
                                                                v1156 = (unsigned int)v1153;
                                                                if ( !v1553 )
                                                                  goto LABEL_1567;
                                                                v1147 = RtlULongLongAdd(
                                                                          v1553,
                                                                          (unsigned int)v1150,
                                                                          &v1575);
                                                                if ( v1147 < 0 )
                                                                  goto LABEL_1575;
                                                                v1158 = v1575;
                                                                if ( (unsigned __int64)v1154 < v1575 )
                                                                {
                                                                  do
                                                                  {
                                                                    v1147 = RtlULongLongAdd(v1157, 4LL, &v1575);
                                                                    if ( v1147 < 0 )
                                                                      goto LABEL_1578;
                                                                    if ( v1575 > v1160 )
                                                                      goto LABEL_1570;
                                                                    v1161 = RtlUIntAdd(4u, *v1159, &v1543);
                                                                    v1147 = v1161;
                                                                    if ( v1161 >= 0 )
                                                                      v1163 = (unsigned int)v1543;
                                                                    v1714 = v1163;
                                                                    if ( v1161 < 0 )
                                                                      goto LABEL_1578;
                                                                    v1147 = RtlULongLongAdd(v1162, v1163, &v1553);
                                                                    if ( v1147 < 0 )
                                                                      goto LABEL_1578;
                                                                    v1157 = v1553;
                                                                    if ( v1553 > v1158 )
                                                                      goto LABEL_1570;
                                                                    ++v1156;
                                                                  }
                                                                  while ( v1553 < v1158 );
                                                                }
                                                                if ( v1157 == v1158 )
                                                                {
LABEL_1567:
                                                                  if ( (_DWORD)v1150 )
                                                                  {
                                                                    v1164 = GetProcessHeap();
                                                                    v1155 = HeapAlloc(v1164, 8u, v1150);
                                                                    if ( !v1155 )
                                                                    {
                                                                      v1147 = -1073741801;
                                                                      goto LABEL_1575;
                                                                    }
                                                                    v1147 = 0;
                                                                  }
                                                                  if ( v1154 )
                                                                    memcpy_0(v1155, v1154, v1150);
                                                                  v1605 = v1155;
                                                                  v1604 = __PAIR64__(v1150, v1156);
LABEL_1575:
                                                                  if ( v1147 < 0 || v1145 == (_DWORD)v1604 )
                                                                    goto LABEL_1578;
                                                                  goto LABEL_1577;
                                                                }
LABEL_1570:
                                                                v1147 = -1073741811;
LABEL_1578:
                                                                v16 = v1147 | 0x10000000;
                                                                v766 = 0LL;
                                                                goto LABEL_1579;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1577:
                                                        v1147 = -1073741762;
                                                        goto LABEL_1578;
                                                      }
LABEL_1579:
                                                      v1012 = (void *)v1547;
                                                      goto LABEL_1580;
                                                    }
                                                    v1084 = (void *)v1083[1];
                                                    if ( v1084 )
                                                    {
                                                      v1085 = GetProcessHeap();
                                                      HeapFree(v1085, 0, v1084);
                                                      v1083[1] = 0LL;
                                                    }
                                                    v1086 = (void *)v1083[3];
                                                    if ( v1086 )
                                                    {
                                                      v1087 = GetProcessHeap();
                                                      HeapFree(v1087, 0, v1086);
                                                      v1083[3] = 0LL;
                                                    }
                                                    v1088 = (void *)v1083[5];
                                                    if ( v1088 )
                                                    {
                                                      v1089 = GetProcessHeap();
                                                      HeapFree(v1089, 0, v1088);
                                                      v1083[5] = 0LL;
                                                    }
                                                    v1090 = GetProcessHeap();
                                                    HeapFree(v1090, 0, v1083);
                                                    goto LABEL_1501;
                                                  }
                                                  if ( v1049 )
                                                  {
                                                    *(_DWORD *)v1066 = v1048;
                                                    v1068 = GetProcessHeap();
                                                    v1069 = HeapAlloc(v1068, 8u, v1048);
                                                    v766 = 0LL;
                                                    if ( !v1069 )
                                                    {
LABEL_1469:
                                                      v1047 = -1073741801;
                                                      goto LABEL_1481;
                                                    }
                                                    *(_QWORD *)(v1067 + 8) = v1069;
                                                    memcpy_0(v1069, (const void *)v1049, v1048);
                                                    v766 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1066 = 0;
                                                    v1066[1] = 0LL;
                                                  }
                                                  if ( v1053 )
                                                  {
                                                    *(_DWORD *)(v1067 + 16) = v1052;
                                                    v1070 = GetProcessHeap();
                                                    v1071 = HeapAlloc(v1070, 8u, v1052);
                                                    v766 = 0LL;
                                                    if ( !v1071 )
                                                      goto LABEL_1469;
                                                    *(_QWORD *)(v1067 + 24) = v1071;
                                                    memcpy_0(v1071, (const void *)v1053, v1052);
                                                    v766 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)(v1067 + 16) = 0;
                                                    *(_QWORD *)(v1067 + 24) = 0LL;
                                                  }
                                                  v1072 = (const void *)v1553;
                                                  if ( v1553 )
                                                  {
                                                    *(_DWORD *)(v1067 + 32) = v1059;
                                                    v1073 = GetProcessHeap();
                                                    v1074 = HeapAlloc(v1073, 8u, v1059);
                                                    v766 = 0LL;
                                                    if ( !v1074 )
                                                      goto LABEL_1469;
                                                    *(_QWORD *)(v1067 + 40) = v1074;
                                                    memcpy_0(v1074, v1072, v1059);
                                                    v766 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)(v1067 + 32) = 0;
                                                    *(_QWORD *)(v1067 + 40) = 0LL;
                                                  }
                                                  v1575 = v1067;
                                                  v1047 = 0;
                                                  v1067 = 0LL;
LABEL_1481:
                                                  if ( v1067 )
                                                  {
                                                    v1075 = *(void **)(v1067 + 8);
                                                    if ( v1075 )
                                                    {
                                                      v1076 = GetProcessHeap();
                                                      HeapFree(v1076, 0, v1075);
                                                      *(_QWORD *)(v1067 + 8) = 0LL;
                                                    }
                                                    v1077 = *(void **)(v1067 + 24);
                                                    if ( v1077 )
                                                    {
                                                      v1078 = GetProcessHeap();
                                                      HeapFree(v1078, 0, v1077);
                                                      *(_QWORD *)(v1067 + 24) = 0LL;
                                                    }
                                                    v1079 = *(void **)(v1067 + 40);
                                                    if ( v1079 )
                                                    {
                                                      v1080 = GetProcessHeap();
                                                      HeapFree(v1080, 0, v1079);
                                                      *(_QWORD *)(v1067 + 40) = 0LL;
                                                    }
                                                    v1081 = GetProcessHeap();
                                                    HeapFree(v1081, 0, (LPVOID)v1067);
                                                    v766 = 0LL;
                                                  }
                                                  goto LABEL_1489;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v1047 = -1073741762;
                                      }
LABEL_1501:
                                      v766 = 0LL;
                                      goto LABEL_1502;
                                    }
                                  }
                                  else
                                  {
                                    v16 = -2147024809;
                                  }
                                  v1012 = (void *)v1042;
LABEL_1580:
                                  v1165 = v1590;
                                  if ( v1590 )
                                  {
                                    v1166 = GetProcessHeap();
                                    HeapFree(v1166, 0, v1165);
                                    v766 = 0LL;
                                  }
                                  v1167 = v1668;
                                  if ( v1668 )
                                  {
                                    v1168 = (void *)*((_QWORD *)v1668 + 1);
                                    if ( v1168 )
                                    {
                                      v1169 = GetProcessHeap();
                                      HeapFree(v1169, 0, v1168);
                                      v1167[1] = 0LL;
                                    }
                                    v1170 = (void *)v1167[3];
                                    if ( v1170 )
                                    {
                                      v1171 = GetProcessHeap();
                                      HeapFree(v1171, 0, v1170);
                                      v1167[3] = 0LL;
                                    }
                                    v1172 = (void *)v1167[5];
                                    if ( v1172 )
                                    {
                                      v1173 = GetProcessHeap();
                                      HeapFree(v1173, 0, v1172);
                                      v1167[5] = 0LL;
                                    }
                                    v1174 = GetProcessHeap();
                                    HeapFree(v1174, 0, v1167);
                                    v766 = 0LL;
                                    v1668 = 0LL;
                                  }
                                  if ( v1012 )
                                  {
                                    v1175 = GetProcessHeap();
                                    HeapFree(v1175, 0, v1012);
                                    v766 = 0LL;
                                  }
                                  v1176 = (void *)v1551;
                                  if ( v1551 )
                                  {
                                    v1177 = GetProcessHeap();
                                    HeapFree(v1177, 0, v1176);
                                    v766 = 0LL;
                                  }
                                  v1178 = v1548;
                                  if ( v1548 )
                                  {
                                    v1179 = (void *)*((_QWORD *)v1548 + 1);
                                    if ( v1179 )
                                    {
                                      v1180 = GetProcessHeap();
                                      HeapFree(v1180, 0, v1179);
                                      v1178[1] = 0LL;
                                    }
                                    v1181 = (void *)v1178[3];
                                    if ( v1181 )
                                    {
                                      v1182 = GetProcessHeap();
                                      HeapFree(v1182, 0, v1181);
                                      v1178[3] = 0LL;
                                    }
                                    v1183 = (void *)v1178[5];
                                    if ( v1183 )
                                    {
                                      v1184 = GetProcessHeap();
                                      HeapFree(v1184, 0, v1183);
                                      v1178[5] = 0LL;
                                    }
                                    v1185 = GetProcessHeap();
                                    HeapFree(v1185, 0, v1178);
                                    v766 = 0LL;
                                  }
                                  v1186 = (void *)v1549;
                                  if ( v1549 )
                                  {
                                    v1187 = GetProcessHeap();
                                    HeapFree(v1187, 0, v1186);
                                    v766 = 0LL;
                                  }
                                  if ( v16 < 0 )
                                    goto LABEL_1607;
                                  if ( !(_DWORD)v1604 )
                                    goto LABEL_1606;
                                  if ( v1605 == v766 || (unsigned int)v1604 <= (unsigned int)v766 )
                                  {
                                    v16 = -1073741811;
                                  }
                                  else
                                  {
                                    v1575 = (size_t)v1605;
                                    v16 = RtlULongLongAdd((unsigned __int64)v1605, 4LL, &v1575);
                                    if ( v16 < 0 )
                                    {
                                      v1188 = v1715;
                                      v1189 = v1775;
                                    }
                                    else
                                    {
                                      v1189 = (int *)v1575;
                                      v1715 = v1188;
                                      if ( !v1188 )
                                        v1189 = (int *)v766;
                                      v1775 = v1189;
                                    }
                                    if ( v16 < 0 )
                                      goto LABEL_1607;
                                    if ( v1188 != 4 )
                                      goto LABEL_1619;
                                    v1607 = *v1189;
                                  }
                                  if ( v16 < 0 )
                                    goto LABEL_1607;
                                  v16 = v1607;
                                  if ( v1607 == -805306333 )
                                    v16 = -2147024774;
                                  v1607 = v16;
                                  if ( v16 != -2147024774 && v16 < 0 )
                                    goto LABEL_1607;
                                  if ( (_DWORD)v1604 != 6 )
                                  {
LABEL_1606:
                                    v16 = -1073425151;
                                    goto LABEL_1607;
                                  }
                                  if ( v1605 == v766 )
                                  {
                                    v16 = -1073741811;
                                    goto LABEL_1642;
                                  }
                                  v1190 = (unsigned __int64)v1605;
                                  k = (SIZE_T)v1605;
                                  while ( 1 )
                                  {
                                    v16 = RtlULongLongAdd(v1190, 4LL, &k);
                                    if ( v16 < 0 )
                                      break;
                                    v1192 = RtlULongLongAdd(k, v1191, &k);
                                    v766 = 0LL;
                                    v16 = v1192;
                                    if ( v1192 < 0 )
                                      goto LABEL_1638;
                                    v1190 = k;
                                    if ( v1193 != -1 )
                                    {
                                      v16 = RtlULongLongAdd(k, 4LL, &k);
                                      if ( v16 >= 0 )
                                      {
                                        v1195 = (_QWORD *)k;
                                        v1716 = v1194;
                                        if ( !v1194 )
                                          v1195 = v766;
                                        v1776 = v1195;
LABEL_1639:
                                        if ( v16 < 0 )
                                          goto LABEL_1607;
                                        if ( v1194 != 8 )
                                          goto LABEL_1619;
                                        v1781 = *v1195;
LABEL_1642:
                                        if ( v16 < 0 )
                                          goto LABEL_1607;
                                        if ( v1605 == v766 )
                                        {
                                          v16 = -1073741811;
                                          goto LABEL_1658;
                                        }
                                        v1196 = (unsigned __int64)v1605;
                                        k = (SIZE_T)v1605;
                                        while ( 1 )
                                        {
                                          v16 = RtlULongLongAdd(v1196, 4LL, &k);
                                          if ( v16 < 0 )
                                            break;
                                          v1198 = RtlULongLongAdd(k, v1197, &k);
                                          v766 = 0LL;
                                          v16 = v1198;
                                          if ( v1198 < 0 )
                                            goto LABEL_1654;
                                          v1196 = k;
                                          if ( (unsigned int)(v1199 + 1) >= 2 )
                                          {
                                            v16 = RtlULongLongAdd(k, 4LL, &k);
                                            if ( v16 >= 0 )
                                            {
                                              v1201 = (_DWORD *)k;
                                              v1717 = v1200;
                                              if ( !v1200 )
                                                v1201 = v766;
                                              v1777 = v1201;
LABEL_1655:
                                              if ( v16 < 0 )
                                                goto LABEL_1607;
                                              if ( v1200 != 4 )
                                                goto LABEL_1619;
                                              v1673 = *v1201;
LABEL_1658:
                                              if ( v16 < 0 )
                                                goto LABEL_1607;
                                              if ( v1605 == v766 )
                                              {
                                                v16 = -1073741811;
                                                goto LABEL_1607;
                                              }
                                              v1202 = (unsigned __int64)v1605;
                                              k = (SIZE_T)v1605;
                                              while ( 1 )
                                              {
                                                v16 = RtlULongLongAdd(v1202, 4LL, &k);
                                                if ( v16 < 0 )
                                                  break;
                                                v1204 = RtlULongLongAdd(k, v1203, &k);
                                                v766 = 0LL;
                                                v16 = v1204;
                                                if ( v1204 < 0 )
                                                  goto LABEL_1670;
                                                v1202 = k;
                                                if ( (unsigned int)(v1205 + 1) >= 3 )
                                                {
                                                  v16 = RtlULongLongAdd(k, 4LL, &k);
                                                  if ( v16 >= 0 )
                                                  {
                                                    v1207 = (const void *)k;
                                                    v1669 = v1206;
                                                    if ( !v1206 )
                                                      v1207 = v766;
                                                    v1778 = v1207;
                                                    goto LABEL_1671;
                                                  }
LABEL_1670:
                                                  v1207 = v1778;
LABEL_1671:
                                                  if ( v16 < 0 )
                                                    goto LABEL_1607;
                                                  v1208 = (unsigned __int64)v1605;
                                                  k = (SIZE_T)v1605;
                                                  while ( 1 )
                                                  {
                                                    v16 = RtlULongLongAdd(v1208, 4LL, &k);
                                                    if ( v16 < 0 )
                                                      break;
                                                    v1210 = RtlULongLongAdd(k, v1209, &k);
                                                    v766 = 0LL;
                                                    v16 = v1210;
                                                    if ( v1210 < 0 )
                                                      goto LABEL_1681;
                                                    v1208 = k;
                                                    if ( (unsigned int)(v1211 + 1) >= 4 )
                                                    {
                                                      v16 = RtlULongLongAdd(k, 4LL, &k);
                                                      if ( v16 >= 0 )
                                                      {
                                                        v1213 = (_DWORD *)k;
                                                        v1670 = v1212;
                                                        if ( !v1212 )
                                                          v1213 = v766;
                                                        v1779 = v1213;
LABEL_1682:
                                                        if ( v16 >= 0 )
                                                        {
                                                          if ( v1212 == 4 )
                                                          {
                                                            v1671 = *v1213;
                                                            goto LABEL_1685;
                                                          }
LABEL_1619:
                                                          v16 = -1073741789;
LABEL_1607:
                                                          v762 = v1544;
                                                          v763 = v1546;
LABEL_1079:
                                                          v789 = v1557;
                                                          HIDWORD(v1556) = (_DWORD)v766;
                                                          LODWORD(v1556) = (_DWORD)v766;
                                                          if ( v1557 )
                                                          {
                                                            v790 = GetProcessHeap();
                                                            HeapFree(v790, 0, v789);
                                                            v766 = 0LL;
                                                            v1557 = 0LL;
                                                          }
                                                          v791 = v1605;
                                                          HIDWORD(v1604) = (_DWORD)v766;
                                                          LODWORD(v1604) = (_DWORD)v766;
                                                          if ( v1605 )
                                                          {
                                                            v792 = GetProcessHeap();
                                                            HeapFree(v792, 0, v791);
                                                            v766 = 0LL;
                                                            v1605 = 0LL;
                                                          }
                                                          if ( v762 )
                                                          {
                                                            v793 = GetProcessHeap();
                                                            HeapFree(v793, 0, v762);
                                                            v766 = 0LL;
                                                          }
                                                          if ( v763 )
                                                          {
                                                            v794 = GetProcessHeap();
                                                            HeapFree(v794, 0, v763);
                                                            v766 = 0LL;
                                                          }
                                                          if ( v16 >= 0 )
                                                          {
                                                            if ( v1635 == (_DWORD)v766 )
                                                              goto LABEL_2111;
                                                            v1617 = (int)v766;
                                                            v1579 = 0LL;
                                                            v795 = v766;
                                                            v1580 = 0LL;
                                                            v796 = v766;
                                                            v1650 = 0LL;
                                                            v1651 = 0LL;
                                                            v1782 = &unk_1805EF7B0;
                                                            v1729 = 160LL;
                                                            v797 = GetProcessHeap();
                                                            v798 = (unsigned __int8 *)HeapAlloc(v797, 8u, 0xA0uLL);
                                                            v766 = 0LL;
                                                            v799 = v798;
                                                            if ( !v798 )
                                                              goto LABEL_2103;
                                                            memcpy_0(v798, v1782, v1729);
                                                            v800 = (unsigned int)v1729;
                                                            v795 = v799;
                                                            v1544 = v799;
                                                            v1730 = 8LL;
                                                            v1783 = &unk_1805EF7A0;
                                                            v801 = GetProcessHeap();
                                                            v802 = HeapAlloc(v801, 8u, 8uLL);
                                                            v766 = 0LL;
                                                            v803 = v802;
                                                            if ( !v802 )
                                                              goto LABEL_2103;
                                                            memcpy_0(v802, v1783, v1730);
                                                            v804 = v1730;
                                                            v796 = v803;
                                                            v1548 = v803;
                                                            v1784 = __rdtsc();
                                                            LODWORD(dwBytes) = 0;
                                                            if ( (int)RtlUIntAdd(4u, 4, &v1543) < 0 )
                                                              goto LABEL_2102;
                                                            v1608 = (int)v1543;
                                                            if ( (int)RtlUIntAdd(0, (int)v1543, &dwBytes) < 0 )
                                                              goto LABEL_2102;
                                                            if ( (int)RtlUIntAdd(v805, v800, &v1543) < 0 )
                                                              goto LABEL_2102;
                                                            v1608 = (int)v1543;
                                                            v806 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
                                                            if ( (v808 | v806) < 0 )
                                                              goto LABEL_2102;
                                                            if ( (int)RtlUIntAdd(v807, v804, &v1543) < 0 )
                                                              goto LABEL_2102;
                                                            v1608 = (int)v1543;
                                                            v809 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
                                                            if ( (v811 | v809) < 0 )
                                                              goto LABEL_2102;
                                                            if ( (int)RtlUIntAdd(v810, (int)v766 + 8, &v1543) < 0 )
                                                              goto LABEL_2102;
                                                            v1608 = (int)v1543;
                                                            v812 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
                                                            if ( (v813 | v812) < 0 )
                                                              goto LABEL_2102;
                                                            HIDWORD(v1579) = dwBytes;
                                                            v814 = dwBytes;
                                                            v815 = GetProcessHeap();
                                                            v816 = HeapAlloc(v815, 8u, v814);
                                                            v766 = 0LL;
                                                            if ( !v816 )
                                                              goto LABEL_2102;
                                                            v1580 = v816;
                                                            LODWORD(v1579) = 0;
                                                            v1674 = 4;
                                                            if ( (int)RtlULongLongAdd(
                                                                        (unsigned __int64)v816,
                                                                        4LL,
                                                                        &v1576) < 0
                                                              || v817 + 2 > (unsigned int *)((char *)v817
                                                                                           + HIDWORD(v1579)) )
                                                            {
                                                              goto LABEL_2102;
                                                            }
                                                            v819 = v1576;
                                                            *v817 = v818;
                                                            *v819 = v1674;
                                                            v820 = v1579 + 1;
                                                            LODWORD(v1579) = v1579 + 1;
                                                            if ( (_DWORD)v800 )
                                                            {
                                                              if ( v1580 == v766 )
                                                              {
                                                                if ( (int)RtlUIntAdd(v818, v800, &v1543) >= 0 )
                                                                {
                                                                  v1675 = (int)v1543;
                                                                  if ( (int)RtlUIntAdd(
                                                                              HIDWORD(v1579),
                                                                              (int)v1543,
                                                                              (_DWORD *)&v1579 + 1) >= 0 )
                                                                  {
                                                                    v820 = v1579 + 1;
                                                                    LODWORD(v1579) = v1579 + 1;
                                                                    goto LABEL_1719;
                                                                  }
                                                                }
LABEL_2102:
                                                                v795 = v799;
LABEL_2103:
                                                                v1531 = v1580;
                                                                HIDWORD(v1579) = (_DWORD)v766;
                                                                LODWORD(v1579) = (_DWORD)v766;
                                                                if ( v1580 )
                                                                {
                                                                  v1532 = GetProcessHeap();
                                                                  HeapFree(v1532, 0, v1531);
                                                                  v766 = 0LL;
                                                                  v1580 = 0LL;
                                                                }
                                                                v1533 = v1651;
                                                                HIDWORD(v1650) = (_DWORD)v766;
                                                                LODWORD(v1650) = (_DWORD)v766;
                                                                if ( v1651 )
                                                                {
                                                                  v1534 = GetProcessHeap();
                                                                  HeapFree(v1534, 0, v1533);
                                                                  v766 = 0LL;
                                                                  v1651 = 0LL;
                                                                }
                                                                if ( v795 )
                                                                {
                                                                  v1535 = GetProcessHeap();
                                                                  HeapFree(v1535, 0, v795);
                                                                  v766 = 0LL;
                                                                }
                                                                if ( v796 )
                                                                {
                                                                  v1536 = GetProcessHeap();
                                                                  HeapFree(v1536, 0, v796);
                                                                  v766 = 0LL;
                                                                }
LABEL_2111:
                                                                v1537 = v1657;
                                                                v1796 = v1656;
                                                                v1707 = pcchLength;
                                                                v1583 = v766;
LABEL_2113:
                                                                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1583);
                                                                if ( v16 >= 0 && v1537 == 4 )
                                                                  v1659 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1707);
                                                                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1707);
                                                                v1538 = VolumeFlags;
                                                                if ( (VolumeFlags & 0x20000) != 0 )
                                                                {
                                                                  v1539 = SHRestricted(REST_NOENCRYPTION);
                                                                  v1540 = v1667;
                                                                  if ( !v1539 )
                                                                  {
                                                                    if ( v1658 )
                                                                      *((_BYTE *)v1667 + 40) = 1;
                                                                    if ( v1659 )
                                                                      *((_BYTE *)v1540 + 41) = 1;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v1540 = v1667;
                                                                }
                                                                *((_BYTE *)v1540 + 42) = 0;
                                                                if ( *((_BYTE *)v1540 + 40)
                                                                  || *((_BYTE *)v1540 + 41)
                                                                  || *(_DWORD *)(*((_QWORD *)v1540 + 161) + 660LL) )
                                                                {
                                                                  *((_BYTE *)v1540 + 42) = 1;
                                                                }
                                                                if ( (v1538 & 0x40) != 0 )
                                                                  *((_DWORD *)v1540 + 11) = 1;
                                                                return 0LL;
                                                              }
                                                              v1222 = (int *)v1580;
                                                              v1549 = (size_t)v1580;
                                                              if ( v820 )
                                                              {
                                                                while ( (int)RtlUIntAdd(4u, *v1222, &v1543) >= 0 )
                                                                {
                                                                  v1675 = (int)v1543;
                                                                  v1224 = RtlULongLongAdd(
                                                                            v1223,
                                                                            (unsigned int)v1543,
                                                                            &v1549);
                                                                  v766 = 0LL;
                                                                  if ( v1224 < 0 )
                                                                    goto LABEL_2102;
                                                                  v1222 = (int *)v1549;
                                                                  if ( v1226 + 1 >= v1225 )
                                                                    goto LABEL_1714;
                                                                }
                                                                goto LABEL_2101;
                                                              }
LABEL_1714:
                                                              v1227 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1222,
                                                                        4LL,
                                                                        &v1576);
                                                              if ( v1227 >= 0
                                                                && (char *)v1228 + v800 + 4 <= (char *)v1580
                                                                                             + HIDWORD(v1579) )
                                                              {
                                                                v1229 = v1576;
                                                                *v1228 = v800;
                                                                memcpy_0(v1229, v799, v800);
                                                                v820 = v1579 + 1;
                                                                v766 = 0LL;
                                                                LODWORD(v1579) = v1579 + 1;
                                                                v818 = 4;
                                                                goto LABEL_1718;
                                                              }
                                                              goto LABEL_2101;
                                                            }
                                                            v1227 = -1073741811;
LABEL_1718:
                                                            if ( v1227 < 0 )
                                                              goto LABEL_2102;
LABEL_1719:
                                                            if ( v804 )
                                                            {
                                                              if ( v1580 == v766 )
                                                              {
                                                                if ( (int)RtlUIntAdd(v818, v804, &v1543) < 0 )
                                                                  goto LABEL_2102;
                                                                v1676 = (int)v1543;
                                                                if ( (int)RtlUIntAdd(
                                                                            HIDWORD(v1579),
                                                                            (int)v1543,
                                                                            (_DWORD *)&v1579 + 1) < 0 )
                                                                  goto LABEL_2102;
                                                                v820 = v1579 + 1;
                                                                LODWORD(v1579) = v1579 + 1;
LABEL_1734:
                                                                v1785 = v1784;
                                                                if ( v1580 == v766 )
                                                                {
                                                                  if ( (int)RtlUIntAdd(v1230, 8, &v1543) < 0 )
                                                                    goto LABEL_2102;
                                                                  v1677 = (int)v1543;
                                                                  if ( (int)RtlUIntAdd(
                                                                              HIDWORD(v1579),
                                                                              (int)v1543,
                                                                              (_DWORD *)&v1579 + 1) < 0 )
                                                                    goto LABEL_2102;
                                                                  LODWORD(v1579) = v1579 + 1;
LABEL_1745:
                                                                  if ( (int)RtlUIntAdd(v1239, v1239, &v1543) < 0 )
                                                                    goto LABEL_2102;
                                                                  v1678 = (int)v1543;
                                                                  v1558 = (unsigned int)v1543;
                                                                  if ( (int)RtlUIntAdd(v1247, 8, &v1543) < 0 )
                                                                    goto LABEL_2102;
                                                                  v1678 = (int)v1543;
                                                                  if ( (int)RtlUIntAdd(v1248, (int)v1543, &v1558) < 0 )
                                                                    goto LABEL_2102;
                                                                  k = (SIZE_T)v766;
                                                                  v1249 = (unsigned int)v766;
                                                                  v1666 = v766;
                                                                  v1549 = (size_t)v766;
                                                                  v1250 = (int)v766;
                                                                  v1251 = (unsigned int *)v766;
                                                                  v1551 = (size_t)v766;
                                                                  v1584 = (unsigned int)v766;
                                                                  v1252 = (unsigned int *)v766;
                                                                  v1546 = (unsigned int *)v766;
                                                                  v1590 = v766;
                                                                  v1599 = (unsigned int)v766;
                                                                  v1731 = __rdtsc();
                                                                  v1591 = 8;
                                                                  v1253 = RtlUIntAdd(8u, SHIDWORD(v1579), &v1591);
                                                                  if ( v1253 >= 0 )
                                                                  {
                                                                    v1255 = (v1591 + 7) & 0xFFFFFFF8;
                                                                    if ( v1255 >= v1591 )
                                                                    {
                                                                      v1591 = (v1591 + 7) & 0xFFFFFFF8;
                                                                      v1256 = v1255;
                                                                      v1257 = GetProcessHeap();
                                                                      v1258 = (char *)HeapAlloc(v1257, 8u, v1256);
                                                                      v766 = 0LL;
                                                                      v1259 = v1258;
                                                                      if ( v1258 )
                                                                      {
                                                                        v1553 = (SIZE_T)v1258;
                                                                        *(_DWORD *)v1258 = v1579;
                                                                        v1253 = RtlULongLongAdd(
                                                                                  (unsigned __int64)v1258,
                                                                                  4LL,
                                                                                  &v1553);
                                                                        if ( v1253 < 0
                                                                          || (v1261 = v1553,
                                                                              *(_DWORD *)v1553 = HIDWORD(v1579),
                                                                              v1253 = RtlULongLongAdd(
                                                                                        v1261,
                                                                                        v1260,
                                                                                        &v1553),
                                                                              v1253 < 0) )
                                                                        {
                                                                          v1254 = (SIZE_T)v1251;
                                                                        }
                                                                        else
                                                                        {
                                                                          *(_QWORD *)&v1259[v1591 - 8] = v1731;
                                                                          memcpy_0((void *)v1553, v1580, HIDWORD(v1579));
                                                                          v1249 = v1591;
                                                                          v766 = 0LL;
                                                                          v1254 = (SIZE_T)v1259;
                                                                          k = (SIZE_T)v1259;
                                                                          v1259 = 0LL;
                                                                        }
                                                                        if ( v1259 )
                                                                        {
                                                                          v1262 = GetProcessHeap();
                                                                          HeapFree(v1262, 0, v1259);
                                                                          v1254 = k;
                                                                          v766 = 0LL;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1253 = -1073741801;
                                                                        v1254 = (SIZE_T)v1251;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1253 = -1073741675;
                                                                    }
                                                                  }
                                                                  v1263 = v1253 | 0x10000000;
                                                                  if ( v1263 < 0 )
                                                                    goto LABEL_2056;
                                                                  v1787 = (__int64 *)v766;
                                                                  v1264 = v766;
                                                                  v1788 = (__int64)v766;
                                                                  v1789 = v766;
                                                                  v1790 = (__int64)v766;
                                                                  v1706 = v766;
                                                                  v1786 = v766;
                                                                  v1575 = (size_t)v766;
                                                                  if ( v1254 )
                                                                  {
                                                                    v1266 = v1249;
                                                                    v1553 = v1249;
                                                                    if ( v1249
                                                                      && (v1267 = DirectUI::HAlloc((DirectUI *)(v1249 + 8LL)),
                                                                          v766 = 0LL,
                                                                          (v1583 = v1267) != 0LL) )
                                                                    {
                                                                      v1039 = v1249 == 0;
                                                                      v1268 = 0;
                                                                      v1269 = (unsigned __int8 *)k;
                                                                      v1270 = 0LL;
                                                                      if ( !v1039 )
                                                                      {
                                                                        do
                                                                        {
                                                                          v1268 ^= *(_BYTE *)(v1270 + k);
                                                                          ++v1270;
                                                                        }
                                                                        while ( v1270 < v1266 );
                                                                      }
                                                                      v1271 = -1;
                                                                      v1574 = 0;
                                                                      v1566 = -1;
                                                                      v1552 = 0;
                                                                      v1272 = v1267;
                                                                      v1273 = 0;
                                                                      v1274 = 0;
                                                                      v1275 = v1266 & 7;
                                                                      if ( (v1266 & 7) != 0 )
                                                                      {
                                                                        v1276 = 0;
                                                                        v1552 = 0;
                                                                        v1277 = 56;
                                                                        do
                                                                        {
                                                                          v1278 = *v1269;
                                                                          if ( (int)v766 >= 4 )
                                                                            v1274 |= v1278 << v1277;
                                                                          else
                                                                            v1276 |= v1278 << (v1277 - 32);
                                                                          LODWORD(v766) = (_DWORD)v766 + 1;
                                                                          v1277 -= 8;
                                                                          ++v1269;
                                                                        }
                                                                        while ( (int)v766 < v1275 );
                                                                        v1552 = v1276;
                                                                        v1273 = v1276 ^ 0xB17A307A;
                                                                        v1279 = v1274 ^ 0x42F6B18D;
                                                                        v1574 = v1273;
                                                                        v1566 = v1274 ^ 0x42F6B18D;
                                                                        v1280 = 0;
                                                                        if ( (v1266 & 7) != 0 )
                                                                        {
                                                                          do
                                                                          {
                                                                            if ( v1280 >= 4 )
                                                                            {
                                                                              v1279 = __ROL4__(v1279, 8);
                                                                              *v1272 = v1279;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1273 = __ROL4__(v1273, 8);
                                                                              *v1272 = v1273;
                                                                            }
                                                                            ++v1280;
                                                                            ++v1272;
                                                                          }
                                                                          while ( v1280 < v1275 );
                                                                          v1273 = v1574;
                                                                          v1279 = v1566;
                                                                        }
                                                                        v1281 = v1275 - 4;
                                                                        if ( v1275 - 4 <= 0 )
                                                                        {
                                                                          v1271 = 0;
                                                                          v1566 = 0;
                                                                          if ( v1281 < 0 )
                                                                          {
                                                                            v1273 = v1273 >> (-8 * v1281) << (-8 * v1281);
                                                                            v1574 = v1273;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1271 = v1279 >> (8 * (4 - v1281)) << (8 * (4 - v1281));
                                                                          v1566 = v1271;
                                                                        }
                                                                      }
                                                                      v1282 = v1266 >> 3;
                                                                      if ( v1266 >> 3 )
                                                                      {
                                                                        v1283 = v1552;
                                                                        v1284 = v1272 + 7;
                                                                        v1285 = v1269 + 2;
                                                                        do
                                                                        {
                                                                          v1286 = *(v1285 - 1) | (*(v1285 - 2) << 8);
                                                                          v1287 = v1285[2] << 8;
                                                                          v1288 = *v1285;
                                                                          v1285 += 8;
                                                                          v1289 = *(v1285 - 7) | ((v1288 | (v1286 << 8)) << 8);
                                                                          v1290 = *(v1285 - 3) | ((*(v1285 - 4) | ((*(v1285 - 5) | v1287) << 8)) << 8);
                                                                          v1291 = v1290 ^ v1271;
                                                                          v1292 = v1289 ^ v1273 ^ (v1291 - 19032) ^ 0xC81ECB17;
                                                                          v1293 = (__ROR4__(v1292, 7)
                                                                                 + 45493
                                                                                 * __ROR4__(
                                                                                     v1289 ^ v1273 ^ (v1291 - 19032),
                                                                                     15)) ^ v1291;
                                                                          v1294 = (51991
                                                                                 * __ROR4__(v1293 - 1313519016, 9)
                                                                                 - __ROR4__(v1293, 10)) ^ v1292;
                                                                          v1295 = (__ROL4__(v1294, 5)
                                                                                 + 51230 * __ROL4__(v1294 ^ 0xCB17, 4)) ^ v1293;
                                                                          v1296 = (-937506025 - (v1295 ^ 0xB1B54A58)) ^ v1294;
                                                                          v1297 = (45493 * v1296
                                                                                 - (v1296 >> 6)
                                                                                 - 865822776) ^ v1295;
                                                                          v1298 = (19032 * (__ROR4__(v1297, 15) ^ 0xCB17)) ^ v1296;
                                                                          v1299 = (51991 * (__ROR4__(~v1298, 3) + 51230)) ^ v1297;
                                                                          v1300 = (v1299 + 937486993) ^ v1298;
                                                                          v1301 = (45493 * (v1300 ^ 0xC81E)) ^ __ROR4__(v1300, 10) ^ v1299;
                                                                          v1302 = __ROR4__(v1301, 3) ^ (51991 * __ROL4__(v1301 ^ 0x4A58, 6)) ^ v1300;
                                                                          v1303 = (19032 * (__ROR4__(v1302, 15) - 51230)) ^ v1301;
                                                                          v1304 = (v1303 >> 15) ^ (19032
                                                                                                 * __ROL4__(
                                                                                                     v1303 - 51991,
                                                                                                     3)) ^ (v1303 >> 1) ^ (19032 * (v1303 ^ 0xC81E)) ^ v1302;
                                                                          v1305 = (45493 * v1304
                                                                                 - (v1304 >> 13)
                                                                                 + 1929740733) ^ v1303;
                                                                          v1306 = __ROR4__(v1305, 11) ^ (51991 * __ROR4__(-1313519016 - v1305, 9)) ^ v1304;
                                                                          v1307 = (v1306 + 1313467786) ^ v1305;
                                                                          v1308 = (19032 * (v1307 ^ 0xB1B5)
                                                                                 - __ROR4__(v1307, 7)) ^ v1306;
                                                                          v1309 = (45493 * __ROL4__(v1308 ^ 0xC81E, 4)
                                                                                 - __ROR4__(v1308, 16)) ^ v1307;
                                                                          v1310 = (__ROR4__(v1309, 4)
                                                                                 + 51991
                                                                                 * __ROR4__(-1313519016 - v1309, 10)) ^ v1308;
                                                                          v1311 = __ROR4__(v1310, 9) ^ (51230 * __ROR4__(v1310 + 1313519016, 4)) ^ v1309;
                                                                          v1312 = (19032
                                                                                 * __ROL4__(v1311 ^ 0xC81ECB17, 8)
                                                                                 - __ROL4__(v1311, 2)) ^ v1310;
                                                                          v1313 = (45493
                                                                                 * __ROR4__(-937506025 - v1312, 11)
                                                                                 - __ROR4__(v1312, 12)) ^ v1311;
                                                                          v1314 = (v1313 >> 8) ^ (51991
                                                                                                * (v1313 ^ 0xB1B5)) ^ v1312;
                                                                          v1574 = v1283 ^ v1314;
                                                                          v1283 = v1289;
                                                                          v1566 = v1314 ^ v1313 ^ v1274 ^ 0x79AB814F;
                                                                          v1274 = v1290;
                                                                          *(v1284 - 4) = v1574;
                                                                          v1574 = __ROR4__(v1574, 8);
                                                                          *v1284 = v1566;
                                                                          v1284 += 8;
                                                                          v1566 = __ROR4__(v1566, 8);
                                                                          *(v1284 - 13) = v1574;
                                                                          v1574 = __ROR4__(v1574, 8);
                                                                          *(v1284 - 9) = v1566;
                                                                          v1566 = __ROR4__(v1566, 8);
                                                                          *(v1284 - 14) = v1574;
                                                                          v1574 = __ROR4__(v1574, 8);
                                                                          *(v1284 - 10) = v1566;
                                                                          v1566 = __ROR4__(v1566, 8);
                                                                          *(v1284 - 15) = v1574;
                                                                          *(v1284 - 11) = v1566;
                                                                          v1273 = __ROR4__(v1574, 8);
                                                                          v1271 = __ROR4__(v1566, 8);
                                                                          v1574 = v1273;
                                                                          v1566 = v1271;
                                                                          --v1282;
                                                                        }
                                                                        while ( v1282 );
                                                                        v1264 = (_QWORD *)v1575;
                                                                        v1266 = v1553;
                                                                      }
                                                                      v1315 = v1583;
                                                                      v1316 = v1266 + 8;
                                                                      *(_QWORD *)((char *)v1583 + v1266) = v1268;
                                                                      v1706 = v1315;
                                                                      v1786 = (unsigned __int8 *)(v1266 + 8);
                                                                      v1787 = &qword_1805EF7A8;
                                                                      v1788 = 8LL;
                                                                      v1790 = 160LL;
                                                                      v1789 = (unsigned __int8 *)xmmword_1805EF700;
                                                                      v1317 = GetProcessHeap();
                                                                      v1318 = HeapAlloc(v1317, 8u, 0x30uLL);
                                                                      v766 = 0LL;
                                                                      v1319 = v1318;
                                                                      if ( v1318 )
                                                                      {
                                                                        *v1318 = v1316;
                                                                        v1320 = GetProcessHeap();
                                                                        v1321 = HeapAlloc(v1320, 8u, v1316);
                                                                        v766 = 0LL;
                                                                        if ( !v1321 )
                                                                          goto LABEL_1789;
                                                                        *((_QWORD *)v1319 + 1) = v1321;
                                                                        memcpy_0(v1321, v1315, v1316);
                                                                        v1319[4] = 160;
                                                                        v1322 = GetProcessHeap();
                                                                        v1323 = HeapAlloc(v1322, 8u, 0xA0uLL);
                                                                        v766 = 0LL;
                                                                        if ( !v1323 )
                                                                          goto LABEL_1789;
                                                                        *((_QWORD *)v1319 + 3) = v1323;
                                                                        *v1323 = xmmword_1805EF700[0];
                                                                        v1323[1] = xmmword_1805EF700[1];
                                                                        v1323[2] = xmmword_1805EF700[2];
                                                                        v1323[3] = xmmword_1805EF700[3];
                                                                        v1323[4] = xmmword_1805EF700[4];
                                                                        v1323[5] = xmmword_1805EF700[5];
                                                                        v1323[6] = xmmword_1805EF700[6];
                                                                        v1323[7] = xmmword_1805EF700[7];
                                                                        v1323[8] = xmmword_1805EF700[8];
                                                                        v1323[9] = xmmword_1805EF700[9];
                                                                        v1319[8] = 8;
                                                                        v1324 = GetProcessHeap();
                                                                        v1325 = HeapAlloc(v1324, 8u, 8uLL);
                                                                        v766 = 0LL;
                                                                        if ( v1325 )
                                                                        {
                                                                          *((_QWORD *)v1319 + 5) = v1325;
                                                                          v1264 = v1319;
                                                                          *v1325 = qword_1805EF7A8;
                                                                          v1265 = 0;
                                                                          v1319 = 0LL;
                                                                        }
                                                                        else
                                                                        {
LABEL_1789:
                                                                          v1265 = -1073741801;
                                                                        }
                                                                        if ( v1319 )
                                                                        {
                                                                          v1326 = (void *)*((_QWORD *)v1319 + 1);
                                                                          if ( v1326 )
                                                                          {
                                                                            v1327 = GetProcessHeap();
                                                                            HeapFree(v1327, 0, v1326);
                                                                            *((_QWORD *)v1319 + 1) = 0LL;
                                                                          }
                                                                          v1328 = (void *)*((_QWORD *)v1319 + 3);
                                                                          if ( v1328 )
                                                                          {
                                                                            v1329 = GetProcessHeap();
                                                                            HeapFree(v1329, 0, v1328);
                                                                            *((_QWORD *)v1319 + 3) = 0LL;
                                                                          }
                                                                          v1330 = (void *)*((_QWORD *)v1319 + 5);
                                                                          if ( v1330 )
                                                                          {
                                                                            v1331 = GetProcessHeap();
                                                                            HeapFree(v1331, 0, v1330);
                                                                            *((_QWORD *)v1319 + 5) = 0LL;
                                                                          }
                                                                          v1332 = GetProcessHeap();
                                                                          HeapFree(v1332, 0, v1319);
                                                                          v766 = 0LL;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1265 = -1073741801;
                                                                      }
                                                                      v1251 = (unsigned int *)v1551;
                                                                      v1250 = v1551;
                                                                      if ( v1265 >= 0 )
                                                                      {
                                                                        v1666 = v1264;
                                                                        v1264 = 0LL;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1265 = -1073741823;
                                                                    }
                                                                    v1333 = v1706;
                                                                    if ( v1706 )
                                                                    {
                                                                      v1334 = GetProcessHeap();
                                                                      HeapFree(v1334, 0, v1333);
                                                                      v766 = 0LL;
                                                                      v1706 = 0LL;
                                                                    }
                                                                    if ( v1264 )
                                                                    {
                                                                      v1335 = (void *)v1264[1];
                                                                      if ( v1335 )
                                                                      {
                                                                        v1336 = GetProcessHeap();
                                                                        HeapFree(v1336, 0, v1335);
                                                                        v1264[1] = 0LL;
                                                                      }
                                                                      v1337 = (void *)v1264[3];
                                                                      if ( v1337 )
                                                                      {
                                                                        v1338 = GetProcessHeap();
                                                                        HeapFree(v1338, 0, v1337);
                                                                        v1264[3] = 0LL;
                                                                      }
                                                                      v1339 = (void *)v1264[5];
                                                                      if ( v1339 )
                                                                      {
                                                                        v1340 = GetProcessHeap();
                                                                        HeapFree(v1340, 0, v1339);
                                                                        v1264[5] = 0LL;
                                                                      }
                                                                      v1341 = GetProcessHeap();
                                                                      HeapFree(v1341, 0, v1264);
                                                                      v766 = 0LL;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v1265 = -1073741811;
                                                                  }
                                                                  v1263 = v1265 | 0x10000000;
                                                                  if ( v1263 < 0 )
                                                                    goto LABEL_2055;
                                                                  v1342 = (const void **)v1666;
                                                                  LODWORD(dwBytes) = 4;
                                                                  v1343 = RtlUIntAdd(4u, *(_DWORD *)v1666, &dwBytes);
                                                                  if ( v1343 < 0
                                                                    || (v1343 = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                        v1343 < 0)
                                                                    || (v1343 = RtlUIntAdd(
                                                                                  dwBytes,
                                                                                  *((_DWORD *)v1342 + 4),
                                                                                  &dwBytes),
                                                                        v1343 < 0)
                                                                    || (v1343 = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                        v1343 < 0) )
                                                                  {
                                                                    v1344 = v1609;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1343 = RtlUIntAdd(
                                                                              dwBytes,
                                                                              *((_DWORD *)v1342 + 8),
                                                                              &dwBytes);
                                                                    v1344 = v1609;
                                                                    if ( v1343 >= 0 )
                                                                      v1344 = dwBytes;
                                                                    v1609 = v1344;
                                                                  }
                                                                  if ( v1343 >= 0 )
                                                                  {
                                                                    v1345 = v1344;
                                                                    v1346 = GetProcessHeap();
                                                                    v1347 = HeapAlloc(v1346, 8u, v1345);
                                                                    v766 = 0LL;
                                                                    v1348 = v1347;
                                                                    if ( v1347 )
                                                                    {
                                                                      *v1347 = *(_DWORD *)v1342;
                                                                      v1547 = (SIZE_T)v1347;
                                                                      v1343 = RtlULongLongAdd(
                                                                                (unsigned __int64)v1347,
                                                                                4LL,
                                                                                &v1547);
                                                                      if ( v1343 >= 0 )
                                                                      {
                                                                        memcpy_0(
                                                                          (void *)v1547,
                                                                          v1342[1],
                                                                          *(unsigned int *)v1342);
                                                                        v1349 = RtlULongLongAdd(
                                                                                  v1547,
                                                                                  *(unsigned int *)v1342,
                                                                                  &v1547);
                                                                        v766 = 0LL;
                                                                        v1343 = v1349;
                                                                        if ( v1349 >= 0 )
                                                                        {
                                                                          v1350 = v1547;
                                                                          *(_DWORD *)v1547 = *((_DWORD *)v1342 + 4);
                                                                          v1343 = RtlULongLongAdd(v1350, 4LL, &v1547);
                                                                          if ( v1343 >= 0 )
                                                                          {
                                                                            memcpy_0(
                                                                              (void *)v1547,
                                                                              v1342[3],
                                                                              *((unsigned int *)v1342 + 4));
                                                                            v1351 = RtlULongLongAdd(
                                                                                      v1547,
                                                                                      *((unsigned int *)v1342 + 4),
                                                                                      &v1547);
                                                                            v766 = 0LL;
                                                                            v1343 = v1351;
                                                                            if ( v1351 >= 0 )
                                                                            {
                                                                              v1352 = v1547;
                                                                              *(_DWORD *)v1547 = *((_DWORD *)v1342 + 8);
                                                                              v1343 = RtlULongLongAdd(
                                                                                        v1352,
                                                                                        4LL,
                                                                                        &v1547);
                                                                              if ( v1343 >= 0 )
                                                                              {
                                                                                memcpy_0(
                                                                                  (void *)v1547,
                                                                                  v1342[5],
                                                                                  *((unsigned int *)v1342 + 8));
                                                                                v1353 = RtlULongLongAdd(
                                                                                          v1547,
                                                                                          *((unsigned int *)v1342 + 8),
                                                                                          &v1547);
                                                                                v766 = 0LL;
                                                                                v1343 = v1353;
                                                                                if ( v1353 >= 0 )
                                                                                {
                                                                                  v1250 = v1609;
                                                                                  v1549 = (size_t)v1348;
                                                                                  v1348 = 0LL;
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                      if ( v1348 )
                                                                      {
                                                                        v1354 = GetProcessHeap();
                                                                        HeapFree(v1354, 0, v1348);
                                                                        v766 = 0LL;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v1343 = -1073741801;
                                                                    }
                                                                  }
                                                                  v1263 = v1343 | 0x10000000;
                                                                  if ( v1263 < 0 )
                                                                    goto LABEL_2055;
                                                                  v1791 = (unsigned int *)v766;
                                                                  v1679 = (int)v766;
                                                                  v1355 = (int)v766;
                                                                  v1792 = (unsigned int *)v766;
                                                                  v1680 = (int)v766;
                                                                  v1610 = 8;
                                                                  v1356 = RtlUIntAdd(8u, v1558, &v1610);
                                                                  v1263 = v1356 | 0x10000000;
                                                                  if ( v1356 >= 0 )
                                                                  {
                                                                    v1358 = (v1610 + 7) & 0xFFFFFFF8;
                                                                    if ( v1358 >= v1610 )
                                                                    {
                                                                      v1653 = (v1610 + 7) & 0xFFFFFFF8;
                                                                      v1359 = RtlUIntAdd(v1358, v1357, &v1653);
                                                                      v1360 = v1654;
                                                                      v1263 = v1359;
                                                                      if ( v1359 >= 0 )
                                                                        v1360 = v1653;
                                                                      v1654 = v1360;
                                                                    }
                                                                    else
                                                                    {
                                                                      v1263 = -1073741675;
                                                                    }
                                                                    if ( v1263 < 0 )
                                                                      goto LABEL_2055;
                                                                    if ( v1580 == v766 || (unsigned int)v1579 <= 1 )
                                                                    {
                                                                      v1263 = -1073741811;
                                                                    }
                                                                    else
                                                                    {
                                                                      v1361 = (unsigned int *)v1580;
                                                                      v1547 = (SIZE_T)v1580;
                                                                      do
                                                                      {
                                                                        v1362 = *v1361;
                                                                        v1263 = RtlULongLongAdd(
                                                                                  (unsigned __int64)v1361,
                                                                                  4LL,
                                                                                  &v1547);
                                                                        if ( v1263 < 0 )
                                                                          goto LABEL_1854;
                                                                        v1263 = RtlULongLongAdd(v1547, v1362, &v1547);
                                                                        if ( v1263 < 0 )
                                                                          goto LABEL_1854;
                                                                        v1361 = (unsigned int *)v1547;
                                                                      }
                                                                      while ( v1363 == -1 );
                                                                      v1263 = RtlULongLongAdd(v1547, 4LL, &v1547);
                                                                      if ( v1263 < 0 )
                                                                      {
LABEL_1854:
                                                                        v766 = 0LL;
                                                                        goto LABEL_1855;
                                                                      }
                                                                      v1365 = v1547;
                                                                      v1679 = v1364;
                                                                      if ( !v1364 )
                                                                        v1365 = 0LL;
                                                                      v766 = 0LL;
                                                                      v1791 = (unsigned int *)v1365;
LABEL_1855:
                                                                      if ( v1263 >= 0 )
                                                                      {
                                                                        if ( (unsigned int)v1579 <= 2 )
                                                                        {
                                                                          v1263 = -1073741811;
                                                                          goto LABEL_1858;
                                                                        }
                                                                        v1369 = (unsigned int *)v1580;
                                                                        v1547 = (SIZE_T)v1580;
                                                                        do
                                                                        {
                                                                          v1370 = *v1369;
                                                                          v1263 = RtlULongLongAdd(
                                                                                    (unsigned __int64)v1369,
                                                                                    4LL,
                                                                                    &v1547);
                                                                          if ( v1263 < 0 )
                                                                            goto LABEL_1869;
                                                                          v1263 = RtlULongLongAdd(v1547, v1370, &v1547);
                                                                          if ( v1263 < 0 )
                                                                            goto LABEL_1869;
                                                                          v1369 = (unsigned int *)v1547;
                                                                        }
                                                                        while ( (unsigned int)(v1372 + 1) < 2 );
                                                                        v1263 = RtlULongLongAdd(v1547, 4LL, &v1547);
                                                                        if ( v1263 < 0 )
                                                                        {
LABEL_1869:
                                                                          v766 = 0LL;
                                                                          goto LABEL_1870;
                                                                        }
                                                                        v1374 = v1547;
                                                                        v1355 = v1373;
                                                                        v1680 = v1373;
                                                                        if ( !v1373 )
                                                                          v1374 = 0LL;
                                                                        v766 = 0LL;
                                                                        v1792 = (unsigned int *)v1374;
LABEL_1870:
                                                                        if ( v1263 >= 0 )
                                                                        {
                                                                          LODWORD(dwBytes) = 4;
                                                                          v1263 = RtlUIntAdd(4u, v1371, &dwBytes);
                                                                          if ( v1263 < 0
                                                                            || (v1263 = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                                v1263 < 0)
                                                                            || (v1263 = RtlUIntAdd(
                                                                                          dwBytes,
                                                                                          v1375,
                                                                                          &dwBytes),
                                                                                v1263 < 0)
                                                                            || (v1263 = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                                v1263 < 0) )
                                                                          {
                                                                            v1376 = v1655;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1263 = RtlUIntAdd(dwBytes, v1355, &dwBytes);
                                                                            v1376 = v1655;
                                                                            if ( v1263 >= 0 )
                                                                              v1376 = dwBytes;
                                                                            v1655 = v1376;
                                                                          }
                                                                          if ( v1263 >= 0 )
                                                                          {
                                                                            if ( v1376 <= 0x400000 )
                                                                            {
                                                                              v1584 = v1376;
                                                                              goto LABEL_1858;
                                                                            }
                                                                            v1263 = -2147418113;
                                                                          }
                                                                        }
                                                                        goto LABEL_2055;
                                                                      }
                                                                    }
                                                                  }
LABEL_1858:
                                                                  if ( v1263 < 0 )
                                                                    goto LABEL_2055;
                                                                  v1366 = v1584;
                                                                  v1367 = GetProcessHeap();
                                                                  v1368 = (unsigned int *)HeapAlloc(v1367, 8u, v1366);
                                                                  v766 = 0LL;
                                                                  if ( v1368 )
                                                                  {
                                                                    v1251 = v1368;
                                                                    v1551 = (size_t)v1368;
                                                                    v1263 = 0x10000000;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1263 = -805306345;
                                                                  }
                                                                  if ( v1263 < 0 )
                                                                    goto LABEL_2055;
                                                                  if ( !v1549 || !v1251 )
                                                                  {
                                                                    v1263 = -2147024809;
                                                                    goto LABEL_2055;
                                                                  }
                                                                  v1813[0] = v1549;
                                                                  v1815 = v1584;
                                                                  v1814 = v1250;
                                                                  v1813[1] = v1251;
                                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1793)
                                                                    && (v1379 = GetProcAddress(
                                                                                  v1793,
                                                                                  "NtQuerySystemInformation")) != 0LL )
                                                                  {
                                                                    v1380 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1379)(
                                                                              134LL,
                                                                              v1813);
                                                                    v1378 = v1584;
                                                                    v1263 = v1380 | 0x10000000;
                                                                    if ( v1380 >= 0 )
                                                                      v1378 = v1815;
                                                                    v1584 = v1378;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1377 = GetLastError();
                                                                    v1263 = v1377;
                                                                    if ( v1377 > 0 )
                                                                      v1263 = (unsigned __int16)v1377 | 0x80070000;
                                                                    if ( v1263 >= 0 )
                                                                      v1263 = -2147467259;
                                                                    v1378 = v1584;
                                                                  }
                                                                  v766 = 0LL;
                                                                  if ( v1263 == -805306333 )
                                                                  {
                                                                    v1263 = -2147024774;
                                                                    goto LABEL_2055;
                                                                  }
                                                                  if ( v1263 < 0 )
                                                                  {
LABEL_2055:
                                                                    v1252 = v1546;
                                                                    goto LABEL_2056;
                                                                  }
                                                                  v1575 = 0LL;
                                                                  if ( v1378 < 4 )
                                                                    goto LABEL_1902;
                                                                  v1382 = *v1251;
                                                                  v1383 = -1LL;
                                                                  v1384 = -1LL;
                                                                  if ( v1251 + 1 >= v1251 )
                                                                    v1384 = (unsigned __int64)(v1251 + 1);
                                                                  v1381 = v1251 + 1 < v1251 ? 0xC0000095 : 0;
                                                                  if ( v1251 + 1 >= v1251 )
                                                                  {
                                                                    if ( v1378 - 4 < (unsigned int)v1382 )
                                                                      goto LABEL_1902;
                                                                    v1385 = -1LL;
                                                                    if ( v1384 + v1382 >= v1384 )
                                                                      v1385 = v1384 + v1382;
                                                                    v1381 = v1384 + v1382 < v1384 ? 0xC0000095 : 0;
                                                                    if ( v1384 + v1382 < v1384 )
                                                                      goto LABEL_1923;
                                                                    v1386 = -1;
                                                                    if ( (unsigned int)(v1382 + 4) >= 4 )
                                                                      v1386 = v1382 + 4;
                                                                    v1381 = (unsigned int)v1382 >= 0xFFFFFFFC
                                                                          ? 0xC0000095
                                                                          : 0;
                                                                    if ( (unsigned int)(v1382 + 4) < 4 )
                                                                      goto LABEL_1923;
                                                                    if ( v1378 - v1386 < 4 )
                                                                    {
LABEL_1902:
                                                                      v1381 = -1073741762;
                                                                    }
                                                                    else
                                                                    {
                                                                      v1387 = *(unsigned int *)v1385;
                                                                      LODWORD(v1543) = *(_DWORD *)v1385;
                                                                      v1388 = -1LL;
                                                                      if ( v1385 + 4 >= v1385 )
                                                                        v1388 = v1385 + 4;
                                                                      v1381 = v1385 + 4 < v1385 ? 0xC0000095 : 0;
                                                                      if ( v1385 + 4 >= v1385 )
                                                                      {
                                                                        v1389 = v1386 + 4;
                                                                        v1390 = -1;
                                                                        if ( v1386 + 4 >= v1386 )
                                                                          v1390 = v1386 + 4;
                                                                        v1381 = v1389 < v1386 ? 0xC0000095 : 0;
                                                                        if ( v1389 >= v1386 )
                                                                        {
                                                                          if ( v1378 - v1390 < (unsigned int)v1387 )
                                                                            goto LABEL_1921;
                                                                          v1391 = -1LL;
                                                                          v1553 = v1387;
                                                                          if ( v1388 + v1387 >= v1388 )
                                                                            v1391 = v1388 + v1387;
                                                                          v1381 = v1388 + v1387 < v1388 ? 0xC0000095 : 0;
                                                                          if ( v1388 + v1387 >= v1388 )
                                                                          {
                                                                            v1392 = v1387 + v1390;
                                                                            v1393 = -1;
                                                                            if ( (unsigned int)v1387 + v1390 >= v1390 )
                                                                              v1393 = v1387 + v1390;
                                                                            v1381 = v1392 < v1390 ? 0xC0000095 : 0;
                                                                            if ( v1392 >= v1390 )
                                                                            {
                                                                              if ( v1378 - v1393 < 4 )
                                                                                goto LABEL_1921;
                                                                              v1394 = *(unsigned int *)v1391;
                                                                              if ( v1391 + 4 >= v1391 )
                                                                                v1383 = v1391 + 4;
                                                                              v1583 = (LPVOID)v1383;
                                                                              v1381 = v1391 + 4 < v1391 ? 0xC0000095 : 0;
                                                                              if ( v1391 + 4 >= v1391 )
                                                                              {
                                                                                v1395 = v1393 + 4;
                                                                                v1396 = -1;
                                                                                if ( v1393 + 4 >= v1393 )
                                                                                  v1396 = v1393 + 4;
                                                                                v1381 = v1395 < v1393 ? 0xC0000095 : 0;
                                                                                if ( v1395 >= v1393 )
                                                                                {
                                                                                  if ( v1378 - v1396 < (unsigned int)v1394 )
                                                                                    goto LABEL_1921;
                                                                                  v1397 = v1394 + v1396;
                                                                                  v1398 = -1;
                                                                                  if ( (unsigned int)v1394 + v1396 >= v1396 )
                                                                                    v1398 = v1394 + v1396;
                                                                                  v1381 = v1397 < v1396 ? 0xC0000095 : 0;
                                                                                  if ( v1397 >= v1396 )
                                                                                  {
                                                                                    if ( v1378 == v1398
                                                                                      && (unsigned int)(v1382 + v1394 + v1387)
                                                                                       + 12LL == v1378 )
                                                                                    {
                                                                                      v1399 = GetProcessHeap();
                                                                                      v1400 = HeapAlloc(
                                                                                                v1399,
                                                                                                8u,
                                                                                                0x30uLL);
                                                                                      v766 = 0LL;
                                                                                      v1401 = (size_t)v1400;
                                                                                      if ( !v1400 )
                                                                                      {
                                                                                        v1381 = -1073741801;
                                                                                        goto LABEL_1970;
                                                                                      }
                                                                                      if ( v1384 )
                                                                                      {
                                                                                        *(_DWORD *)v1400 = v1382;
                                                                                        v1402 = GetProcessHeap();
                                                                                        v1403 = HeapAlloc(
                                                                                                  v1402,
                                                                                                  8u,
                                                                                                  v1382);
                                                                                        v766 = 0LL;
                                                                                        if ( !v1403 )
                                                                                          goto LABEL_1950;
                                                                                        *(_QWORD *)(v1401 + 8) = v1403;
                                                                                        memcpy_0(
                                                                                          v1403,
                                                                                          (const void *)v1384,
                                                                                          v1382);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        *(_DWORD *)v1400 = 0;
                                                                                        v1400[1] = 0LL;
                                                                                      }
                                                                                      if ( v1388 )
                                                                                      {
                                                                                        *(_DWORD *)(v1401 + 16) = (_DWORD)v1543;
                                                                                        v1404 = GetProcessHeap();
                                                                                        v1405 = v1553;
                                                                                        v1406 = HeapAlloc(
                                                                                                  v1404,
                                                                                                  8u,
                                                                                                  v1553);
                                                                                        v766 = 0LL;
                                                                                        if ( v1406 )
                                                                                        {
                                                                                          *(_QWORD *)(v1401 + 24) = v1406;
                                                                                          memcpy_0(
                                                                                            v1406,
                                                                                            (const void *)v1388,
                                                                                            v1405);
                                                                                          v766 = 0LL;
                                                                                          goto LABEL_1957;
                                                                                        }
LABEL_1950:
                                                                                        v1381 = -1073741801;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        *(_DWORD *)(v1401 + 16) = 0;
                                                                                        *(_QWORD *)(v1401 + 24) = 0LL;
LABEL_1957:
                                                                                        v1407 = v1583;
                                                                                        if ( v1583 )
                                                                                        {
                                                                                          *(_DWORD *)(v1401 + 32) = v1394;
                                                                                          v1408 = GetProcessHeap();
                                                                                          v1409 = HeapAlloc(
                                                                                                    v1408,
                                                                                                    8u,
                                                                                                    v1394);
                                                                                          v766 = 0LL;
                                                                                          if ( !v1409 )
                                                                                            goto LABEL_1950;
                                                                                          *(_QWORD *)(v1401 + 40) = v1409;
                                                                                          memcpy_0(v1409, v1407, v1394);
                                                                                          v766 = 0LL;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *(_DWORD *)(v1401 + 32) = 0;
                                                                                          *(_QWORD *)(v1401 + 40) = 0LL;
                                                                                        }
                                                                                        v1575 = v1401;
                                                                                        v1381 = 0;
                                                                                        v1401 = 0LL;
                                                                                      }
                                                                                      if ( v1401 )
                                                                                      {
                                                                                        v1410 = *(void **)(v1401 + 8);
                                                                                        if ( v1410 )
                                                                                        {
                                                                                          v1411 = GetProcessHeap();
                                                                                          HeapFree(v1411, 0, v1410);
                                                                                          *(_QWORD *)(v1401 + 8) = 0LL;
                                                                                        }
                                                                                        v1412 = *(void **)(v1401 + 24);
                                                                                        if ( v1412 )
                                                                                        {
                                                                                          v1413 = GetProcessHeap();
                                                                                          HeapFree(v1413, 0, v1412);
                                                                                          *(_QWORD *)(v1401 + 24) = 0LL;
                                                                                        }
                                                                                        v1414 = *(void **)(v1401 + 40);
                                                                                        if ( v1414 )
                                                                                        {
                                                                                          v1415 = GetProcessHeap();
                                                                                          HeapFree(v1415, 0, v1414);
                                                                                          *(_QWORD *)(v1401 + 40) = 0LL;
                                                                                        }
                                                                                        v1416 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v1416,
                                                                                          0,
                                                                                          (LPVOID)v1401);
                                                                                        v766 = 0LL;
                                                                                      }
LABEL_1970:
                                                                                      v1252 = v1546;
                                                                                      if ( v1381 >= 0 )
                                                                                        v1252 = (unsigned int *)v1575;
                                                                                      v1546 = v1252;
                                                                                      v1417 = 0LL;
                                                                                      if ( v1381 < 0 )
                                                                                        v1417 = (_QWORD *)v1575;
                                                                                      if ( v1417 )
                                                                                      {
                                                                                        v1418 = (void *)v1417[1];
                                                                                        if ( v1418 )
                                                                                        {
                                                                                          v1419 = GetProcessHeap();
                                                                                          HeapFree(v1419, 0, v1418);
                                                                                          v1417[1] = 0LL;
                                                                                        }
                                                                                        v1420 = (void *)v1417[3];
                                                                                        if ( v1420 )
                                                                                        {
                                                                                          v1421 = GetProcessHeap();
                                                                                          HeapFree(v1421, 0, v1420);
                                                                                          v1417[3] = 0LL;
                                                                                        }
                                                                                        v1422 = (void *)v1417[5];
                                                                                        if ( v1422 )
                                                                                        {
                                                                                          v1423 = GetProcessHeap();
                                                                                          HeapFree(v1423, 0, v1422);
                                                                                          v1417[5] = 0LL;
                                                                                        }
                                                                                        v1424 = GetProcessHeap();
                                                                                        HeapFree(v1424, 0, v1417);
                                                                                        v766 = 0LL;
                                                                                      }
LABEL_1924:
                                                                                      v1263 = v1381 | 0x10000000;
                                                                                      if ( v1263 >= 0 )
                                                                                      {
                                                                                        v1639 = 0LL;
                                                                                        v1723 = 0LL;
                                                                                        if ( v1252
                                                                                          && (v1425 = (unsigned __int8 *)*((_QWORD *)v1252 + 1),
                                                                                              (v1583 = v1425) != 0LL)
                                                                                          && (v1426 = *v1252) != 0 )
                                                                                        {
                                                                                          LODWORD(v1543) = 0;
                                                                                          v1427 = v1426 - 8LL;
                                                                                          v1575 = v1427;
                                                                                          v1428 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1427);
                                                                                          v766 = 0LL;
                                                                                          v1553 = (SIZE_T)v1428;
                                                                                          v1430 = v1428;
                                                                                          if ( v1428 )
                                                                                          {
                                                                                            LOBYTE(v1429) = 0;
                                                                                            LOBYTE(v1550) = 0;
                                                                                            v1431 = v1425;
                                                                                            v1432 = v1428;
                                                                                            v1433 = v1427 & 7;
                                                                                            if ( (v1427 & 7) != 0 )
                                                                                            {
                                                                                              v1562 = -1;
                                                                                              v1434 = 0;
                                                                                              v1570 = 0;
                                                                                              v1435 = 0;
                                                                                              v1592 = 0;
                                                                                              v1436 = 0;
                                                                                              v1437 = 56;
                                                                                              do
                                                                                              {
                                                                                                v1438 = *v1431;
                                                                                                if ( v1436 >= 4 )
                                                                                                  v1434 |= v1438 << v1437;
                                                                                                else
                                                                                                  v1435 |= v1438 << (v1437 - 32);
                                                                                                ++v1436;
                                                                                                v1437 -= 8;
                                                                                                ++v1431;
                                                                                              }
                                                                                              while ( v1436 < v1433 );
                                                                                              v1592 = v1434;
                                                                                              v1439 = v1435 ^ 0x92F65A5;
                                                                                              v1440 = v1434 ^ 0x699A899C;
                                                                                              v1570 = v1435 ^ 0x92F65A5;
                                                                                              v1441 = 0;
                                                                                              v1562 = v1434 ^ 0x699A899C;
                                                                                              if ( (v1427 & 7) != 0 )
                                                                                              {
                                                                                                do
                                                                                                {
                                                                                                  if ( v1441 >= 4 )
                                                                                                  {
                                                                                                    v1440 = __ROL4__(v1440, 8);
                                                                                                    *(_BYTE *)v1432 = v1440;
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v1439 = __ROL4__(v1439, 8);
                                                                                                    *(_BYTE *)v1432 = v1439;
                                                                                                  }
                                                                                                  ++v1441;
                                                                                                  v1432 = (DirectUI *)((char *)v1432 + 1);
                                                                                                }
                                                                                                while ( v1441 < v1433 );
                                                                                                v1439 = v1570;
                                                                                                v1440 = v1562;
                                                                                              }
                                                                                              v1442 = v1433 - 4;
                                                                                              if ( v1433 - 4 <= 0 )
                                                                                              {
                                                                                                v1562 = 0;
                                                                                                v1443 = 0;
                                                                                                if ( v1442 < 0 )
                                                                                                {
                                                                                                  v1439 = v1439 >> (-8 * v1442) << (-8 * v1442);
                                                                                                  v1570 = v1439;
                                                                                                }
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v1443 = v1440 >> (8 * (4 - v1442)) << (8 * (4 - v1442));
                                                                                                v1562 = v1443;
                                                                                              }
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v1435 = 0;
                                                                                              v1562 = 0;
                                                                                              v1443 = 0;
                                                                                              v1570 = 0;
                                                                                              v1439 = 0;
                                                                                            }
                                                                                            v1444 = v1427 >> 3;
                                                                                            if ( v1427 >> 3 )
                                                                                            {
                                                                                              v1445 = v1592;
                                                                                              v1429 = (char *)v1432 + 7;
                                                                                              v1446 = v1431 + 2;
                                                                                              do
                                                                                              {
                                                                                                v1447 = *(v1446 - 1) | (*(v1446 - 2) << 8);
                                                                                                v1448 = v1446[2] << 8;
                                                                                                v1449 = *v1446;
                                                                                                v1446 += 8;
                                                                                                v1450 = *(v1446 - 7) | ((v1449 | (v1447 << 8)) << 8);
                                                                                                v1451 = v1450 ^ v1439;
                                                                                                v1452 = *(v1446 - 3) | ((*(v1446 - 4) | ((*(v1446 - 5) | v1448) << 8)) << 8);
                                                                                                v1453 = v1451 ^ v1443 ^ v1452 ^ 0xAC987321;
                                                                                                v1454 = (__ROL4__(v1453, 10) + 4991 * __ROL4__(v1453 + 1419157410, 5)) ^ v1451;
                                                                                                v1455 = (43881 * __ROR4__(v1454 + 133239679, 9) - __ROL4__(v1454, 2)) ^ v1453;
                                                                                                v1456 = (24670 * v1455 - (v1455 >> 13) - 123127970) ^ v1454;
                                                                                                v1457 = (2033 * __ROL4__(v1456 ^ 0xAB69, 6) - __ROL4__(v1456, 2)) ^ v1455;
                                                                                                v1458 = (133239679 - (v1457 ^ 0xAB69605E)) ^ v1456;
                                                                                                v1459 = (43881 * (v1458 ^ 0x137F)) ^ __ROR4__(v1458, 6) ^ v1457;
                                                                                                v1460 = (__ROL4__(v1459, 2) + 24670 * __ROR4__(v1459 + 133239679, 15)) ^ v1458;
                                                                                                v1461 = (2033 * __ROR4__(v1460 + 1419157410, 14) - __ROL4__(v1460, 8)) ^ v1459;
                                                                                                v1462 = __ROR4__(v1461, 10) ^ (4991 * __ROR4__(v1461 ^ 0xAB69605E, 12)) ^ v1460;
                                                                                                v1463 = (v1462 >> 10) ^ (43881 * (v1462 ^ 0x7F1)) ^ v1461;
                                                                                                v1464 = (2033 * (__ROR4__(~v1463, 5) + 24670)) ^ v1462;
                                                                                                v1465 = v1463 ^ (v1464 - 2033) ^ 0xAB69605E;
                                                                                                v1466 = ((v1465 >> 2) + 4991 * __ROL4__(v1463 ^ (v1464 - 2033) ^ 0xAB6967AF, 2)) ^ v1464;
                                                                                                v1467 = (__ROL4__(v1466, 7) + 43881 * __ROR4__(v1466 - 133239679, 6)) ^ v1465;
                                                                                                v1468 = (24670 * (v1467 ^ 0x137F) + __ROR4__(v1467, 9)) ^ v1466;
                                                                                                v1469 = (__ROL4__(v1468, 7) + 2033 * __ROL4__(v1468 ^ 0xAB69, 5)) ^ v1467;
                                                                                                v1470 = v1468 ^ v1469 ^ 0xAC987321;
                                                                                                v1471 = (4991 * (__ROR4__(v1470, 3) - 43881)) ^ v1469;
                                                                                                v1472 = (24670 * __ROR4__(v1471 - 133239679, 1) - __ROR4__(v1471, 6)) ^ v1470;
                                                                                                v1473 = (__ROL4__(v1472, 14) + 2033 * __ROL4__(v1472 - 1419157410, 3)) ^ v1471;
                                                                                                v1474 = (4991 * __ROL4__(v1473 - 1419157410, 15) - __ROR4__(v1473, 14)) ^ v1472;
                                                                                                v1475 = (v1474 >> 3) ^ (43881 * (v1474 ^ 0x605E)) ^ v1473;
                                                                                                v1562 = v1445 ^ v1475;
                                                                                                v1445 = v1452;
                                                                                                v1476 = v1435 ^ __ROL4__(v1475, 2) ^ (24670 * __ROL4__(v1475 ^ 0x7F1137F, 4));
                                                                                                v1435 = v1450;
                                                                                                v1570 = v1476 ^ v1474;
                                                                                                *(v1429 - 4) = v1476 ^ v1474;
                                                                                                v1570 = __ROR4__(v1570, 8);
                                                                                                *v1429 = v1562;
                                                                                                v1562 = __ROR4__(v1562, 8);
                                                                                                *(v1429 - 5) = v1570;
                                                                                                v1570 = __ROR4__(v1570, 8);
                                                                                                *(v1429 - 1) = v1562;
                                                                                                v1562 = __ROR4__(v1562, 8);
                                                                                                *(v1429 - 6) = v1570;
                                                                                                v1570 = __ROR4__(v1570, 8);
                                                                                                *(v1429 - 2) = v1562;
                                                                                                v1562 = __ROR4__(v1562, 8);
                                                                                                *(v1429 - 7) = v1570;
                                                                                                *(v1429 - 3) = v1562;
                                                                                                v1429 += 8;
                                                                                                v1439 = __ROR4__(v1570, 8);
                                                                                                v1443 = __ROR4__(v1562, 8);
                                                                                                v1570 = v1439;
                                                                                                v1562 = v1443;
                                                                                                --v1444;
                                                                                              }
                                                                                              while ( v1444 );
                                                                                              LOBYTE(v1429) = v1550;
                                                                                              v1427 = v1575;
                                                                                              v1430 = (DirectUI *)v1553;
                                                                                              v1425 = (unsigned __int8 *)v1583;
                                                                                            }
                                                                                            v766 = 0LL;
                                                                                            for ( j = 0LL; j < v1427; ++j )
                                                                                              LOBYTE(v1429) = *((_BYTE *)v1430 + j) ^ (unsigned __int8)v1429;
                                                                                            if ( (unsigned __int8)v1429 == *(_QWORD *)&v1425[v1427] )
                                                                                            {
                                                                                              v1479 = (int)v1543;
                                                                                              v1478 = v1430;
                                                                                              v1639 = v1430;
                                                                                              v1430 = 0LL;
                                                                                              v1723 = v1427;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v1478 = v1639;
                                                                                              v1479 = -1073425151;
                                                                                            }
                                                                                            if ( v1430 )
                                                                                            {
                                                                                              DirectUI::HFree(
                                                                                                v1430,
                                                                                                v1429);
                                                                                              v1478 = v1639;
                                                                                              v766 = 0LL;
                                                                                            }
                                                                                            if ( v1479 >= 0 )
                                                                                            {
                                                                                              v1263 = 0x10000000;
                                                                                              v1590 = v1478;
                                                                                              v1478 = 0LL;
                                                                                              v1599 = v1723;
                                                                                              v1639 = 0LL;
                                                                                              goto LABEL_2017;
                                                                                            }
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v1478 = v1639;
                                                                                          }
                                                                                          v1263 = -805306367;
LABEL_2017:
                                                                                          if ( v1478 )
                                                                                          {
                                                                                            v1480 = GetProcessHeap();
                                                                                            HeapFree(v1480, 0, v1478);
                                                                                            v766 = 0LL;
                                                                                            v1639 = 0LL;
                                                                                          }
                                                                                          v1252 = v1546;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1263 = -805306355;
                                                                                        }
                                                                                        if ( v1263 >= 0 )
                                                                                        {
                                                                                          LODWORD(dwBytes) = 0;
                                                                                          v1553 = (SIZE_T)v1590;
                                                                                          if ( v1599 < 4 )
                                                                                            goto LABEL_2053;
                                                                                          v1558 = *(_DWORD *)v1590;
                                                                                          v1482 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1590,
                                                                                                    4LL,
                                                                                                    &v1553);
                                                                                          if ( v1482 >= 0 )
                                                                                          {
                                                                                            v1482 = RtlUIntAdd(0, v1481, &dwBytes);
                                                                                            if ( v1482 >= 0 )
                                                                                            {
                                                                                              if ( v1599
                                                                                                 - (unsigned int)dwBytes < v1484 )
                                                                                                goto LABEL_2053;
                                                                                              v1485 = *(unsigned int *)v1553;
                                                                                              v1482 = RtlULongLongAdd(v1553, v1483, &v1553);
                                                                                              if ( v1482 >= 0 )
                                                                                              {
                                                                                                v1482 = RtlUIntAdd(dwBytes, v1486, &dwBytes);
                                                                                                if ( v1482 >= 0 )
                                                                                                {
                                                                                                  if ( v1599 - (unsigned int)dwBytes < (unsigned int)v1485 )
                                                                                                    goto LABEL_2053;
                                                                                                  v1482 = RtlUIntAdd(dwBytes, v1485, &dwBytes);
                                                                                                  if ( v1482 >= 0 )
                                                                                                  {
                                                                                                    v1489 = (const void *)v1553;
                                                                                                    if ( v1487 + (unsigned __int64)v1599 < v1485 + v1553 || v1599 + v1487 - v1485 - v1553 >= 8 )
                                                                                                      goto LABEL_2053;
                                                                                                    v1490 = v1488;
                                                                                                    v1482 = (int)v1488;
                                                                                                    v1491 = (unsigned int)v1488;
                                                                                                    if ( !v1553 )
                                                                                                      goto LABEL_2043;
                                                                                                    v1482 = RtlULongLongAdd(v1553, (unsigned int)v1485, &v1575);
                                                                                                    if ( v1482 < 0 )
                                                                                                      goto LABEL_2051;
                                                                                                    v1493 = v1575;
                                                                                                    if ( (unsigned __int64)v1489 < v1575 )
                                                                                                    {
                                                                                                      do
                                                                                                      {
                                                                                                        v1482 = RtlULongLongAdd(v1492, 4LL, &v1575);
                                                                                                        if ( v1482 < 0 )
                                                                                                          goto LABEL_2054;
                                                                                                        if ( v1575 > v1495 )
                                                                                                          goto LABEL_2046;
                                                                                                        v1496 = RtlUIntAdd(4u, *v1494, &v1543);
                                                                                                        v1482 = v1496;
                                                                                                        if ( v1496 >= 0 )
                                                                                                          v1498 = (unsigned int)v1543;
                                                                                                        v1681 = v1498;
                                                                                                        if ( v1496 < 0 )
                                                                                                          goto LABEL_2054;
                                                                                                        v1482 = RtlULongLongAdd(v1497, v1498, &v1553);
                                                                                                        if ( v1482 < 0 )
                                                                                                          goto LABEL_2054;
                                                                                                        v1492 = v1553;
                                                                                                        if ( v1553 > v1493 )
                                                                                                          goto LABEL_2046;
                                                                                                        ++v1491;
                                                                                                      }
                                                                                                      while ( v1553 < v1493 );
                                                                                                    }
                                                                                                    if ( v1492 == v1493 )
                                                                                                    {
LABEL_2043:
                                                                                                      if ( (_DWORD)v1485 )
                                                                                                      {
                                                                                                        v1499 = GetProcessHeap();
                                                                                                        v1490 = HeapAlloc(v1499, 8u, v1485);
                                                                                                        if ( !v1490 )
                                                                                                        {
                                                                                                          v1482 = -1073741801;
                                                                                                          goto LABEL_2051;
                                                                                                        }
                                                                                                        v1482 = 0;
                                                                                                      }
                                                                                                      if ( v1489 )
                                                                                                        memcpy_0(v1490, v1489, v1485);
                                                                                                      v1651 = v1490;
                                                                                                      v1650 = __PAIR64__(v1485, v1491);
LABEL_2051:
                                                                                                      if ( v1482 >= 0 && v1558 != (_DWORD)v1650 )
LABEL_2053:
                                                                                                        v1482 = -1073741762;
                                                                                                    }
                                                                                                    else
                                                                                                    {
LABEL_2046:
                                                                                                      v1482 = -1073741811;
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
LABEL_2054:
                                                                                          v1263 = v1482 | 0x10000000;
                                                                                          v766 = 0LL;
                                                                                          goto LABEL_2055;
                                                                                        }
                                                                                      }
LABEL_2056:
                                                                                      v1500 = (void *)k;
                                                                                      if ( k )
                                                                                      {
                                                                                        v1501 = GetProcessHeap();
                                                                                        HeapFree(v1501, 0, v1500);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      v1502 = v1666;
                                                                                      if ( v1666 )
                                                                                      {
                                                                                        v1503 = (void *)*((_QWORD *)v1666 + 1);
                                                                                        if ( v1503 )
                                                                                        {
                                                                                          v1504 = GetProcessHeap();
                                                                                          HeapFree(v1504, 0, v1503);
                                                                                          v1502[1] = 0LL;
                                                                                        }
                                                                                        v1505 = (void *)v1502[3];
                                                                                        if ( v1505 )
                                                                                        {
                                                                                          v1506 = GetProcessHeap();
                                                                                          HeapFree(v1506, 0, v1505);
                                                                                          v1502[3] = 0LL;
                                                                                        }
                                                                                        v1507 = (void *)v1502[5];
                                                                                        if ( v1507 )
                                                                                        {
                                                                                          v1508 = GetProcessHeap();
                                                                                          HeapFree(v1508, 0, v1507);
                                                                                          v1502[5] = 0LL;
                                                                                        }
                                                                                        v1509 = GetProcessHeap();
                                                                                        HeapFree(v1509, 0, v1502);
                                                                                        v766 = 0LL;
                                                                                        v1666 = 0LL;
                                                                                      }
                                                                                      v1510 = (void *)v1549;
                                                                                      if ( v1549 )
                                                                                      {
                                                                                        v1511 = GetProcessHeap();
                                                                                        HeapFree(v1511, 0, v1510);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      v1512 = (void *)v1551;
                                                                                      if ( v1551 )
                                                                                      {
                                                                                        v1513 = GetProcessHeap();
                                                                                        HeapFree(v1513, 0, v1512);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      if ( v1252 )
                                                                                      {
                                                                                        v1514 = (void *)*((_QWORD *)v1252 + 1);
                                                                                        if ( v1514 )
                                                                                        {
                                                                                          v1515 = GetProcessHeap();
                                                                                          HeapFree(v1515, 0, v1514);
                                                                                          *((_QWORD *)v1252 + 1) = 0LL;
                                                                                        }
                                                                                        v1516 = (void *)*((_QWORD *)v1252 + 3);
                                                                                        if ( v1516 )
                                                                                        {
                                                                                          v1517 = GetProcessHeap();
                                                                                          HeapFree(v1517, 0, v1516);
                                                                                          *((_QWORD *)v1252 + 3) = 0LL;
                                                                                        }
                                                                                        v1518 = (void *)*((_QWORD *)v1252 + 5);
                                                                                        if ( v1518 )
                                                                                        {
                                                                                          v1519 = GetProcessHeap();
                                                                                          HeapFree(v1519, 0, v1518);
                                                                                          *((_QWORD *)v1252 + 5) = 0LL;
                                                                                        }
                                                                                        v1520 = GetProcessHeap();
                                                                                        HeapFree(v1520, 0, v1252);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      v1521 = v1590;
                                                                                      if ( v1590 )
                                                                                      {
                                                                                        v1522 = GetProcessHeap();
                                                                                        HeapFree(v1522, 0, v1521);
                                                                                        v766 = 0LL;
                                                                                      }
                                                                                      if ( v1263 >= 0 )
                                                                                      {
                                                                                        if ( (_DWORD)v1650 )
                                                                                        {
                                                                                          v1523 = (unsigned int *)v1651;
                                                                                          if ( v1651 )
                                                                                          {
                                                                                            v1575 = (size_t)v1651;
                                                                                            if ( (int)RtlULongLongAdd((unsigned __int64)v1651, 4LL, &v1575) < 0 )
                                                                                              goto LABEL_2100;
                                                                                            v1527 = (int *)v1575;
                                                                                            v1794 = v1525;
                                                                                            if ( !v1525 )
                                                                                              v1527 = 0LL;
                                                                                            v1817 = v1527;
                                                                                            if ( v1525 != (_DWORD)v1526 )
                                                                                            {
LABEL_2100:
                                                                                              v795 = v1544;
                                                                                              v766 = 0LL;
                                                                                              v796 = v1548;
                                                                                              goto LABEL_2103;
                                                                                            }
                                                                                            v1617 = *v1527;
                                                                                            v766 = 0LL;
                                                                                            if ( v1617 >= 0 && v1524 > 1 )
                                                                                            {
                                                                                              for ( k = (SIZE_T)v1523;
                                                                                                    (int)RtlULongLongAdd((unsigned __int64)v1523, v1526, &k) >= 0 && (int)RtlULongLongAdd(k, *v1523, &k) >= 0;
                                                                                                    v1523 = (unsigned int *)k )
                                                                                              {
                                                                                                if ( v1528 != -1 )
                                                                                                {
                                                                                                  if ( (int)RtlULongLongAdd(k, v1526, &k) >= 0 )
                                                                                                  {
                                                                                                    v1530 = (_QWORD *)k;
                                                                                                    v1795 = v1529;
                                                                                                    if ( !v1529 )
                                                                                                      v1530 = v766;
                                                                                                    v1818 = v1530;
                                                                                                    if ( v1529 == 8 )
                                                                                                      v1819 = *v1530;
                                                                                                  }
                                                                                                  break;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      v795 = v1544;
                                                                                      v796 = v1548;
                                                                                      goto LABEL_2103;
                                                                                    }
LABEL_1921:
                                                                                    v1381 = -1073741762;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                      v766 = 0LL;
                                                                    }
                                                                  }
LABEL_1923:
                                                                  v1252 = v1546;
                                                                  goto LABEL_1924;
                                                                }
                                                                v1240 = (int *)v1580;
                                                                v1549 = (size_t)v1580;
                                                                if ( v820 )
                                                                {
                                                                  while ( (int)RtlUIntAdd(4u, *v1240, &v1543) >= 0 )
                                                                  {
                                                                    v1677 = (int)v1543;
                                                                    v1242 = RtlULongLongAdd(
                                                                              v1241,
                                                                              (unsigned int)v1543,
                                                                              &v1549);
                                                                    v766 = 0LL;
                                                                    if ( v1242 < 0 )
                                                                      goto LABEL_2102;
                                                                    v1240 = (int *)v1549;
                                                                    if ( v1244 + 1 >= v1243 )
                                                                      goto LABEL_1742;
                                                                  }
                                                                  goto LABEL_2101;
                                                                }
LABEL_1742:
                                                                if ( (int)RtlULongLongAdd(
                                                                            (unsigned __int64)v1240,
                                                                            4LL,
                                                                            &v1576) >= 0
                                                                  && v1245 + 3 <= (_DWORD *)((char *)v1580
                                                                                           + HIDWORD(v1579)) )
                                                                {
                                                                  v1246 = v1576;
                                                                  *v1245 = 8;
                                                                  *v1246 = v1785;
                                                                  LODWORD(v1579) = v1579 + 1;
                                                                  goto LABEL_1745;
                                                                }
LABEL_2101:
                                                                v766 = 0LL;
                                                                goto LABEL_2102;
                                                              }
                                                              v1231 = (int *)v1580;
                                                              v1549 = (size_t)v1580;
                                                              if ( v820 )
                                                              {
                                                                while ( (int)RtlUIntAdd(4u, *v1231, &v1543) >= 0 )
                                                                {
                                                                  v1676 = (int)v1543;
                                                                  v1233 = RtlULongLongAdd(
                                                                            v1232,
                                                                            (unsigned int)v1543,
                                                                            &v1549);
                                                                  v766 = 0LL;
                                                                  if ( v1233 < 0 )
                                                                    goto LABEL_2102;
                                                                  v1231 = (int *)v1549;
                                                                  if ( v1235 + 1 >= v1234 )
                                                                    goto LABEL_1728;
                                                                }
                                                                goto LABEL_2101;
                                                              }
LABEL_1728:
                                                              v1236 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1231,
                                                                        4LL,
                                                                        &v1576);
                                                              if ( v1236 < 0
                                                                || (char *)v1237 + v804 + 4 > (char *)v1580
                                                                                            + HIDWORD(v1579) )
                                                              {
                                                                goto LABEL_2101;
                                                              }
                                                              v1238 = v1576;
                                                              *v1237 = v804;
                                                              memcpy_0(v1238, v803, v804);
                                                              v820 = v1579 + 1;
                                                              LODWORD(v1579) = v1579 + 1;
                                                              v766 = 0LL;
                                                            }
                                                            else
                                                            {
                                                              v1236 = -1073741811;
                                                            }
                                                            if ( v1236 < 0 )
                                                              goto LABEL_2102;
                                                            v1230 = 4;
                                                            goto LABEL_1734;
                                                          }
LABEL_2112:
                                                          v1537 = v1617;
                                                          goto LABEL_2113;
                                                        }
LABEL_1685:
                                                        if ( v16 >= 0 )
                                                        {
                                                          v1214 = (unsigned int *)v1605;
                                                          k = (SIZE_T)v1605;
                                                          do
                                                          {
                                                            v1215 = *v1214;
                                                            v16 = RtlULongLongAdd((unsigned __int64)v1214, 4LL, &k);
                                                            if ( v16 < 0 )
                                                              goto LABEL_1694;
                                                            v16 = RtlULongLongAdd(k, v1215, &k);
                                                            if ( v16 < 0 )
                                                              goto LABEL_1694;
                                                            v1214 = (unsigned int *)k;
                                                          }
                                                          while ( (unsigned int)(v1218 + 1) < 5 );
                                                          v16 = RtlULongLongAdd(k, 4LL, &k);
                                                          if ( v16 < 0 )
                                                          {
LABEL_1694:
                                                            v1219 = v1672;
                                                            v1220 = v1780;
                                                            goto LABEL_1695;
                                                          }
                                                          v1220 = (_DWORD *)k;
                                                          v1672 = v1219;
                                                          if ( !v1219 )
                                                            v1220 = 0LL;
                                                          v1780 = v1220;
LABEL_1695:
                                                          if ( v16 < 0 )
                                                          {
                                                            v1221 = v1652;
                                                          }
                                                          else
                                                          {
                                                            if ( v1219 != 4 )
                                                            {
                                                              v16 = -1073741789;
                                                              goto LABEL_1698;
                                                            }
                                                            v1221 = *v1220;
                                                            v1652 = *v1220;
                                                          }
                                                          if ( v16 >= 0 )
                                                          {
                                                            if ( v1728 == v1781 )
                                                            {
                                                              v1657 = v1673;
                                                              v1656 = v1216;
                                                              v1635 = v1221;
                                                              if ( v1216 <= 4 && v1217 <= 4 )
                                                              {
                                                                memcpy_0((void *)pcchLength, v1207, v1217);
                                                                v766 = 0LL;
                                                                if ( v1607 )
                                                                  v16 = v1607;
                                                                goto LABEL_1607;
                                                              }
                                                              v16 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              v16 = -1073425151;
                                                            }
                                                          }
                                                        }
LABEL_1698:
                                                        v762 = v1544;
                                                        v766 = 0LL;
                                                        v763 = v1546;
                                                        goto LABEL_1079;
                                                      }
LABEL_1681:
                                                      v1212 = v1670;
                                                      v1213 = v1779;
                                                      goto LABEL_1682;
                                                    }
                                                  }
                                                  v766 = 0LL;
                                                  goto LABEL_1681;
                                                }
                                              }
                                              v766 = 0LL;
                                              goto LABEL_1670;
                                            }
LABEL_1654:
                                            v1200 = v1717;
                                            v1201 = v1777;
                                            goto LABEL_1655;
                                          }
                                        }
                                        v766 = 0LL;
                                        goto LABEL_1654;
                                      }
LABEL_1638:
                                      v1194 = v1716;
                                      v1195 = v1776;
                                      goto LABEL_1639;
                                    }
                                  }
                                  v766 = 0LL;
                                  goto LABEL_1638;
                                }
                                v1006 = -1073741801;
                              }
                              v1012 = (void *)v1547;
                              goto LABEL_1348;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v912 = v1615;
            goto LABEL_1268;
          }
          v850 = (int *)v1557;
          v1549 = (size_t)v1557;
          if ( (unsigned int)v1556 > (unsigned int)v766 )
          {
            while ( 1 )
            {
              v851 = RtlUIntAdd(4u, *v850, &v1543);
              v16 = v851;
              if ( v851 >= 0 )
                v854 = (unsigned int)v1543;
              v1628 = v854;
              if ( v851 < 0 )
                break;
              v16 = RtlULongLongAdd(v853, v854, &v1549);
              if ( v16 < 0 )
                goto LABEL_1161;
              v850 = (int *)v1549;
              if ( v855 + 1 >= (unsigned int)v1556 )
                goto LABEL_1158;
            }
            v766 = 0LL;
            v847 = v852;
            goto LABEL_1166;
          }
LABEL_1158:
          v16 = RtlULongLongAdd((unsigned __int64)v850, 4LL, &v1576);
          if ( v16 < 0 )
          {
            v847 = v856;
            goto LABEL_1166;
          }
          if ( (char *)v857 + v772 + 4 > (char *)v1557 + HIDWORD(v1556) )
            goto LABEL_1123;
          v858 = v1576;
          *v857 = v772;
          memcpy_0(v858, v771, v772);
          LODWORD(v1556) = v1556 + 1;
LABEL_1161:
          v766 = 0LL;
        }
        else
        {
          v16 = -1073741811;
        }
        v847 = 4LL;
        goto LABEL_1166;
      }
      v40 = 0LL;
      v1544 = 0LL;
      v41 = 0LL;
      v1752 = &unk_1805EF7B0;
      v1719 = 160LL;
      v1577 = 0LL;
      v1578 = 0LL;
      v1662 = 0LL;
      v1663 = 0LL;
      v1614 = 0;
      v42 = GetProcessHeap();
      v43 = (unsigned int *)HeapAlloc(v42, 8u, 0xA0uLL);
      if ( !v43 )
      {
LABEL_1040:
        v754 = v1578;
        v1577 = 0LL;
        if ( v1578 )
        {
          v755 = GetProcessHeap();
          HeapFree(v755, 0, v754);
          v1578 = 0LL;
        }
        v756 = v1663;
        v1662 = 0LL;
        if ( v1663 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v756);
          v1663 = 0LL;
        }
        if ( v40 )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v40);
        }
        if ( v41 )
        {
          v759 = GetProcessHeap();
          HeapFree(v759, 0, v41);
        }
        goto LABEL_1048;
      }
      memcpy_0(v43, v1752, v1719);
      v44 = (unsigned int)v1719;
      v40 = v43;
      v1546 = v43;
      v1720 = 8LL;
      v1753 = &unk_1805EF7A0;
      v45 = GetProcessHeap();
      v46 = HeapAlloc(v45, 8u, 8uLL);
      if ( !v46 )
      {
LABEL_1039:
        v41 = v1544;
        goto LABEL_1040;
      }
      memcpy_0(v46, v1753, v1720);
      v47 = v1720;
      v1544 = (unsigned __int8 *)v46;
      v1754 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1543) < 0 )
        goto LABEL_672;
      v1624 = (int)v1543;
      if ( (int)RtlUIntAdd(0, (int)v1543, &dwBytes) < 0 )
        goto LABEL_672;
      if ( (int)RtlUIntAdd(v48, v44, &v1543) < 0 )
        goto LABEL_672;
      v1624 = (int)v1543;
      v49 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
      if ( (v51 | v49) < 0 )
        goto LABEL_672;
      if ( (int)RtlUIntAdd(v50, v47, &v1543) < 0 )
        goto LABEL_672;
      v1624 = (int)v1543;
      v52 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
      if ( (v54 | v52) < 0 )
        goto LABEL_672;
      if ( (int)RtlUIntAdd(v53, v53 + 4, &v1543) < 0 )
        goto LABEL_672;
      v1624 = (int)v1543;
      v55 = RtlUIntAdd(dwBytes, (int)v1543, &dwBytes);
      if ( (v56 | v55) < 0 )
        goto LABEL_672;
      HIDWORD(v1577) = dwBytes;
      v57 = dwBytes;
      v58 = GetProcessHeap();
      v59 = HeapAlloc(v58, 8u, v57);
      if ( !v59 )
        goto LABEL_1049;
      v1578 = v59;
      LODWORD(v1577) = 0;
      v1696 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v59, 4LL, &v1582) < 0
        || v61 + 2 > (_DWORD *)((char *)v61 + HIDWORD(v1577)) )
      {
        goto LABEL_672;
      }
      v62 = v1582;
      *v61 = v60;
      *v62 = v1696;
      v63 = v1577 + 1;
      LODWORD(v1577) = v1577 + 1;
      if ( (_DWORD)v44 )
      {
        if ( !v1578 )
        {
          if ( (int)RtlUIntAdd(4u, v44, &v1543) < 0 )
            goto LABEL_672;
          v1697 = (int)v1543;
          if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1543, (_DWORD *)&v1577 + 1) < 0 )
            goto LABEL_672;
          v63 = v1577 + 1;
          LODWORD(v1577) = v1577 + 1;
LABEL_655:
          if ( !v47 )
          {
            v455 = -1073741811;
LABEL_668:
            if ( v455 < 0 )
              goto LABEL_672;
LABEL_669:
            v1755 = v1754;
            if ( v1578 )
            {
              v458 = (int *)v1578;
              v1549 = (size_t)v1578;
              if ( v63 )
              {
                while ( (int)RtlUIntAdd(4u, *v458, &v1543) >= 0 )
                {
                  v1699 = (int)v1543;
                  if ( (int)RtlULongLongAdd(v459, (unsigned int)v1543, &v1549) < 0 )
                    break;
                  v458 = (int *)v1549;
                  if ( v461 + 1 >= v460 )
                    goto LABEL_677;
                }
                goto LABEL_672;
              }
LABEL_677:
              if ( (int)RtlULongLongAdd((unsigned __int64)v458, 4LL, &v1582) < 0
                || v462 + 3 > (_DWORD *)((char *)v1578 + HIDWORD(v1577)) )
              {
                goto LABEL_672;
              }
              v463 = v1582;
              *v462 = 8;
              *v463 = v1755;
            }
            else
            {
              if ( (int)RtlUIntAdd(4u, 8, &v1543) < 0 )
                goto LABEL_672;
              v1699 = (int)v1543;
              if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1543, (_DWORD *)&v1577 + 1) < 0 )
                goto LABEL_672;
            }
            LODWORD(v1577) = v1577 + 1;
            if ( (int)RtlUIntAdd(4u, 4, &v1543) >= 0 )
            {
              v1701 = (int)v1543;
              v1558 = (unsigned int)v1543;
              if ( (int)RtlUIntAdd(v464, 8, &v1543) >= 0 )
              {
                v1701 = (int)v1543;
                if ( (int)RtlUIntAdd(v465, (int)v1543, &v1558) >= 0 )
                {
                  k = 0LL;
                  v466 = 0;
                  v1665 = 0LL;
                  v1547 = 0LL;
                  v467 = 0;
                  LODWORD(v1543) = 0;
                  v1549 = 0LL;
                  v1586 = 0;
                  v1548 = 0LL;
                  v1590 = 0LL;
                  v1601 = 0;
                  v1721 = __rdtsc();
                  v1595 = 8;
                  v468 = RtlUIntAdd(8u, SHIDWORD(v1577), &v1595);
                  if ( v468 >= 0 )
                  {
                    v470 = (v1595 + 7) & 0xFFFFFFF8;
                    if ( v470 >= v1595 )
                    {
                      v1595 = (v1595 + 7) & 0xFFFFFFF8;
                      v471 = v470;
                      v472 = GetProcessHeap();
                      v473 = HeapAlloc(v472, 8u, v471);
                      if ( v473 )
                      {
                        *v473 = v1577;
                        v1551 = (size_t)v473;
                        v468 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v1551);
                        if ( v468 < 0
                          || (v475 = v1551,
                              *(_DWORD *)v1551 = HIDWORD(v1577),
                              v468 = RtlULongLongAdd(v475, v474, &v1551),
                              v468 < 0) )
                        {
                          v469 = 0LL;
                        }
                        else
                        {
                          *(_QWORD *)((char *)v473 + v1595 - 8) = v1721;
                          memcpy_0((void *)v1551, v1578, HIDWORD(v1577));
                          v466 = v1595;
                          v469 = (SIZE_T)v473;
                          k = (SIZE_T)v473;
                          v473 = 0LL;
                        }
                        if ( v473 )
                        {
                          v476 = GetProcessHeap();
                          HeapFree(v476, 0, v473);
                          v469 = k;
                        }
                      }
                      else
                      {
                        v468 = -1073741801;
                        v469 = 0LL;
                      }
                    }
                    else
                    {
                      v468 = -1073741675;
                    }
                  }
                  v477 = v468 | 0x10000000;
                  if ( v477 < 0 )
                  {
                    v568 = 0LL;
                    goto LABEL_994;
                  }
                  v1757 = 0LL;
                  v478 = 0LL;
                  v1758 = 0LL;
                  v1759 = 0LL;
                  v1760 = 0LL;
                  v1703 = 0LL;
                  v1756 = 0LL;
                  pcchLength = 0LL;
                  if ( !v469 )
                  {
                    v479 = -1073741811;
                    goto LABEL_751;
                  }
                  v480 = v466;
                  v1553 = v466;
                  if ( v466 )
                  {
                    v481 = DirectUI::HAlloc((DirectUI *)(v466 + 8LL));
                    v482 = 0LL;
                    v1551 = (size_t)v481;
                    if ( v481 )
                    {
                      v483 = (unsigned __int8 *)k;
                      v484 = 0;
                      for ( m = 0LL; m < v480; ++m )
                        v484 ^= *(_BYTE *)(m + k);
                      v486 = -1;
                      v487 = v481;
                      v1564 = -1;
                      v1572 = 0;
                      v1552 = 0;
                      v488 = 0;
                      LODWORD(dwBytes) = 0;
                      v489 = v480 & 7;
                      if ( (v480 & 7) != 0 )
                      {
                        v1552 = 0;
                        v490 = 0;
                        LODWORD(dwBytes) = 0;
                        v491 = 0;
                        v492 = 56;
                        do
                        {
                          v493 = *v483;
                          if ( v491 >= 4 )
                            v490 |= v493 << v492;
                          else
                            v467 |= v493 << (v492 - 32);
                          ++v491;
                          v492 -= 8;
                          ++v483;
                        }
                        while ( v491 < v489 );
                        LODWORD(dwBytes) = v467;
                        v494 = 0;
                        v1552 = v490;
                        v495 = v490 ^ 0x42F6B18D;
                        v488 = v467 ^ 0xB17A307A;
                        v1564 = v495;
                        v1572 = v467 ^ 0xB17A307A;
                        if ( (v480 & 7) != 0 )
                        {
                          do
                          {
                            if ( v494 >= 4 )
                            {
                              v495 = __ROL4__(v495, 8);
                              *v487 = v495;
                            }
                            else
                            {
                              v488 = __ROL4__(v488, 8);
                              *v487 = v488;
                            }
                            ++v494;
                            ++v487;
                          }
                          while ( v494 < v489 );
                          v488 = v1572;
                          v495 = v1564;
                        }
                        v496 = v489 - 4;
                        if ( v489 - 4 <= 0 )
                        {
                          v1564 = 0;
                          v486 = 0;
                          if ( v496 < 0 )
                          {
                            v488 = v488 >> (-8 * v496) << (-8 * v496);
                            v1572 = v488;
                          }
                        }
                        else
                        {
                          v486 = v495 >> (8 * (4 - v496)) << (8 * (4 - v496));
                          v1564 = v486;
                        }
                      }
                      v497 = v480 >> 3;
                      if ( v480 >> 3 )
                      {
                        v498 = v1552;
                        v499 = v483 + 2;
                        v500 = dwBytes;
                        v501 = v487 + 7;
                        do
                        {
                          v502 = *(v499 - 1) | (*(v499 - 2) << 8);
                          v503 = v499[2] << 8;
                          v504 = *v499;
                          v499 += 8;
                          v505 = *(v499 - 7) | ((v504 | (v502 << 8)) << 8);
                          v506 = *(v499 - 3) | ((*(v499 - 4) | ((*(v499 - 5) | v503) << 8)) << 8);
                          v507 = v506 ^ v486;
                          v508 = v488 ^ v505 ^ (v507 - 19032) ^ 0xC81ECB17;
                          v509 = (__ROR4__(v508, 7) + 45493 * __ROR4__(v488 ^ v505 ^ (v507 - 19032), 15)) ^ v507;
                          v510 = (51991 * __ROR4__(v509 - 1313519016, 9) - __ROR4__(v509, 10)) ^ v508;
                          v511 = (__ROL4__(v510, 5) + 51230 * __ROL4__(v510 ^ 0xCB17, 4)) ^ v509;
                          v512 = (-937506025 - (v511 ^ 0xB1B54A58)) ^ v510;
                          v513 = (45493 * v512 - (v512 >> 6) - 865822776) ^ v511;
                          v514 = (19032 * (__ROR4__(v513, 15) ^ 0xCB17)) ^ v512;
                          v515 = (51991 * (__ROR4__(~v514, 3) + 51230)) ^ v513;
                          v516 = (v515 + 937486993) ^ v514;
                          v517 = (45493 * (v516 ^ 0xC81E)) ^ __ROR4__(v516, 10) ^ v515;
                          v518 = __ROR4__(v517, 3) ^ (51991 * __ROL4__(v517 ^ 0x4A58, 6)) ^ v516;
                          v519 = (19032 * (__ROR4__(v518, 15) - 51230)) ^ v517;
                          v520 = (v519 >> 15) ^ (19032 * __ROL4__(v519 - 51991, 3)) ^ (v519 >> 1) ^ (19032 * (v519 ^ 0xC81E)) ^ v518;
                          v521 = (45493 * v520 - (v520 >> 13) + 1929740733) ^ v519;
                          v522 = __ROR4__(v521, 11) ^ (51991 * __ROR4__(-1313519016 - v521, 9)) ^ v520;
                          v523 = (v522 + 1313467786) ^ v521;
                          v524 = (19032 * (v523 ^ 0xB1B5) - __ROR4__(v523, 7)) ^ v522;
                          v525 = (45493 * __ROL4__(v524 ^ 0xC81E, 4) - __ROR4__(v524, 16)) ^ v523;
                          v526 = (__ROR4__(v525, 4) + 51991 * __ROR4__(-1313519016 - v525, 10)) ^ v524;
                          v527 = __ROR4__(v526, 9) ^ (51230 * __ROR4__(v526 + 1313519016, 4)) ^ v525;
                          v528 = (19032 * __ROL4__(v527 ^ 0xC81ECB17, 8) - __ROL4__(v527, 2)) ^ v526;
                          v529 = (45493 * __ROR4__(-937506025 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                          v530 = 51991 * (v529 ^ 0xB1B5);
                          v531 = v529 >> 8;
                          v532 = v498 ^ v529;
                          v498 = v506;
                          v533 = v531 ^ v530 ^ v528;
                          v1572 = v500 ^ v533;
                          v500 = v505;
                          v1564 = v533 ^ v532 ^ 0x79AB814F;
                          *(v501 - 4) = v1572;
                          v1572 = __ROR4__(v1572, 8);
                          *v501 = v1564;
                          v501 += 8;
                          v1564 = __ROR4__(v1564, 8);
                          *(v501 - 13) = v1572;
                          v1572 = __ROR4__(v1572, 8);
                          *(v501 - 9) = v1564;
                          v1564 = __ROR4__(v1564, 8);
                          *(v501 - 14) = v1572;
                          v1572 = __ROR4__(v1572, 8);
                          *(v501 - 10) = v1564;
                          v1564 = __ROR4__(v1564, 8);
                          *(v501 - 15) = v1572;
                          *(v501 - 11) = v1564;
                          v488 = __ROR4__(v1572, 8);
                          v486 = __ROR4__(v1564, 8);
                          v1572 = v488;
                          v1564 = v486;
                          --v497;
                        }
                        while ( v497 );
                        v478 = (_QWORD *)pcchLength;
                        v16 = -2147024882;
                        v480 = v1553;
                      }
                      v534 = (void *)v1551;
                      v535 = v480 + 8;
                      *(_QWORD *)(v1551 + v480) = v484;
                      v1703 = v534;
                      v1756 = v480 + 8;
                      v1757 = &qword_1805EF7A8;
                      v1758 = 8LL;
                      v1760 = 160LL;
                      v1759 = xmmword_1805EF700;
                      v536 = GetProcessHeap();
                      v537 = HeapAlloc(v536, 8u, 0x30uLL);
                      v538 = v537;
                      if ( v537 )
                      {
                        *v537 = v535;
                        v539 = GetProcessHeap();
                        v540 = HeapAlloc(v539, 8u, v535);
                        if ( v540 )
                        {
                          *((_QWORD *)v538 + 1) = v540;
                          memcpy_0(v540, v534, v535);
                          v538[4] = 160;
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, 0xA0uLL);
                          v482 = 0LL;
                          if ( !v542 )
                            goto LABEL_726;
                          *((_QWORD *)v538 + 3) = v542;
                          *v542 = xmmword_1805EF700[0];
                          v542[1] = xmmword_1805EF700[1];
                          v542[2] = xmmword_1805EF700[2];
                          v542[3] = xmmword_1805EF700[3];
                          v542[4] = xmmword_1805EF700[4];
                          v542[5] = xmmword_1805EF700[5];
                          v542[6] = xmmword_1805EF700[6];
                          v542[7] = xmmword_1805EF700[7];
                          v542[8] = xmmword_1805EF700[8];
                          v542[9] = xmmword_1805EF700[9];
                          v538[8] = 8;
                          v543 = GetProcessHeap();
                          v544 = HeapAlloc(v543, 8u, 8uLL);
                          if ( v544 )
                          {
                            *((_QWORD *)v538 + 5) = v544;
                            v478 = v538;
                            *v544 = qword_1805EF7A8;
                            v479 = 0;
                            v538 = 0LL;
                          }
                          else
                          {
LABEL_726:
                            v479 = -1073741801;
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                          v482 = 0LL;
                        }
                        if ( v538 )
                        {
                          v545 = (void *)*((_QWORD *)v538 + 1);
                          if ( v545 )
                          {
                            v546 = GetProcessHeap();
                            HeapFree(v546, 0, v545);
                            *((_QWORD *)v538 + 1) = 0LL;
                          }
                          v547 = (void *)*((_QWORD *)v538 + 3);
                          if ( v547 )
                          {
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v547);
                            *((_QWORD *)v538 + 3) = 0LL;
                          }
                          v482 = (void *)*((_QWORD *)v538 + 5);
                          if ( v482 )
                          {
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, v482);
                            v482 = 0LL;
                            *((_QWORD *)v538 + 5) = 0LL;
                          }
                          v550 = GetProcessHeap();
                          HeapFree(v550, 0, v538);
                        }
                      }
                      else
                      {
                        v479 = -1073741801;
                        v482 = 0LL;
                      }
                      v467 = (int)v1543;
                      if ( v479 >= 0 )
                      {
                        v1665 = v478;
                        v478 = v482;
                      }
                      goto LABEL_741;
                    }
                  }
                  else
                  {
                    v482 = 0LL;
                  }
                  v479 = -1073741823;
LABEL_741:
                  v551 = v1703;
                  if ( v1703 )
                  {
                    v552 = GetProcessHeap();
                    HeapFree(v552, 0, v551);
                    v1703 = v482;
                  }
                  if ( v478 )
                  {
                    v553 = (void *)v478[1];
                    if ( v553 )
                    {
                      v554 = GetProcessHeap();
                      HeapFree(v554, 0, v553);
                      v478[1] = v482;
                    }
                    v555 = (void *)v478[3];
                    if ( v555 )
                    {
                      v556 = GetProcessHeap();
                      HeapFree(v556, 0, v555);
                      v478[3] = v482;
                    }
                    v557 = (void *)v478[5];
                    if ( v557 )
                    {
                      v558 = GetProcessHeap();
                      HeapFree(v558, 0, v557);
                      v478[5] = v482;
                    }
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v478);
                  }
LABEL_751:
                  v477 = v479 | 0x10000000;
                  if ( v477 < 0 )
                    goto LABEL_993;
                  v560 = (const void **)v1665;
                  LODWORD(dwBytes) = 4;
                  v561 = RtlUIntAdd(4u, *(_DWORD *)v1665, &dwBytes);
                  if ( v561 < 0
                    || (v561 = RtlUIntAdd(dwBytes, v562, &dwBytes), v561 < 0)
                    || (v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 4), &dwBytes), v561 < 0)
                    || (v561 = RtlUIntAdd(dwBytes, v563, &dwBytes), v561 < 0) )
                  {
                    v564 = v1625;
                  }
                  else
                  {
                    v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 8), &dwBytes);
                    v564 = v1625;
                    if ( v561 >= 0 )
                      v564 = dwBytes;
                    v1625 = v564;
                  }
                  if ( v561 >= 0 )
                  {
                    v565 = v564;
                    v566 = GetProcessHeap();
                    v567 = HeapAlloc(v566, 8u, v565);
                    if ( v567 )
                    {
                      *v567 = *(_DWORD *)v560;
                      v1543 = v567;
                      v561 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &v1543);
                      if ( v561 < 0 )
                        goto LABEL_775;
                      memcpy_0(v1543, v560[1], *(unsigned int *)v560);
                      v561 = RtlULongLongAdd((unsigned __int64)v1543, *(unsigned int *)v560, &v1543);
                      if ( v561 < 0 )
                        goto LABEL_775;
                      v574 = v1543;
                      *(_DWORD *)v1543 = *((_DWORD *)v560 + 4);
                      v561 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &v1543);
                      if ( v561 < 0
                        || (memcpy_0(v1543, v560[3], *((unsigned int *)v560 + 4)),
                            v561 = RtlULongLongAdd((unsigned __int64)v1543, *((unsigned int *)v560 + 4), &v1543),
                            v561 < 0)
                        || (v575 = v1543,
                            *(_DWORD *)v1543 = *((_DWORD *)v560 + 8),
                            v561 = RtlULongLongAdd((unsigned __int64)v575, 4LL, &v1543),
                            v561 < 0)
                        || (memcpy_0(v1543, v560[5], *((unsigned int *)v560 + 8)),
                            v561 = RtlULongLongAdd((unsigned __int64)v1543, *((unsigned int *)v560 + 8), &v1543),
                            v561 < 0) )
                      {
LABEL_775:
                        v568 = (void *)v1547;
                      }
                      else
                      {
                        v467 = v1625;
                        v568 = v567;
                        v1547 = (SIZE_T)v567;
                        v567 = 0LL;
                      }
                      if ( v567 )
                      {
                        v576 = GetProcessHeap();
                        HeapFree(v576, 0, v567);
                      }
                      goto LABEL_764;
                    }
                    v561 = -1073741801;
                  }
                  v568 = (void *)v1547;
LABEL_764:
                  v477 = v561 | 0x10000000;
                  if ( v477 < 0 )
                  {
LABEL_994:
                    v723 = (void *)k;
                    if ( k )
                    {
                      v724 = GetProcessHeap();
                      HeapFree(v724, 0, v723);
                    }
                    v725 = v1665;
                    if ( v1665 )
                    {
                      v726 = (void *)*((_QWORD *)v1665 + 1);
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
                      v1665 = 0LL;
                    }
                    if ( v568 )
                    {
                      v733 = GetProcessHeap();
                      HeapFree(v733, 0, v568);
                    }
                    v734 = (void *)v1549;
                    if ( v1549 )
                    {
                      v735 = GetProcessHeap();
                      HeapFree(v735, 0, v734);
                    }
                    v736 = v1548;
                    if ( v1548 )
                    {
                      v737 = (void *)*((_QWORD *)v1548 + 1);
                      if ( v737 )
                      {
                        v738 = GetProcessHeap();
                        HeapFree(v738, 0, v737);
                        v736[1] = 0LL;
                      }
                      v739 = (void *)v736[3];
                      if ( v739 )
                      {
                        v740 = GetProcessHeap();
                        HeapFree(v740, 0, v739);
                        v736[3] = 0LL;
                      }
                      v741 = (void *)v736[5];
                      if ( v741 )
                      {
                        v742 = GetProcessHeap();
                        HeapFree(v742, 0, v741);
                        v736[5] = 0LL;
                      }
                      v743 = GetProcessHeap();
                      HeapFree(v743, 0, v736);
                    }
                    v744 = v1590;
                    if ( v1590 )
                    {
                      v745 = GetProcessHeap();
                      HeapFree(v745, 0, v744);
                    }
                    if ( v477 >= 0 )
                    {
                      if ( (_DWORD)v1662 )
                      {
                        v746 = (unsigned int *)v1663;
                        if ( v1663 )
                        {
                          v1549 = (size_t)v1663;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1663, 4LL, &v1549) >= 0 )
                          {
                            v750 = (int *)v1549;
                            v1797 = v747;
                            if ( !v747 )
                              v750 = 0LL;
                            v1820 = v750;
                            if ( v747 == (_DWORD)v749 )
                            {
                              v1614 = *v750;
                              if ( v1614 >= 0 && v748 > 1 )
                              {
                                for ( k = (SIZE_T)v746; ; v746 = (unsigned int *)k )
                                {
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v746, v749, &k) < 0
                                    || (int)RtlULongLongAdd(k, *v746, &k) < 0 )
                                  {
                                    goto LABEL_1038;
                                  }
                                  if ( v751 != -1 )
                                    break;
                                }
                                if ( (int)RtlULongLongAdd(k, v749, &k) >= 0 )
                                {
                                  v753 = (_QWORD *)k;
                                  v1798 = v752;
                                  if ( !v752 )
                                    v753 = 0LL;
                                  v1821 = v753;
                                  if ( v752 == 8 )
                                    v1816 = *v753;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_1038:
                    v40 = v1546;
                    goto LABEL_1039;
                  }
                  v1626 = 8;
                  v1761 = 0LL;
                  v1702 = 0;
                  v569 = 0;
                  v1762 = 0LL;
                  v1708 = 0;
                  v570 = RtlUIntAdd(8u, v1558, &v1626);
                  v477 = v572 | v570;
                  if ( (v572 | v570) >= 0 )
                  {
                    v573 = (v1626 + 7) & 0xFFFFFFF8;
                    if ( v573 >= v1626 )
                    {
                      v1642 = (v1626 + 7) & 0xFFFFFFF8;
                      v577 = RtlUIntAdd(v573, v571, &v1642);
                      v578 = v1643;
                      v477 = v577;
                      if ( v577 >= 0 )
                        v578 = v1642;
                      v1643 = v578;
                    }
                    else
                    {
                      v477 = -1073741675;
                    }
                    if ( v477 < 0 )
                      goto LABEL_994;
                    if ( !v1578 || (unsigned int)v1577 <= 1 )
                      goto LABEL_783;
                    v579 = (unsigned int *)v1578;
                    v1543 = v1578;
                    do
                    {
                      v580 = *v579;
                      v477 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v1543);
                      if ( v477 < 0 )
                        goto LABEL_793;
                      v477 = RtlULongLongAdd((unsigned __int64)v1543, v580, &v1543);
                      if ( v477 < 0 )
                        goto LABEL_793;
                      v579 = (unsigned int *)v1543;
                    }
                    while ( v581 == -1 );
                    v477 = RtlULongLongAdd((unsigned __int64)v1543, 4LL, &v1543);
                    if ( v477 >= 0 )
                    {
                      v583 = v1543;
                      v1702 = v582;
                      if ( !v582 )
                        v583 = 0LL;
                      v1761 = v583;
                    }
LABEL_793:
                    if ( v477 < 0 )
                      goto LABEL_994;
                    if ( (unsigned int)v1577 > 2 )
                    {
                      v584 = (unsigned int *)v1578;
                      v1543 = v1578;
                      do
                      {
                        v585 = *v584;
                        v477 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &v1543);
                        if ( v477 < 0 )
                          goto LABEL_994;
                        v477 = RtlULongLongAdd((unsigned __int64)v1543, v585, &v1543);
                        if ( v477 < 0 )
                          goto LABEL_803;
                        v584 = (unsigned int *)v1543;
                      }
                      while ( (unsigned int)(v587 + 1) < 2 );
                      v477 = RtlULongLongAdd((unsigned __int64)v1543, 4LL, &v1543);
                      if ( v477 >= 0 )
                      {
                        v589 = v1543;
                        v569 = v588;
                        v1708 = v588;
                        if ( !v588 )
                          v589 = 0LL;
                        v1762 = v589;
                      }
LABEL_803:
                      if ( v477 < 0 )
                        goto LABEL_994;
                      LODWORD(dwBytes) = 4;
                      v477 = RtlUIntAdd(4u, v586, &dwBytes);
                      if ( v477 < 0
                        || (v477 = RtlUIntAdd(dwBytes, v590, &dwBytes), v477 < 0)
                        || (v477 = RtlUIntAdd(dwBytes, v591, &dwBytes), v477 < 0)
                        || (v477 = RtlUIntAdd(dwBytes, v592, &dwBytes), v477 < 0) )
                      {
                        v593 = v1644;
                      }
                      else
                      {
                        v477 = RtlUIntAdd(dwBytes, v569, &dwBytes);
                        v593 = v1644;
                        if ( v477 >= 0 )
                          v593 = dwBytes;
                        v1644 = v593;
                      }
                      if ( v477 < 0 )
                        goto LABEL_994;
                      if ( v593 > 0x400000 )
                      {
                        v477 = -2147418113;
                        goto LABEL_994;
                      }
                      v1586 = v593;
                    }
                    else
                    {
LABEL_783:
                      v477 = -1073741811;
                    }
                  }
                  if ( v477 < 0 )
                    goto LABEL_994;
                  v594 = v1586;
                  v595 = GetProcessHeap();
                  v596 = (unsigned int *)HeapAlloc(v595, 8u, v594);
                  if ( v596 )
                  {
                    v597 = v596;
                    v1549 = (size_t)v596;
                    v477 = 0x10000000;
                  }
                  else
                  {
                    v597 = (unsigned int *)v1549;
                    v477 = -805306345;
                  }
                  if ( v477 < 0 )
                    goto LABEL_994;
                  v598 = v1547;
                  if ( !v1547 || !v597 )
                  {
                    v477 = -2147024809;
LABEL_836:
                    v568 = (void *)v598;
                    goto LABEL_994;
                  }
                  v1807 = v467;
                  v599 = 0LL;
                  v1806[0] = v1547;
                  v1806[1] = v597;
                  v1808 = v1586;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v602 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v603 = ((__int64 (__fastcall *)(__int64, _QWORD *))v602)(134LL, v1806);
                    v601 = v1586;
                    v477 = v603 | 0x10000000;
                    if ( v603 >= 0 )
                      v601 = v1808;
                    v1586 = v601;
                  }
                  else
                  {
                    v600 = GetLastError();
                    v477 = v600;
                    if ( v600 > 0 )
                      v477 = (unsigned __int16)v600 | 0x80070000;
                    if ( v477 >= 0 )
                      v477 = -2147467259;
                    v601 = v1586;
                  }
                  if ( v477 == -805306333 )
                  {
                    v477 = -2147024774;
                    goto LABEL_836;
                  }
                  if ( v477 < 0 )
                    goto LABEL_836;
                  v1553 = 0LL;
                  if ( v601 >= 4 )
                  {
                    v607 = *v597;
                    LODWORD(v1543) = *v597;
                    v608 = -1LL;
                    if ( v597 + 1 >= v597 )
                      v608 = (unsigned __int64)(v597 + 1);
                    v604 = v597 + 1 < v597 ? 0xC0000095 : 0;
                    if ( v597 + 1 < v597 )
                      goto LABEL_840;
                    if ( v601 - 4 >= v607 )
                    {
                      v609 = -1LL;
                      pcchLength = v607;
                      v610 = v608 + v607;
                      if ( v610 >= v608 )
                        v609 = v608 + v607;
                      v604 = v610 < v608 ? 0xC0000095 : 0;
                      if ( v610 < v608 )
                        goto LABEL_840;
                      v611 = -1;
                      if ( v607 < 0xFFFFFFFC )
                        v611 = v607 + 4;
                      v604 = v607 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( v607 + 4 < 4 )
                        goto LABEL_840;
                      if ( v601 - v611 >= 4 )
                      {
                        v612 = *(_DWORD *)v609;
                        v1558 = *(_DWORD *)v609;
                        v613 = -1LL;
                        if ( v609 + 4 >= v609 )
                          v613 = v609 + 4;
                        v604 = v609 + 4 < v609 ? 0xC0000095 : 0;
                        if ( v609 + 4 < v609 )
                          goto LABEL_840;
                        v614 = v611 + 4;
                        v615 = -1;
                        if ( v611 + 4 >= v611 )
                          v615 = v611 + 4;
                        v604 = v614 < v611 ? 0xC0000095 : 0;
                        if ( v614 < v611 )
                          goto LABEL_840;
                        if ( v601 - v615 >= v612 )
                        {
                          v616 = -1LL;
                          v1551 = v612;
                          v617 = v613 + v612;
                          if ( v617 >= v613 )
                            v616 = v613 + v612;
                          v604 = v617 < v613 ? 0xC0000095 : 0;
                          if ( v617 < v613 )
                            goto LABEL_840;
                          v618 = v612 + v615;
                          v619 = -1;
                          if ( v612 + v615 >= v615 )
                            v619 = v612 + v615;
                          v604 = v618 < v615 ? 0xC0000095 : 0;
                          if ( v618 < v615 )
                            goto LABEL_840;
                          if ( v601 - v619 >= 4 )
                          {
                            v620 = *(unsigned int *)v616;
                            v621 = -1LL;
                            if ( v616 + 4 >= v616 )
                              v621 = v616 + 4;
                            v1583 = (LPVOID)v621;
                            v604 = v616 + 4 < v616 ? 0xC0000095 : 0;
                            if ( v616 + 4 < v616 )
                              goto LABEL_877;
                            v622 = v619 + 4;
                            v623 = -1;
                            if ( v619 + 4 >= v619 )
                              v623 = v619 + 4;
                            v604 = v622 < v619 ? 0xC0000095 : 0;
                            if ( v622 < v619 )
                              goto LABEL_877;
                            if ( v601 - v623 < (unsigned int)v620 )
                              goto LABEL_876;
                            v624 = v623 + v620;
                            v625 = -1;
                            if ( v623 + (unsigned int)v620 >= v623 )
                              v625 = v623 + v620;
                            v604 = v624 < v623 ? 0xC0000095 : 0;
                            if ( v624 < v623 )
                              goto LABEL_877;
                            if ( v601 != v625 || v607 + v612 + (_DWORD)v620 + 12LL != v601 )
                            {
LABEL_876:
                              v604 = -1073741762;
LABEL_877:
                              v605 = (size_t *)v1548;
                              v599 = 0LL;
                              goto LABEL_841;
                            }
                            v626 = GetProcessHeap();
                            v627 = HeapAlloc(v626, 8u, 0x30uLL);
                            if ( !v627 )
                            {
                              v604 = -1073741801;
                              v599 = 0LL;
LABEL_908:
                              v605 = (size_t *)v1548;
                              if ( v604 >= 0 )
                                v605 = (size_t *)v1553;
                              v1548 = v605;
                              v645 = 0LL;
                              if ( v604 < 0 )
                                v645 = (_QWORD *)v1553;
                              if ( v645 )
                              {
                                v646 = (void *)v645[1];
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
                                v605 = (size_t *)v1548;
                              }
LABEL_841:
                              v477 = v604 | 0x10000000;
                              if ( v477 < 0 )
                                goto LABEL_993;
                              v1637 = 0LL;
                              v606 = 0LL;
                              v1722 = 0LL;
                              if ( !v605 || (v653 = v605[1], (v1551 = v653) == 0) || !*(_DWORD *)v605 )
                              {
                                v477 = -805306355;
                                goto LABEL_958;
                              }
                              v654 = *(unsigned int *)v605;
                              LODWORD(v1543) = 0;
                              if ( v654 )
                              {
                                v655 = v654 - 8;
                                pcchLength = v655;
                                v656 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v655);
                                v1553 = (SIZE_T)v656;
                                v658 = v656;
                                if ( v656 )
                                {
                                  v1568 = 0;
                                  LOBYTE(v657) = 0;
                                  v659 = (unsigned __int8 *)v653;
                                  LOBYTE(v1550) = 0;
                                  v660 = v656;
                                  v661 = v655 & 7;
                                  if ( (v655 & 7) != 0 )
                                  {
                                    v1560 = -1;
                                    v1552 = 0;
                                    v662 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v663 = 0;
                                    v664 = 56;
                                    do
                                    {
                                      v665 = *v659;
                                      if ( v663 >= 4 )
                                        LODWORD(v599) = (v665 << v664) | (unsigned int)v599;
                                      else
                                        v662 |= v665 << (v664 - 32);
                                      ++v663;
                                      v664 -= 8;
                                      ++v659;
                                    }
                                    while ( v663 < v661 );
                                    LODWORD(dwBytes) = v662;
                                    v1552 = (int)v599;
                                    LODWORD(v606) = v662 ^ 0x92F65A5;
                                    v666 = (unsigned int)v599 ^ 0x699A899C;
                                    v1568 = (int)v606;
                                    v1560 = (unsigned int)v599 ^ 0x699A899C;
                                    v667 = 0;
                                    if ( (v655 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v667 >= 4 )
                                        {
                                          v666 = __ROL4__(v666, 8);
                                          *(_BYTE *)v660 = v666;
                                        }
                                        else
                                        {
                                          LODWORD(v606) = __ROL4__((_DWORD)v606, 8);
                                          *(_BYTE *)v660 = (_BYTE)v606;
                                        }
                                        ++v667;
                                        v660 = (DirectUI *)((char *)v660 + 1);
                                      }
                                      while ( v667 < v661 );
                                      LODWORD(v606) = v1568;
                                      v666 = v1560;
                                    }
                                    v668 = v661 - 4;
                                    if ( v661 - 4 <= 0 )
                                    {
                                      v1560 = 0;
                                      v669 = 0;
                                      if ( v668 < 0 )
                                      {
                                        LODWORD(v606) = (unsigned int)v606 >> (-8 * v668) << (-8 * v668);
                                        v1568 = (int)v606;
                                      }
                                    }
                                    else
                                    {
                                      v669 = v666 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                      v1560 = v669;
                                    }
                                  }
                                  else
                                  {
                                    v1552 = -1;
                                    v669 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v1560 = 0;
                                  }
                                  v670 = v655 >> 3;
                                  if ( v655 >> 3 )
                                  {
                                    v671 = v1552;
                                    v672 = (char *)v660 + 7;
                                    LODWORD(v657) = dwBytes;
                                    v673 = v659 + 2;
                                    do
                                    {
                                      v674 = *(v673 - 1) | (*(v673 - 2) << 8);
                                      v675 = v673[2] << 8;
                                      v676 = *v673;
                                      v673 += 8;
                                      v677 = *(v673 - 7) | ((v676 | (v674 << 8)) << 8);
                                      v678 = v677 ^ (unsigned int)v606;
                                      v679 = *(v673 - 3) | ((*(v673 - 4) | ((*(v673 - 5) | v675) << 8)) << 8);
                                      v680 = v669 ^ v679 ^ v678 ^ 0xAC987321;
                                      v681 = (__ROL4__(v680, 10) + 4991 * __ROL4__(v680 + 1419157410, 5)) ^ v678;
                                      v682 = (43881 * __ROR4__(v681 + 133239679, 9) - __ROL4__(v681, 2)) ^ v680;
                                      v683 = (24670 * v682 - (v682 >> 13) - 123127970) ^ v681;
                                      v684 = (2033 * __ROL4__(v683 ^ 0xAB69, 6) - __ROL4__(v683, 2)) ^ v682;
                                      v685 = (133239679 - (v684 ^ 0xAB69605E)) ^ v683;
                                      v686 = (43881 * (v685 ^ 0x137F)) ^ __ROR4__(v685, 6) ^ v684;
                                      v687 = (__ROL4__(v686, 2) + 24670 * __ROR4__(v686 + 133239679, 15)) ^ v685;
                                      v688 = (2033 * __ROR4__(v687 + 1419157410, 14) - __ROL4__(v687, 8)) ^ v686;
                                      v689 = __ROR4__(v688, 10) ^ (4991 * __ROR4__(v688 ^ 0xAB69605E, 12)) ^ v687;
                                      v690 = (v689 >> 10) ^ (43881 * (v689 ^ 0x7F1)) ^ v688;
                                      v691 = (2033 * (__ROR4__(~v690, 5) + 24670)) ^ v689;
                                      v692 = v690 ^ (v691 - 2033) ^ 0xAB69605E;
                                      v693 = ((v692 >> 2) + 4991 * __ROL4__(v690 ^ (v691 - 2033) ^ 0xAB6967AF, 2)) ^ v691;
                                      v694 = (__ROL4__(v693, 7) + 43881 * __ROR4__(v693 - 133239679, 6)) ^ v692;
                                      v695 = (24670 * (v694 ^ 0x137F) + __ROR4__(v694, 9)) ^ v693;
                                      v696 = (__ROL4__(v695, 7) + 2033 * __ROL4__(v695 ^ 0xAB69, 5)) ^ v694;
                                      v697 = v696 ^ v695 ^ 0xAC987321;
                                      v698 = (4991 * (__ROR4__(v697, 3) - 43881)) ^ v696;
                                      v699 = (24670 * __ROR4__(v698 - 133239679, 1) - __ROR4__(v698, 6)) ^ v697;
                                      v700 = (__ROL4__(v699, 14) + 2033 * __ROL4__(v699 - 1419157410, 3)) ^ v698;
                                      v701 = (4991 * __ROL4__(v700 - 1419157410, 15) - __ROR4__(v700, 14)) ^ v699;
                                      v702 = (v701 >> 3) ^ (43881 * (v701 ^ 0x605E)) ^ v700;
                                      v1560 = v671 ^ v702;
                                      v671 = v679;
                                      v703 = (unsigned int)v657 ^ __ROL4__(v702, 2) ^ (24670
                                                                                     * __ROL4__(v702 ^ 0x7F1137F, 4));
                                      v657 = (void *)v677;
                                      v1568 = v703 ^ v701;
                                      *(v672 - 4) = v703 ^ v701;
                                      v1568 = __ROR4__(v1568, 8);
                                      *v672 = v1560;
                                      v672 += 8;
                                      v1560 = __ROR4__(v1560, 8);
                                      *(v672 - 13) = v1568;
                                      v1568 = __ROR4__(v1568, 8);
                                      *(v672 - 9) = v1560;
                                      v1560 = __ROR4__(v1560, 8);
                                      *(v672 - 14) = v1568;
                                      v1568 = __ROR4__(v1568, 8);
                                      *(v672 - 10) = v1560;
                                      v1560 = __ROR4__(v1560, 8);
                                      *(v672 - 15) = v1568;
                                      *(v672 - 11) = v1560;
                                      LODWORD(v606) = __ROR4__(v1568, 8);
                                      v669 = __ROR4__(v1560, 8);
                                      v1568 = (int)v606;
                                      v1560 = v669;
                                      --v670;
                                    }
                                    while ( v670 );
                                    LOBYTE(v657) = v1550;
                                    v16 = -2147024882;
                                    v655 = pcchLength;
                                    v658 = (DirectUI *)v1553;
                                  }
                                  v599 = 0LL;
                                  for ( n = 0LL; n < v655; ++n )
                                    LOBYTE(v657) = *((_BYTE *)v658 + n) ^ (unsigned __int8)v657;
                                  if ( (unsigned __int8)v657 == *(_QWORD *)(v655 + v1551) )
                                  {
                                    v705 = (int)v1543;
                                    v606 = v658;
                                    v1637 = v658;
                                    v658 = 0LL;
                                    v1722 = v655;
                                  }
                                  else
                                  {
                                    v606 = v1637;
                                    v705 = -1073425151;
                                  }
                                  if ( v658 )
                                  {
                                    DirectUI::HFree(v658, v657);
                                    v606 = v1637;
                                  }
                                  if ( v705 >= 0 )
                                  {
                                    v477 = 0x10000000;
                                    v1590 = v606;
                                    v606 = 0LL;
                                    v1601 = v1722;
                                    v1637 = 0LL;
                                    goto LABEL_956;
                                  }
                                }
                                else
                                {
                                  v606 = v1637;
                                }
                              }
                              v477 = -805306367;
LABEL_956:
                              if ( v606 )
                              {
                                v706 = GetProcessHeap();
                                HeapFree(v706, 0, v606);
                                v1637 = 0LL;
                              }
LABEL_958:
                              if ( v477 >= 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v1551 = (size_t)v1590;
                                if ( v1601 >= 4 )
                                {
                                  v1558 = *(_DWORD *)v1590;
                                  v708 = RtlULongLongAdd((unsigned __int64)v1590, 4LL, &v1551);
                                  if ( v708 < 0 )
                                    goto LABEL_992;
                                  v708 = RtlUIntAdd(0, v707, &dwBytes);
                                  if ( v708 < 0 )
                                    goto LABEL_992;
                                  if ( v1601 - (unsigned int)dwBytes >= v710 )
                                  {
                                    v711 = *(unsigned int *)v1551;
                                    v708 = RtlULongLongAdd(v1551, v709, &v1551);
                                    if ( v708 < 0 )
                                      goto LABEL_992;
                                    v708 = RtlUIntAdd(dwBytes, v712, &dwBytes);
                                    if ( v708 < 0 )
                                      goto LABEL_992;
                                    if ( v1601 - (unsigned int)dwBytes >= (unsigned int)v711 )
                                    {
                                      v708 = RtlUIntAdd(dwBytes, v711, &dwBytes);
                                      if ( v708 < 0 )
                                        goto LABEL_992;
                                      v714 = (const void *)v1551;
                                      if ( (unsigned __int64)v1601 + v713 >= v711 + v1551
                                        && v713 + v1601 - v711 - v1551 < 8 )
                                      {
                                        v1552 = 0;
                                        v708 = 0;
                                        if ( !v1551 )
                                          goto LABEL_981;
                                        v708 = RtlULongLongAdd(v1551, (unsigned int)v711, &pcchLength);
                                        if ( v708 < 0 )
                                          goto LABEL_989;
                                        v716 = pcchLength;
                                        if ( (unsigned __int64)v714 < pcchLength )
                                        {
                                          do
                                          {
                                            v708 = RtlULongLongAdd(v715, 4LL, &pcchLength);
                                            if ( v708 < 0 )
                                              goto LABEL_992;
                                            if ( pcchLength > v718 )
                                              goto LABEL_984;
                                            v719 = RtlUIntAdd(4u, *v717, &v1543);
                                            v708 = v719;
                                            if ( v719 >= 0 )
                                              v721 = (unsigned int)v1543;
                                            v1709 = v721;
                                            if ( v719 < 0 )
                                              goto LABEL_992;
                                            v708 = RtlULongLongAdd(v720, v721, &v1553);
                                            if ( v708 < 0 )
                                              goto LABEL_992;
                                            v715 = v1553;
                                            if ( v1553 > v716 )
                                              goto LABEL_984;
                                            ++v1552;
                                          }
                                          while ( v1553 < v716 );
                                        }
                                        if ( v715 == v716 )
                                        {
LABEL_981:
                                          if ( (_DWORD)v711 )
                                          {
                                            v722 = GetProcessHeap();
                                            v599 = HeapAlloc(v722, 8u, v711);
                                            if ( !v599 )
                                            {
                                              v708 = -1073741801;
                                              goto LABEL_989;
                                            }
                                            v708 = 0;
                                          }
                                          if ( v714 )
                                            memcpy_0(v599, v714, v711);
                                          v1662 = __PAIR64__(v711, v1552);
                                          v1663 = v599;
LABEL_989:
                                          if ( v708 < 0 || v1558 == (_DWORD)v1662 )
                                            goto LABEL_992;
                                          goto LABEL_991;
                                        }
LABEL_984:
                                        v708 = -1073741811;
LABEL_992:
                                        v477 = v708 | 0x10000000;
                                        goto LABEL_993;
                                      }
                                    }
                                  }
                                }
LABEL_991:
                                v708 = -1073741762;
                                goto LABEL_992;
                              }
LABEL_993:
                              v568 = (void *)v1547;
                              goto LABEL_994;
                            }
                            if ( v608 )
                            {
                              *(_DWORD *)v627 = (_DWORD)v1543;
                              v628 = GetProcessHeap();
                              v629 = pcchLength;
                              v630 = HeapAlloc(v628, 8u, pcchLength);
                              if ( !v630 )
                              {
LABEL_887:
                                v604 = -1073741801;
                                v599 = 0LL;
                                goto LABEL_900;
                              }
                              v627[1] = v630;
                              memcpy_0(v630, (const void *)v608, v629);
                            }
                            else
                            {
                              *(_DWORD *)v627 = 0;
                              v627[1] = 0LL;
                            }
                            if ( v613 )
                            {
                              *((_DWORD *)v627 + 4) = v1558;
                              v631 = GetProcessHeap();
                              v632 = v1551;
                              v633 = HeapAlloc(v631, 8u, v1551);
                              if ( !v633 )
                                goto LABEL_887;
                              v627[3] = v633;
                              memcpy_0(v633, (const void *)v613, v632);
                            }
                            else
                            {
                              *((_DWORD *)v627 + 4) = 0;
                              v627[3] = 0LL;
                            }
                            v634 = v1583;
                            if ( v1583 )
                            {
                              *((_DWORD *)v627 + 8) = v620;
                              v635 = v620;
                              v636 = GetProcessHeap();
                              v637 = HeapAlloc(v636, 8u, v620);
                              v599 = 0LL;
                              if ( !v637 )
                              {
                                v604 = -1073741801;
                                goto LABEL_900;
                              }
                              v627[5] = v637;
                              memcpy_0(v637, v634, v635);
                            }
                            else
                            {
                              v599 = 0LL;
                              *((_DWORD *)v627 + 8) = 0;
                              v627[5] = 0LL;
                            }
                            v1553 = (SIZE_T)v627;
                            v604 = 0;
                            v627 = 0LL;
LABEL_900:
                            if ( v627 )
                            {
                              v638 = (void *)v627[1];
                              if ( v638 )
                              {
                                v639 = GetProcessHeap();
                                HeapFree(v639, 0, v638);
                                v627[1] = 0LL;
                              }
                              v640 = (void *)v627[3];
                              if ( v640 )
                              {
                                v641 = GetProcessHeap();
                                HeapFree(v641, 0, v640);
                                v627[3] = 0LL;
                              }
                              v642 = (void *)v627[5];
                              if ( v642 )
                              {
                                v643 = GetProcessHeap();
                                HeapFree(v643, 0, v642);
                                v627[5] = 0LL;
                              }
                              v644 = GetProcessHeap();
                              HeapFree(v644, 0, v627);
                            }
                            goto LABEL_908;
                          }
                        }
                      }
                    }
                  }
                  v604 = -1073741762;
LABEL_840:
                  v605 = 0LL;
                  goto LABEL_841;
                }
              }
            }
LABEL_672:
            v40 = v43;
            v41 = (unsigned __int8 *)v46;
            goto LABEL_1040;
          }
          if ( !v1578 )
          {
            if ( (int)RtlUIntAdd(4u, v47, &v1543) < 0 )
              goto LABEL_672;
            v1698 = (int)v1543;
            if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1543, (_DWORD *)&v1577 + 1) < 0 )
              goto LABEL_672;
            v63 = v1577 + 1;
            LODWORD(v1577) = v1577 + 1;
            goto LABEL_669;
          }
          v451 = (int *)v1578;
          v1549 = (size_t)v1578;
          if ( v63 )
          {
            while ( (int)RtlUIntAdd(4u, *v451, &v1543) >= 0 )
            {
              v1698 = (int)v1543;
              if ( (int)RtlULongLongAdd(v452, (unsigned int)v1543, &v1549) < 0 )
                break;
              v451 = (int *)v1549;
              if ( v454 + 1 >= v453 )
                goto LABEL_664;
            }
            goto LABEL_672;
          }
LABEL_664:
          v455 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v1582);
          if ( v455 < 0 )
            goto LABEL_672;
          if ( (char *)v456 + v47 + 4 <= (char *)v1578 + HIDWORD(v1577) )
          {
            v457 = v1582;
            *v456 = v47;
            memcpy_0(v457, v46, v47);
            v63 = v1577 + 1;
            LODWORD(v1577) = v1577 + 1;
            goto LABEL_668;
          }
LABEL_1049:
          v40 = v43;
          v41 = (unsigned __int8 *)v46;
          goto LABEL_1040;
        }
        v444 = (int *)v1578;
        v1549 = (size_t)v1578;
        if ( v63 )
        {
          do
          {
            if ( (int)RtlUIntAdd(4u, *v444, &v1543) < 0 )
              goto LABEL_672;
            v1697 = (int)v1543;
            if ( (int)RtlULongLongAdd(v445, (unsigned int)v1543, &v1549) < 0 )
              goto LABEL_672;
            v444 = (int *)v1549;
          }
          while ( v447 + 1 < v446 );
          v60 = 4LL;
        }
        v448 = RtlULongLongAdd((unsigned __int64)v444, v60, &v1582);
        if ( v448 < 0 )
          goto LABEL_672;
        if ( (char *)v449 + v44 + 4 > (char *)v1578 + HIDWORD(v1577) )
          goto LABEL_1049;
        v450 = v1582;
        *v449 = v44;
        memcpy_0(v450, v43, v44);
        v63 = v1577 + 1;
        LODWORD(v1577) = v1577 + 1;
      }
      else
      {
        v448 = -1073741811;
      }
      if ( v448 < 0 )
        goto LABEL_672;
      goto LABEL_655;
    }
    memcpy_0(v19, Src, Size);
    v20 = (unsigned int)Size;
    v17 = (unsigned __int8 *)v19;
    v1544 = (unsigned __int8 *)v19;
    v1733 = 8LL;
    v1801 = &unk_1805EF7A0;
    v21 = GetProcessHeap();
    v22 = (unsigned int *)HeapAlloc(v21, 8u, 8uLL);
    if ( !v22 )
    {
      v14 = 0LL;
      goto LABEL_47;
    }
    memcpy_0(v22, v1801, v1733);
    v23 = v1733;
    v1546 = v22;
    v1718 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v24 = RtlUIntAdd(4u, 4, &v1543);
    v25 = v1589;
    v15 = v24;
    if ( v24 >= 0 )
      v25 = (int)v1543;
    v1589 = v25;
    if ( v24 < 0 )
      goto LABEL_46;
    v26 = RtlUIntAdd(0, v25, &dwBytes);
    v15 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, v20, &v1543);
    if ( v15 >= 0 )
      v27 = (int)v1543;
    v1589 = v27;
    if ( v15 < 0 )
      goto LABEL_46;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v15 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, v23, &v1543);
    if ( v15 >= 0 )
      v29 = (int)v1543;
    v1589 = v29;
    if ( v15 < 0 )
      goto LABEL_46;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v15 = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 8, &v1543);
    if ( v15 >= 0 )
      v31 = (int)v1543;
    v1589 = v31;
    if ( v15 < 0 )
      goto LABEL_46;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v15 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_46;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v33, &pcchLength) < 0 )
      goto LABEL_45;
    v15 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1543);
    if ( v15 >= 0 )
      v64 = (int)v1543;
    v1589 = v64;
    if ( v15 < 0 )
      goto LABEL_46;
    v65 = RtlUIntAdd(dwBytes, v64, &dwBytes);
    v15 = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 4, &v1543);
    if ( v15 >= 0 )
      v66 = (int)v1543;
    v1589 = v66;
    if ( v15 < 0 )
      goto LABEL_46;
    v67 = RtlUIntAdd(dwBytes, v66, &dwBytes);
    v15 = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 4, &v1543);
    if ( v15 >= 0 )
      v68 = (int)v1543;
    v1589 = v68;
    if ( v15 < 0 )
      goto LABEL_46;
    v69 = RtlUIntAdd(dwBytes, v68, &dwBytes);
    v15 = v69 | 0x10000000;
    if ( v69 < 0 )
      goto LABEL_46;
    HIDWORD(v1554) = dwBytes;
    v70 = dwBytes;
    v71 = GetProcessHeap();
    v72 = HeapAlloc(v71, 8u, v70);
    if ( !v72 )
    {
      v15 = -1073741801;
      goto LABEL_46;
    }
    lpMem = v72;
    LODWORD(v1554) = 0;
    v1683 = 0;
    v15 = RtlULongLongAdd((unsigned __int64)v72, 4LL, &v1582);
    if ( v15 < 0 )
      goto LABEL_46;
    if ( v74 + 2 > (_DWORD *)((char *)v74 + HIDWORD(v1554)) )
    {
LABEL_91:
      v15 = -1073741789;
      goto LABEL_46;
    }
    v75 = v1582;
    *v74 = v73;
    *v75 = v1683;
    LODWORD(v1554) = v1554 + 1;
    if ( (_DWORD)v20 )
    {
      if ( !lpMem )
      {
        v76 = RtlUIntAdd(4u, v20, &v1543);
        v77 = v1611;
        v15 = v76;
        if ( v76 >= 0 )
          v77 = (int)v1543;
        v1611 = v77;
        if ( v76 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1554), v77, (_DWORD *)&v1554 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1554) = v1554 + 1;
        goto LABEL_110;
      }
      v78 = (int *)lpMem;
      v1551 = (size_t)lpMem;
      if ( (_DWORD)v1554 )
      {
        do
        {
          v15 = RtlUIntAdd(4u, *v78, &v1543);
          if ( v15 >= 0 )
            v80 = (unsigned int)v1543;
          v1611 = v80;
          if ( v15 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v79, v80, &v1551);
          if ( v15 < 0 )
            goto LABEL_46;
          v78 = (int *)v1551;
        }
        while ( v81 + 1 < (unsigned int)v1554 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v78, 4LL, &v1582);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( (char *)v82 + v20 + 4 > (char *)lpMem + HIDWORD(v1554) )
        goto LABEL_91;
      v83 = v1582;
      *v82 = v20;
      memcpy_0(v83, v19, v20);
      LODWORD(v1554) = v1554 + 1;
    }
    else
    {
      v15 = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_46;
LABEL_110:
    if ( v23 )
    {
      if ( !lpMem )
      {
        v84 = RtlUIntAdd(4u, v23, &v1543);
        v85 = v1612;
        v15 = v84;
        if ( v84 >= 0 )
          v85 = (int)v1543;
        v1612 = v85;
        if ( v84 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1554), v85, (_DWORD *)&v1554 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1554) = v1554 + 1;
        goto LABEL_128;
      }
      v86 = (int *)lpMem;
      v1551 = (size_t)lpMem;
      if ( (_DWORD)v1554 )
      {
        do
        {
          v87 = RtlUIntAdd(4u, *v86, &v1543);
          v15 = v87;
          if ( v87 >= 0 )
            v89 = (unsigned int)v1543;
          v1612 = v89;
          if ( v87 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v88, v89, &v1551);
          if ( v15 < 0 )
            goto LABEL_46;
          v86 = (int *)v1551;
        }
        while ( v90 + 1 < (unsigned int)v1554 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v86, 4LL, &v1582);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( (char *)v91 + v23 + 4 > (char *)lpMem + HIDWORD(v1554) )
        goto LABEL_91;
      v92 = v1582;
      *v91 = v23;
      memcpy_0(v92, v22, v23);
      LODWORD(v1554) = v1554 + 1;
    }
    else
    {
      v15 = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_46;
LABEL_128:
    v1736 = v1718;
    if ( lpMem )
    {
      v96 = (int *)lpMem;
      v1551 = (size_t)lpMem;
      if ( (_DWORD)v1554 )
      {
        do
        {
          v97 = RtlUIntAdd(4u, *v96, &v1543);
          v15 = v97;
          if ( v97 >= 0 )
            v99 = (unsigned int)v1543;
          v1613 = v99;
          if ( v97 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v98, v99, &v1551);
          if ( v15 < 0 )
            goto LABEL_46;
          v96 = (int *)v1551;
        }
        while ( v100 + 1 < (unsigned int)v1554 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v96, 4LL, &v1582);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( v101 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1554)) )
        goto LABEL_91;
      v102 = v1582;
      *v101 = 8;
      *v102 = v1736;
      LODWORD(v1554) = v1554 + 1;
    }
    else
    {
      v93 = RtlUIntAdd(4u, 8, &v1543);
      v94 = v1613;
      v15 = v93;
      if ( v93 >= 0 )
        v94 = (int)v1543;
      v1613 = v94;
      if ( v93 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1554), v94, (_DWORD *)&v1554 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1554) = v1554 + 1;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v95, &v1551) < 0 )
    {
LABEL_45:
      v15 = -1073741762;
      goto LABEL_46;
    }
    v15 = RtlULongLongAdd(v1551, 1LL, &v1551);
    if ( v15 < 0 )
      goto LABEL_46;
    if ( 2 * (_DWORD)v1551 )
    {
      if ( lpMem )
      {
        v105 = 0;
        v106 = (int *)lpMem;
        v1551 = (size_t)lpMem;
        if ( (_DWORD)v1554 )
        {
          do
          {
            v107 = RtlUIntAdd(4u, *v106, &v1543);
            v15 = v107;
            if ( v107 >= 0 )
              v109 = (unsigned int)v1543;
            v1618 = v109;
            if ( v107 < 0 )
              goto LABEL_46;
            v15 = RtlULongLongAdd(v108, v109, &v1551);
            if ( v15 < 0 )
              goto LABEL_46;
            v106 = (int *)v1551;
          }
          while ( ++v105 < (unsigned int)v1554 );
        }
        v15 = RtlULongLongAdd((unsigned __int64)v106, 4LL, &v1582);
        if ( v15 < 0 )
          goto LABEL_46;
        if ( (char *)v110 + v111 + 4 <= (char *)lpMem + HIDWORD(v1554) )
        {
          v112 = v1582;
          *v110 = v111;
          memcpy_0(v112, L"feclient-EfsEnabled", (unsigned int)v111);
          LODWORD(v1554) = v1554 + 1;
        }
        else
        {
          v15 = -1073741789;
        }
      }
      else
      {
        v103 = RtlUIntAdd(4u, 2 * (int)v1551, &v1543);
        v104 = v1618;
        v15 = v103;
        if ( v103 >= 0 )
          v104 = (int)v1543;
        v1618 = v104;
        if ( v103 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1554), v104, (_DWORD *)&v1554 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1554) = v1554 + 1;
        v15 = 0;
      }
    }
    else
    {
      v15 = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_46;
    v1684 = v1623;
    if ( lpMem )
    {
      v115 = (int *)lpMem;
      v1551 = (size_t)lpMem;
      if ( (_DWORD)v1554 )
      {
        do
        {
          v15 = RtlUIntAdd(4u, *v115, &v1543);
          if ( v15 >= 0 )
            v117 = (unsigned int)v1543;
          v1619 = v117;
          if ( v15 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v116, v117, &v1551);
          if ( v15 < 0 )
            goto LABEL_46;
          v115 = (int *)v1551;
        }
        while ( v118 + 1 < (unsigned int)v1554 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v115, 4LL, &v1582);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( v120 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1554)) )
        goto LABEL_91;
      v121 = v1582;
      *v120 = v119;
      *v121 = v1684;
      LODWORD(v1554) = v1554 + 1;
    }
    else
    {
      v113 = RtlUIntAdd(4u, 4, &v1543);
      v114 = v1619;
      v15 = v113;
      if ( v113 >= 0 )
        v114 = (int)v1543;
      v1619 = v114;
      if ( v113 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1554), v114, (_DWORD *)&v1554 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1554) = v1554 + 1;
    }
    v1616 = 4;
    if ( !lpMem )
    {
      v122 = RtlUIntAdd(4u, 4, &v1543);
      v123 = v1620;
      v15 = v122;
      if ( v122 >= 0 )
        v123 = (int)v1543;
      v1620 = v123;
      if ( v122 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1554), v123, (_DWORD *)&v1554 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1554) = v1554 + 1;
      goto LABEL_194;
    }
    v124 = (int *)lpMem;
    v1551 = (size_t)lpMem;
    if ( (_DWORD)v1554 )
    {
      do
      {
        v125 = RtlUIntAdd(4u, *v124, &v1543);
        v15 = v125;
        if ( v125 >= 0 )
          v127 = (unsigned int)v1543;
        v1620 = v127;
        if ( v125 < 0 )
          goto LABEL_46;
        v15 = RtlULongLongAdd(v126, v127, &v1551);
        if ( v15 < 0 )
          goto LABEL_46;
        v124 = (int *)v1551;
      }
      while ( v128 + 1 < (unsigned int)v1554 );
    }
    v15 = RtlULongLongAdd((unsigned __int64)v124, 4LL, &v1582);
    if ( v15 >= 0 )
    {
      if ( v130 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1554)) )
        goto LABEL_91;
      v131 = v1582;
      *v130 = v129;
      *v131 = v1616;
      LODWORD(v1554) = v1554 + 1;
LABEL_194:
      v132 = RtlUIntAdd(4u, 4, &v1543);
      v134 = v1597;
      v15 = v132;
      if ( v132 >= 0 )
        v134 = (int)v1543;
      v1597 = v134;
      if ( v132 < 0 )
        goto LABEL_219;
      LODWORD(dwBytes) = v134;
      v135 = RtlUIntAdd(v133, v133 + 4, &v1543);
      v137 = v136;
      v15 = v135;
      if ( v135 >= 0 )
        v137 = (int)v1543;
      v1597 = v137;
      if ( v135 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(v136, v137, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v138 = RtlUIntAdd(4u, 4, &v1543);
      v15 = v138;
      if ( v138 >= 0 )
        v139 = (int)v1543;
      v1597 = v139;
      if ( v138 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v139, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v140 = RtlUIntAdd(4u, 4, &v1543);
      v15 = v140;
      if ( v140 >= 0 )
        v141 = (int)v1543;
      v1597 = v141;
      if ( v140 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v141, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v142 = RtlUIntAdd(4u, 4, &v1543);
      v15 = v142;
      if ( v142 >= 0 )
        v143 = (int)v1543;
      v1597 = v143;
      if ( v142 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v143, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v144 = RtlUIntAdd(4u, 4, &v1543);
      v15 = v144;
      if ( v144 >= 0 )
        v145 = (int)v1543;
      v1597 = v145;
      if ( v144 < 0 )
      {
LABEL_219:
        v146 = v1616;
      }
      else
      {
        v15 = RtlUIntAdd(dwBytes, v145, &dwBytes);
        v146 = v1616;
        if ( v15 >= 0 )
          v146 = dwBytes;
      }
      LODWORD(v1543) = v146;
      if ( v15 < 0 )
        goto LABEL_46;
      v147 = 0LL;
      v1583 = 0LL;
      v148 = 0;
      v1664 = 0LL;
      v149 = 0LL;
      v1551 = 0LL;
      v150 = 0;
      v1558 = 0;
      v1590 = 0LL;
      v1587 = 0;
      v1548 = 0LL;
      v1549 = 0LL;
      v1600 = 0;
      v1734 = __rdtsc();
      v1596 = 8;
      v151 = RtlUIntAdd(8u, SHIDWORD(v1554), &v1596);
      if ( v151 >= 0 )
      {
        v152 = (v1596 + 7) & 0xFFFFFFF8;
        if ( v152 >= v1596 )
        {
          v1596 = (v1596 + 7) & 0xFFFFFFF8;
          v153 = v152;
          v154 = GetProcessHeap();
          v155 = HeapAlloc(v154, 8u, v153);
          if ( v155 )
          {
            *v155 = v1554;
            k = (SIZE_T)v155;
            v151 = RtlULongLongAdd((unsigned __int64)v155, 4LL, &k);
            if ( v151 >= 0 )
            {
              v157 = k;
              *(_DWORD *)k = HIDWORD(v1554);
              v151 = RtlULongLongAdd(v157, v156, &k);
              if ( v151 >= 0 )
              {
                *(_QWORD *)((char *)v155 + v1596 - 8) = v1734;
                memcpy_0((void *)k, lpMem, HIDWORD(v1554));
                v148 = v1596;
                v1583 = v155;
                v155 = 0LL;
              }
            }
            if ( v155 )
            {
              v158 = GetProcessHeap();
              HeapFree(v158, 0, v155);
            }
            v147 = (unsigned __int8 *)v1583;
          }
          else
          {
            v151 = -1073741801;
            v147 = 0LL;
          }
        }
        else
        {
          v151 = -1073741675;
        }
      }
      v15 = v151 | 0x10000000;
      if ( v15 >= 0 )
      {
        v1738 = 0LL;
        v159 = 0LL;
        v1739 = 0LL;
        v1740 = 0LL;
        v1741 = 0LL;
        v1700 = 0LL;
        v1737 = 0LL;
        pcchLength = 0LL;
        if ( v147 )
        {
          v161 = v148;
          if ( v148 && (v1547 = v148 + 8LL, v162 = DirectUI::HAlloc((DirectUI *)v1547), (k = (SIZE_T)v162) != 0) )
          {
            v163 = 0;
            for ( ii = 0LL; ii < v148; ++ii )
              v163 ^= v147[ii];
            v165 = v147;
            v1571 = 0;
            v166 = -1;
            LODWORD(dwBytes) = 0;
            v1563 = -1;
            v1552 = 0;
            v167 = v162;
            v168 = 0;
            v169 = v161 & 7;
            if ( (v161 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v170 = 0;
              v1552 = 0;
              v171 = 0;
              v172 = 56;
              do
              {
                v173 = *v165;
                if ( v171 >= 4 )
                  v170 |= v173 << v172;
                else
                  v150 |= v173 << (v172 - 32);
                ++v171;
                v172 -= 8;
                ++v165;
              }
              while ( v171 < v169 );
              v1552 = v150;
              v174 = 0;
              LODWORD(dwBytes) = v170;
              v175 = v170 ^ 0x42F6B18D;
              v168 = v150 ^ 0xB17A307A;
              v1563 = v175;
              v1571 = v150 ^ 0xB17A307A;
              if ( (v161 & 7) != 0 )
              {
                do
                {
                  if ( v174 >= 4 )
                  {
                    v175 = __ROL4__(v175, 8);
                    *v167 = v175;
                  }
                  else
                  {
                    v168 = __ROL4__(v168, 8);
                    *v167 = v168;
                  }
                  ++v174;
                  ++v167;
                }
                while ( v174 < v169 );
                v168 = v1571;
                v175 = v1563;
              }
              v176 = v169 - 4;
              if ( v169 - 4 <= 0 )
              {
                v1563 = 0;
                v166 = 0;
                if ( v176 < 0 )
                {
                  v168 = v168 >> (-8 * v176) << (-8 * v176);
                  v1571 = v168;
                }
              }
              else
              {
                v166 = v175 >> (8 * (4 - v176)) << (8 * (4 - v176));
                v1563 = v166;
              }
            }
            v177 = v161 >> 3;
            if ( v161 >> 3 )
            {
              v178 = dwBytes;
              v179 = v165 + 2;
              v180 = v1552;
              v181 = v167 + 7;
              do
              {
                v182 = *(v179 - 1) | (*(v179 - 2) << 8);
                v183 = v179[2] << 8;
                v184 = *v179;
                v179 += 8;
                v185 = *(v179 - 7) | ((v184 | (v182 << 8)) << 8);
                v186 = *(v179 - 3) | ((*(v179 - 4) | ((*(v179 - 5) | v183) << 8)) << 8);
                v187 = v186 ^ v166;
                v188 = v168 ^ v185 ^ (v187 - 19032) ^ 0xC81ECB17;
                v189 = (__ROR4__(v188, 7) + 45493 * __ROR4__(v168 ^ v185 ^ (v187 - 19032), 15)) ^ v187;
                v190 = (51991 * __ROR4__(v189 - 1313519016, 9) - __ROR4__(v189, 10)) ^ v188;
                v191 = (__ROL4__(v190, 5) + 51230 * __ROL4__(v190 ^ 0xCB17, 4)) ^ v189;
                v192 = (-937506025 - (v191 ^ 0xB1B54A58)) ^ v190;
                v193 = (45493 * v192 - (v192 >> 6) - 865822776) ^ v191;
                v194 = (19032 * (__ROR4__(v193, 15) ^ 0xCB17)) ^ v192;
                v195 = (51991 * (__ROR4__(~v194, 3) + 51230)) ^ v193;
                v196 = (v195 + 937486993) ^ v194;
                v197 = (45493 * (v196 ^ 0xC81E)) ^ __ROR4__(v196, 10) ^ v195;
                v198 = __ROR4__(v197, 3) ^ (51991 * __ROL4__(v197 ^ 0x4A58, 6)) ^ v196;
                v199 = (19032 * (__ROR4__(v198, 15) - 51230)) ^ v197;
                v200 = (v199 >> 15) ^ (19032 * __ROL4__(v199 - 51991, 3)) ^ (v199 >> 1) ^ (19032 * (v199 ^ 0xC81E)) ^ v198;
                v201 = (45493 * v200 - (v200 >> 13) + 1929740733) ^ v199;
                v202 = __ROR4__(v201, 11) ^ (51991 * __ROR4__(-1313519016 - v201, 9)) ^ v200;
                v203 = (v202 + 1313467786) ^ v201;
                v204 = (19032 * (v203 ^ 0xB1B5) - __ROR4__(v203, 7)) ^ v202;
                v205 = (45493 * __ROL4__(v204 ^ 0xC81E, 4) - __ROR4__(v204, 16)) ^ v203;
                v206 = (__ROR4__(v205, 4) + 51991 * __ROR4__(-1313519016 - v205, 10)) ^ v204;
                v207 = __ROR4__(v206, 9) ^ (51230 * __ROR4__(v206 + 1313519016, 4)) ^ v205;
                v208 = (19032 * __ROL4__(v207 ^ 0xC81ECB17, 8) - __ROL4__(v207, 2)) ^ v206;
                v209 = (45493 * __ROR4__(-937506025 - v208, 11) - __ROR4__(v208, 12)) ^ v207;
                v210 = (v209 >> 8) ^ (51991 * (v209 ^ 0xB1B5)) ^ v208;
                v1571 = v180 ^ v210;
                v180 = v185;
                v1563 = v178 ^ v210 ^ v209 ^ 0x79AB814F;
                v178 = v186;
                *(v181 - 4) = v1571;
                v1571 = __ROR4__(v1571, 8);
                *v181 = v1563;
                v181 += 8;
                v1563 = __ROR4__(v1563, 8);
                *(v181 - 13) = v1571;
                v1571 = __ROR4__(v1571, 8);
                *(v181 - 9) = v1563;
                v1563 = __ROR4__(v1563, 8);
                *(v181 - 14) = v1571;
                v1571 = __ROR4__(v1571, 8);
                *(v181 - 10) = v1563;
                v1563 = __ROR4__(v1563, 8);
                *(v181 - 15) = v1571;
                *(v181 - 11) = v1563;
                v168 = __ROR4__(v1571, 8);
                v166 = __ROR4__(v1563, 8);
                v1571 = v168;
                v1563 = v166;
                --v177;
              }
              while ( v177 );
              v159 = (_QWORD *)pcchLength;
              v16 = -2147024882;
              v162 = (_BYTE *)k;
            }
            *(_QWORD *)&v162[v161] = v163;
            v211 = v1547;
            v1737 = v1547;
            v1700 = v162;
            v1738 = &qword_1805EF7A8;
            v1739 = 8LL;
            v1741 = 160LL;
            v1740 = xmmword_1805EF700;
            v212 = GetProcessHeap();
            v213 = HeapAlloc(v212, 8u, 0x30uLL);
            if ( v213 )
            {
              *(_DWORD *)v213 = v211;
              v214 = GetProcessHeap();
              v215 = HeapAlloc(v214, 8u, v211);
              if ( !v215 )
                goto LABEL_262;
              v213[1] = v215;
              memcpy_0(v215, v162, v211);
              *((_DWORD *)v213 + 4) = 160;
              v216 = GetProcessHeap();
              v217 = HeapAlloc(v216, 8u, 0xA0uLL);
              if ( !v217 )
                goto LABEL_262;
              v213[3] = v217;
              *v217 = xmmword_1805EF700[0];
              v217[1] = xmmword_1805EF700[1];
              v217[2] = xmmword_1805EF700[2];
              v217[3] = xmmword_1805EF700[3];
              v217[4] = xmmword_1805EF700[4];
              v217[5] = xmmword_1805EF700[5];
              v217[6] = xmmword_1805EF700[6];
              v217[7] = xmmword_1805EF700[7];
              v217[8] = xmmword_1805EF700[8];
              v217[9] = xmmword_1805EF700[9];
              *((_DWORD *)v213 + 8) = 8;
              v218 = GetProcessHeap();
              v219 = HeapAlloc(v218, 8u, 8uLL);
              if ( v219 )
              {
                v213[5] = v219;
                v159 = v213;
                *v219 = qword_1805EF7A8;
                v160 = 0;
                v213 = 0LL;
              }
              else
              {
LABEL_262:
                v160 = -1073741801;
              }
              if ( v213 )
              {
                v220 = (void *)v213[1];
                if ( v220 )
                {
                  v221 = GetProcessHeap();
                  HeapFree(v221, 0, v220);
                  v213[1] = 0LL;
                }
                v222 = (void *)v213[3];
                if ( v222 )
                {
                  v223 = GetProcessHeap();
                  HeapFree(v223, 0, v222);
                  v213[3] = 0LL;
                }
                v224 = (void *)v213[5];
                if ( v224 )
                {
                  v225 = GetProcessHeap();
                  HeapFree(v225, 0, v224);
                  v213[5] = 0LL;
                }
                v226 = GetProcessHeap();
                HeapFree(v226, 0, v213);
              }
            }
            else
            {
              v160 = -1073741801;
            }
            v150 = v1558;
            if ( v160 >= 0 )
            {
              v1664 = v159;
              v159 = 0LL;
            }
          }
          else
          {
            v160 = -1073741823;
          }
          v227 = v1700;
          if ( v1700 )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, v227);
            v1700 = 0LL;
          }
          if ( v159 )
          {
            v229 = (void *)v159[1];
            if ( v229 )
            {
              v230 = GetProcessHeap();
              HeapFree(v230, 0, v229);
              v159[1] = 0LL;
            }
            v231 = (void *)v159[3];
            if ( v231 )
            {
              v232 = GetProcessHeap();
              HeapFree(v232, 0, v231);
              v159[3] = 0LL;
            }
            v233 = (void *)v159[5];
            if ( v233 )
            {
              v234 = GetProcessHeap();
              HeapFree(v234, 0, v233);
              v159[5] = 0LL;
            }
            v235 = GetProcessHeap();
            HeapFree(v235, 0, v159);
          }
          v149 = v1551;
        }
        else
        {
          v160 = -1073741811;
        }
        v15 = v160 | 0x10000000;
        if ( v15 >= 0 )
        {
          v236 = (const void **)v1664;
          LODWORD(dwBytes) = 4;
          v237 = RtlUIntAdd(4u, *(_DWORD *)v1664, &dwBytes);
          if ( v237 < 0
            || (v237 = RtlUIntAdd(dwBytes, 4, &dwBytes), v237 < 0)
            || (v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 4), &dwBytes), v237 < 0)
            || (v237 = RtlUIntAdd(dwBytes, 4, &dwBytes), v237 < 0) )
          {
            v238 = v1621;
          }
          else
          {
            v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 8), &dwBytes);
            v238 = v1621;
            if ( v237 >= 0 )
              v238 = dwBytes;
            v1621 = v238;
          }
          if ( v237 >= 0 )
          {
            v239 = v238;
            v240 = GetProcessHeap();
            v241 = HeapAlloc(v240, 8u, v239);
            if ( v241 )
            {
              *v241 = *(_DWORD *)v236;
              v1547 = (SIZE_T)v241;
              v237 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v1547);
              if ( v237 >= 0 )
              {
                memcpy_0((void *)v1547, v236[1], *(unsigned int *)v236);
                v237 = RtlULongLongAdd(v1547, *(unsigned int *)v236, &v1547);
                if ( v237 >= 0 )
                {
                  v242 = v1547;
                  *(_DWORD *)v1547 = *((_DWORD *)v236 + 4);
                  v237 = RtlULongLongAdd(v242, 4LL, &v1547);
                  if ( v237 >= 0 )
                  {
                    memcpy_0((void *)v1547, v236[3], *((unsigned int *)v236 + 4));
                    v237 = RtlULongLongAdd(v1547, *((unsigned int *)v236 + 4), &v1547);
                    if ( v237 >= 0 )
                    {
                      v243 = v1547;
                      *(_DWORD *)v1547 = *((_DWORD *)v236 + 8);
                      v237 = RtlULongLongAdd(v243, 4LL, &v1547);
                      if ( v237 >= 0 )
                      {
                        memcpy_0((void *)v1547, v236[5], *((unsigned int *)v236 + 8));
                        v237 = RtlULongLongAdd(v1547, *((unsigned int *)v236 + 8), &v1547);
                        if ( v237 >= 0 )
                        {
                          v150 = v1621;
                          v149 = (size_t)v241;
                          v1551 = (size_t)v241;
                          v241 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v241 )
              {
                v244 = GetProcessHeap();
                HeapFree(v244, 0, v241);
              }
            }
            else
            {
              v237 = -1073741801;
            }
          }
          v15 = v237 | 0x10000000;
          if ( v15 >= 0 )
          {
            v1742 = 0LL;
            v1685 = 0;
            v1743 = 0LL;
            v1686 = 0;
            v1622 = 8;
            v245 = RtlUIntAdd(8u, (int)v1543, &v1622);
            v15 = v245 | 0x10000000;
            if ( v245 >= 0 )
            {
              v247 = (v1622 + 7) & 0xFFFFFFF8;
              if ( v247 >= v1622 )
              {
                v1660 = (v1622 + 7) & 0xFFFFFFF8;
                v248 = RtlUIntAdd(v247, v246, &v1660);
                v249 = v1661;
                v15 = v248;
                if ( v248 >= 0 )
                  v249 = v1660;
                v1661 = v249;
              }
              else
              {
                v15 = -1073741675;
              }
              if ( v15 < 0 )
                goto LABEL_523;
              if ( lpMem && (unsigned int)v1554 > 1 )
              {
                v250 = (unsigned int *)lpMem;
                k = (SIZE_T)lpMem;
                do
                {
                  v251 = *v250;
                  v15 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &k);
                  if ( v15 < 0 )
                    goto LABEL_348;
                  v15 = RtlULongLongAdd(k, v251, &k);
                  if ( v15 < 0 )
                    goto LABEL_348;
                  v250 = (unsigned int *)k;
                }
                while ( v252 == -1 );
                v15 = RtlULongLongAdd(k, 4LL, &k);
                if ( v15 >= 0 )
                {
                  v254 = k;
                  v1685 = v253;
                  if ( !v253 )
                    v254 = 0LL;
                  v1742 = v254;
                  if ( (unsigned int)v1554 > 2 )
                  {
                    v255 = (unsigned int *)lpMem;
                    k = (SIZE_T)lpMem;
                    do
                    {
                      v256 = *v255;
                      v15 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &k);
                      if ( v15 < 0 )
                        goto LABEL_348;
                      v15 = RtlULongLongAdd(k, v256, &k);
                      if ( v15 < 0 )
                        goto LABEL_348;
                      v255 = (unsigned int *)k;
                    }
                    while ( (unsigned int)(v257 + 1) < 2 );
                    v15 = RtlULongLongAdd(k, 4LL, &k);
                    if ( v15 >= 0 )
                    {
                      v260 = k;
                      v261 = v259;
                      v1686 = v259;
                      if ( !v259 )
                        v260 = 0LL;
                      v1743 = v260;
                      LODWORD(dwBytes) = 4;
                      v15 = RtlUIntAdd(4u, v258, &dwBytes);
                      if ( v15 < 0
                        || (v15 = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 < 0)
                        || (v15 = RtlUIntAdd(dwBytes, v262, &dwBytes), v15 < 0)
                        || (v15 = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 < 0) )
                      {
                        v263 = v1640;
                      }
                      else
                      {
                        v15 = RtlUIntAdd(dwBytes, v261, &dwBytes);
                        v263 = v1640;
                        if ( v15 >= 0 )
                          v263 = dwBytes;
                        v1640 = v263;
                      }
                      if ( v15 >= 0 )
                      {
                        if ( v263 > 0x400000 )
                        {
                          v15 = -2147418113;
                          goto LABEL_523;
                        }
                        v1587 = v263;
                      }
                    }
                  }
                  else
                  {
                    v15 = -1073741811;
                  }
                }
              }
              else
              {
                v15 = -1073741811;
              }
            }
LABEL_348:
            if ( v15 >= 0 )
            {
              v264 = v1587;
              v265 = GetProcessHeap();
              v266 = (unsigned int *)HeapAlloc(v265, 8u, v264);
              if ( v266 )
              {
                v267 = v266;
                v1590 = v266;
                v15 = 0x10000000;
              }
              else
              {
                v15 = -805306345;
                v267 = 0LL;
              }
              if ( v15 >= 0 )
              {
                if ( !v149 || !v267 )
                {
                  v15 = -2147024809;
                  goto LABEL_523;
                }
                v1804 = v1587;
                v1802[0] = v149;
                v1803 = v150;
                v1802[1] = v267;
                v1805 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v270 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v270)(134LL, v1802);
                  v269 = v1587;
                  v15 = v271 | 0x10000000;
                  if ( v271 >= 0 )
                    v269 = v1804;
                  v1587 = v269;
                }
                else
                {
                  v15 = GetLastError();
                  v268 = v15 < 0;
                  if ( v15 > 0 )
                  {
                    v15 = (unsigned __int16)v15 | 0x80070000;
                    v268 = v15 < 0;
                  }
                  if ( !v268 )
                    v15 = -2147467259;
                  v269 = v1587;
                }
                if ( v15 == -805306333 )
                {
                  v15 = -2147024774;
                  goto LABEL_523;
                }
                if ( v15 >= 0 )
                {
                  k = 0LL;
                  if ( v269 < 4 )
                  {
                    v272 = -1073741762;
                    v273 = 0LL;
                    goto LABEL_446;
                  }
                  v274 = *v267;
                  v275 = -1LL;
                  if ( v267 + 1 >= v267 )
                    v275 = (unsigned __int64)(v267 + 1);
                  v272 = v267 + 1 < v267 ? 0xC0000095 : 0;
                  if ( v267 + 1 < v267 )
                    goto LABEL_445;
                  if ( v269 - 4 < (unsigned int)v274 )
                    goto LABEL_375;
                  v276 = -1LL;
                  if ( v275 + v274 >= v275 )
                    v276 = v275 + v274;
                  v272 = v275 + v274 < v275 ? 0xC0000095 : 0;
                  if ( v275 + v274 < v275 )
                    goto LABEL_445;
                  v277 = -1;
                  if ( (unsigned int)(v274 + 4) >= 4 )
                    v277 = v274 + 4;
                  v272 = (unsigned int)v274 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v274 + 4) < 4 )
                    goto LABEL_445;
                  if ( v269 - v277 < 4 )
                    goto LABEL_375;
                  v278 = *(_DWORD *)v276;
                  LODWORD(v1543) = *(_DWORD *)v276;
                  v279 = -1LL;
                  if ( v276 + 4 >= v276 )
                    v279 = v276 + 4;
                  v272 = v276 + 4 < v276 ? 0xC0000095 : 0;
                  if ( v276 + 4 < v276 )
                    goto LABEL_445;
                  v280 = v277 + 4;
                  v281 = -1;
                  if ( v277 + 4 >= v277 )
                    v281 = v277 + 4;
                  v272 = v280 < v277 ? 0xC0000095 : 0;
                  if ( v280 < v277 )
                    goto LABEL_445;
                  if ( v269 - v281 < v278 )
                    goto LABEL_375;
                  v282 = -1LL;
                  pcchLength = v278;
                  v283 = v279 + v278;
                  if ( v283 >= v279 )
                    v282 = v279 + v278;
                  v272 = v283 < v279 ? 0xC0000095 : 0;
                  if ( v283 < v279 )
                    goto LABEL_445;
                  v284 = v278 + v281;
                  v285 = -1;
                  if ( v278 + v281 >= v281 )
                    v285 = v278 + v281;
                  v272 = v284 < v281 ? 0xC0000095 : 0;
                  if ( v284 < v281 )
                    goto LABEL_445;
                  if ( v269 - v285 < 4 )
                    goto LABEL_375;
                  v286 = *(unsigned int *)v282;
                  v287 = -1LL;
                  if ( v282 + 4 >= v282 )
                    v287 = v282 + 4;
                  v272 = v282 + 4 < v282 ? 0xC0000095 : 0;
                  v1547 = v287;
                  if ( v282 + 4 < v282 )
                    goto LABEL_445;
                  v288 = v285 + 4;
                  v289 = -1;
                  if ( v285 + 4 >= v285 )
                    v289 = v285 + 4;
                  v272 = v288 < v285 ? 0xC0000095 : 0;
                  if ( v288 < v285 )
                    goto LABEL_445;
                  if ( v269 - v289 < (unsigned int)v286 )
                    goto LABEL_375;
                  v290 = v286 + v289;
                  v291 = -1;
                  if ( (unsigned int)v286 + v289 >= v289 )
                    v291 = v286 + v289;
                  v272 = v290 < v289 ? 0xC0000095 : 0;
                  if ( v290 < v289 )
                    goto LABEL_445;
                  if ( v269 != v291 || (unsigned int)v274 + (_DWORD)v286 + v278 + 12LL != v269 )
                  {
LABEL_375:
                    v272 = -1073741762;
                    goto LABEL_445;
                  }
                  v292 = GetProcessHeap();
                  v293 = HeapAlloc(v292, 8u, 0x30uLL);
                  if ( !v293 )
                  {
                    v272 = -1073741801;
LABEL_433:
                    v273 = (SIZE_T *)v1548;
                    if ( v272 >= 0 )
                      v273 = (SIZE_T *)k;
                    v1548 = v273;
                    v309 = 0LL;
                    if ( v272 < 0 )
                      v309 = (_QWORD *)k;
                    if ( !v309 )
                    {
LABEL_446:
                      v15 = v272 | 0x10000000;
                      if ( v15 < 0 )
                        goto LABEL_523;
                      v1636 = 0LL;
                      v317 = 0LL;
                      v1735 = 0LL;
                      if ( !v273 || (v318 = v273[1], (k = v318) == 0) || !*(_DWORD *)v273 )
                      {
                        v15 = -805306355;
                        goto LABEL_488;
                      }
                      v319 = *(unsigned int *)v273;
                      LODWORD(v1543) = 0;
                      if ( v319 )
                      {
                        v320 = (DirectUI *)(v319 - 8);
                        v322 = (DirectUI *)DirectUI::HAlloc(v320);
                        pcchLength = (size_t)v322;
                        v323 = 0LL;
                        if ( v322 )
                        {
                          LOBYTE(v1550) = 0;
                          v1567 = 0;
                          v324 = (unsigned __int8 *)v318;
                          LOBYTE(v321) = 0;
                          v325 = v322;
                          v326 = 0;
                          v327 = 0;
                          v328 = (unsigned __int8)v320 & 7;
                          if ( ((unsigned __int8)v320 & 7) != 0 )
                          {
                            v1559 = -1;
                            v329 = 0;
                            v1552 = 0;
                            LODWORD(dwBytes) = 0;
                            v330 = 56;
                            do
                            {
                              v331 = *v324;
                              if ( v329 >= 4 )
                                v326 |= v331 << v330;
                              else
                                v327 |= v331 << (v330 - 32);
                              ++v329;
                              v330 -= 8;
                              ++v324;
                            }
                            while ( v329 < v328 );
                            LODWORD(dwBytes) = v327;
                            v332 = 0;
                            v1552 = v326;
                            v327 ^= 0x92F65A5u;
                            v333 = v326 ^ 0x699A899C;
                            v1567 = v327;
                            v1559 = v333;
                            if ( ((unsigned __int8)v320 & 7) != 0 )
                            {
                              do
                              {
                                if ( v332 >= 4 )
                                {
                                  v333 = __ROL4__(v333, 8);
                                  *(_BYTE *)v325 = v333;
                                }
                                else
                                {
                                  v327 = __ROL4__(v327, 8);
                                  *(_BYTE *)v325 = v327;
                                }
                                ++v332;
                                v325 = (DirectUI *)((char *)v325 + 1);
                              }
                              while ( v332 < v328 );
                              v327 = v1567;
                              v333 = v1559;
                            }
                            v334 = v328 - 4;
                            if ( v328 - 4 <= 0 )
                            {
                              v1559 = 0;
                              v326 = 0;
                              if ( v334 < 0 )
                              {
                                v327 = v327 >> (-8 * v334) << (-8 * v334);
                                v1567 = v327;
                              }
                            }
                            else
                            {
                              v326 = v333 >> (8 * (4 - v334)) << (8 * (4 - v334));
                              v1559 = v326;
                            }
                            v323 = 0LL;
                          }
                          else
                          {
                            v1552 = -1;
                            LODWORD(dwBytes) = 0;
                            v1559 = 0;
                          }
                          v335 = (unsigned __int64)v320 >> 3;
                          if ( (unsigned __int64)v320 >> 3 )
                          {
                            v336 = v1552;
                            v337 = v324 + 2;
                            LODWORD(v321) = dwBytes;
                            v338 = (char *)v325 + 7;
                            do
                            {
                              v339 = *(v337 - 1) | (*(v337 - 2) << 8);
                              v340 = v337[2] << 8;
                              v341 = *v337;
                              v337 += 8;
                              v342 = *(v337 - 7) | ((v341 | (v339 << 8)) << 8);
                              v343 = v342 ^ v327;
                              v344 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v340) << 8)) << 8);
                              v345 = v343 ^ v344 ^ v326 ^ 0xAC987321;
                              v346 = (__ROL4__(v345, 10) + 4991 * __ROL4__(v345 + 1419157410, 5)) ^ v343;
                              v347 = (43881 * __ROR4__(v346 + 133239679, 9) - __ROL4__(v346, 2)) ^ v345;
                              v348 = (24670 * v347 - (v347 >> 13) - 123127970) ^ v346;
                              v349 = (2033 * __ROL4__(v348 ^ 0xAB69, 6) - __ROL4__(v348, 2)) ^ v347;
                              v350 = (133239679 - (v349 ^ 0xAB69605E)) ^ v348;
                              v351 = (43881 * (v350 ^ 0x137F)) ^ __ROR4__(v350, 6) ^ v349;
                              v352 = (__ROL4__(v351, 2) + 24670 * __ROR4__(v351 + 133239679, 15)) ^ v350;
                              v353 = (2033 * __ROR4__(v352 + 1419157410, 14) - __ROL4__(v352, 8)) ^ v351;
                              v354 = __ROR4__(v353, 10) ^ (4991 * __ROR4__(v353 ^ 0xAB69605E, 12)) ^ v352;
                              v355 = (v354 >> 10) ^ (43881 * (v354 ^ 0x7F1)) ^ v353;
                              v356 = (2033 * (__ROR4__(~v355, 5) + 24670)) ^ v354;
                              v357 = v355 ^ (v356 - 2033) ^ 0xAB69605E;
                              v358 = ((v357 >> 2) + 4991 * __ROL4__(v355 ^ (v356 - 2033) ^ 0xAB6967AF, 2)) ^ v356;
                              v359 = (__ROL4__(v358, 7) + 43881 * __ROR4__(v358 - 133239679, 6)) ^ v357;
                              v360 = (24670 * (v359 ^ 0x137F) + __ROR4__(v359, 9)) ^ v358;
                              v361 = (__ROL4__(v360, 7) + 2033 * __ROL4__(v360 ^ 0xAB69, 5)) ^ v359;
                              v362 = v360 ^ v361 ^ 0xAC987321;
                              v363 = (4991 * (__ROR4__(v362, 3) - 43881)) ^ v361;
                              v364 = (24670 * __ROR4__(v363 - 133239679, 1) - __ROR4__(v363, 6)) ^ v362;
                              v365 = (__ROL4__(v364, 14) + 2033 * __ROL4__(v364 - 1419157410, 3)) ^ v363;
                              v366 = (4991 * __ROL4__(v365 - 1419157410, 15) - __ROR4__(v365, 14)) ^ v364;
                              v367 = (v366 >> 3) ^ (43881 * (v366 ^ 0x605E)) ^ v365;
                              v1559 = v336 ^ v367;
                              v336 = v344;
                              v368 = (unsigned int)v321 ^ __ROL4__(v367, 2) ^ (24670 * __ROL4__(v367 ^ 0x7F1137F, 4));
                              v321 = (void *)v342;
                              v1567 = v368 ^ v366;
                              *(v338 - 4) = v368 ^ v366;
                              v1567 = __ROR4__(v1567, 8);
                              *v338 = v1559;
                              v338 += 8;
                              v1559 = __ROR4__(v1559, 8);
                              *(v338 - 13) = v1567;
                              v1567 = __ROR4__(v1567, 8);
                              *(v338 - 9) = v1559;
                              v1559 = __ROR4__(v1559, 8);
                              *(v338 - 14) = v1567;
                              v1567 = __ROR4__(v1567, 8);
                              *(v338 - 10) = v1559;
                              v1559 = __ROR4__(v1559, 8);
                              *(v338 - 15) = v1567;
                              *(v338 - 11) = v1559;
                              v327 = __ROR4__(v1567, 8);
                              v326 = __ROR4__(v1559, 8);
                              v1567 = v327;
                              v1559 = v326;
                              --v335;
                            }
                            while ( v335 );
                            LOBYTE(v321) = v1550;
                            v16 = -2147024882;
                            v322 = (DirectUI *)pcchLength;
                            v323 = 0LL;
                          }
                          if ( v320 )
                          {
                            do
                              LOBYTE(v321) = *((_BYTE *)v322 + v323++) ^ (unsigned __int8)v321;
                            while ( v323 < (unsigned __int64)v320 );
                          }
                          if ( (unsigned __int8)v321 == *(_QWORD *)((char *)v320 + k) )
                          {
                            v369 = (int)v1543;
                            v317 = v322;
                            v1636 = v322;
                            v322 = 0LL;
                            v1735 = v320;
                          }
                          else
                          {
                            v317 = v1636;
                            v369 = -1073425151;
                          }
                          if ( v322 )
                          {
                            DirectUI::HFree(v322, v321);
                            v317 = v1636;
                          }
                          if ( v369 >= 0 )
                          {
                            v1549 = (size_t)v317;
                            v15 = 0x10000000;
                            v317 = 0LL;
                            v1636 = 0LL;
                            v1600 = (unsigned int)v1735;
                            goto LABEL_486;
                          }
                        }
                        else
                        {
                          v317 = v1636;
                        }
                      }
                      v15 = -805306367;
LABEL_486:
                      if ( v317 )
                      {
                        v370 = GetProcessHeap();
                        HeapFree(v370, 0, v317);
                        v1636 = 0LL;
                      }
LABEL_488:
                      if ( v15 < 0 )
                        goto LABEL_523;
                      LODWORD(dwBytes) = 0;
                      k = v1549;
                      if ( v1600 >= 4 )
                      {
                        v1558 = *(_DWORD *)v1549;
                        v372 = RtlULongLongAdd(v1549, 4LL, &k);
                        if ( v372 < 0 )
                          goto LABEL_522;
                        v372 = RtlUIntAdd(0, v371, &dwBytes);
                        if ( v372 < 0 )
                          goto LABEL_522;
                        if ( v1600 - (unsigned int)dwBytes >= v374 )
                        {
                          v375 = *(unsigned int *)k;
                          v372 = RtlULongLongAdd(k, v373, &k);
                          if ( v372 < 0 )
                            goto LABEL_522;
                          v372 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                          if ( v372 < 0 )
                            goto LABEL_522;
                          if ( v1600 - (unsigned int)dwBytes >= (unsigned int)v375 )
                          {
                            v372 = RtlUIntAdd(dwBytes, v375, &dwBytes);
                            if ( v372 < 0 )
                              goto LABEL_522;
                            v378 = (const void *)k;
                            if ( (unsigned __int64)v1600 + v377 >= v375 + k && v377 + v1600 - v375 - k < 8 )
                            {
                              v379 = 0LL;
                              v372 = 0;
                              v380 = 0;
                              if ( !k )
                                goto LABEL_511;
                              v372 = RtlULongLongAdd(k, (unsigned int)v375, &pcchLength);
                              if ( v372 >= 0 )
                              {
                                v382 = pcchLength;
                                if ( (unsigned __int64)v378 < pcchLength )
                                {
                                  do
                                  {
                                    v372 = RtlULongLongAdd(v381, 4LL, &pcchLength);
                                    if ( v372 < 0 )
                                      goto LABEL_522;
                                    if ( pcchLength > v384 )
                                      goto LABEL_514;
                                    v385 = RtlUIntAdd(4u, *v383, &v1543);
                                    v372 = v385;
                                    if ( v385 >= 0 )
                                      v387 = (unsigned int)v1543;
                                    v1687 = v387;
                                    if ( v385 < 0 )
                                      goto LABEL_522;
                                    v372 = RtlULongLongAdd(v386, v387, &k);
                                    if ( v372 < 0 )
                                      goto LABEL_522;
                                    v381 = k;
                                    if ( k > v382 )
                                      goto LABEL_514;
                                    ++v380;
                                  }
                                  while ( k < v382 );
                                }
                                if ( v381 == v382 )
                                {
LABEL_511:
                                  if ( (_DWORD)v375 )
                                  {
                                    v388 = GetProcessHeap();
                                    v379 = HeapAlloc(v388, 8u, v375);
                                    if ( !v379 )
                                    {
                                      v372 = -1073741801;
                                      goto LABEL_519;
                                    }
                                    v372 = 0;
                                  }
                                  if ( v378 )
                                    memcpy_0(v379, v378, v375);
                                  v1603 = v379;
                                  v1602 = __PAIR64__(v375, v380);
LABEL_519:
                                  if ( v372 < 0 || v1558 == (_DWORD)v1602 )
                                    goto LABEL_522;
                                  goto LABEL_521;
                                }
LABEL_514:
                                v372 = -1073741811;
                              }
LABEL_522:
                              v15 = v372 | 0x10000000;
                              goto LABEL_523;
                            }
                          }
                        }
                      }
LABEL_521:
                      v372 = -1073741762;
                      goto LABEL_522;
                    }
                    v310 = (void *)v309[1];
                    if ( v310 )
                    {
                      v311 = GetProcessHeap();
                      HeapFree(v311, 0, v310);
                      v309[1] = 0LL;
                    }
                    v312 = (void *)v309[3];
                    if ( v312 )
                    {
                      v313 = GetProcessHeap();
                      HeapFree(v313, 0, v312);
                      v309[3] = 0LL;
                    }
                    v314 = (void *)v309[5];
                    if ( v314 )
                    {
                      v315 = GetProcessHeap();
                      HeapFree(v315, 0, v314);
                      v309[5] = 0LL;
                    }
                    v316 = GetProcessHeap();
                    HeapFree(v316, 0, v309);
LABEL_445:
                    v273 = (SIZE_T *)v1548;
                    goto LABEL_446;
                  }
                  if ( v275 )
                  {
                    *(_DWORD *)v293 = v274;
                    v294 = GetProcessHeap();
                    v295 = HeapAlloc(v294, 8u, v274);
                    if ( !v295 )
                    {
LABEL_413:
                      v272 = -1073741801;
                      goto LABEL_425;
                    }
                    v293[1] = v295;
                    memcpy_0(v295, (const void *)v275, v274);
                  }
                  else
                  {
                    *(_DWORD *)v293 = 0;
                    v293[1] = 0LL;
                  }
                  if ( v279 )
                  {
                    *((_DWORD *)v293 + 4) = (_DWORD)v1543;
                    v296 = GetProcessHeap();
                    v297 = pcchLength;
                    v298 = HeapAlloc(v296, 8u, pcchLength);
                    if ( !v298 )
                      goto LABEL_413;
                    v293[3] = v298;
                    memcpy_0(v298, (const void *)v279, v297);
                  }
                  else
                  {
                    *((_DWORD *)v293 + 4) = 0;
                    v293[3] = 0LL;
                  }
                  v299 = (const void *)v1547;
                  if ( v1547 )
                  {
                    *((_DWORD *)v293 + 8) = v286;
                    v300 = GetProcessHeap();
                    v301 = HeapAlloc(v300, 8u, v286);
                    if ( !v301 )
                      goto LABEL_413;
                    v293[5] = v301;
                    memcpy_0(v301, v299, v286);
                  }
                  else
                  {
                    *((_DWORD *)v293 + 8) = 0;
                    v293[5] = 0LL;
                  }
                  k = (SIZE_T)v293;
                  v293 = 0LL;
                  v272 = 0;
LABEL_425:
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
                  goto LABEL_433;
                }
              }
            }
          }
        }
      }
LABEL_523:
      v389 = v1583;
      if ( v1583 )
      {
        v390 = GetProcessHeap();
        HeapFree(v390, 0, v389);
      }
      v391 = v1664;
      if ( v1664 )
      {
        v392 = (void *)*((_QWORD *)v1664 + 1);
        if ( v392 )
        {
          v393 = GetProcessHeap();
          HeapFree(v393, 0, v392);
          v391[1] = 0LL;
        }
        v394 = (void *)v391[3];
        if ( v394 )
        {
          v395 = GetProcessHeap();
          HeapFree(v395, 0, v394);
          v391[3] = 0LL;
        }
        v396 = (void *)v391[5];
        if ( v396 )
        {
          v397 = GetProcessHeap();
          HeapFree(v397, 0, v396);
          v391[5] = 0LL;
        }
        v398 = GetProcessHeap();
        HeapFree(v398, 0, v391);
        v1664 = 0LL;
      }
      v399 = (void *)v1551;
      if ( v1551 )
      {
        v400 = GetProcessHeap();
        HeapFree(v400, 0, v399);
      }
      v401 = v1590;
      if ( v1590 )
      {
        v402 = GetProcessHeap();
        HeapFree(v402, 0, v401);
      }
      v403 = v1548;
      if ( v1548 )
      {
        v404 = (void *)*((_QWORD *)v1548 + 1);
        if ( v404 )
        {
          v405 = GetProcessHeap();
          HeapFree(v405, 0, v404);
          v403[1] = 0LL;
        }
        v406 = (void *)v403[3];
        if ( v406 )
        {
          v407 = GetProcessHeap();
          HeapFree(v407, 0, v406);
          v403[3] = 0LL;
        }
        v408 = (void *)v403[5];
        if ( v408 )
        {
          v409 = GetProcessHeap();
          HeapFree(v409, 0, v408);
          v403[5] = 0LL;
        }
        v410 = GetProcessHeap();
        HeapFree(v410, 0, v403);
      }
      v411 = (void *)v1549;
      if ( v1549 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
      }
      if ( v15 < 0 )
        goto LABEL_550;
      if ( !(_DWORD)v1602 )
      {
LABEL_549:
        v15 = -1073425151;
LABEL_550:
        v17 = v1544;
        v14 = v1546;
        goto LABEL_47;
      }
      if ( v1603 )
      {
        v1549 = (size_t)v1603;
        v15 = RtlULongLongAdd((unsigned __int64)v1603, 4LL, &v1549);
        if ( v15 < 0 )
        {
          v414 = v1688;
          v415 = v1745;
        }
        else
        {
          v415 = (int *)v1549;
          v1688 = v414;
          if ( !v414 )
            v415 = 0LL;
          v1745 = v415;
        }
        if ( v15 >= 0 )
        {
          if ( v414 != v413 )
            goto LABEL_560;
          v1606 = *v415;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_550;
      v15 = v1606;
      if ( v1606 == -805306333 )
        v15 = -2147024774;
      v1606 = v15;
      if ( v15 != -2147024774 && v15 < 0 )
        goto LABEL_550;
      if ( (_DWORD)v1602 != 6 )
        goto LABEL_549;
      if ( v1603 )
      {
        v416 = (unsigned __int64)v1603;
        k = (SIZE_T)v1603;
        do
        {
          v15 = RtlULongLongAdd(v416, 4LL, &k);
          if ( v15 < 0 )
            goto LABEL_578;
          v15 = RtlULongLongAdd(k, v417, &k);
          if ( v15 < 0 )
            goto LABEL_578;
          v416 = k;
        }
        while ( v418 == -1 );
        v15 = RtlULongLongAdd(k, 4LL, &k);
        if ( v15 < 0 )
        {
LABEL_578:
          v419 = v1689;
          v420 = v1746;
        }
        else
        {
          v420 = (_QWORD *)k;
          v1689 = v419;
          if ( !v419 )
            v420 = 0LL;
          v1746 = v420;
        }
        if ( v15 >= 0 )
        {
          if ( v419 != 8 )
            goto LABEL_560;
          v1751 = *v420;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_550;
      if ( v1603 )
      {
        v421 = (unsigned __int64)v1603;
        k = (SIZE_T)v1603;
        do
        {
          v15 = RtlULongLongAdd(v421, 4LL, &k);
          if ( v15 < 0 )
            goto LABEL_593;
          v15 = RtlULongLongAdd(k, v422, &k);
          if ( v15 < 0 )
            goto LABEL_593;
          v421 = k;
        }
        while ( (unsigned int)(v423 + 1) < 2 );
        v15 = RtlULongLongAdd(k, 4LL, &k);
        if ( v15 < 0 )
        {
LABEL_593:
          v424 = v1690;
          v425 = v1747;
        }
        else
        {
          v425 = (_DWORD *)k;
          v1690 = v424;
          if ( !v424 )
            v425 = 0LL;
          v1747 = v425;
        }
        if ( v15 >= 0 )
        {
          if ( v424 != 4 )
            goto LABEL_560;
          v1695 = *v425;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_550;
      if ( !v1603 )
      {
        v15 = -1073741811;
        goto LABEL_550;
      }
      v426 = (unsigned __int64)v1603;
      k = (SIZE_T)v1603;
      do
      {
        v15 = RtlULongLongAdd(v426, 4LL, &k);
        if ( v15 < 0 )
          goto LABEL_608;
        v15 = RtlULongLongAdd(k, v427, &k);
        if ( v15 < 0 )
          goto LABEL_608;
        v426 = k;
      }
      while ( (unsigned int)(v428 + 1) < 3 );
      v15 = RtlULongLongAdd(k, 4LL, &k);
      if ( v15 < 0 )
      {
LABEL_608:
        v430 = v1748;
      }
      else
      {
        v430 = (const void *)k;
        v1691 = v429;
        if ( !v429 )
          v430 = 0LL;
        v1748 = v430;
      }
      if ( v15 < 0 )
        goto LABEL_550;
      v431 = (unsigned __int64)v1603;
      k = (SIZE_T)v1603;
      do
      {
        v15 = RtlULongLongAdd(v431, 4LL, &k);
        if ( v15 < 0 )
          goto LABEL_618;
        v15 = RtlULongLongAdd(k, v432, &k);
        if ( v15 < 0 )
          goto LABEL_618;
        v431 = k;
      }
      while ( (unsigned int)(v433 + 1) < 4 );
      v15 = RtlULongLongAdd(k, 4LL, &k);
      if ( v15 < 0 )
      {
LABEL_618:
        v434 = v1692;
        v435 = v1749;
      }
      else
      {
        v435 = (_DWORD *)k;
        v1692 = v434;
        if ( !v434 )
          v435 = 0LL;
        v1749 = v435;
      }
      if ( v15 >= 0 )
      {
        if ( v434 != 4 )
          goto LABEL_560;
        v1693 = *v435;
      }
      if ( v15 < 0 )
      {
LABEL_644:
        v17 = v1544;
        v14 = v1546;
        goto LABEL_47;
      }
      v436 = (unsigned int *)v1603;
      k = (SIZE_T)v1603;
      do
      {
        v437 = *v436;
        v15 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &k);
        if ( v15 < 0 )
          goto LABEL_631;
        v15 = RtlULongLongAdd(k, v437, &k);
        if ( v15 < 0 )
          goto LABEL_631;
        v436 = (unsigned int *)k;
      }
      while ( (unsigned int)(v440 + 1) < 5 );
      v15 = RtlULongLongAdd(k, 4LL, &k);
      if ( v15 < 0 )
      {
LABEL_631:
        v441 = v1694;
        v442 = v1750;
      }
      else
      {
        v442 = (_DWORD *)k;
        v1694 = v441;
        if ( !v441 )
          v442 = 0LL;
        v1750 = v442;
      }
      if ( v15 < 0 )
      {
        v443 = v1641;
LABEL_636:
        if ( v15 >= 0 )
        {
          if ( v1718 == v1751 )
          {
            v1646 = v1695;
            v1645 = v438;
            v1623 = v443;
            if ( v438 > 4 || v439 > 4 )
            {
              v15 = -2147024774;
            }
            else
            {
              memcpy_0((void *)v1575, v430, v439);
              if ( v1606 )
                v15 = v1606;
            }
            goto LABEL_550;
          }
          goto LABEL_549;
        }
        goto LABEL_644;
      }
      if ( v441 == 4 )
      {
        v443 = *v442;
        v1641 = *v442;
        goto LABEL_636;
      }
LABEL_560:
      v15 = -1073741789;
      goto LABEL_550;
    }
LABEL_46:
    v17 = (unsigned __int8 *)v19;
    v14 = v22;
    goto LABEL_47;
  }
  return 0LL;
}
