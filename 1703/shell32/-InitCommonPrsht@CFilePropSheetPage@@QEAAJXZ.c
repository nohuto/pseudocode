/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802FA298
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180111400 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180304930 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803134A0 (FileSystem_AddPages.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800B08F0 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1801EAF28 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x180233C78 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180235FC4 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180306480 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x18031368C (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804733B0 (HIDA_GetCount.c)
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
  void *v22; // r13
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
  void *v43; // r12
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
  int v149; // r12d
  _DWORD *v150; // r13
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
  unsigned __int64 mm; // rcx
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
  void *v242; // rcx
  void *v243; // rcx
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
  int v265; // edi
  HANDLE v266; // rax
  _DWORD *v267; // rax
  bool v268; // sf
  unsigned int v269; // edx
  FARPROC v270; // rax
  int v271; // eax
  _QWORD *v272; // r14
  signed int v273; // edi
  SIZE_T v274; // r10
  unsigned __int64 v275; // r15
  unsigned __int64 v276; // r8
  unsigned int v277; // ecx
  unsigned int v278; // r11d
  unsigned __int64 v279; // r12
  unsigned int v280; // eax
  unsigned int v281; // r8d
  unsigned __int64 v282; // rcx
  unsigned __int64 v283; // rax
  unsigned int v284; // eax
  unsigned int v285; // r9d
  SIZE_T v286; // r13
  size_t v287; // r8
  unsigned int v288; // eax
  unsigned int v289; // ecx
  unsigned int v290; // eax
  int v291; // r8d
  HANDLE v292; // rax
  _QWORD *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rax
  HANDLE v296; // rax
  size_t v297; // r15
  void *v298; // rax
  const void *v299; // r15
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  void *v306; // r15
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
  unsigned __int8 *v317; // r14
  unsigned __int64 v318; // r15
  void *v319; // rdx
  DirectUI *v320; // r12
  unsigned __int8 *v321; // r11
  DirectUI *v322; // r13
  int v323; // r14d
  unsigned int v324; // ebx
  int v325; // r8d
  int v326; // r10d
  char v327; // r9
  int v328; // eax
  int v329; // eax
  unsigned int v330; // r14d
  int v331; // eax
  unsigned __int64 v332; // rax
  int v333; // esi
  _BYTE *v334; // r12
  unsigned __int8 *v335; // r15
  unsigned __int64 v336; // r13
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  unsigned int v340; // r11d
  int v341; // ebx
  int v342; // r10d
  unsigned int v343; // r14d
  int v344; // ebx
  unsigned int v345; // r14d
  int v346; // ebx
  int v347; // r14d
  unsigned int v348; // ebx
  int v349; // r14d
  int v350; // ebx
  int v351; // r14d
  unsigned int v352; // ebx
  int v353; // r14d
  int v354; // ebx
  unsigned int v355; // r9d
  int v356; // ebx
  int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  unsigned int v360; // r8d
  int v361; // r9d
  int v362; // r8d
  int v363; // r9d
  unsigned int v364; // r8d
  int v365; // r9d
  unsigned int v366; // ecx
  unsigned __int64 nn; // rax
  DirectUI *v368; // rbx
  int v369; // r14d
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
  size_t v381; // r9
  size_t v382; // r11
  int *v383; // r9
  SIZE_T v384; // r11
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
  int v429; // r10d
  const void *v430; // rbx
  unsigned __int64 v431; // rcx
  unsigned int v432; // r11d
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
  unsigned __int8 *v466; // rbx
  unsigned int v467; // r12d
  int v468; // r13d
  int v469; // r14d
  unsigned int v470; // eax
  unsigned int v471; // ebx
  HANDLE v472; // rax
  _DWORD *v473; // rbx
  __int64 v474; // rdx
  size_t v475; // rcx
  HANDLE v476; // rax
  int v477; // r14d
  _QWORD *v478; // r15
  int v479; // r14d
  size_t v480; // r14
  _BYTE *v481; // rax
  unsigned int v482; // r8d
  unsigned __int8 v483; // dl
  unsigned __int64 ii; // rcx
  unsigned __int8 *v485; // r11
  _BYTE *v486; // r12
  int v487; // ebx
  int v488; // r9d
  int v489; // ebx
  int v490; // r10d
  char v491; // r8
  int v492; // eax
  int v493; // eax
  unsigned int v494; // ebx
  int v495; // eax
  size_t v496; // r13
  int v497; // esi
  unsigned __int8 *v498; // r14
  int v499; // r15d
  _BYTE *v500; // r12
  int v501; // r11d
  int v502; // r10d
  int v503; // eax
  int v504; // r11d
  int v505; // r10d
  int v506; // ebx
  unsigned int v507; // r9d
  int v508; // ebx
  int v509; // r9d
  int v510; // ebx
  unsigned int v511; // r9d
  int v512; // ebx
  int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  unsigned int v528; // ebx
  int v529; // r9d
  void *v530; // r12
  unsigned int v531; // r14d
  HANDLE v532; // rax
  _QWORD *v533; // rbx
  HANDLE v534; // rax
  void *v535; // rax
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  _QWORD *v539; // rax
  void *v540; // r12
  HANDLE v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  HANDLE v555; // rax
  const void **v556; // r15
  _QWORD *v557; // r12
  int v558; // r9d
  int v559; // r14d
  int v560; // r9d
  unsigned int v561; // eax
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rbx
  void *v565; // rcx
  void *v566; // rcx
  HANDLE v567; // rax
  int v568; // ebx
  int v569; // eax
  int v570; // ecx
  unsigned int v571; // eax
  int v572; // eax
  unsigned int v573; // r9d
  unsigned int *v574; // rcx
  unsigned int v575; // r15d
  int v576; // r10d
  int v577; // r10d
  SIZE_T v578; // rax
  unsigned int *v579; // rcx
  unsigned int v580; // r15d
  int v581; // r9d
  int v582; // r10d
  int v583; // r10d
  SIZE_T v584; // rax
  int v585; // ecx
  int v586; // r11d
  unsigned int v587; // eax
  unsigned int v588; // ebx
  int v589; // r14d
  HANDLE v590; // rax
  _DWORD *v591; // rax
  _DWORD *v592; // rbx
  signed int v593; // eax
  unsigned int v594; // edx
  FARPROC v595; // rax
  int v596; // eax
  _QWORD *v597; // r15
  signed int v598; // r14d
  size_t v599; // r10
  unsigned __int64 v600; // r12
  DirectUI *v601; // rbx
  int v602; // r14d
  unsigned __int64 v603; // r8
  unsigned int v604; // ecx
  unsigned int v605; // r11d
  unsigned __int64 v606; // r13
  unsigned int v607; // eax
  unsigned int v608; // r8d
  unsigned __int64 v609; // rcx
  unsigned __int64 v610; // rax
  unsigned int v611; // eax
  unsigned int v612; // r9d
  unsigned int v613; // r8d
  size_t v614; // rbx
  unsigned int v615; // eax
  unsigned int v616; // ecx
  unsigned int v617; // eax
  int v618; // r9d
  HANDLE v619; // rax
  _QWORD *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rax
  HANDLE v623; // rax
  size_t v624; // r12
  void *v625; // rax
  int v626; // eax
  unsigned int v627; // r13d
  HANDLE v628; // rax
  void *v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  HANDLE v642; // rax
  SIZE_T v643; // r15
  unsigned __int64 v644; // r12
  DirectUI *v645; // rax
  void *v646; // rdx
  DirectUI *v647; // r13
  unsigned __int8 *v648; // r11
  DirectUI *v649; // r9
  int v650; // r15d
  unsigned int v651; // ebx
  int v652; // r8d
  int v653; // r10d
  char v654; // r9
  int v655; // eax
  unsigned int v656; // r15d
  int v657; // eax
  int v658; // eax
  unsigned __int64 v659; // rax
  _BYTE *v660; // r12
  int v661; // r13d
  unsigned __int8 *v662; // r14
  unsigned __int64 v663; // rsi
  int v664; // r11d
  int v665; // r10d
  int v666; // eax
  int v667; // r11d
  int v668; // ebx
  unsigned int v669; // r10d
  unsigned int v670; // r15d
  int v671; // ebx
  unsigned int v672; // r15d
  int v673; // ebx
  int v674; // r15d
  unsigned int v675; // ebx
  int v676; // r15d
  int v677; // ebx
  int v678; // r15d
  unsigned int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  unsigned int v682; // r9d
  int v683; // ebx
  int v684; // r9d
  int v685; // ebx
  int v686; // r9d
  unsigned int v687; // r8d
  int v688; // r9d
  int v689; // r8d
  int v690; // r9d
  unsigned int v691; // r8d
  int v692; // r9d
  int v693; // ecx
  unsigned __int64 kk; // rax
  int v695; // r15d
  HANDLE v696; // rax
  int v697; // edx
  int v698; // r14d
  __int64 v699; // rdx
  unsigned int v700; // r11d
  SIZE_T v701; // r12
  int v702; // edx
  __int64 v703; // r9
  unsigned int v704; // r10d
  const void *v705; // rbx
  unsigned __int64 v706; // r13
  size_t v707; // r9
  size_t v708; // r11
  int *v709; // r9
  SIZE_T v710; // r11
  int v711; // eax
  unsigned __int64 v712; // r9
  unsigned int v713; // r10d
  HANDLE v714; // rax
  void *v715; // r15
  HANDLE v716; // rax
  _QWORD *v717; // r15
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
  _QWORD *v729; // r15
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
  int v740; // r9d
  unsigned int v741; // r10d
  __int64 v742; // r11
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
  int v753; // ebx
  HLOCAL v754; // rax
  unsigned __int8 *v755; // r15
  void *v756; // r13
  HANDLE v757; // rax
  unsigned __int8 *v758; // rax
  unsigned __int8 *v759; // r10
  unsigned __int8 *v760; // r14
  size_t v761; // rdi
  HANDLE v762; // rax
  void *v763; // rax
  void *v764; // r12
  unsigned int v765; // r15d
  int v766; // eax
  int v767; // r10d
  int v768; // eax
  int v769; // eax
  int v770; // r10d
  int v771; // eax
  int v772; // r9d
  int v773; // eax
  int v774; // r10d
  int v775; // eax
  int v776; // r9d
  int v777; // eax
  int v778; // r10d
  int v779; // eax
  size_t v780; // rdx
  int v781; // r9d
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  HANDLE v786; // rax
  HANDLE v787; // rax
  unsigned __int8 *v788; // r14
  void *v789; // r13
  HANDLE v790; // rax
  unsigned __int8 *v791; // rax
  unsigned __int8 *v792; // r15
  size_t v793; // rdi
  HANDLE v794; // rax
  void *v795; // rax
  void *v796; // r12
  unsigned int v797; // r14d
  unsigned int v798; // r11d
  int v799; // eax
  unsigned int v800; // r11d
  int v801; // r9d
  int v802; // eax
  unsigned int v803; // r11d
  int v804; // r9d
  int v805; // eax
  int v806; // r9d
  unsigned int v807; // ebx
  HANDLE v808; // rax
  void *v809; // rax
  unsigned int *v810; // r9
  unsigned int v811; // r11d
  _DWORD *v812; // rcx
  int v813; // r9d
  int v814; // eax
  int v815; // r10d
  int v816; // eax
  int v817; // eax
  int v818; // r10d
  int v819; // eax
  int v820; // r9d
  int v821; // eax
  int v822; // r10d
  int v823; // eax
  int v824; // r9d
  unsigned int v825; // ebx
  HANDLE v826; // rax
  void *v827; // rax
  unsigned int *v828; // r9
  unsigned int v829; // r11d
  _DWORD *v830; // rcx
  int v831; // eax
  int v832; // edx
  int *v833; // r9
  int v834; // eax
  unsigned __int64 v835; // r9
  unsigned int v836; // r10d
  int v837; // r11d
  _DWORD *v838; // r9
  void *v839; // rcx
  __int64 v840; // r12
  int v841; // eax
  int v842; // edx
  int *v843; // r9
  int v844; // eax
  __int64 v845; // rcx
  unsigned __int64 v846; // r9
  unsigned int v847; // r10d
  int v848; // r11d
  __int64 v849; // rdx
  unsigned int *v850; // r9
  void *v851; // rcx
  int v852; // eax
  size_t v853; // rdx
  int *v854; // r9
  int v855; // eax
  unsigned __int64 v856; // r9
  unsigned int v857; // r10d
  int v858; // r11d
  _DWORD *v859; // r9
  _QWORD *v860; // rax
  int v861; // eax
  int v862; // edx
  int v863; // r10d
  int v864; // ebx
  int *v865; // r9
  int v866; // eax
  unsigned __int64 v867; // r9
  unsigned int v868; // r10d
  _DWORD *v869; // r9
  __int64 v870; // r11
  void *v871; // rcx
  int v872; // eax
  int v873; // edx
  int *v874; // r9
  int v875; // eax
  unsigned __int64 v876; // r9
  unsigned int v877; // r10d
  int v878; // r11d
  _DWORD *v879; // r9
  _DWORD *v880; // rcx
  int v881; // eax
  int v882; // edx
  int *v883; // r9
  int v884; // eax
  unsigned __int64 v885; // r9
  unsigned int v886; // r10d
  int v887; // r11d
  _DWORD *v888; // r9
  _DWORD *v889; // rcx
  int v890; // eax
  unsigned int v891; // ecx
  int v892; // r10d
  int v893; // eax
  unsigned int v894; // r10d
  int v895; // r9d
  int v896; // eax
  int v897; // eax
  int v898; // r9d
  int v899; // eax
  int v900; // r9d
  int v901; // eax
  int v902; // r9d
  int v903; // eax
  int v904; // r9d
  int v905; // eax
  unsigned __int8 *v906; // r13
  unsigned int v907; // r14d
  int v908; // r15d
  unsigned int *v909; // r12
  int v910; // esi
  unsigned int v911; // eax
  unsigned int v912; // ebx
  HANDLE v913; // rax
  char *v914; // rax
  char *v915; // rbx
  __int64 v916; // rdx
  SIZE_T v917; // rcx
  HANDLE v918; // rax
  _QWORD *v919; // rdi
  int v920; // esi
  unsigned __int64 v921; // rsi
  _BYTE *v922; // rax
  char *v923; // r12
  unsigned __int8 v924; // dl
  unsigned __int64 i; // rcx
  int v926; // ebx
  unsigned __int8 *v927; // r11
  _BYTE *v928; // r14
  unsigned int v929; // r8d
  int v930; // r13d
  int v931; // r9d
  int v932; // ebx
  char v933; // r8
  int v934; // eax
  unsigned int v935; // ebx
  int v936; // eax
  int v937; // eax
  unsigned __int64 v938; // r15
  int v939; // edi
  unsigned __int8 *v940; // r12
  _BYTE *v941; // r14
  int v942; // r11d
  int v943; // r10d
  int v944; // eax
  int v945; // r11d
  int v946; // r10d
  int v947; // ebx
  unsigned int v948; // r9d
  int v949; // ebx
  int v950; // r9d
  int v951; // ebx
  unsigned int v952; // r9d
  int v953; // ebx
  int v954; // r9d
  int v955; // ebx
  int v956; // r9d
  int v957; // ebx
  int v958; // r9d
  unsigned int v959; // ebx
  unsigned int v960; // r9d
  int v961; // ebx
  int v962; // r9d
  int v963; // ebx
  int v964; // r9d
  int v965; // ebx
  int v966; // r9d
  int v967; // ebx
  int v968; // r9d
  unsigned int v969; // ebx
  int v970; // r9d
  unsigned int v971; // esi
  HANDLE v972; // rax
  _DWORD *v973; // rax
  _DWORD *v974; // rbx
  HANDLE v975; // rax
  void *v976; // rax
  HANDLE v977; // rax
  _OWORD *v978; // rax
  HANDLE v979; // rax
  _QWORD *v980; // rax
  void *v981; // r14
  HANDLE v982; // rax
  void *v983; // r14
  HANDLE v984; // rax
  void *v985; // r14
  HANDLE v986; // rax
  HANDLE v987; // rax
  void *v988; // rbx
  HANDLE v989; // rax
  void *v990; // rbx
  HANDLE v991; // rax
  void *v992; // rbx
  HANDLE v993; // rax
  void *v994; // rbx
  HANDLE v995; // rax
  HANDLE v996; // rax
  const void **v997; // rdi
  int v998; // ecx
  int v999; // esi
  unsigned int v1000; // eax
  unsigned int v1001; // ebx
  HANDLE v1002; // rax
  _DWORD *v1003; // rax
  void *v1004; // rbx
  int v1005; // eax
  void *v1006; // rcx
  int v1007; // eax
  void *v1008; // rcx
  int v1009; // eax
  HANDLE v1010; // rax
  int v1011; // ebx
  int v1012; // eax
  int v1013; // ecx
  unsigned int v1014; // eax
  int v1015; // eax
  unsigned int v1016; // r9d
  unsigned int *v1017; // rcx
  unsigned int v1018; // edi
  int v1019; // r10d
  int v1020; // r10d
  SIZE_T v1021; // rax
  unsigned int *v1022; // rcx
  unsigned int v1023; // edi
  int v1024; // r9d
  int v1025; // r10d
  int v1026; // r10d
  SIZE_T v1027; // rax
  bool v1028; // zf
  int v1029; // ecx
  int v1030; // r11d
  unsigned int v1031; // eax
  unsigned int v1032; // ebx
  int v1033; // esi
  HANDLE v1034; // rax
  unsigned int *v1035; // rax
  signed int LastError; // eax
  unsigned int v1037; // edx
  FARPROC ProcAddress; // rax
  int v1039; // eax
  _QWORD *v1040; // rdi
  signed int v1041; // esi
  SIZE_T v1042; // r13
  unsigned __int64 v1043; // r14
  unsigned __int64 v1044; // r8
  unsigned __int64 v1045; // rax
  unsigned int v1046; // ecx
  SIZE_T v1047; // r10
  unsigned __int64 v1048; // r15
  unsigned int v1049; // eax
  unsigned int v1050; // r8d
  unsigned __int64 v1051; // rcx
  unsigned int v1052; // eax
  unsigned int v1053; // r9d
  SIZE_T v1054; // r12
  SIZE_T v1055; // r8
  unsigned int v1056; // eax
  unsigned int v1057; // ecx
  unsigned int v1058; // eax
  int v1059; // r8d
  HANDLE v1060; // rax
  _QWORD *v1061; // rax
  _QWORD *v1062; // rbx
  HANDLE v1063; // rax
  void *v1064; // rax
  HANDLE v1065; // rax
  size_t v1066; // r14
  void *v1067; // rax
  const void *v1068; // r14
  HANDLE v1069; // rax
  void *v1070; // rax
  void *v1071; // r14
  HANDLE v1072; // rax
  void *v1073; // r14
  HANDLE v1074; // rax
  void *v1075; // r14
  HANDLE v1076; // rax
  HANDLE v1077; // rax
  void *v1078; // rbx
  HANDLE v1079; // rax
  void *v1080; // rbx
  HANDLE v1081; // rax
  void *v1082; // rbx
  HANDLE v1083; // rax
  HANDLE v1084; // rax
  int v1085; // esi
  SIZE_T v1086; // rdi
  unsigned __int64 v1087; // r14
  DirectUI *v1088; // rax
  void *v1089; // rdx
  DirectUI *v1090; // r15
  unsigned __int8 *v1091; // r11
  DirectUI *v1092; // r12
  int v1093; // edi
  unsigned int v1094; // ebx
  int v1095; // r8d
  char v1096; // r9
  int v1097; // eax
  unsigned int v1098; // edi
  int v1099; // eax
  int v1100; // eax
  unsigned __int64 v1101; // r13
  unsigned __int8 *v1102; // r14
  int v1103; // r15d
  _BYTE *v1104; // r12
  int v1105; // r11d
  int v1106; // r10d
  int v1107; // eax
  int v1108; // r11d
  int v1109; // ebx
  unsigned int v1110; // r10d
  unsigned int v1111; // edi
  int v1112; // ebx
  unsigned int v1113; // edi
  int v1114; // ebx
  int v1115; // edi
  unsigned int v1116; // ebx
  int v1117; // edi
  int v1118; // ebx
  int v1119; // edi
  unsigned int v1120; // ebx
  int v1121; // edi
  int v1122; // ebx
  unsigned int v1123; // r9d
  int v1124; // ebx
  int v1125; // r9d
  int v1126; // ebx
  int v1127; // r9d
  unsigned int v1128; // r8d
  int v1129; // r9d
  int v1130; // r8d
  int v1131; // r9d
  unsigned int v1132; // r8d
  int v1133; // r9d
  int v1134; // ecx
  unsigned __int64 j; // rax
  DirectUI *v1136; // rbx
  int v1137; // edi
  HANDLE v1138; // rax
  int v1139; // r13d
  int v1140; // edx
  int v1141; // esi
  __int64 v1142; // rdx
  unsigned int v1143; // r11d
  SIZE_T v1144; // r14
  int v1145; // edx
  __int64 v1146; // r9
  void *v1147; // r10
  const void *v1148; // rbx
  void *v1149; // r15
  unsigned int v1150; // r12d
  SIZE_T v1151; // r9
  SIZE_T v1152; // r11
  int *v1153; // r9
  SIZE_T v1154; // r11
  int v1155; // eax
  unsigned __int64 v1156; // r9
  unsigned int v1157; // r10d
  HANDLE v1158; // rax
  void *v1159; // rbx
  HANDLE v1160; // rax
  _QWORD *v1161; // rdi
  void *v1162; // rbx
  HANDLE v1163; // rax
  void *v1164; // rbx
  HANDLE v1165; // rax
  void *v1166; // rbx
  HANDLE v1167; // rax
  HANDLE v1168; // rax
  void *v1169; // rbx
  HANDLE v1170; // rax
  void *v1171; // rbx
  HANDLE v1172; // rax
  _QWORD *v1173; // rdi
  void *v1174; // rbx
  HANDLE v1175; // rax
  void *v1176; // rbx
  HANDLE v1177; // rax
  void *v1178; // rbx
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  int v1183; // r9d
  int *v1184; // rax
  unsigned __int64 v1185; // rcx
  unsigned int v1186; // r10d
  int v1187; // eax
  int v1188; // r9d
  int v1189; // r9d
  _QWORD *v1190; // rax
  unsigned __int64 v1191; // rcx
  unsigned int v1192; // r10d
  int v1193; // eax
  int v1194; // r9d
  int v1195; // r9d
  _DWORD *v1196; // rax
  unsigned __int64 v1197; // rcx
  unsigned int v1198; // r10d
  int v1199; // r9d
  int v1200; // r10d
  const void *v1201; // rbx
  unsigned __int64 v1202; // rcx
  unsigned int v1203; // r11d
  int v1204; // r9d
  int v1205; // r9d
  _DWORD *v1206; // rax
  unsigned int *v1207; // rcx
  unsigned int v1208; // edi
  unsigned int v1209; // r10d
  unsigned int v1210; // r11d
  int v1211; // r9d
  int v1212; // r9d
  _DWORD *v1213; // rax
  int v1214; // ecx
  int *v1215; // r10
  unsigned __int64 v1216; // r10
  int v1217; // eax
  unsigned int v1218; // r9d
  int v1219; // r11d
  int v1220; // ebx
  _DWORD *v1221; // r10
  void *v1222; // rcx
  unsigned int v1223; // r11d
  int *v1224; // r10
  unsigned __int64 v1225; // r10
  int v1226; // eax
  unsigned int v1227; // r9d
  int v1228; // r11d
  int v1229; // ebx
  unsigned int *v1230; // r10
  void *v1231; // rcx
  unsigned int v1232; // r11d
  int *v1233; // r10
  unsigned __int64 v1234; // r10
  int v1235; // eax
  unsigned int v1236; // r9d
  int v1237; // r11d
  _DWORD *v1238; // r10
  _QWORD *v1239; // rax
  unsigned int v1240; // ecx
  unsigned int v1241; // r9d
  unsigned __int8 *v1242; // rbx
  unsigned int v1243; // r15d
  int v1244; // r13d
  unsigned __int8 *v1245; // r12
  int v1246; // edi
  unsigned int v1247; // eax
  unsigned int v1248; // ebx
  HANDLE v1249; // rax
  char *v1250; // rax
  char *v1251; // rbx
  __int64 v1252; // rdx
  SIZE_T v1253; // rcx
  HANDLE v1254; // rax
  int v1255; // edi
  _QWORD *v1256; // r14
  int v1257; // edi
  SIZE_T v1258; // rdi
  _BYTE *v1259; // rax
  char *v1260; // r13
  unsigned __int8 v1261; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v1263; // r15
  int v1264; // ebx
  _BYTE *v1265; // r11
  unsigned int v1266; // r8d
  int v1267; // r9d
  int v1268; // ebx
  int v1269; // r12d
  char v1270; // r8
  int v1271; // eax
  unsigned int v1272; // ebx
  int v1273; // eax
  int v1274; // eax
  SIZE_T v1275; // r12
  int v1276; // r14d
  _BYTE *v1277; // rdi
  int v1278; // r13d
  unsigned __int8 *v1279; // r15
  int v1280; // r11d
  int v1281; // r10d
  int v1282; // eax
  int v1283; // r11d
  int v1284; // r10d
  int v1285; // ebx
  unsigned int v1286; // r9d
  int v1287; // ebx
  int v1288; // r9d
  int v1289; // ebx
  unsigned int v1290; // r9d
  int v1291; // ebx
  int v1292; // r9d
  int v1293; // ebx
  int v1294; // r9d
  int v1295; // ebx
  int v1296; // r9d
  unsigned int v1297; // ebx
  unsigned int v1298; // r9d
  int v1299; // ebx
  int v1300; // r9d
  int v1301; // ebx
  int v1302; // r9d
  int v1303; // ebx
  int v1304; // r9d
  int v1305; // ebx
  int v1306; // r9d
  unsigned int v1307; // ebx
  int v1308; // r9d
  unsigned int v1309; // edi
  HANDLE v1310; // rax
  _DWORD *v1311; // rax
  _DWORD *v1312; // rbx
  HANDLE v1313; // rax
  void *v1314; // rax
  HANDLE v1315; // rax
  _OWORD *v1316; // rax
  HANDLE v1317; // rax
  _QWORD *v1318; // rax
  void *v1319; // r15
  HANDLE v1320; // rax
  void *v1321; // r15
  HANDLE v1322; // rax
  void *v1323; // r15
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  void *v1326; // rbx
  HANDLE v1327; // rax
  void *v1328; // rbx
  HANDLE v1329; // rax
  void *v1330; // rbx
  HANDLE v1331; // rax
  void *v1332; // rbx
  HANDLE v1333; // rax
  HANDLE v1334; // rax
  const void **v1335; // r14
  int v1336; // edi
  unsigned int v1337; // eax
  unsigned int v1338; // ebx
  HANDLE v1339; // rax
  _DWORD *v1340; // rax
  void *v1341; // rbx
  int v1342; // eax
  SIZE_T v1343; // rcx
  int v1344; // eax
  SIZE_T v1345; // rcx
  int v1346; // eax
  HANDLE v1347; // rax
  int v1348; // ebx
  int v1349; // eax
  int v1350; // ecx
  unsigned int v1351; // eax
  int v1352; // eax
  unsigned int v1353; // r9d
  unsigned int *v1354; // rcx
  unsigned int v1355; // r14d
  int v1356; // r10d
  int v1357; // r10d
  SIZE_T v1358; // rax
  unsigned int v1359; // ebx
  int v1360; // edi
  HANDLE v1361; // rax
  unsigned __int8 *v1362; // rax
  unsigned int *v1363; // rcx
  unsigned int v1364; // r14d
  int v1365; // r9d
  int v1366; // r10d
  int v1367; // r10d
  SIZE_T v1368; // rax
  int v1369; // r11d
  unsigned int v1370; // eax
  signed int v1371; // eax
  unsigned int v1372; // edx
  FARPROC v1373; // rax
  int v1374; // eax
  _QWORD *v1375; // r14
  signed int v1376; // edi
  SIZE_T v1377; // r10
  unsigned __int64 v1378; // r15
  unsigned __int64 v1379; // r8
  unsigned int v1380; // ecx
  unsigned int v1381; // r11d
  unsigned __int64 v1382; // r12
  unsigned int v1383; // eax
  unsigned int v1384; // r8d
  unsigned __int64 v1385; // rcx
  unsigned __int64 v1386; // rax
  unsigned int v1387; // eax
  unsigned int v1388; // r9d
  SIZE_T v1389; // r13
  SIZE_T v1390; // r8
  unsigned int v1391; // eax
  unsigned int v1392; // ecx
  unsigned int v1393; // eax
  int v1394; // r8d
  HANDLE v1395; // rax
  _QWORD *v1396; // rax
  _QWORD *v1397; // rbx
  HANDLE v1398; // rax
  void *v1399; // rax
  HANDLE v1400; // rax
  size_t v1401; // r15
  void *v1402; // rax
  const void *v1403; // r12
  HANDLE v1404; // rax
  void *v1405; // rax
  void *v1406; // r15
  HANDLE v1407; // rax
  void *v1408; // r15
  HANDLE v1409; // rax
  void *v1410; // r15
  HANDLE v1411; // rax
  HANDLE v1412; // rax
  void *v1413; // rbx
  HANDLE v1414; // rax
  void *v1415; // rbx
  HANDLE v1416; // rax
  void *v1417; // rbx
  HANDLE v1418; // rax
  HANDLE v1419; // rax
  DirectUI *v1420; // rbx
  int v1421; // edi
  SIZE_T v1422; // r14
  __int64 v1423; // r15
  SIZE_T v1424; // r15
  DirectUI *v1425; // rax
  unsigned __int64 v1426; // rdx
  DirectUI *v1427; // r12
  unsigned __int8 *v1428; // r10
  DirectUI *v1429; // r9
  int v1430; // r8d
  unsigned int v1431; // r14d
  int v1432; // r13d
  int v1433; // r11d
  char v1434; // bl
  int v1435; // eax
  unsigned int v1436; // r14d
  unsigned int v1437; // ebx
  int v1438; // eax
  int v1439; // eax
  int v1440; // r14d
  SIZE_T v1441; // rax
  unsigned int v1442; // edi
  _BYTE *v1443; // r12
  unsigned __int8 *v1444; // r15
  SIZE_T v1445; // rdx
  int v1446; // r11d
  int v1447; // r10d
  int v1448; // eax
  int v1449; // r11d
  int v1450; // ebx
  int v1451; // r10d
  unsigned int v1452; // r14d
  int v1453; // ebx
  unsigned int v1454; // r14d
  int v1455; // ebx
  int v1456; // r14d
  unsigned int v1457; // ebx
  int v1458; // r14d
  int v1459; // ebx
  int v1460; // r14d
  unsigned int v1461; // ebx
  int v1462; // r14d
  int v1463; // ebx
  unsigned int v1464; // r9d
  int v1465; // ebx
  int v1466; // r9d
  int v1467; // ebx
  int v1468; // r9d
  unsigned int v1469; // r8d
  int v1470; // r9d
  int v1471; // r8d
  int v1472; // r9d
  unsigned int v1473; // r8d
  int v1474; // r9d
  int v1475; // ecx
  SIZE_T n; // rax
  int v1477; // r14d
  HANDLE v1478; // rax
  int v1479; // edx
  int v1480; // edi
  __int64 v1481; // rdx
  unsigned int v1482; // r11d
  SIZE_T v1483; // r15
  int v1484; // edx
  __int64 v1485; // r9
  void *v1486; // r10
  const void *v1487; // rbx
  void *v1488; // r12
  unsigned int v1489; // r13d
  SIZE_T v1490; // r9
  SIZE_T v1491; // r11
  int *v1492; // r9
  SIZE_T v1493; // r11
  int v1494; // eax
  unsigned __int64 v1495; // r9
  unsigned int v1496; // r10d
  HANDLE v1497; // rax
  void *v1498; // r14
  HANDLE v1499; // rax
  _QWORD *v1500; // r14
  void *v1501; // rbx
  HANDLE v1502; // rax
  void *v1503; // rbx
  HANDLE v1504; // rax
  void *v1505; // rbx
  HANDLE v1506; // rax
  HANDLE v1507; // rax
  void *v1508; // rbx
  HANDLE v1509; // rax
  void *v1510; // rbx
  HANDLE v1511; // rax
  _QWORD *v1512; // r14
  void *v1513; // rbx
  HANDLE v1514; // rax
  void *v1515; // rbx
  HANDLE v1516; // rax
  void *v1517; // rbx
  HANDLE v1518; // rax
  HANDLE v1519; // rax
  void *v1520; // rbx
  HANDLE v1521; // rax
  unsigned int *v1522; // rbx
  unsigned int v1523; // r9d
  int v1524; // r10d
  __int64 v1525; // r11
  int *v1526; // rax
  int v1527; // r9d
  int v1528; // r9d
  _QWORD *v1529; // rax
  void *v1530; // rbx
  HANDLE v1531; // rax
  void *v1532; // rbx
  HANDLE v1533; // rax
  HANDLE v1534; // rax
  HANDLE v1535; // rax
  int v1536; // ebx
  char v1537; // bl
  DWORD v1538; // eax
  CFilePropSheetPage *v1539; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v1542; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v1543; // [rsp+48h] [rbp-C0h]
  SIZE_T jj; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T m; // [rsp+58h] [rbp-B0h] BYREF
  size_t v1546; // [rsp+60h] [rbp-A8h] BYREF
  int v1547; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v1548; // [rsp+6Ch] [rbp-9Ch]
  size_t v1549; // [rsp+70h] [rbp-98h] BYREF
  size_t v1550; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h]
  size_t v1552; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v1553; // [rsp+90h] [rbp-78h]
  void *v1554; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v1555; // [rsp+A0h] [rbp-68h] BYREF
  void *v1556; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v1557; // [rsp+B0h] [rbp-58h] BYREF
  int v1558; // [rsp+B8h] [rbp-50h]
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
  unsigned int v1570; // [rsp+E8h] [rbp-20h]
  int v1571; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1572; // [rsp+F0h] [rbp-18h]
  unsigned int v1573; // [rsp+F4h] [rbp-14h]
  size_t v1574; // [rsp+F8h] [rbp-10h] BYREF
  void *v1575; // [rsp+100h] [rbp-8h]
  size_t v1576; // [rsp+108h] [rbp+0h] BYREF
  void *v1577; // [rsp+110h] [rbp+8h]
  LPVOID v1578; // [rsp+118h] [rbp+10h] BYREF
  size_t pcchLength; // [rsp+120h] [rbp+18h] BYREF
  SIZE_T v1580; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v1581; // [rsp+130h] [rbp+28h]
  unsigned int v1582; // [rsp+134h] [rbp+2Ch]
  unsigned int v1583; // [rsp+138h] [rbp+30h]
  unsigned int v1584; // [rsp+13Ch] [rbp+34h]
  int v1585; // [rsp+140h] [rbp+38h]
  LPVOID v1586; // [rsp+148h] [rbp+40h]
  LPVOID v1587; // [rsp+150h] [rbp+48h]
  int v1588; // [rsp+158h] [rbp+50h]
  unsigned int v1589; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1590; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1591; // [rsp+164h] [rbp+5Ch] BYREF
  int v1592; // [rsp+168h] [rbp+60h]
  unsigned int v1593; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v1594; // [rsp+170h] [rbp+68h] BYREF
  int v1595; // [rsp+174h] [rbp+6Ch]
  unsigned int v1596; // [rsp+178h] [rbp+70h]
  unsigned int v1597; // [rsp+17Ch] [rbp+74h]
  unsigned int v1598; // [rsp+180h] [rbp+78h]
  unsigned int v1599; // [rsp+184h] [rbp+7Ch]
  unsigned __int64 v1600; // [rsp+188h] [rbp+80h]
  LPVOID v1601; // [rsp+190h] [rbp+88h]
  unsigned __int64 v1602; // [rsp+198h] [rbp+90h]
  LPVOID v1603; // [rsp+1A0h] [rbp+98h]
  int v1604; // [rsp+1A8h] [rbp+A0h]
  int v1605; // [rsp+1ACh] [rbp+A4h]
  int v1606; // [rsp+1B0h] [rbp+A8h]
  int v1607; // [rsp+1B4h] [rbp+ACh]
  unsigned int v1608; // [rsp+1B8h] [rbp+B0h] BYREF
  int v1609; // [rsp+1BCh] [rbp+B4h]
  int v1610; // [rsp+1C0h] [rbp+B8h]
  int v1611; // [rsp+1C4h] [rbp+BCh]
  int v1612; // [rsp+1C8h] [rbp+C0h]
  int v1613; // [rsp+1D0h] [rbp+C8h]
  int v1614; // [rsp+1D8h] [rbp+D0h]
  int v1615; // [rsp+1E0h] [rbp+D8h]
  int v1616; // [rsp+1E4h] [rbp+DCh]
  int v1617; // [rsp+1E8h] [rbp+E0h]
  int v1618; // [rsp+1ECh] [rbp+E4h]
  int v1619; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1620; // [rsp+1F4h] [rbp+ECh] BYREF
  int v1621; // [rsp+1F8h] [rbp+F0h]
  int v1622; // [rsp+1FCh] [rbp+F4h]
  int v1623; // [rsp+200h] [rbp+F8h]
  unsigned int v1624; // [rsp+204h] [rbp+FCh] BYREF
  int v1625; // [rsp+208h] [rbp+100h]
  int v1626; // [rsp+20Ch] [rbp+104h]
  unsigned int v1627; // [rsp+210h] [rbp+108h]
  int v1628; // [rsp+214h] [rbp+10Ch]
  int v1629; // [rsp+218h] [rbp+110h]
  int v1630; // [rsp+21Ch] [rbp+114h]
  int v1631; // [rsp+220h] [rbp+118h]
  unsigned int v1632; // [rsp+224h] [rbp+11Ch] BYREF
  int v1633; // [rsp+228h] [rbp+120h]
  DirectUI *v1634; // [rsp+230h] [rbp+128h]
  DirectUI *v1635; // [rsp+238h] [rbp+130h]
  DirectUI *v1636; // [rsp+240h] [rbp+138h]
  DirectUI *v1637; // [rsp+248h] [rbp+140h]
  unsigned int v1638; // [rsp+250h] [rbp+148h]
  int v1639; // [rsp+254h] [rbp+14Ch]
  unsigned int v1640; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v1641; // [rsp+25Ch] [rbp+154h]
  unsigned int v1642; // [rsp+260h] [rbp+158h]
  unsigned int v1643; // [rsp+264h] [rbp+15Ch]
  int v1644; // [rsp+268h] [rbp+160h]
  unsigned int v1645; // [rsp+26Ch] [rbp+164h] BYREF
  unsigned __int64 v1646; // [rsp+270h] [rbp+168h]
  LPVOID v1647; // [rsp+278h] [rbp+170h]
  unsigned int v1648; // [rsp+280h] [rbp+178h]
  unsigned int v1649; // [rsp+284h] [rbp+17Ch]
  int v1650; // [rsp+288h] [rbp+180h]
  unsigned int v1651; // [rsp+28Ch] [rbp+184h] BYREF
  unsigned int v1652; // [rsp+290h] [rbp+188h]
  unsigned int v1653; // [rsp+294h] [rbp+18Ch]
  unsigned int v1654; // [rsp+298h] [rbp+190h]
  int v1655; // [rsp+29Ch] [rbp+194h]
  int v1656; // [rsp+2A0h] [rbp+198h]
  int v1657; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1658; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1659; // [rsp+2ACh] [rbp+1A4h]
  unsigned __int64 v1660; // [rsp+2B0h] [rbp+1A8h]
  LPVOID v1661; // [rsp+2B8h] [rbp+1B0h]
  LPVOID v1662; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v1663; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1664; // [rsp+2D0h] [rbp+1C8h]
  LPVOID v1665; // [rsp+2D8h] [rbp+1D0h]
  CFilePropSheetPage *v1666; // [rsp+2E0h] [rbp+1D8h]
  int v1667; // [rsp+2E8h] [rbp+1E0h]
  int v1668; // [rsp+2ECh] [rbp+1E4h]
  int v1669; // [rsp+2F0h] [rbp+1E8h]
  int v1670; // [rsp+2F4h] [rbp+1ECh]
  int v1671; // [rsp+2F8h] [rbp+1F0h]
  int v1672; // [rsp+300h] [rbp+1F8h]
  int v1673; // [rsp+308h] [rbp+200h]
  int v1674; // [rsp+30Ch] [rbp+204h]
  int v1675; // [rsp+310h] [rbp+208h]
  int v1676; // [rsp+314h] [rbp+20Ch]
  int v1677; // [rsp+318h] [rbp+210h]
  int v1678; // [rsp+31Ch] [rbp+214h]
  unsigned int v1679; // [rsp+320h] [rbp+218h]
  int VolumeFlags; // [rsp+324h] [rbp+21Ch]
  int v1681; // [rsp+328h] [rbp+220h]
  int v1682; // [rsp+330h] [rbp+228h]
  int v1683; // [rsp+338h] [rbp+230h]
  int v1684; // [rsp+33Ch] [rbp+234h]
  unsigned int v1685; // [rsp+340h] [rbp+238h]
  int v1686; // [rsp+344h] [rbp+23Ch]
  int v1687; // [rsp+348h] [rbp+240h]
  int v1688; // [rsp+34Ch] [rbp+244h]
  int v1689; // [rsp+350h] [rbp+248h]
  int v1690; // [rsp+354h] [rbp+24Ch]
  int v1691; // [rsp+358h] [rbp+250h]
  int v1692; // [rsp+35Ch] [rbp+254h]
  int v1693; // [rsp+360h] [rbp+258h]
  int v1694; // [rsp+368h] [rbp+260h]
  int v1695; // [rsp+370h] [rbp+268h]
  LPVOID v1696; // [rsp+378h] [rbp+270h]
  int v1697; // [rsp+380h] [rbp+278h]
  int v1698; // [rsp+384h] [rbp+27Ch]
  int v1699; // [rsp+388h] [rbp+280h]
  LPVOID v1700; // [rsp+390h] [rbp+288h]
  int *v1701; // [rsp+398h] [rbp+290h] BYREF
  LPVOID v1702; // [rsp+3A0h] [rbp+298h]
  LPVOID v1703; // [rsp+3A8h] [rbp+2A0h]
  size_t v1704; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v1705; // [rsp+3B8h] [rbp+2B0h]
  int v1706; // [rsp+3BCh] [rbp+2B4h]
  unsigned int v1707; // [rsp+3C0h] [rbp+2B8h]
  int v1708; // [rsp+3C8h] [rbp+2C0h]
  int v1709; // [rsp+3D0h] [rbp+2C8h]
  int v1710; // [rsp+3D8h] [rbp+2D0h]
  int v1711; // [rsp+3DCh] [rbp+2D4h]
  unsigned int v1712; // [rsp+3E0h] [rbp+2D8h]
  int v1713; // [rsp+3E4h] [rbp+2DCh]
  int v1714; // [rsp+3E8h] [rbp+2E0h]
  int v1715; // [rsp+3ECh] [rbp+2E4h]
  size_t v1716; // [rsp+3F0h] [rbp+2E8h]
  size_t v1717; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1718; // [rsp+400h] [rbp+2F8h]
  _QWORD *v1719; // [rsp+408h] [rbp+300h]
  SIZE_T v1720; // [rsp+410h] [rbp+308h]
  size_t v1721; // [rsp+418h] [rbp+310h]
  size_t v1722; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1723; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1724; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1725; // [rsp+438h] [rbp+330h]
  size_t v1726; // [rsp+440h] [rbp+338h]
  size_t v1727; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1728; // [rsp+450h] [rbp+348h]
  size_t Size; // [rsp+458h] [rbp+350h]
  size_t v1730; // [rsp+460h] [rbp+358h]
  unsigned __int64 v1731; // [rsp+468h] [rbp+360h]
  unsigned __int64 v1732; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1733; // [rsp+478h] [rbp+370h]
  unsigned int v1734; // [rsp+480h] [rbp+378h]
  SIZE_T v1735; // [rsp+488h] [rbp+380h]
  __int64 *v1736; // [rsp+490h] [rbp+388h]
  __int64 v1737; // [rsp+498h] [rbp+390h]
  _OWORD *v1738; // [rsp+4A0h] [rbp+398h]
  __int64 v1739; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1740; // [rsp+4B0h] [rbp+3A8h]
  SIZE_T v1741; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  int *v1743; // [rsp+4C8h] [rbp+3C0h]
  _QWORD *v1744; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v1745; // [rsp+4D8h] [rbp+3D0h]
  const void *v1746; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1747; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1748; // [rsp+4F0h] [rbp+3E8h]
  __int64 v1749; // [rsp+4F8h] [rbp+3F0h]
  void *v1750; // [rsp+500h] [rbp+3F8h]
  void *v1751; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1752; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1753; // [rsp+518h] [rbp+410h]
  SIZE_T v1754; // [rsp+520h] [rbp+418h]
  __int64 *v1755; // [rsp+528h] [rbp+420h]
  __int64 v1756; // [rsp+530h] [rbp+428h]
  _OWORD *v1757; // [rsp+538h] [rbp+430h]
  __int64 v1758; // [rsp+540h] [rbp+438h]
  SIZE_T v1759; // [rsp+548h] [rbp+440h]
  SIZE_T v1760; // [rsp+550h] [rbp+448h]
  HMODULE hModule; // [rsp+558h] [rbp+450h] BYREF
  void *v1762; // [rsp+560h] [rbp+458h]
  void *v1763; // [rsp+568h] [rbp+460h]
  unsigned __int64 v1764; // [rsp+570h] [rbp+468h]
  SIZE_T v1765; // [rsp+578h] [rbp+470h]
  __int64 *v1766; // [rsp+580h] [rbp+478h]
  __int64 v1767; // [rsp+588h] [rbp+480h]
  unsigned __int8 *v1768; // [rsp+590h] [rbp+488h]
  __int64 v1769; // [rsp+598h] [rbp+490h]
  unsigned int *v1770; // [rsp+5A0h] [rbp+498h]
  unsigned int *v1771; // [rsp+5A8h] [rbp+4A0h]
  HMODULE v1772; // [rsp+5B0h] [rbp+4A8h] BYREF
  int *v1773; // [rsp+5B8h] [rbp+4B0h]
  _QWORD *v1774; // [rsp+5C0h] [rbp+4B8h]
  _DWORD *v1775; // [rsp+5C8h] [rbp+4C0h]
  const void *v1776; // [rsp+5D0h] [rbp+4C8h]
  _DWORD *v1777; // [rsp+5D8h] [rbp+4D0h]
  _DWORD *v1778; // [rsp+5E0h] [rbp+4D8h]
  __int64 v1779; // [rsp+5E8h] [rbp+4E0h]
  void *v1780; // [rsp+5F0h] [rbp+4E8h]
  void *v1781; // [rsp+5F8h] [rbp+4F0h]
  unsigned __int64 v1782; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1783; // [rsp+608h] [rbp+500h]
  SIZE_T v1784; // [rsp+610h] [rbp+508h]
  __int64 *v1785; // [rsp+618h] [rbp+510h]
  __int64 v1786; // [rsp+620h] [rbp+518h]
  unsigned __int8 *v1787; // [rsp+628h] [rbp+520h]
  __int64 v1788; // [rsp+630h] [rbp+528h]
  unsigned int *v1789; // [rsp+638h] [rbp+530h]
  unsigned int *v1790; // [rsp+640h] [rbp+538h]
  HMODULE v1791; // [rsp+648h] [rbp+540h] BYREF
  int v1792; // [rsp+650h] [rbp+548h]
  int v1793; // [rsp+654h] [rbp+54Ch]
  unsigned int v1794; // [rsp+658h] [rbp+550h]
  int v1795; // [rsp+65Ch] [rbp+554h]
  int v1796; // [rsp+660h] [rbp+558h]
  void *Src; // [rsp+668h] [rbp+560h]
  void *v1798; // [rsp+670h] [rbp+568h]
  unsigned __int64 v1799; // [rsp+678h] [rbp+570h]
  _QWORD v1800[2]; // [rsp+680h] [rbp+578h] BYREF
  int v1801; // [rsp+690h] [rbp+588h]
  unsigned int v1802; // [rsp+694h] [rbp+58Ch]
  int v1803; // [rsp+698h] [rbp+590h]
  _QWORD v1804[2]; // [rsp+6A0h] [rbp+598h] BYREF
  int v1805; // [rsp+6B0h] [rbp+5A8h]
  unsigned __int64 v1806; // [rsp+6B4h] [rbp+5ACh]
  _QWORD v1807[2]; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1808; // [rsp+6D0h] [rbp+5C8h]
  unsigned int v1809; // [rsp+6D4h] [rbp+5CCh]
  int v1810; // [rsp+6D8h] [rbp+5D0h]
  _QWORD v1811[2]; // [rsp+6E0h] [rbp+5D8h] BYREF
  int v1812; // [rsp+6F0h] [rbp+5E8h]
  unsigned int v1813; // [rsp+6F4h] [rbp+5ECh]
  int v1814; // [rsp+6F8h] [rbp+5F0h]
  __int64 v1815; // [rsp+700h] [rbp+5F8h]
  int *v1816; // [rsp+708h] [rbp+600h]
  _QWORD *v1817; // [rsp+710h] [rbp+608h]
  __int64 v1818; // [rsp+718h] [rbp+610h]
  int *v1819; // [rsp+720h] [rbp+618h]
  _QWORD *v1820; // [rsp+728h] [rbp+620h]
  WCHAR szVolumeName; // [rsp+738h] [rbp+630h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1666 = this;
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
      v1590 = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v8, 0, 0LL, 0, &v1590) >= 0 && (v1590 & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v10 = (char *)&pszPath;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v11 = &pszPath;
      if ( *v3 )
        v11 = *v3;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v11, &szVolumeName, v9) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2) )
      {
        v12 = &pszPath;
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
    v1656 = 0;
    v1657 = 0;
    v1701 = 0LL;
    v1644 = 0;
    v1557 = 0LL;
    v1621 = 0;
    v1643 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1557, (__int64)v13);
    v1590 = -1;
    v14 = 0LL;
    v1580 = v1557;
    v15 = -1073741801;
    v16 = -2147024882;
    if ( !v1557 )
    {
      v15 = -2147024882;
LABEL_1035:
      v753 = v1612;
      goto LABEL_1036;
    }
    Src = &unk_1805EC690;
    v17 = 0LL;
    v1550 = 0LL;
    lpMem = 0LL;
    v1639 = 0;
    v1600 = 0LL;
    v1601 = 0LL;
    v1605 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v19 )
    {
LABEL_47:
      v34 = lpMem;
      v1550 = 0LL;
      if ( lpMem )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v34);
        lpMem = 0LL;
      }
      v36 = v1601;
      v1600 = 0LL;
      if ( v1601 )
      {
        v37 = GetProcessHeap();
        HeapFree(v37, 0, v36);
        v1601 = 0LL;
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
        goto LABEL_1035;
      if ( !v1621 )
      {
LABEL_1033:
        v753 = v1644;
        v1734 = v1643;
        v1557 = 0LL;
        v1701 = (int *)v1580;
LABEL_1036:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1557);
        if ( v15 >= 0 && v753 == 4 )
          v1656 = *v1701;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1701);
        v1704 = 0LL;
        v1655 = 0;
        v1578 = 0LL;
        v1633 = 0;
        v1654 = 0;
        v754 = LocalAlloc(0x40u, 4uLL);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1578, (__int64)v754);
        pcchLength = (size_t)v1578;
        if ( !v1578 )
          goto LABEL_2083;
        v1650 = 0;
        v1552 = 0LL;
        v1553 = 0LL;
        v755 = 0LL;
        v1602 = 0LL;
        v756 = 0LL;
        v1603 = 0LL;
        v1762 = &unk_1805EC690;
        v1604 = 0;
        v1721 = 160LL;
        v757 = GetProcessHeap();
        v758 = HeapAlloc(v757, 8u, 0xA0uLL);
        v759 = 0LL;
        v760 = (unsigned __int8 *)v758;
        if ( !v758 )
        {
          v16 = -1073741801;
          goto LABEL_1064;
        }
        memcpy_0(v758, v1762, v1721);
        v761 = (unsigned int)v1721;
        v755 = v760;
        v1543 = v760;
        v1722 = 8LL;
        v1763 = &unk_1805EC5E0;
        v762 = GetProcessHeap();
        v763 = HeapAlloc(v762, 8u, 8uLL);
        v759 = 0LL;
        v764 = v763;
        if ( !v763 )
        {
          v16 = -1073741801;
          goto LABEL_1064;
        }
        memcpy_0(v763, v1763, v1722);
        v765 = v1722;
        v756 = v764;
        m = (SIZE_T)v764;
        v1725 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v766 = RtlUIntAdd(4u, 4, &v1542);
        v767 = v1585;
        v16 = v766;
        if ( v766 >= 0 )
          v767 = (int)v1542;
        v1585 = v767;
        if ( v766 < 0 )
          goto LABEL_1062;
        v768 = RtlUIntAdd(0, v767, &dwBytes);
        v16 = v768 | 0x10000000;
        if ( v768 < 0 )
          goto LABEL_1062;
        v769 = RtlUIntAdd(4u, v761, &v1542);
        v16 = v769;
        if ( v769 >= 0 )
          v770 = (int)v1542;
        v1585 = v770;
        if ( v769 < 0 )
          goto LABEL_1062;
        v771 = RtlUIntAdd(dwBytes, v770, &dwBytes);
        v16 = v772 | v771;
        if ( (v772 | v771) < 0 )
          goto LABEL_1062;
        v773 = RtlUIntAdd(4u, v765, &v1542);
        v16 = v773;
        if ( v773 >= 0 )
          v774 = (int)v1542;
        v1585 = v774;
        if ( v773 < 0 )
          goto LABEL_1062;
        v775 = RtlUIntAdd(dwBytes, v774, &dwBytes);
        v16 = v776 | v775;
        if ( (v776 | v775) < 0 )
          goto LABEL_1062;
        v777 = RtlUIntAdd(4u, 8, &v1542);
        v16 = v777;
        if ( v777 >= 0 )
          v778 = (int)v1542;
        v1585 = v778;
        if ( v777 < 0 )
          goto LABEL_1062;
        v779 = RtlUIntAdd(dwBytes, v778, &dwBytes);
        v16 = v781 | v779;
        if ( (v781 | v779) < 0 )
          goto LABEL_1062;
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v780, &v1555) < 0 )
        {
          v16 = -1073741762;
LABEL_1062:
          v759 = 0LL;
          goto LABEL_1063;
        }
        v814 = RtlUIntAdd(4u, 2 * ((int)v1555 + 1), &v1542);
        v16 = v814;
        if ( v814 >= 0 )
          v815 = (int)v1542;
        v1585 = v815;
        if ( v814 < 0 )
          goto LABEL_1062;
        v816 = RtlUIntAdd(dwBytes, v815, &dwBytes);
        v16 = v816 | 0x10000000;
        if ( v816 < 0 )
          goto LABEL_1062;
        v817 = RtlUIntAdd(4u, 4, &v1542);
        v16 = v817;
        if ( v817 >= 0 )
          v818 = (int)v1542;
        v1585 = v818;
        if ( v817 < 0 )
          goto LABEL_1062;
        v819 = RtlUIntAdd(dwBytes, v818, &dwBytes);
        v16 = v820 | v819;
        if ( (v820 | v819) < 0 )
          goto LABEL_1062;
        v821 = RtlUIntAdd(4u, 4, &v1542);
        v16 = v821;
        if ( v821 >= 0 )
          v822 = (int)v1542;
        v1585 = v822;
        if ( v821 < 0 )
          goto LABEL_1062;
        v823 = RtlUIntAdd(dwBytes, v822, &dwBytes);
        v16 = v824 | v823;
        if ( (v824 | v823) < 0 )
          goto LABEL_1062;
        HIDWORD(v1552) = dwBytes;
        v825 = dwBytes;
        v826 = GetProcessHeap();
        v827 = HeapAlloc(v826, 8u, v825);
        v759 = 0LL;
        if ( !v827 )
        {
          v16 = -1073741801;
          goto LABEL_1063;
        }
        v1553 = v827;
        LODWORD(v1552) = 0;
        v1708 = 0;
        v16 = RtlULongLongAdd((unsigned __int64)v827, 4LL, &v1556);
        if ( v16 >= 0 )
        {
          if ( v828 + 2 > (unsigned int *)((char *)v828 + HIDWORD(v1552)) )
          {
LABEL_1108:
            v16 = -1073741789;
            goto LABEL_1063;
          }
          v830 = v1556;
          *v828 = v829;
          *v830 = v1708;
          LODWORD(v1552) = v1552 + 1;
        }
        if ( v16 < 0 )
          goto LABEL_1063;
        if ( (_DWORD)v761 )
        {
          if ( v1553 == v759 )
          {
            v831 = RtlUIntAdd(v829, v761, &v1542);
            v832 = v1625;
            v16 = v831;
            if ( v831 >= 0 )
              v832 = (int)v1542;
            v1625 = v832;
            if ( v831 >= 0 )
            {
              v16 = RtlUIntAdd(HIDWORD(v1552), v832, (_DWORD *)&v1552 + 1);
              if ( v16 >= 0 )
              {
                LODWORD(v1552) = v1552 + 1;
                goto LABEL_1129;
              }
            }
          }
          else
          {
            v833 = (int *)v1553;
            v1546 = (size_t)v1553;
            if ( (unsigned int)v1552 <= (unsigned int)v759 )
            {
LABEL_1124:
              v16 = RtlULongLongAdd((unsigned __int64)v833, 4LL, &v1556);
              if ( v16 < 0 )
                goto LABEL_1128;
              if ( (char *)v838 + v761 + 4 > (char *)v1553 + HIDWORD(v1552) )
                goto LABEL_1108;
              v839 = v1556;
              *v838 = v761;
              memcpy_0(v839, v760, v761);
              LODWORD(v1552) = v1552 + 1;
            }
            else
            {
              while ( 1 )
              {
                v834 = RtlUIntAdd(4u, *v833, &v1542);
                v16 = v834;
                if ( v834 >= 0 )
                  v836 = (unsigned int)v1542;
                v1625 = v836;
                if ( v834 < 0 )
                  break;
                v16 = RtlULongLongAdd(v835, v836, &v1546);
                if ( v16 < 0 )
                  break;
                v833 = (int *)v1546;
                if ( v837 + 1 >= (unsigned int)v1552 )
                  goto LABEL_1124;
              }
            }
            v759 = 0LL;
          }
        }
        else
        {
          v16 = -1073741811;
        }
LABEL_1128:
        if ( v16 < 0 )
          goto LABEL_1063;
LABEL_1129:
        if ( v765 )
        {
          if ( v1553 == v759 )
          {
            v840 = 4LL;
            v841 = RtlUIntAdd(4u, v765, &v1542);
            v842 = v1626;
            v16 = v841;
            if ( v841 >= 0 )
              v842 = (int)v1542;
            v1626 = v842;
            if ( v841 >= 0 )
            {
              v16 = RtlUIntAdd(HIDWORD(v1552), v842, (_DWORD *)&v1552 + 1);
              if ( v16 >= 0 )
              {
                LODWORD(v1552) = v1552 + 1;
                goto LABEL_1152;
              }
            }
LABEL_1151:
            if ( v16 < 0 )
              goto LABEL_1063;
LABEL_1152:
            v1764 = v1725;
            if ( v1553 == v759 )
            {
              v852 = RtlUIntAdd(v840, 8, &v1542);
              v853 = v1627;
              v16 = v852;
              if ( v852 >= 0 )
                v853 = (unsigned int)v1542;
              v1627 = v853;
              if ( v852 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1552), v853, (_DWORD *)&v1552 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1552) = v1552 + 1;
                  goto LABEL_1169;
                }
              }
            }
            else
            {
              v854 = (int *)v1553;
              v1546 = (size_t)v1553;
              if ( (unsigned int)v1552 <= (unsigned int)v759 )
              {
LABEL_1164:
                v16 = RtlULongLongAdd((unsigned __int64)v854, v840, &v1556);
                if ( v16 >= 0 )
                {
                  if ( v859 + 3 > (_DWORD *)((char *)v1553 + HIDWORD(v1552)) )
                    goto LABEL_1108;
                  v860 = v1556;
                  *v859 = 8;
                  *v860 = v1764;
                  LODWORD(v1552) = v1552 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v855 = RtlUIntAdd(v840, *v854, &v1542);
                  v16 = v855;
                  if ( v855 >= 0 )
                    v857 = (unsigned int)v1542;
                  v1627 = v857;
                  if ( v855 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v856, v857, &v1546);
                  if ( v16 < 0 )
                    break;
                  v854 = (int *)v1546;
                  if ( v858 + 1 >= (unsigned int)v1552 )
                    goto LABEL_1164;
                }
                v759 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1063;
LABEL_1169:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v853, &v1546) < 0 )
            {
              v16 = -1073741762;
              goto LABEL_1063;
            }
            v16 = RtlULongLongAdd(v1546, 1LL, &v1546);
            if ( v16 >= 0 )
            {
              if ( 2 * (_DWORD)v1546 )
              {
                if ( v1553 == v759 )
                {
                  v861 = RtlUIntAdd(v840, 2 * (int)v1546, &v1542);
                  v862 = v1628;
                  v16 = v861;
                  if ( v861 >= 0 )
                    v862 = (int)v1542;
                  v1628 = v862;
                  if ( v861 >= 0 )
                  {
                    v16 = RtlUIntAdd(HIDWORD(v1552), v862, (_DWORD *)&v1552 + 1);
                    if ( v16 >= 0 )
                    {
                      LODWORD(v1552) = v1552 + 1;
                      v16 = v863;
                    }
                  }
                }
                else
                {
                  v864 = (int)v759;
                  v865 = (int *)v1553;
                  v1546 = (size_t)v1553;
                  if ( (unsigned int)v1552 <= (unsigned int)v759 )
                  {
LABEL_1185:
                    v16 = RtlULongLongAdd((unsigned __int64)v865, v840, &v1556);
                    if ( v16 >= 0 )
                    {
                      if ( (char *)v869 + v870 + 4 <= (char *)v1553 + HIDWORD(v1552) )
                      {
                        v871 = v1556;
                        *v869 = v870;
                        memcpy_0(v871, L"feclient-EfsEnabledBasic", (unsigned int)v870);
                        LODWORD(v1552) = v1552 + 1;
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
                      v866 = RtlUIntAdd(v840, *v865, &v1542);
                      v16 = v866;
                      if ( v866 >= 0 )
                        v868 = (unsigned int)v1542;
                      v1628 = v868;
                      if ( v866 < 0 )
                        break;
                      v16 = RtlULongLongAdd(v867, v868, &v1546);
                      if ( v16 < 0 )
                        break;
                      v865 = (int *)v1546;
                      if ( ++v864 >= (unsigned int)v1552 )
                        goto LABEL_1185;
                    }
                  }
                }
              }
              else
              {
                v16 = -1073741811;
              }
              v759 = 0LL;
            }
            if ( v16 < 0 )
            {
LABEL_1063:
              v755 = v760;
              goto LABEL_1064;
            }
            v1709 = v1633;
            if ( v1553 == v759 )
            {
              v872 = RtlUIntAdd(v840, v840, &v1542);
              v873 = v1629;
              v16 = v872;
              if ( v872 >= 0 )
                v873 = (int)v1542;
              v1629 = v873;
              if ( v872 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1552), v873, (_DWORD *)&v1552 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1552) = v1552 + 1;
                  goto LABEL_1209;
                }
              }
            }
            else
            {
              v874 = (int *)v1553;
              v1546 = (size_t)v1553;
              if ( (unsigned int)v1552 <= (unsigned int)v759 )
              {
LABEL_1204:
                v16 = RtlULongLongAdd((unsigned __int64)v874, v840, &v1556);
                if ( v16 >= 0 )
                {
                  if ( v879 + 2 > (_DWORD *)((char *)v1553 + HIDWORD(v1552)) )
                    goto LABEL_1108;
                  v880 = v1556;
                  *v879 = v840;
                  *v880 = v1709;
                  LODWORD(v1552) = v1552 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v875 = RtlUIntAdd(v840, *v874, &v1542);
                  v16 = v875;
                  if ( v875 >= 0 )
                    v877 = (unsigned int)v1542;
                  v1629 = v877;
                  if ( v875 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v876, v877, &v1546);
                  if ( v16 < 0 )
                    break;
                  v874 = (int *)v1546;
                  if ( v878 + 1 >= (unsigned int)v1552 )
                    goto LABEL_1204;
                }
                v759 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1063;
LABEL_1209:
            v1613 = v840;
            if ( v1553 == v759 )
            {
              v881 = RtlUIntAdd(v840, v840, &v1542);
              v882 = v1630;
              v16 = v881;
              if ( v881 >= 0 )
                v882 = (int)v1542;
              v1630 = v882;
              if ( v881 >= 0 )
              {
                v16 = RtlUIntAdd(HIDWORD(v1552), v882, (_DWORD *)&v1552 + 1);
                if ( v16 >= 0 )
                {
                  LODWORD(v1552) = v1552 + 1;
                  goto LABEL_1226;
                }
              }
            }
            else
            {
              v883 = (int *)v1553;
              v1546 = (size_t)v1553;
              if ( (unsigned int)v1552 <= (unsigned int)v759 )
              {
LABEL_1221:
                v16 = RtlULongLongAdd((unsigned __int64)v883, v840, &v1556);
                if ( v16 >= 0 )
                {
                  if ( v888 + 2 > (_DWORD *)((char *)v1553 + HIDWORD(v1552)) )
                    goto LABEL_1108;
                  v889 = v1556;
                  *v888 = v840;
                  *v889 = v1613;
                  LODWORD(v1552) = v1552 + 1;
                }
              }
              else
              {
                while ( 1 )
                {
                  v884 = RtlUIntAdd(v840, *v883, &v1542);
                  v16 = v884;
                  if ( v884 >= 0 )
                    v886 = (unsigned int)v1542;
                  v1630 = v886;
                  if ( v884 < 0 )
                    break;
                  v16 = RtlULongLongAdd(v885, v886, &v1546);
                  if ( v16 < 0 )
                    break;
                  v883 = (int *)v1546;
                  if ( v887 + 1 >= (unsigned int)v1552 )
                    goto LABEL_1221;
                }
                v759 = 0LL;
              }
            }
            if ( v16 < 0 )
              goto LABEL_1063;
LABEL_1226:
            v890 = RtlUIntAdd(v840, v840, &v1542);
            v892 = v1592;
            v16 = v890;
            if ( v890 >= 0 )
              v892 = (int)v1542;
            v1592 = v892;
            if ( v890 < 0 )
              goto LABEL_1251;
            LODWORD(dwBytes) = v892;
            v893 = RtlUIntAdd(v891, 8, &v1542);
            v895 = v894;
            v16 = v893;
            if ( v893 >= 0 )
              v895 = (int)v1542;
            v1592 = v895;
            if ( v893 < 0 )
            {
LABEL_1251:
              v759 = 0LL;
            }
            else
            {
              v896 = RtlUIntAdd(v894, v895, &dwBytes);
              v759 = 0LL;
              v16 = v896;
              if ( v896 >= 0 )
              {
                v897 = RtlUIntAdd(v840, v840, &v1542);
                v16 = v897;
                if ( v897 >= 0 )
                  v898 = (int)v1542;
                v1592 = v898;
                if ( v897 >= 0 )
                {
                  v16 = RtlUIntAdd(dwBytes, v898, &dwBytes);
                  if ( v16 >= 0 )
                  {
                    v899 = RtlUIntAdd(v840, v840, &v1542);
                    v16 = v899;
                    if ( v899 >= 0 )
                      v900 = (int)v1542;
                    v1592 = v900;
                    if ( v899 >= 0 )
                    {
                      v16 = RtlUIntAdd(dwBytes, v900, &dwBytes);
                      if ( v16 >= 0 )
                      {
                        v901 = RtlUIntAdd(v840, v840, &v1542);
                        v16 = v901;
                        if ( v901 >= 0 )
                          v902 = (int)v1542;
                        v1592 = v902;
                        if ( v901 >= 0 )
                        {
                          v16 = RtlUIntAdd(dwBytes, v902, &dwBytes);
                          if ( v16 >= 0 )
                          {
                            v903 = RtlUIntAdd(v840, v840, &v1542);
                            v16 = v903;
                            if ( v903 >= 0 )
                              v904 = (int)v1542;
                            v1592 = v904;
                            if ( v903 >= 0 )
                            {
                              v16 = RtlUIntAdd(dwBytes, v904, &dwBytes);
                              v905 = v1613;
                              if ( v16 >= 0 )
                                v905 = dwBytes;
LABEL_1253:
                              LODWORD(v1554) = v905;
                              if ( v16 < 0 )
                                goto LABEL_1063;
                              v906 = v759;
                              v1580 = (SIZE_T)v759;
                              v907 = (unsigned int)v759;
                              v1664 = v759;
                              v1546 = (size_t)v759;
                              v908 = (int)v759;
                              LODWORD(v1542) = (_DWORD)v759;
                              v909 = (unsigned int *)v759;
                              v1549 = (size_t)v759;
                              v1582 = (unsigned int)v759;
                              v1587 = v759;
                              v1586 = v759;
                              v1598 = (unsigned int)v759;
                              v1723 = __rdtsc();
                              v1591 = 8;
                              v910 = RtlUIntAdd(8u, SHIDWORD(v1552), &v1591);
                              if ( v910 >= 0 )
                              {
                                v911 = (v1591 + 7) & 0xFFFFFFF8;
                                if ( v911 >= v1591 )
                                {
                                  v1591 = (v1591 + 7) & 0xFFFFFFF8;
                                  v912 = v911;
                                  v913 = GetProcessHeap();
                                  v914 = (char *)HeapAlloc(v913, 8u, v912);
                                  v759 = 0LL;
                                  v915 = v914;
                                  if ( v914 )
                                  {
                                    *(_DWORD *)v914 = v1552;
                                    v1557 = (SIZE_T)v914;
                                    v910 = RtlULongLongAdd((unsigned __int64)v914, 4LL, &v1557);
                                    if ( v910 >= 0 )
                                    {
                                      v917 = v1557;
                                      *(_DWORD *)v1557 = HIDWORD(v1552);
                                      v910 = RtlULongLongAdd(v917, v916, &v1557);
                                      if ( v910 >= 0 )
                                      {
                                        *(_QWORD *)&v915[v1591 - 8] = v1723;
                                        memcpy_0((void *)v1557, v1553, HIDWORD(v1552));
                                        v907 = v1591;
                                        v759 = 0LL;
                                        v906 = (unsigned __int8 *)v915;
                                        v1580 = (SIZE_T)v915;
                                        v915 = 0LL;
                                      }
                                    }
                                    if ( v915 )
                                    {
                                      v918 = GetProcessHeap();
                                      HeapFree(v918, 0, v915);
                                      v759 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v910 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v910 = -1073741675;
                                }
                              }
                              v16 = v910 | 0x10000000;
                              if ( v16 >= 0 )
                              {
                                v1766 = (__int64 *)v759;
                                v919 = v759;
                                v1767 = (__int64)v759;
                                v1768 = v759;
                                v1769 = (__int64)v759;
                                v1702 = v759;
                                v1765 = (SIZE_T)v759;
                                v1555 = (SIZE_T)v759;
                                if ( v906 )
                                {
                                  v921 = v907;
                                  if ( v907
                                    && (jj = v907 + 8LL,
                                        v922 = DirectUI::HAlloc((DirectUI *)jj),
                                        v759 = 0LL,
                                        v1557 = (SIZE_T)v922,
                                        (v923 = v922) != 0LL) )
                                  {
                                    v924 = 0;
                                    for ( i = 0LL; i < v907; ++i )
                                      v924 ^= v906[i];
                                    v926 = -1;
                                    v1571 = 0;
                                    v1564 = -1;
                                    v1547 = 0;
                                    v927 = v906;
                                    v928 = v922;
                                    v929 = 0;
                                    v930 = 0;
                                    v931 = v921 & 7;
                                    if ( (v921 & 7) != 0 )
                                    {
                                      v932 = 0;
                                      v1547 = 0;
                                      v933 = 56;
                                      do
                                      {
                                        v934 = *v927;
                                        if ( (int)v759 >= 4 )
                                          v930 |= v934 << v933;
                                        else
                                          v932 |= v934 << (v933 - 32);
                                        LODWORD(v759) = (_DWORD)v759 + 1;
                                        v933 -= 8;
                                        ++v927;
                                      }
                                      while ( (int)v759 < v931 );
                                      v1547 = v932;
                                      v929 = v932 ^ 0xB17A307A;
                                      v935 = v930 ^ 0x42F6B18D;
                                      v1571 = v929;
                                      v1564 = v930 ^ 0x42F6B18D;
                                      v936 = 0;
                                      if ( (v921 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v936 >= 4 )
                                          {
                                            v935 = __ROL4__(v935, 8);
                                            *v928 = v935;
                                          }
                                          else
                                          {
                                            v929 = __ROL4__(v929, 8);
                                            *v928 = v929;
                                          }
                                          ++v936;
                                          ++v928;
                                        }
                                        while ( v936 < v931 );
                                        v929 = v1571;
                                        v935 = v1564;
                                      }
                                      v937 = v931 - 4;
                                      if ( v931 - 4 <= 0 )
                                      {
                                        v926 = 0;
                                        v1564 = 0;
                                        if ( v937 < 0 )
                                        {
                                          v929 = v929 >> (-8 * v937) << (-8 * v937);
                                          v1571 = v929;
                                        }
                                      }
                                      else
                                      {
                                        v926 = v935 >> (8 * (4 - v937)) << (8 * (4 - v937));
                                        v1564 = v926;
                                      }
                                    }
                                    v938 = v921 >> 3;
                                    if ( v921 >> 3 )
                                    {
                                      v939 = v1547;
                                      v940 = v927 + 2;
                                      v941 = v928 + 7;
                                      do
                                      {
                                        v942 = *(v940 - 1) | (*(v940 - 2) << 8);
                                        v943 = v940[2] << 8;
                                        v944 = *v940;
                                        v940 += 8;
                                        v945 = *(v940 - 7) | ((v944 | (v942 << 8)) << 8);
                                        v946 = *(v940 - 3) | ((*(v940 - 4) | ((*(v940 - 5) | v943) << 8)) << 8);
                                        v947 = v946 ^ v926;
                                        v948 = v929 ^ v945 ^ (v947 - 19032) ^ 0xC81ECB17;
                                        v949 = (__ROR4__(v948, 7) + 45493 * __ROR4__(v929 ^ v945 ^ (v947 - 19032), 15)) ^ v947;
                                        v950 = (51991 * __ROR4__(v949 - 1313519016, 9) - __ROR4__(v949, 10)) ^ v948;
                                        v951 = (__ROL4__(v950, 5) + 51230 * __ROL4__(v950 ^ 0xCB17, 4)) ^ v949;
                                        v952 = (-937506025 - (v951 ^ 0xB1B54A58)) ^ v950;
                                        v953 = (45493 * (v952 - 19032) - (v952 >> 6)) ^ v951;
                                        v954 = (19032 * (__ROR4__(v953, 15) ^ 0xCB17)) ^ v952;
                                        v955 = (51991 * (__ROR4__(~v954, 3) + 51230)) ^ v953;
                                        v956 = (v955 + 937486993) ^ v954;
                                        v957 = (45493 * (v956 ^ 0xC81E)) ^ __ROR4__(v956, 10) ^ v955;
                                        v958 = __ROR4__(v957, 3) ^ (51991 * __ROL4__(v957 ^ 0x4A58, 6)) ^ v956;
                                        v959 = (19032 * (__ROR4__(v958, 15) - 51230)) ^ v957;
                                        v960 = (v959 >> 15) ^ (19032 * __ROL4__(v959 - 51991, 3)) ^ (v959 >> 1) ^ (19032 * (v959 ^ 0xC81E)) ^ v958;
                                        v961 = (45493 * (v960 - 51991) - (v960 >> 13)) ^ v959;
                                        v962 = __ROR4__(v961, 11) ^ (51991 * __ROR4__(-1313519016 - v961, 9)) ^ v960;
                                        v963 = (v962 + 1313467786) ^ v961;
                                        v964 = (19032 * (v963 ^ 0xB1B5) - __ROR4__(v963, 7)) ^ v962;
                                        v965 = (45493 * __ROL4__(v964 ^ 0xC81E, 4) - __ROR4__(v964, 16)) ^ v963;
                                        v966 = (__ROR4__(v965, 4) + 51991 * __ROR4__(-1313519016 - v965, 10)) ^ v964;
                                        v967 = __ROR4__(v966, 9) ^ (51230 * __ROR4__(v966 + 1313519016, 4)) ^ v965;
                                        v968 = (19032 * __ROL4__(v967 ^ 0xC81ECB17, 8) - __ROL4__(v967, 2)) ^ v966;
                                        v969 = (45493 * __ROR4__(-937506025 - v968, 11) - __ROR4__(v968, 12)) ^ v967;
                                        v970 = (v969 >> 8) ^ (51991 * (v969 ^ 0xB1B5)) ^ v968;
                                        v1571 = v939 ^ v970;
                                        v939 = v945;
                                        v1564 = v930 ^ v970 ^ v969 ^ 0x79AB814F;
                                        v930 = v946;
                                        *(v941 - 4) = v1571;
                                        v1571 = __ROR4__(v1571, 8);
                                        *v941 = v1564;
                                        v941 += 8;
                                        v1564 = __ROR4__(v1564, 8);
                                        *(v941 - 13) = v1571;
                                        v1571 = __ROR4__(v1571, 8);
                                        *(v941 - 9) = v1564;
                                        v1564 = __ROR4__(v1564, 8);
                                        *(v941 - 14) = v1571;
                                        v1571 = __ROR4__(v1571, 8);
                                        *(v941 - 10) = v1564;
                                        v1564 = __ROR4__(v1564, 8);
                                        *(v941 - 15) = v1571;
                                        *(v941 - 11) = v1564;
                                        v929 = __ROR4__(v1571, 8);
                                        v926 = __ROR4__(v1564, 8);
                                        v1571 = v929;
                                        v1564 = v926;
                                        --v938;
                                      }
                                      while ( v938 );
                                      v919 = (_QWORD *)v1555;
                                      v923 = (char *)v1557;
                                    }
                                    *(_QWORD *)&v923[v921] = v924;
                                    v971 = jj;
                                    v1765 = jj;
                                    v1702 = v923;
                                    v1766 = &qword_1805EC5E8;
                                    v1767 = 8LL;
                                    v1768 = (unsigned __int8 *)xmmword_1805EC5F0;
                                    v1769 = 160LL;
                                    v972 = GetProcessHeap();
                                    v973 = HeapAlloc(v972, 8u, 0x30uLL);
                                    v759 = 0LL;
                                    v974 = v973;
                                    if ( v973 )
                                    {
                                      *v973 = v971;
                                      v975 = GetProcessHeap();
                                      v976 = HeapAlloc(v975, 8u, v971);
                                      v759 = 0LL;
                                      if ( !v976 )
                                        goto LABEL_1294;
                                      *((_QWORD *)v974 + 1) = v976;
                                      memcpy_0(v976, v923, v971);
                                      v974[4] = 160;
                                      v977 = GetProcessHeap();
                                      v978 = HeapAlloc(v977, 8u, 0xA0uLL);
                                      v759 = 0LL;
                                      if ( !v978 )
                                        goto LABEL_1294;
                                      *((_QWORD *)v974 + 3) = v978;
                                      *v978 = xmmword_1805EC5F0[0];
                                      v978[1] = xmmword_1805EC5F0[1];
                                      v978[2] = xmmword_1805EC5F0[2];
                                      v978[3] = xmmword_1805EC5F0[3];
                                      v978[4] = xmmword_1805EC5F0[4];
                                      v978[5] = xmmword_1805EC5F0[5];
                                      v978[6] = xmmword_1805EC5F0[6];
                                      v978[7] = xmmword_1805EC5F0[7];
                                      v978[8] = xmmword_1805EC5F0[8];
                                      v978[9] = xmmword_1805EC5F0[9];
                                      v974[8] = 8;
                                      v979 = GetProcessHeap();
                                      v980 = HeapAlloc(v979, 8u, 8uLL);
                                      v759 = 0LL;
                                      if ( v980 )
                                      {
                                        *((_QWORD *)v974 + 5) = v980;
                                        v919 = v974;
                                        *v980 = qword_1805EC5E8;
                                        v920 = 0;
                                        v974 = 0LL;
                                      }
                                      else
                                      {
LABEL_1294:
                                        v920 = -1073741801;
                                      }
                                      if ( v974 )
                                      {
                                        v981 = (void *)*((_QWORD *)v974 + 1);
                                        if ( v981 )
                                        {
                                          v982 = GetProcessHeap();
                                          HeapFree(v982, 0, v981);
                                          *((_QWORD *)v974 + 1) = 0LL;
                                        }
                                        v983 = (void *)*((_QWORD *)v974 + 3);
                                        if ( v983 )
                                        {
                                          v984 = GetProcessHeap();
                                          HeapFree(v984, 0, v983);
                                          *((_QWORD *)v974 + 3) = 0LL;
                                        }
                                        v985 = (void *)*((_QWORD *)v974 + 5);
                                        if ( v985 )
                                        {
                                          v986 = GetProcessHeap();
                                          HeapFree(v986, 0, v985);
                                          *((_QWORD *)v974 + 5) = 0LL;
                                        }
                                        v987 = GetProcessHeap();
                                        HeapFree(v987, 0, v974);
                                        v759 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v920 = -1073741801;
                                    }
                                    v908 = (int)v1542;
                                    if ( v920 >= 0 )
                                    {
                                      v1664 = v919;
                                      v919 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v920 = -1073741823;
                                  }
                                  v988 = v1702;
                                  if ( v1702 )
                                  {
                                    v989 = GetProcessHeap();
                                    HeapFree(v989, 0, v988);
                                    v759 = 0LL;
                                    v1702 = 0LL;
                                  }
                                  if ( v919 )
                                  {
                                    v990 = (void *)v919[1];
                                    if ( v990 )
                                    {
                                      v991 = GetProcessHeap();
                                      HeapFree(v991, 0, v990);
                                      v919[1] = 0LL;
                                    }
                                    v992 = (void *)v919[3];
                                    if ( v992 )
                                    {
                                      v993 = GetProcessHeap();
                                      HeapFree(v993, 0, v992);
                                      v919[3] = 0LL;
                                    }
                                    v994 = (void *)v919[5];
                                    if ( v994 )
                                    {
                                      v995 = GetProcessHeap();
                                      HeapFree(v995, 0, v994);
                                      v919[5] = 0LL;
                                    }
                                    v996 = GetProcessHeap();
                                    HeapFree(v996, 0, v919);
                                    v759 = 0LL;
                                  }
                                  v909 = (unsigned int *)v1549;
                                }
                                else
                                {
                                  v920 = -1073741811;
                                }
                                v16 = v920 | 0x10000000;
                                if ( v16 >= 0 )
                                {
                                  v997 = (const void **)v1664;
                                  LODWORD(dwBytes) = 4;
                                  v999 = RtlUIntAdd(4u, *(_DWORD *)v1664, &dwBytes);
                                  if ( v999 < 0
                                    || (v999 = RtlUIntAdd(dwBytes, v998, &dwBytes), v999 < 0)
                                    || (v999 = RtlUIntAdd(dwBytes, *((_DWORD *)v997 + 4), &dwBytes), v999 < 0)
                                    || (v999 = RtlUIntAdd(dwBytes, 4, &dwBytes), v999 < 0) )
                                  {
                                    v1000 = v1631;
                                  }
                                  else
                                  {
                                    v999 = RtlUIntAdd(dwBytes, *((_DWORD *)v997 + 8), &dwBytes);
                                    v1000 = v1631;
                                    if ( v999 >= 0 )
                                      v1000 = dwBytes;
                                    v1631 = v1000;
                                  }
                                  if ( v999 >= 0 )
                                  {
                                    v1001 = v1000;
                                    v1002 = GetProcessHeap();
                                    v1003 = HeapAlloc(v1002, 8u, v1001);
                                    v759 = 0LL;
                                    v1004 = v1003;
                                    if ( v1003 )
                                    {
                                      *v1003 = *(_DWORD *)v997;
                                      v1542 = v1003;
                                      v999 = RtlULongLongAdd((unsigned __int64)v1003, 4LL, &v1542);
                                      if ( v999 >= 0 )
                                      {
                                        memcpy_0(v1542, v997[1], *(unsigned int *)v997);
                                        v1005 = RtlULongLongAdd((unsigned __int64)v1542, *(unsigned int *)v997, &v1542);
                                        v759 = 0LL;
                                        v999 = v1005;
                                        if ( v1005 >= 0 )
                                        {
                                          v1006 = v1542;
                                          *(_DWORD *)v1542 = *((_DWORD *)v997 + 4);
                                          v999 = RtlULongLongAdd((unsigned __int64)v1006, 4LL, &v1542);
                                          if ( v999 >= 0 )
                                          {
                                            memcpy_0(v1542, v997[3], *((unsigned int *)v997 + 4));
                                            v1007 = RtlULongLongAdd(
                                                      (unsigned __int64)v1542,
                                                      *((unsigned int *)v997 + 4),
                                                      &v1542);
                                            v759 = 0LL;
                                            v999 = v1007;
                                            if ( v1007 >= 0 )
                                            {
                                              v1008 = v1542;
                                              *(_DWORD *)v1542 = *((_DWORD *)v997 + 8);
                                              v999 = RtlULongLongAdd((unsigned __int64)v1008, 4LL, &v1542);
                                              if ( v999 >= 0 )
                                              {
                                                memcpy_0(v1542, v997[5], *((unsigned int *)v997 + 8));
                                                v1009 = RtlULongLongAdd(
                                                          (unsigned __int64)v1542,
                                                          *((unsigned int *)v997 + 8),
                                                          &v1542);
                                                v759 = 0LL;
                                                v999 = v1009;
                                                if ( v1009 >= 0 )
                                                {
                                                  v908 = v1631;
                                                  v1546 = (size_t)v1004;
                                                  v1004 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v1004 )
                                      {
                                        v1010 = GetProcessHeap();
                                        HeapFree(v1010, 0, v1004);
                                        v759 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v999 = -1073741801;
                                    }
                                  }
                                  v16 = v999 | 0x10000000;
                                  if ( v16 >= 0 )
                                  {
                                    v1011 = (int)v759;
                                    v1770 = (unsigned int *)v759;
                                    v1711 = (int)v759;
                                    v1710 = (int)v759;
                                    v1771 = (unsigned int *)v759;
                                    v1632 = 8;
                                    v1012 = RtlUIntAdd(8u, (int)v1554, &v1632);
                                    v16 = v1012 | 0x10000000;
                                    if ( v1012 >= 0 )
                                    {
                                      v1014 = (v1632 + 7) & 0xFFFFFFF8;
                                      if ( v1014 >= v1632 )
                                      {
                                        v1645 = (v1632 + 7) & 0xFFFFFFF8;
                                        v1015 = RtlUIntAdd(v1014, v1013, &v1645);
                                        v1016 = v1648;
                                        v16 = v1015;
                                        if ( v1015 >= 0 )
                                          v1016 = v1645;
                                        v1648 = v1016;
                                      }
                                      else
                                      {
                                        v16 = -1073741675;
                                      }
                                      if ( v16 < 0 )
                                        goto LABEL_1557;
                                      if ( v1553 == v759 || (unsigned int)v1552 <= 1 )
                                        goto LABEL_1350;
                                      v1017 = (unsigned int *)v1553;
                                      jj = (SIZE_T)v1553;
                                      do
                                      {
                                        v1018 = *v1017;
                                        v16 = RtlULongLongAdd((unsigned __int64)v1017, 4LL, &jj);
                                        if ( v16 < 0 )
                                          goto LABEL_1360;
                                        v16 = RtlULongLongAdd(jj, v1018, &jj);
                                        if ( v16 < 0 )
                                          goto LABEL_1360;
                                        v1017 = (unsigned int *)jj;
                                      }
                                      while ( v1019 == -1 );
                                      v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                      if ( v16 < 0 )
                                      {
LABEL_1360:
                                        v759 = 0LL;
                                      }
                                      else
                                      {
                                        v1021 = jj;
                                        v1710 = v1020;
                                        if ( !v1020 )
                                          v1021 = 0LL;
                                        v759 = 0LL;
                                        v1770 = (unsigned int *)v1021;
                                      }
                                      if ( v16 < 0 )
                                        goto LABEL_1557;
                                      if ( (unsigned int)v1552 <= 2 )
                                      {
LABEL_1350:
                                        v16 = -1073741811;
                                      }
                                      else
                                      {
                                        v1022 = (unsigned int *)v1553;
                                        jj = (SIZE_T)v1553;
                                        do
                                        {
                                          v1023 = *v1022;
                                          v16 = RtlULongLongAdd((unsigned __int64)v1022, 4LL, &jj);
                                          if ( v16 < 0 )
                                            goto LABEL_1371;
                                          v16 = RtlULongLongAdd(jj, v1023, &jj);
                                          if ( v16 < 0 )
                                            goto LABEL_1371;
                                          v1022 = (unsigned int *)jj;
                                        }
                                        while ( (unsigned int)(v1025 + 1) < 2 );
                                        v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                        if ( v16 < 0 )
                                        {
LABEL_1371:
                                          v759 = 0LL;
                                        }
                                        else
                                        {
                                          v1027 = jj;
                                          v1028 = v1026 == 0;
                                          v1011 = v1026;
                                          v759 = 0LL;
                                          if ( v1028 )
                                            v1027 = 0LL;
                                          v1711 = v1011;
                                          v1771 = (unsigned int *)v1027;
                                        }
                                        if ( v16 < 0 )
                                          goto LABEL_1557;
                                        LODWORD(dwBytes) = 4;
                                        v16 = RtlUIntAdd(4u, v1024, &dwBytes);
                                        if ( v16 < 0
                                          || (v16 = RtlUIntAdd(dwBytes, v1029, &dwBytes), v16 < 0)
                                          || (v16 = RtlUIntAdd(dwBytes, v1030, &dwBytes), v16 < 0)
                                          || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
                                        {
                                          v1031 = v1649;
                                        }
                                        else
                                        {
                                          v16 = RtlUIntAdd(dwBytes, v1011, &dwBytes);
                                          v1031 = v1649;
                                          if ( v16 >= 0 )
                                            v1031 = dwBytes;
                                          v1649 = v1031;
                                        }
                                        if ( v16 < 0 )
                                          goto LABEL_1557;
                                        if ( v1031 > 0x400000 )
                                        {
                                          v16 = -2147418113;
                                          goto LABEL_1557;
                                        }
                                        v1582 = v1031;
                                      }
                                    }
                                    if ( v16 >= 0 )
                                    {
                                      v1032 = v1582;
                                      v1033 = (int)v759;
                                      v1034 = GetProcessHeap();
                                      v1035 = (unsigned int *)HeapAlloc(v1034, 8u, v1032);
                                      v759 = 0LL;
                                      if ( v1035 )
                                      {
                                        v909 = v1035;
                                        v1549 = (size_t)v1035;
                                      }
                                      else
                                      {
                                        v1033 = -1073741801;
                                      }
                                      v16 = v1033 | 0x10000000;
                                      if ( v16 >= 0 )
                                      {
                                        if ( !v1546 || !v909 )
                                        {
                                          v16 = -2147024809;
                                          goto LABEL_1557;
                                        }
                                        v1807[0] = v1546;
                                        v1809 = v1582;
                                        v1808 = v908;
                                        v1807[1] = v909;
                                        v1810 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1772)
                                          && (ProcAddress = GetProcAddress(v1772, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v1039 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1807);
                                          v1037 = v1582;
                                          v16 = v1039 | 0x10000000;
                                          if ( v1039 >= 0 )
                                            v1037 = v1809;
                                          v1582 = v1037;
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v16 = LastError;
                                          if ( LastError > 0 )
                                            v16 = (unsigned __int16)LastError | 0x80070000;
                                          if ( v16 >= 0 )
                                            v16 = -2147467259;
                                          v1037 = v1582;
                                        }
                                        v759 = 0LL;
                                        if ( v16 == -805306333 )
                                        {
                                          v16 = -2147024774;
                                          goto LABEL_1557;
                                        }
                                        if ( v16 >= 0 )
                                        {
                                          v1040 = 0LL;
                                          if ( v1037 < 4 )
                                          {
LABEL_1407:
                                            v1041 = -1073741762;
                                            goto LABEL_1481;
                                          }
                                          v1042 = *v909;
                                          v1043 = -1LL;
                                          if ( v909 + 1 >= v909 )
                                            v1043 = (unsigned __int64)(v909 + 1);
                                          v1041 = v909 + 1 < v909 ? 0xC0000095 : 0;
                                          if ( v909 + 1 < v909 )
                                            goto LABEL_1481;
                                          if ( v1037 - 4 < (unsigned int)v1042 )
                                            goto LABEL_1407;
                                          v1044 = -1LL;
                                          v1045 = v1043 + (unsigned int)v1042;
                                          if ( v1045 >= v1043 )
                                            v1044 = v1043 + (unsigned int)v1042;
                                          v1041 = v1045 < v1043 ? 0xC0000095 : 0;
                                          if ( v1045 < v1043 )
                                            goto LABEL_1481;
                                          v1046 = -1;
                                          if ( (unsigned int)v1042 < 0xFFFFFFFC )
                                            v1046 = v1042 + 4;
                                          v1041 = (unsigned int)v1042 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                          if ( (unsigned int)(v1042 + 4) < 4 )
                                            goto LABEL_1481;
                                          if ( v1037 - v1046 < 4 )
                                            goto LABEL_1407;
                                          v1047 = *(unsigned int *)v1044;
                                          LODWORD(v1542) = *(_DWORD *)v1044;
                                          v1048 = -1LL;
                                          if ( v1044 + 4 >= v1044 )
                                            v1048 = v1044 + 4;
                                          v1041 = v1044 + 4 < v1044 ? 0xC0000095 : 0;
                                          if ( v1044 + 4 < v1044 )
                                            goto LABEL_1480;
                                          v1049 = v1046 + 4;
                                          v1050 = -1;
                                          if ( v1046 + 4 >= v1046 )
                                            v1050 = v1046 + 4;
                                          v1041 = v1049 < v1046 ? 0xC0000095 : 0;
                                          if ( v1049 < v1046 )
                                            goto LABEL_1480;
                                          if ( v1037 - v1050 < (unsigned int)v1047 )
                                            goto LABEL_1426;
                                          v1051 = -1LL;
                                          v1557 = v1047;
                                          if ( v1048 + v1047 >= v1048 )
                                            v1051 = v1048 + v1047;
                                          v1041 = v1048 + v1047 < v1048 ? 0xC0000095 : 0;
                                          if ( v1048 + v1047 < v1048 )
                                            goto LABEL_1480;
                                          v1052 = v1047 + v1050;
                                          v1053 = -1;
                                          if ( (unsigned int)v1047 + v1050 >= v1050 )
                                            v1053 = v1047 + v1050;
                                          v1041 = v1052 < v1050 ? 0xC0000095 : 0;
                                          if ( v1052 < v1050 )
                                            goto LABEL_1480;
                                          if ( v1037 - v1053 < 4 )
                                            goto LABEL_1426;
                                          v1054 = *(unsigned int *)v1051;
                                          v1055 = -1LL;
                                          if ( v1051 + 4 >= v1051 )
                                            v1055 = v1051 + 4;
                                          v1041 = v1051 + 4 < v1051 ? 0xC0000095 : 0;
                                          jj = v1055;
                                          if ( v1051 + 4 < v1051 )
                                            goto LABEL_1480;
                                          v1056 = v1053 + 4;
                                          v1057 = -1;
                                          if ( v1053 + 4 >= v1053 )
                                            v1057 = v1053 + 4;
                                          v1041 = v1056 < v1053 ? 0xC0000095 : 0;
                                          if ( v1056 < v1053 )
                                            goto LABEL_1480;
                                          if ( v1037 - v1057 < (unsigned int)v1054 )
                                            goto LABEL_1426;
                                          v1058 = v1054 + v1057;
                                          v1059 = -1;
                                          if ( (unsigned int)v1054 + v1057 >= v1057 )
                                            v1059 = v1054 + v1057;
                                          v1041 = v1058 < v1057 ? 0xC0000095 : 0;
                                          if ( v1058 < v1057 )
                                            goto LABEL_1480;
                                          if ( v1037 != v1059 || (unsigned int)(v1042 + v1054 + v1047) + 12LL != v1037 )
                                          {
LABEL_1426:
                                            v1041 = -1073741762;
LABEL_1480:
                                            v759 = 0LL;
                                            goto LABEL_1481;
                                          }
                                          v1060 = GetProcessHeap();
                                          v1061 = HeapAlloc(v1060, 8u, 0x30uLL);
                                          v759 = 0LL;
                                          v1062 = v1061;
                                          if ( !v1061 )
                                          {
                                            v1041 = -1073741801;
                                            goto LABEL_1470;
                                          }
                                          v1041 = 0;
                                          if ( v1043 )
                                          {
                                            *(_DWORD *)v1061 = v1042;
                                            v1063 = GetProcessHeap();
                                            v1064 = HeapAlloc(v1063, 8u, v1042);
                                            v759 = 0LL;
                                            if ( !v1064 )
                                            {
LABEL_1450:
                                              v1041 = -1073741801;
                                              goto LABEL_1462;
                                            }
                                            v1062[1] = v1064;
                                            memcpy_0(v1064, (const void *)v1043, v1042);
                                            v759 = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v1061 = 0;
                                            v1061[1] = 0LL;
                                          }
                                          if ( v1048 )
                                          {
                                            *((_DWORD *)v1062 + 4) = (_DWORD)v1542;
                                            v1065 = GetProcessHeap();
                                            v1066 = v1557;
                                            v1067 = HeapAlloc(v1065, 8u, v1557);
                                            v759 = 0LL;
                                            if ( !v1067 )
                                              goto LABEL_1450;
                                            v1062[3] = v1067;
                                            v1041 = 0;
                                            memcpy_0(v1067, (const void *)v1048, v1066);
                                            v759 = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v1062 + 4) = 0;
                                            v1062[3] = 0LL;
                                          }
                                          v1068 = (const void *)jj;
                                          if ( jj )
                                          {
                                            *((_DWORD *)v1062 + 8) = v1054;
                                            v1069 = GetProcessHeap();
                                            v1070 = HeapAlloc(v1069, 8u, v1054);
                                            v759 = 0LL;
                                            if ( !v1070 )
                                              goto LABEL_1450;
                                            v1062[5] = v1070;
                                            v1041 = 0;
                                            memcpy_0(v1070, v1068, v1054);
                                            v759 = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v1062 + 8) = 0;
                                            v1062[5] = 0LL;
                                          }
                                          v1040 = v1062;
                                          v1062 = 0LL;
LABEL_1462:
                                          if ( v1062 )
                                          {
                                            v1071 = (void *)v1062[1];
                                            if ( v1071 )
                                            {
                                              v1072 = GetProcessHeap();
                                              HeapFree(v1072, 0, v1071);
                                              v1062[1] = 0LL;
                                            }
                                            v1073 = (void *)v1062[3];
                                            if ( v1073 )
                                            {
                                              v1074 = GetProcessHeap();
                                              HeapFree(v1074, 0, v1073);
                                              v1062[3] = 0LL;
                                            }
                                            v1075 = (void *)v1062[5];
                                            if ( v1075 )
                                            {
                                              v1076 = GetProcessHeap();
                                              HeapFree(v1076, 0, v1075);
                                              v1062[5] = 0LL;
                                            }
                                            v1077 = GetProcessHeap();
                                            HeapFree(v1077, 0, v1062);
                                            v759 = 0LL;
                                          }
LABEL_1470:
                                          if ( v1041 >= 0 )
                                          {
                                            v1587 = v1040;
                                            v1040 = 0LL;
                                          }
                                          if ( v1040 )
                                          {
                                            v1078 = (void *)v1040[1];
                                            if ( v1078 )
                                            {
                                              v1079 = GetProcessHeap();
                                              HeapFree(v1079, 0, v1078);
                                              v1040[1] = 0LL;
                                            }
                                            v1080 = (void *)v1040[3];
                                            if ( v1080 )
                                            {
                                              v1081 = GetProcessHeap();
                                              HeapFree(v1081, 0, v1080);
                                              v1040[3] = 0LL;
                                            }
                                            v1082 = (void *)v1040[5];
                                            if ( v1082 )
                                            {
                                              v1083 = GetProcessHeap();
                                              HeapFree(v1083, 0, v1082);
                                              v1040[5] = 0LL;
                                            }
                                            v1084 = GetProcessHeap();
                                            HeapFree(v1084, 0, v1040);
                                            goto LABEL_1480;
                                          }
LABEL_1481:
                                          v16 = v1041 | 0x10000000;
                                          if ( v16 < 0 )
                                            goto LABEL_1557;
                                          v1636 = 0LL;
                                          v1085 = 0;
                                          v1724 = 0LL;
                                          if ( !v1587
                                            || (v1086 = *((_QWORD *)v1587 + 1), (jj = v1086) == 0)
                                            || !*(_DWORD *)v1587 )
                                          {
                                            v1085 = -1073741811;
                                            goto LABEL_1522;
                                          }
                                          v1087 = *(unsigned int *)v1587 - 8LL;
                                          v1555 = v1087;
                                          v1088 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1087);
                                          v759 = 0LL;
                                          v1557 = (SIZE_T)v1088;
                                          v1090 = v1088;
                                          if ( !v1088 )
                                          {
                                            v1136 = v1636;
                                            goto LABEL_1519;
                                          }
                                          LOBYTE(v1089) = 0;
                                          v1548 = 0;
                                          v1091 = (unsigned __int8 *)v1086;
                                          v1092 = v1088;
                                          v1093 = 0;
                                          v1094 = 0;
                                          v1095 = v1087 & 7;
                                          if ( (v1087 & 7) != 0 )
                                          {
                                            v1560 = -1;
                                            v1568 = 0;
                                            v1547 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v1096 = 56;
                                            do
                                            {
                                              v1097 = *v1091;
                                              if ( (int)v759 >= 4 )
                                                v1093 |= v1097 << v1096;
                                              else
                                                v1094 |= v1097 << (v1096 - 32);
                                              LODWORD(v759) = (_DWORD)v759 + 1;
                                              v1096 -= 8;
                                              ++v1091;
                                            }
                                            while ( (int)v759 < v1095 );
                                            LODWORD(dwBytes) = v1094;
                                            v1547 = v1093;
                                            v1094 ^= 0x92F65A5u;
                                            v1098 = v1093 ^ 0x699A899C;
                                            v759 = 0LL;
                                            v1568 = v1094;
                                            v1560 = v1098;
                                            v1099 = 0;
                                            if ( (v1087 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v1099 >= 4 )
                                                {
                                                  v1098 = __ROL4__(v1098, 8);
                                                  *(_BYTE *)v1092 = v1098;
                                                }
                                                else
                                                {
                                                  v1094 = __ROL4__(v1094, 8);
                                                  *(_BYTE *)v1092 = v1094;
                                                }
                                                ++v1099;
                                                v1092 = (DirectUI *)((char *)v1092 + 1);
                                              }
                                              while ( v1099 < v1095 );
                                              v1094 = v1568;
                                              v1098 = v1560;
                                            }
                                            v1100 = v1095 - 4;
                                            if ( v1095 - 4 > 0 )
                                            {
                                              v1093 = v1098 >> (8 * (4 - v1100)) << (8 * (4 - v1100));
                                              v1560 = v1093;
                                              goto LABEL_1505;
                                            }
                                            v1560 = 0;
                                            v1093 = 0;
                                            if ( v1100 >= 0 )
                                            {
LABEL_1505:
                                              v1101 = v1087 >> 3;
                                              if ( v1087 >> 3 )
                                              {
                                                LODWORD(v1089) = v1547;
                                                v1102 = v1091 + 2;
                                                v1103 = dwBytes;
                                                v1104 = (char *)v1092 + 7;
                                                do
                                                {
                                                  v1105 = *(v1102 - 1) | (*(v1102 - 2) << 8);
                                                  v1106 = v1102[2] << 8;
                                                  v1107 = *v1102;
                                                  v1102 += 8;
                                                  v1108 = *(v1102 - 7) | ((v1107 | (v1105 << 8)) << 8);
                                                  v1109 = v1108 ^ v1094;
                                                  v1110 = *(v1102 - 3) | ((*(v1102 - 4) | ((*(v1102 - 5) | v1106) << 8)) << 8);
                                                  v1111 = v1109 ^ v1110 ^ v1093 ^ 0xAC987321;
                                                  v1112 = (__ROL4__(v1111, 10) + 4991 * __ROL4__(v1111 + 1419157410, 5)) ^ v1109;
                                                  v1113 = (43881 * __ROR4__(v1112 + 133239679, 9) - __ROL4__(v1112, 2)) ^ v1111;
                                                  v1114 = (24670 * (v1113 - 4991) - (v1113 >> 13)) ^ v1112;
                                                  v1115 = (2033 * __ROL4__(v1114 ^ 0xAB69, 6) - __ROL4__(v1114, 2)) ^ v1113;
                                                  v1116 = (133239679 - (v1115 ^ 0xAB69605E)) ^ v1114;
                                                  v1117 = (43881 * (v1116 ^ 0x137F)) ^ __ROR4__(v1116, 6) ^ v1115;
                                                  v1118 = (__ROL4__(v1117, 2) + 24670 * __ROR4__(v1117 + 133239679, 15)) ^ v1116;
                                                  v1119 = (2033 * __ROR4__(v1118 + 1419157410, 14) - __ROL4__(v1118, 8)) ^ v1117;
                                                  v1120 = __ROR4__(v1119, 10) ^ (4991 * __ROR4__(v1119 ^ 0xAB69605E, 12)) ^ v1118;
                                                  v1121 = (v1120 >> 10) ^ (43881 * (v1120 ^ 0x7F1)) ^ v1119;
                                                  v1122 = (2033 * (__ROR4__(~v1121, 5) + 24670)) ^ v1120;
                                                  v1123 = v1121 ^ (v1122 - 2033) ^ 0xAB69605E;
                                                  v1124 = ((v1123 >> 2)
                                                         + 4991 * __ROL4__(v1121 ^ (v1122 - 2033) ^ 0xAB6967AF, 2)) ^ v1122;
                                                  v1125 = (__ROL4__(v1124, 7) + 43881 * __ROR4__(v1124 - 133239679, 6)) ^ v1123;
                                                  v1126 = (24670 * (v1125 ^ 0x137F) + __ROR4__(v1125, 9)) ^ v1124;
                                                  v1127 = (__ROL4__(v1126, 7) + 2033 * __ROL4__(v1126 ^ 0xAB69, 5)) ^ v1125;
                                                  v1128 = v1126 ^ v1127 ^ 0xAC987321;
                                                  v1129 = (4991 * (__ROR4__(v1128, 3) - 43881)) ^ v1127;
                                                  v1130 = (24670 * __ROR4__(v1129 - 133239679, 1) - __ROR4__(v1129, 6)) ^ v1128;
                                                  v1131 = (__ROL4__(v1130, 14) + 2033 * __ROL4__(v1130 - 1419157410, 3)) ^ v1129;
                                                  v1132 = (4991 * __ROL4__(v1131 - 1419157410, 15) - __ROR4__(v1131, 14)) ^ v1130;
                                                  v1133 = (v1132 >> 3) ^ (43881 * (v1132 ^ 0x605E)) ^ v1131;
                                                  v1560 = (unsigned int)v1089 ^ v1133;
                                                  v1089 = (void *)v1110;
                                                  v1134 = v1103 ^ __ROL4__(v1133, 2) ^ (24670
                                                                                      * __ROL4__(v1133 ^ 0x7F1137F, 4));
                                                  v1103 = v1108;
                                                  v1568 = v1134 ^ v1132;
                                                  *(v1104 - 4) = v1134 ^ v1132;
                                                  v1568 = __ROR4__(v1568, 8);
                                                  *v1104 = v1560;
                                                  v1104 += 8;
                                                  v1560 = __ROR4__(v1560, 8);
                                                  *(v1104 - 13) = v1568;
                                                  v1568 = __ROR4__(v1568, 8);
                                                  *(v1104 - 9) = v1560;
                                                  v1560 = __ROR4__(v1560, 8);
                                                  *(v1104 - 14) = v1568;
                                                  v1568 = __ROR4__(v1568, 8);
                                                  *(v1104 - 10) = v1560;
                                                  v1560 = __ROR4__(v1560, 8);
                                                  *(v1104 - 15) = v1568;
                                                  *(v1104 - 11) = v1560;
                                                  v1094 = __ROR4__(v1568, 8);
                                                  v1093 = __ROR4__(v1560, 8);
                                                  v1568 = v1094;
                                                  v1560 = v1093;
                                                  --v1101;
                                                }
                                                while ( v1101 );
                                                LOBYTE(v1089) = v1548;
                                                v759 = 0LL;
                                                v1087 = v1555;
                                                v1090 = (DirectUI *)v1557;
                                              }
                                              for ( j = 0LL; j < v1087; ++j )
                                                LOBYTE(v1089) = *((_BYTE *)v1090 + j) ^ (unsigned __int8)v1089;
                                              if ( (unsigned __int8)v1089 == *(_QWORD *)(v1087 + jj) )
                                              {
                                                v1136 = v1090;
                                                v1724 = v1087;
                                                v1636 = v1090;
                                                v1090 = 0LL;
                                                v1137 = 0;
                                              }
                                              else
                                              {
                                                v1136 = v1636;
                                                v1137 = -1073425151;
                                              }
                                              if ( v1090 )
                                              {
                                                DirectUI::HFree(v1090, v1089);
                                                v1136 = v1636;
                                                v759 = 0LL;
                                              }
                                              if ( v1137 >= 0 )
                                              {
                                                v1586 = v1136;
                                                v1136 = 0LL;
                                                v1636 = 0LL;
                                                v1598 = v1724;
                                                goto LABEL_1520;
                                              }
LABEL_1519:
                                              v1085 = -1073741823;
LABEL_1520:
                                              if ( v1136 )
                                              {
                                                v1138 = GetProcessHeap();
                                                HeapFree(v1138, 0, v1136);
                                                v759 = 0LL;
                                                v1636 = 0LL;
                                              }
LABEL_1522:
                                              v16 = v1085 | 0x10000000;
                                              if ( v16 < 0 )
                                                goto LABEL_1557;
                                              LODWORD(dwBytes) = 0;
                                              v1557 = (SIZE_T)v1586;
                                              if ( v1598 >= 4 )
                                              {
                                                v1139 = *(_DWORD *)v1586;
                                                v1141 = RtlULongLongAdd((unsigned __int64)v1586, 4LL, &v1557);
                                                if ( v1141 < 0 )
                                                  goto LABEL_1556;
                                                v1141 = RtlUIntAdd(0, v1140, &dwBytes);
                                                if ( v1141 < 0 )
                                                  goto LABEL_1556;
                                                if ( v1598 - (unsigned int)dwBytes >= v1143 )
                                                {
                                                  v1144 = *(unsigned int *)v1557;
                                                  v1141 = RtlULongLongAdd(v1557, v1142, &v1557);
                                                  if ( v1141 < 0 )
                                                    goto LABEL_1556;
                                                  v1141 = RtlUIntAdd(dwBytes, v1145, &dwBytes);
                                                  if ( v1141 < 0 )
                                                    goto LABEL_1556;
                                                  if ( v1598 - (unsigned int)dwBytes >= (unsigned int)v1144 )
                                                  {
                                                    v1141 = RtlUIntAdd(dwBytes, v1144, &dwBytes);
                                                    if ( v1141 < 0 )
                                                      goto LABEL_1556;
                                                    v1148 = (const void *)v1557;
                                                    if ( v1146 + (unsigned __int64)v1598 >= v1557 + v1144
                                                      && v1598 + v1146 - v1557 - v1144 < 8 )
                                                    {
                                                      v1149 = v1147;
                                                      v1141 = (int)v1147;
                                                      v1150 = (unsigned int)v1147;
                                                      if ( !v1557 )
                                                        goto LABEL_1545;
                                                      v1141 = RtlULongLongAdd(v1557, (unsigned int)v1144, &v1555);
                                                      if ( v1141 < 0 )
                                                        goto LABEL_1553;
                                                      v1152 = v1555;
                                                      if ( (unsigned __int64)v1148 < v1555 )
                                                      {
                                                        do
                                                        {
                                                          v1141 = RtlULongLongAdd(v1151, 4LL, &v1555);
                                                          if ( v1141 < 0 )
                                                            goto LABEL_1556;
                                                          if ( v1555 > v1154 )
                                                            goto LABEL_1548;
                                                          v1155 = RtlUIntAdd(4u, *v1153, &v1542);
                                                          v1141 = v1155;
                                                          if ( v1155 >= 0 )
                                                            v1157 = (unsigned int)v1542;
                                                          v1712 = v1157;
                                                          if ( v1155 < 0 )
                                                            goto LABEL_1556;
                                                          v1141 = RtlULongLongAdd(v1156, v1157, &v1557);
                                                          if ( v1141 < 0 )
                                                            goto LABEL_1556;
                                                          v1151 = v1557;
                                                          if ( v1557 > v1152 )
                                                            goto LABEL_1548;
                                                          ++v1150;
                                                        }
                                                        while ( v1557 < v1152 );
                                                      }
                                                      if ( v1151 == v1152 )
                                                      {
LABEL_1545:
                                                        if ( (_DWORD)v1144 )
                                                        {
                                                          v1158 = GetProcessHeap();
                                                          v1149 = HeapAlloc(v1158, 8u, v1144);
                                                          if ( !v1149 )
                                                          {
                                                            v1141 = -1073741801;
                                                            goto LABEL_1553;
                                                          }
                                                          v1141 = 0;
                                                        }
                                                        if ( v1148 )
                                                          memcpy_0(v1149, v1148, v1144);
                                                        v1603 = v1149;
                                                        v1602 = __PAIR64__(v1144, v1150);
LABEL_1553:
                                                        if ( v1141 < 0 || v1139 == (_DWORD)v1602 )
                                                          goto LABEL_1556;
                                                        goto LABEL_1555;
                                                      }
LABEL_1548:
                                                      v1141 = -1073741811;
LABEL_1556:
                                                      v16 = v1141 | 0x10000000;
                                                      v759 = 0LL;
                                                      goto LABEL_1557;
                                                    }
                                                  }
                                                }
                                              }
LABEL_1555:
                                              v1141 = -1073741762;
                                              goto LABEL_1556;
                                            }
                                            v1094 = v1094 >> (-8 * v1100) << (-8 * v1100);
                                          }
                                          else
                                          {
                                            v1547 = -1;
                                            LODWORD(dwBytes) = 0;
                                            v1560 = 0;
                                          }
                                          v1568 = v1094;
                                          goto LABEL_1505;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_1557:
                              v1159 = (void *)v1580;
                              if ( v1580 )
                              {
                                v1160 = GetProcessHeap();
                                HeapFree(v1160, 0, v1159);
                                v759 = 0LL;
                              }
                              v1161 = v1664;
                              if ( v1664 )
                              {
                                v1162 = (void *)*((_QWORD *)v1664 + 1);
                                if ( v1162 )
                                {
                                  v1163 = GetProcessHeap();
                                  HeapFree(v1163, 0, v1162);
                                  v1161[1] = 0LL;
                                }
                                v1164 = (void *)v1161[3];
                                if ( v1164 )
                                {
                                  v1165 = GetProcessHeap();
                                  HeapFree(v1165, 0, v1164);
                                  v1161[3] = 0LL;
                                }
                                v1166 = (void *)v1161[5];
                                if ( v1166 )
                                {
                                  v1167 = GetProcessHeap();
                                  HeapFree(v1167, 0, v1166);
                                  v1161[5] = 0LL;
                                }
                                v1168 = GetProcessHeap();
                                HeapFree(v1168, 0, v1161);
                                v759 = 0LL;
                                v1664 = 0LL;
                              }
                              v1169 = (void *)v1546;
                              if ( v1546 )
                              {
                                v1170 = GetProcessHeap();
                                HeapFree(v1170, 0, v1169);
                                v759 = 0LL;
                              }
                              v1171 = (void *)v1549;
                              if ( v1549 )
                              {
                                v1172 = GetProcessHeap();
                                HeapFree(v1172, 0, v1171);
                                v759 = 0LL;
                              }
                              v1173 = v1587;
                              if ( v1587 )
                              {
                                v1174 = (void *)*((_QWORD *)v1587 + 1);
                                if ( v1174 )
                                {
                                  v1175 = GetProcessHeap();
                                  HeapFree(v1175, 0, v1174);
                                  v1173[1] = 0LL;
                                }
                                v1176 = (void *)v1173[3];
                                if ( v1176 )
                                {
                                  v1177 = GetProcessHeap();
                                  HeapFree(v1177, 0, v1176);
                                  v1173[3] = 0LL;
                                }
                                v1178 = (void *)v1173[5];
                                if ( v1178 )
                                {
                                  v1179 = GetProcessHeap();
                                  HeapFree(v1179, 0, v1178);
                                  v1173[5] = 0LL;
                                }
                                v1180 = GetProcessHeap();
                                HeapFree(v1180, 0, v1173);
                                v759 = 0LL;
                              }
                              v1181 = v1586;
                              if ( v1586 )
                              {
                                v1182 = GetProcessHeap();
                                HeapFree(v1182, 0, v1181);
                                v759 = 0LL;
                              }
                              if ( v16 < 0 )
                                goto LABEL_1584;
                              if ( !(_DWORD)v1602 )
                                goto LABEL_1583;
                              if ( v1603 == v759 || (unsigned int)v1602 <= (unsigned int)v759 )
                              {
                                v16 = -1073741811;
                              }
                              else
                              {
                                v1580 = (SIZE_T)v1603;
                                v16 = RtlULongLongAdd((unsigned __int64)v1603, 4LL, &v1580);
                                if ( v16 < 0 )
                                {
                                  v1183 = v1713;
                                  v1184 = v1773;
                                }
                                else
                                {
                                  v1184 = (int *)v1580;
                                  v1713 = v1183;
                                  if ( !v1183 )
                                    v1184 = (int *)v759;
                                  v1773 = v1184;
                                }
                                if ( v16 < 0 )
                                  goto LABEL_1584;
                                if ( v1183 != 4 )
                                  goto LABEL_1595;
                                v1604 = *v1184;
                              }
                              if ( v16 < 0 )
                                goto LABEL_1584;
                              v16 = v1604;
                              if ( v1604 == -805306333 )
                                v16 = -2147024774;
                              v1604 = v16;
                              if ( v16 != -2147024774 && v16 < 0 )
                                goto LABEL_1584;
                              if ( (_DWORD)v1602 != 6 )
                              {
LABEL_1583:
                                v16 = -1073425151;
                                goto LABEL_1584;
                              }
                              if ( v1603 == v759 )
                              {
                                v16 = -1073741811;
                                goto LABEL_1618;
                              }
                              v1185 = (unsigned __int64)v1603;
                              jj = (SIZE_T)v1603;
                              while ( 1 )
                              {
                                v16 = RtlULongLongAdd(v1185, 4LL, &jj);
                                if ( v16 < 0 )
                                  break;
                                v1187 = RtlULongLongAdd(jj, v1186, &jj);
                                v759 = 0LL;
                                v16 = v1187;
                                if ( v1187 < 0 )
                                  goto LABEL_1614;
                                v1185 = jj;
                                if ( v1188 != -1 )
                                {
                                  v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                  if ( v16 >= 0 )
                                  {
                                    v1190 = (_QWORD *)jj;
                                    v1714 = v1189;
                                    if ( !v1189 )
                                      v1190 = v759;
                                    v1774 = v1190;
LABEL_1615:
                                    if ( v16 < 0 )
                                      goto LABEL_1584;
                                    if ( v1189 != 8 )
                                      goto LABEL_1595;
                                    v1779 = *v1190;
LABEL_1618:
                                    if ( v16 < 0 )
                                      goto LABEL_1584;
                                    if ( v1603 == v759 )
                                    {
                                      v16 = -1073741811;
                                      goto LABEL_1634;
                                    }
                                    v1191 = (unsigned __int64)v1603;
                                    jj = (SIZE_T)v1603;
                                    while ( 1 )
                                    {
                                      v16 = RtlULongLongAdd(v1191, 4LL, &jj);
                                      if ( v16 < 0 )
                                        break;
                                      v1193 = RtlULongLongAdd(jj, v1192, &jj);
                                      v759 = 0LL;
                                      v16 = v1193;
                                      if ( v1193 < 0 )
                                        goto LABEL_1630;
                                      v1191 = jj;
                                      if ( (unsigned int)(v1194 + 1) >= 2 )
                                      {
                                        v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                        if ( v16 >= 0 )
                                        {
                                          v1196 = (_DWORD *)jj;
                                          v1715 = v1195;
                                          if ( !v1195 )
                                            v1196 = v759;
                                          v1775 = v1196;
LABEL_1631:
                                          if ( v16 < 0 )
                                            goto LABEL_1584;
                                          if ( v1195 == 4 )
                                          {
                                            v1671 = *v1196;
LABEL_1634:
                                            if ( v16 >= 0 )
                                            {
                                              if ( v1603 == v759 )
                                              {
                                                v16 = -1073741811;
                                                goto LABEL_1584;
                                              }
                                              v1197 = (unsigned __int64)v1603;
                                              jj = (SIZE_T)v1603;
                                              do
                                              {
                                                v16 = RtlULongLongAdd(v1197, 4LL, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1645;
                                                v16 = RtlULongLongAdd(jj, v1198, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1645;
                                                v1197 = jj;
                                              }
                                              while ( (unsigned int)(v1199 + 1) < 3 );
                                              v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                              if ( v16 < 0 )
                                              {
LABEL_1645:
                                                v1201 = v1776;
                                                goto LABEL_1646;
                                              }
                                              v1201 = (const void *)jj;
                                              v1667 = v1200;
                                              if ( !v1200 )
                                                v1201 = 0LL;
                                              v1776 = v1201;
LABEL_1646:
                                              if ( v16 < 0 )
                                                goto LABEL_1659;
                                              v1202 = (unsigned __int64)v1603;
                                              jj = (SIZE_T)v1603;
                                              do
                                              {
                                                v16 = RtlULongLongAdd(v1202, 4LL, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1655;
                                                v16 = RtlULongLongAdd(jj, v1203, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1655;
                                                v1202 = jj;
                                              }
                                              while ( (unsigned int)(v1204 + 1) < 4 );
                                              v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                              if ( v16 < 0 )
                                              {
LABEL_1655:
                                                v1205 = v1668;
                                                v1206 = v1777;
                                                goto LABEL_1656;
                                              }
                                              v1206 = (_DWORD *)jj;
                                              v1668 = v1205;
                                              if ( !v1205 )
                                                v1206 = 0LL;
                                              v1777 = v1206;
LABEL_1656:
                                              if ( v16 >= 0 )
                                              {
                                                if ( v1205 != 4 )
                                                  goto LABEL_1658;
                                                v1669 = *v1206;
                                              }
                                              if ( v16 < 0 )
                                                goto LABEL_1659;
                                              v1207 = (unsigned int *)v1603;
                                              jj = (SIZE_T)v1603;
                                              do
                                              {
                                                v1208 = *v1207;
                                                v16 = RtlULongLongAdd((unsigned __int64)v1207, 4LL, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1670;
                                                v16 = RtlULongLongAdd(jj, v1208, &jj);
                                                if ( v16 < 0 )
                                                  goto LABEL_1670;
                                                v1207 = (unsigned int *)jj;
                                              }
                                              while ( (unsigned int)(v1211 + 1) < 5 );
                                              v16 = RtlULongLongAdd(jj, 4LL, &jj);
                                              if ( v16 < 0 )
                                              {
LABEL_1670:
                                                v1212 = v1670;
                                                v1213 = v1778;
                                                goto LABEL_1671;
                                              }
                                              v1213 = (_DWORD *)jj;
                                              v1670 = v1212;
                                              if ( !v1212 )
                                                v1213 = 0LL;
                                              v1778 = v1213;
LABEL_1671:
                                              if ( v16 >= 0 )
                                              {
                                                if ( v1212 == 4 )
                                                {
                                                  v1214 = *v1213;
                                                  v1650 = *v1213;
                                                  goto LABEL_1675;
                                                }
LABEL_1658:
                                                v16 = -1073741789;
LABEL_1659:
                                                v755 = v1543;
                                                v759 = 0LL;
                                                v756 = (void *)m;
LABEL_1064:
                                                v782 = v1553;
                                                HIDWORD(v1552) = (_DWORD)v759;
                                                LODWORD(v1552) = (_DWORD)v759;
                                                if ( v1553 )
                                                {
                                                  v783 = GetProcessHeap();
                                                  HeapFree(v783, 0, v782);
                                                  v759 = 0LL;
                                                  v1553 = 0LL;
                                                }
                                                v784 = v1603;
                                                HIDWORD(v1602) = (_DWORD)v759;
                                                LODWORD(v1602) = (_DWORD)v759;
                                                if ( v1603 )
                                                {
                                                  v785 = GetProcessHeap();
                                                  HeapFree(v785, 0, v784);
                                                  v759 = 0LL;
                                                  v1603 = 0LL;
                                                }
                                                if ( v755 )
                                                {
                                                  v786 = GetProcessHeap();
                                                  HeapFree(v786, 0, v755);
                                                  v759 = 0LL;
                                                }
                                                if ( v756 )
                                                {
                                                  v787 = GetProcessHeap();
                                                  HeapFree(v787, 0, v756);
                                                  v759 = 0LL;
                                                }
                                                if ( v16 >= 0 )
                                                {
                                                  if ( v1633 == (_DWORD)v759 )
                                                    goto LABEL_2082;
                                                  v1615 = (int)v759;
                                                  v1576 = 0LL;
                                                  v788 = v759;
                                                  v1577 = 0LL;
                                                  v789 = v759;
                                                  v1646 = 0LL;
                                                  v1647 = 0LL;
                                                  v1780 = &unk_1805EC690;
                                                  v1726 = 160LL;
                                                  v790 = GetProcessHeap();
                                                  v791 = (unsigned __int8 *)HeapAlloc(v790, 8u, 0xA0uLL);
                                                  v759 = 0LL;
                                                  v792 = v791;
                                                  if ( !v791 )
                                                    goto LABEL_2074;
                                                  memcpy_0(v791, v1780, v1726);
                                                  v793 = (unsigned int)v1726;
                                                  v788 = v792;
                                                  v1543 = v792;
                                                  v1727 = 8LL;
                                                  v1781 = &unk_1805EC5E0;
                                                  v794 = GetProcessHeap();
                                                  v795 = HeapAlloc(v794, 8u, 8uLL);
                                                  v759 = 0LL;
                                                  v796 = v795;
                                                  if ( !v795 )
                                                    goto LABEL_2074;
                                                  memcpy_0(v795, v1781, v1727);
                                                  v797 = v1727;
                                                  v789 = v796;
                                                  jj = (SIZE_T)v796;
                                                  v1782 = __rdtsc();
                                                  LODWORD(dwBytes) = 0;
                                                  if ( (int)RtlUIntAdd(4u, 4, &v1542) < 0 )
                                                    goto LABEL_2073;
                                                  v1606 = (int)v1542;
                                                  if ( (int)RtlUIntAdd(0, (int)v1542, &dwBytes) < 0 )
                                                    goto LABEL_2073;
                                                  if ( (int)RtlUIntAdd(v798, v793, &v1542) < 0 )
                                                    goto LABEL_2073;
                                                  v1606 = (int)v1542;
                                                  v799 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
                                                  if ( (v801 | v799) < 0 )
                                                    goto LABEL_2073;
                                                  if ( (int)RtlUIntAdd(v800, v797, &v1542) < 0 )
                                                    goto LABEL_2073;
                                                  v1606 = (int)v1542;
                                                  v802 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
                                                  if ( (v804 | v802) < 0 )
                                                    goto LABEL_2073;
                                                  if ( (int)RtlUIntAdd(v803, (int)v759 + 8, &v1542) < 0 )
                                                    goto LABEL_2073;
                                                  v1606 = (int)v1542;
                                                  v805 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
                                                  if ( (v806 | v805) < 0 )
                                                    goto LABEL_2073;
                                                  HIDWORD(v1576) = dwBytes;
                                                  v807 = dwBytes;
                                                  v808 = GetProcessHeap();
                                                  v809 = HeapAlloc(v808, 8u, v807);
                                                  v759 = 0LL;
                                                  if ( !v809 )
                                                    goto LABEL_2073;
                                                  v1577 = v809;
                                                  LODWORD(v1576) = 0;
                                                  v1672 = 4;
                                                  if ( (int)RtlULongLongAdd((unsigned __int64)v809, 4LL, &v1556) < 0
                                                    || v810 + 2 > (unsigned int *)((char *)v810 + HIDWORD(v1576)) )
                                                  {
                                                    goto LABEL_2073;
                                                  }
                                                  v812 = v1556;
                                                  *v810 = v811;
                                                  *v812 = v1672;
                                                  v813 = v1576 + 1;
                                                  LODWORD(v1576) = v1576 + 1;
                                                  if ( (_DWORD)v793 )
                                                  {
                                                    if ( v1577 == v759 )
                                                    {
                                                      if ( (int)RtlUIntAdd(v811, v793, &v1542) >= 0 )
                                                      {
                                                        v1673 = (int)v1542;
                                                        if ( (int)RtlUIntAdd(
                                                                    HIDWORD(v1576),
                                                                    (int)v1542,
                                                                    (_DWORD *)&v1576 + 1) >= 0 )
                                                        {
                                                          v813 = v1576 + 1;
                                                          LODWORD(v1576) = v1576 + 1;
                                                          goto LABEL_1693;
                                                        }
                                                      }
LABEL_2073:
                                                      v788 = v792;
LABEL_2074:
                                                      v1530 = v1577;
                                                      HIDWORD(v1576) = (_DWORD)v759;
                                                      LODWORD(v1576) = (_DWORD)v759;
                                                      if ( v1577 )
                                                      {
                                                        v1531 = GetProcessHeap();
                                                        HeapFree(v1531, 0, v1530);
                                                        v759 = 0LL;
                                                        v1577 = 0LL;
                                                      }
                                                      v1532 = v1647;
                                                      HIDWORD(v1646) = (_DWORD)v759;
                                                      LODWORD(v1646) = (_DWORD)v759;
                                                      if ( v1647 )
                                                      {
                                                        v1533 = GetProcessHeap();
                                                        HeapFree(v1533, 0, v1532);
                                                        v759 = 0LL;
                                                        v1647 = 0LL;
                                                      }
                                                      if ( v788 )
                                                      {
                                                        v1534 = GetProcessHeap();
                                                        HeapFree(v1534, 0, v788);
                                                        v759 = 0LL;
                                                      }
                                                      if ( v789 )
                                                      {
                                                        v1535 = GetProcessHeap();
                                                        HeapFree(v1535, 0, v789);
                                                        v759 = 0LL;
                                                      }
LABEL_2082:
                                                      v1536 = v1655;
                                                      v1794 = v1654;
                                                      v1704 = pcchLength;
                                                      v1578 = v759;
LABEL_2084:
                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1578);
                                                      if ( v16 >= 0 && v1536 == 4 )
                                                        v1657 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1704);
                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1704);
                                                      v1537 = VolumeFlags;
                                                      if ( (VolumeFlags & 0x20000) != 0 )
                                                      {
                                                        v1538 = SHRestricted(REST_NOENCRYPTION);
                                                        v1539 = v1666;
                                                        if ( !v1538 )
                                                        {
                                                          if ( v1656 )
                                                            *((_BYTE *)v1666 + 40) = 1;
                                                          if ( v1657 )
                                                            *((_BYTE *)v1539 + 41) = 1;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1539 = v1666;
                                                      }
                                                      *((_BYTE *)v1539 + 42) = 0;
                                                      if ( *((_BYTE *)v1539 + 40)
                                                        || *((_BYTE *)v1539 + 41)
                                                        || *(_DWORD *)(*((_QWORD *)v1539 + 161) + 660LL) )
                                                      {
                                                        *((_BYTE *)v1539 + 42) = 1;
                                                      }
                                                      if ( (v1537 & 0x40) != 0 )
                                                        *((_DWORD *)v1539 + 11) = 1;
                                                      return 0LL;
                                                    }
                                                    v1215 = (int *)v1577;
                                                    v1546 = (size_t)v1577;
                                                    if ( v813 )
                                                    {
                                                      while ( (int)RtlUIntAdd(4u, *v1215, &v1542) >= 0 )
                                                      {
                                                        v1673 = (int)v1542;
                                                        v1217 = RtlULongLongAdd(v1216, (unsigned int)v1542, &v1546);
                                                        v759 = 0LL;
                                                        if ( v1217 < 0 )
                                                          goto LABEL_2073;
                                                        v1215 = (int *)v1546;
                                                        if ( v1219 + 1 >= v1218 )
                                                          goto LABEL_1688;
                                                      }
                                                      goto LABEL_2072;
                                                    }
LABEL_1688:
                                                    v1220 = RtlULongLongAdd((unsigned __int64)v1215, 4LL, &v1556);
                                                    if ( v1220 >= 0
                                                      && (char *)v1221 + v793 + 4 <= (char *)v1577 + HIDWORD(v1576) )
                                                    {
                                                      v1222 = v1556;
                                                      *v1221 = v793;
                                                      memcpy_0(v1222, v792, v793);
                                                      v813 = v1576 + 1;
                                                      v759 = 0LL;
                                                      LODWORD(v1576) = v1576 + 1;
                                                      v811 = 4;
                                                      goto LABEL_1692;
                                                    }
                                                    goto LABEL_2072;
                                                  }
                                                  v1220 = -1073741811;
LABEL_1692:
                                                  if ( v1220 < 0 )
                                                    goto LABEL_2073;
LABEL_1693:
                                                  if ( v797 )
                                                  {
                                                    if ( v1577 == v759 )
                                                    {
                                                      if ( (int)RtlUIntAdd(v811, v797, &v1542) < 0 )
                                                        goto LABEL_2073;
                                                      v1674 = (int)v1542;
                                                      if ( (int)RtlUIntAdd(
                                                                  HIDWORD(v1576),
                                                                  (int)v1542,
                                                                  (_DWORD *)&v1576 + 1) < 0 )
                                                        goto LABEL_2073;
                                                      v813 = v1576 + 1;
                                                      LODWORD(v1576) = v1576 + 1;
LABEL_1708:
                                                      v1783 = v1782;
                                                      if ( v1577 == v759 )
                                                      {
                                                        if ( (int)RtlUIntAdd(v1223, 8, &v1542) < 0 )
                                                          goto LABEL_2073;
                                                        v1675 = (int)v1542;
                                                        if ( (int)RtlUIntAdd(
                                                                    HIDWORD(v1576),
                                                                    (int)v1542,
                                                                    (_DWORD *)&v1576 + 1) < 0 )
                                                          goto LABEL_2073;
                                                        LODWORD(v1576) = v1576 + 1;
LABEL_1719:
                                                        if ( (int)RtlUIntAdd(v1232, v1232, &v1542) < 0 )
                                                          goto LABEL_2073;
                                                        v1676 = (int)v1542;
                                                        LODWORD(v1554) = (_DWORD)v1542;
                                                        if ( (int)RtlUIntAdd(v1240, 8, &v1542) < 0 )
                                                          goto LABEL_2073;
                                                        v1676 = (int)v1542;
                                                        if ( (int)RtlUIntAdd(v1241, (int)v1542, &v1554) < 0 )
                                                          goto LABEL_2073;
                                                        v1242 = v759;
                                                        v1665 = v759;
                                                        v1578 = v759;
                                                        v1243 = (unsigned int)v759;
                                                        v1546 = (size_t)v759;
                                                        v1244 = (int)v759;
                                                        LODWORD(v1542) = (_DWORD)v759;
                                                        v1245 = v759;
                                                        v1549 = (size_t)v759;
                                                        v1581 = (unsigned int)v759;
                                                        v1587 = v759;
                                                        v1586 = v759;
                                                        v1599 = (unsigned int)v759;
                                                        v1728 = __rdtsc();
                                                        v1589 = 8;
                                                        v1246 = RtlUIntAdd(8u, SHIDWORD(v1576), &v1589);
                                                        if ( v1246 >= 0 )
                                                        {
                                                          v1247 = (v1589 + 7) & 0xFFFFFFF8;
                                                          if ( v1247 >= v1589 )
                                                          {
                                                            v1589 = (v1589 + 7) & 0xFFFFFFF8;
                                                            v1248 = v1247;
                                                            v1249 = GetProcessHeap();
                                                            v1250 = (char *)HeapAlloc(v1249, 8u, v1248);
                                                            v759 = 0LL;
                                                            v1251 = v1250;
                                                            if ( v1250 )
                                                            {
                                                              v1557 = (SIZE_T)v1250;
                                                              *(_DWORD *)v1250 = v1576;
                                                              v1246 = RtlULongLongAdd(
                                                                        (unsigned __int64)v1250,
                                                                        4LL,
                                                                        &v1557);
                                                              if ( v1246 >= 0 )
                                                              {
                                                                v1253 = v1557;
                                                                *(_DWORD *)v1557 = HIDWORD(v1576);
                                                                v1246 = RtlULongLongAdd(v1253, v1252, &v1557);
                                                                if ( v1246 >= 0 )
                                                                {
                                                                  *(_QWORD *)&v1251[v1589 - 8] = v1728;
                                                                  memcpy_0((void *)v1557, v1577, HIDWORD(v1576));
                                                                  v1243 = v1589;
                                                                  v759 = 0LL;
                                                                  v1578 = v1251;
                                                                  v1251 = 0LL;
                                                                }
                                                              }
                                                              if ( v1251 )
                                                              {
                                                                v1254 = GetProcessHeap();
                                                                HeapFree(v1254, 0, v1251);
                                                                v759 = 0LL;
                                                              }
                                                              v1242 = (unsigned __int8 *)v1578;
                                                            }
                                                            else
                                                            {
                                                              v1246 = -1073741801;
                                                              v1242 = v1245;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1246 = -1073741675;
                                                          }
                                                        }
                                                        v1255 = v1246 | 0x10000000;
                                                        if ( v1255 < 0 )
                                                          goto LABEL_2027;
                                                        v1785 = (__int64 *)v759;
                                                        v1256 = v759;
                                                        v1786 = (__int64)v759;
                                                        v1787 = v759;
                                                        v1788 = (__int64)v759;
                                                        v1703 = v759;
                                                        v1784 = (SIZE_T)v759;
                                                        v1555 = (SIZE_T)v759;
                                                        if ( v1242 )
                                                        {
                                                          v1258 = v1243;
                                                          v1580 = v1243;
                                                          if ( v1243
                                                            && (m = v1243 + 8LL,
                                                                v1259 = DirectUI::HAlloc((DirectUI *)m),
                                                                v759 = 0LL,
                                                                v1557 = (SIZE_T)v1259,
                                                                (v1260 = v1259) != 0LL) )
                                                          {
                                                            v1261 = 0;
                                                            for ( k = 0LL; k < v1243; ++k )
                                                              v1261 ^= v1242[k];
                                                            v1263 = v1242;
                                                            v1572 = 0;
                                                            v1264 = -1;
                                                            v1547 = 0;
                                                            v1565 = -1;
                                                            LODWORD(dwBytes) = 0;
                                                            v1265 = v1259;
                                                            v1266 = 0;
                                                            v1267 = v1258 & 7;
                                                            if ( (v1258 & 7) != 0 )
                                                            {
                                                              LODWORD(dwBytes) = 0;
                                                              v1268 = 0;
                                                              v1547 = 0;
                                                              v1269 = 0;
                                                              v1270 = 56;
                                                              do
                                                              {
                                                                v1271 = *v1263;
                                                                if ( (int)v759 >= 4 )
                                                                  v1268 |= v1271 << v1270;
                                                                else
                                                                  v1269 |= v1271 << (v1270 - 32);
                                                                LODWORD(v759) = (_DWORD)v759 + 1;
                                                                v1270 -= 8;
                                                                ++v1263;
                                                              }
                                                              while ( (int)v759 < v1267 );
                                                              LODWORD(dwBytes) = v1269;
                                                              v1547 = v1268;
                                                              v1272 = v1268 ^ 0x42F6B18D;
                                                              v1565 = v1272;
                                                              v1266 = v1269 ^ 0xB17A307A;
                                                              v1273 = 0;
                                                              v1572 = v1269 ^ 0xB17A307A;
                                                              if ( (v1258 & 7) != 0 )
                                                              {
                                                                do
                                                                {
                                                                  if ( v1273 >= 4 )
                                                                  {
                                                                    v1272 = __ROL4__(v1272, 8);
                                                                    *v1265 = v1272;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1266 = __ROL4__(v1266, 8);
                                                                    *v1265 = v1266;
                                                                  }
                                                                  ++v1273;
                                                                  ++v1265;
                                                                }
                                                                while ( v1273 < v1267 );
                                                                v1266 = v1572;
                                                                v1272 = v1565;
                                                              }
                                                              v1274 = v1267 - 4;
                                                              if ( v1267 - 4 <= 0 )
                                                              {
                                                                v1264 = 0;
                                                                v1565 = 0;
                                                                if ( v1274 < 0 )
                                                                {
                                                                  v1266 = v1266 >> (-8 * v1274) << (-8 * v1274);
                                                                  v1572 = v1266;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1264 = v1272 >> (8 * (4 - v1274)) << (8 * (4 - v1274));
                                                                v1565 = v1264;
                                                              }
                                                            }
                                                            v1275 = v1258 >> 3;
                                                            if ( v1258 >> 3 )
                                                            {
                                                              v1276 = v1547;
                                                              v1277 = v1265 + 7;
                                                              v1278 = dwBytes;
                                                              v1279 = v1263 + 2;
                                                              do
                                                              {
                                                                v1280 = *(v1279 - 1) | (*(v1279 - 2) << 8);
                                                                v1281 = v1279[2] << 8;
                                                                v1282 = *v1279;
                                                                v1279 += 8;
                                                                v1283 = *(v1279 - 7) | ((v1282 | (v1280 << 8)) << 8);
                                                                v1284 = *(v1279 - 3) | ((*(v1279 - 4) | ((*(v1279 - 5) | v1281) << 8)) << 8);
                                                                v1285 = v1284 ^ v1264;
                                                                v1286 = v1283 ^ v1266 ^ (v1285 - 19032) ^ 0xC81ECB17;
                                                                v1287 = (__ROR4__(v1286, 7)
                                                                       + 45493
                                                                       * __ROR4__(v1283 ^ v1266 ^ (v1285 - 19032), 15)) ^ v1285;
                                                                v1288 = (51991 * __ROR4__(v1287 - 1313519016, 9)
                                                                       - __ROR4__(v1287, 10)) ^ v1286;
                                                                v1289 = (__ROL4__(v1288, 5)
                                                                       + 51230 * __ROL4__(v1288 ^ 0xCB17, 4)) ^ v1287;
                                                                v1290 = (-937506025 - (v1289 ^ 0xB1B54A58)) ^ v1288;
                                                                v1291 = (45493 * (v1290 - 19032) - (v1290 >> 6)) ^ v1289;
                                                                v1292 = (19032 * (__ROR4__(v1291, 15) ^ 0xCB17)) ^ v1290;
                                                                v1293 = (51991 * (__ROR4__(~v1292, 3) + 51230)) ^ v1291;
                                                                v1294 = (v1293 + 937486993) ^ v1292;
                                                                v1295 = (45493 * (v1294 ^ 0xC81E)) ^ __ROR4__(v1294, 10) ^ v1293;
                                                                v1296 = __ROR4__(v1295, 3) ^ (51991
                                                                                            * __ROL4__(
                                                                                                v1295 ^ 0x4A58,
                                                                                                6)) ^ v1294;
                                                                v1297 = (19032 * (__ROR4__(v1296, 15) - 51230)) ^ v1295;
                                                                v1298 = (v1297 >> 15) ^ (19032
                                                                                       * __ROL4__(v1297 - 51991, 3)) ^ (v1297 >> 1) ^ (19032 * (v1297 ^ 0xC81E)) ^ v1296;
                                                                v1299 = (45493 * (v1298 - 51991) - (v1298 >> 13)) ^ v1297;
                                                                v1300 = __ROR4__(v1299, 11) ^ (51991
                                                                                             * __ROR4__(
                                                                                                 -1313519016 - v1299,
                                                                                                 9)) ^ v1298;
                                                                v1301 = (v1300 + 1313467786) ^ v1299;
                                                                v1302 = (19032 * (v1301 ^ 0xB1B5) - __ROR4__(v1301, 7)) ^ v1300;
                                                                v1303 = (45493 * __ROL4__(v1302 ^ 0xC81E, 4)
                                                                       - __ROR4__(v1302, 16)) ^ v1301;
                                                                v1304 = (__ROR4__(v1303, 4)
                                                                       + 51991 * __ROR4__(-1313519016 - v1303, 10)) ^ v1302;
                                                                v1305 = __ROR4__(v1304, 9) ^ (51230
                                                                                            * __ROR4__(
                                                                                                v1304 + 1313519016,
                                                                                                4)) ^ v1303;
                                                                v1306 = (19032 * __ROL4__(v1305 ^ 0xC81ECB17, 8)
                                                                       - __ROL4__(v1305, 2)) ^ v1304;
                                                                v1307 = (45493 * __ROR4__(-937506025 - v1306, 11)
                                                                       - __ROR4__(v1306, 12)) ^ v1305;
                                                                v1308 = (v1307 >> 8) ^ (51991 * (v1307 ^ 0xB1B5)) ^ v1306;
                                                                v1572 = v1278 ^ v1308;
                                                                v1278 = v1283;
                                                                v1565 = v1276 ^ v1308 ^ v1307 ^ 0x79AB814F;
                                                                v1276 = v1284;
                                                                *(v1277 - 4) = v1572;
                                                                v1572 = __ROR4__(v1572, 8);
                                                                *v1277 = v1565;
                                                                v1277 += 8;
                                                                v1565 = __ROR4__(v1565, 8);
                                                                *(v1277 - 13) = v1572;
                                                                v1572 = __ROR4__(v1572, 8);
                                                                *(v1277 - 9) = v1565;
                                                                v1565 = __ROR4__(v1565, 8);
                                                                *(v1277 - 14) = v1572;
                                                                v1572 = __ROR4__(v1572, 8);
                                                                *(v1277 - 10) = v1565;
                                                                v1565 = __ROR4__(v1565, 8);
                                                                *(v1277 - 15) = v1572;
                                                                *(v1277 - 11) = v1565;
                                                                v1266 = __ROR4__(v1572, 8);
                                                                v1264 = __ROR4__(v1565, 8);
                                                                v1572 = v1266;
                                                                v1565 = v1264;
                                                                --v1275;
                                                              }
                                                              while ( v1275 );
                                                              v1256 = (_QWORD *)v1555;
                                                              v1258 = v1580;
                                                              v1260 = (char *)v1557;
                                                            }
                                                            *(_QWORD *)&v1260[v1258] = v1261;
                                                            v1309 = m;
                                                            v1784 = m;
                                                            v1703 = v1260;
                                                            v1785 = &qword_1805EC5E8;
                                                            v1786 = 8LL;
                                                            v1788 = 160LL;
                                                            v1787 = (unsigned __int8 *)xmmword_1805EC5F0;
                                                            v1310 = GetProcessHeap();
                                                            v1311 = HeapAlloc(v1310, 8u, 0x30uLL);
                                                            v759 = 0LL;
                                                            v1312 = v1311;
                                                            if ( v1311 )
                                                            {
                                                              *v1311 = v1309;
                                                              v1313 = GetProcessHeap();
                                                              v1314 = HeapAlloc(v1313, 8u, v1309);
                                                              v759 = 0LL;
                                                              if ( !v1314 )
                                                                goto LABEL_1763;
                                                              *((_QWORD *)v1312 + 1) = v1314;
                                                              memcpy_0(v1314, v1260, v1309);
                                                              v1312[4] = 160;
                                                              v1315 = GetProcessHeap();
                                                              v1316 = HeapAlloc(v1315, 8u, 0xA0uLL);
                                                              v759 = 0LL;
                                                              if ( !v1316 )
                                                                goto LABEL_1763;
                                                              *((_QWORD *)v1312 + 3) = v1316;
                                                              *v1316 = xmmword_1805EC5F0[0];
                                                              v1316[1] = xmmword_1805EC5F0[1];
                                                              v1316[2] = xmmword_1805EC5F0[2];
                                                              v1316[3] = xmmword_1805EC5F0[3];
                                                              v1316[4] = xmmword_1805EC5F0[4];
                                                              v1316[5] = xmmword_1805EC5F0[5];
                                                              v1316[6] = xmmword_1805EC5F0[6];
                                                              v1316[7] = xmmword_1805EC5F0[7];
                                                              v1316[8] = xmmword_1805EC5F0[8];
                                                              v1316[9] = xmmword_1805EC5F0[9];
                                                              v1312[8] = 8;
                                                              v1317 = GetProcessHeap();
                                                              v1318 = HeapAlloc(v1317, 8u, 8uLL);
                                                              v759 = 0LL;
                                                              if ( v1318 )
                                                              {
                                                                *((_QWORD *)v1312 + 5) = v1318;
                                                                v1256 = v1312;
                                                                *v1318 = qword_1805EC5E8;
                                                                v1257 = 0;
                                                                v1312 = 0LL;
                                                              }
                                                              else
                                                              {
LABEL_1763:
                                                                v1257 = -1073741801;
                                                              }
                                                              if ( v1312 )
                                                              {
                                                                v1319 = (void *)*((_QWORD *)v1312 + 1);
                                                                if ( v1319 )
                                                                {
                                                                  v1320 = GetProcessHeap();
                                                                  HeapFree(v1320, 0, v1319);
                                                                  *((_QWORD *)v1312 + 1) = 0LL;
                                                                }
                                                                v1321 = (void *)*((_QWORD *)v1312 + 3);
                                                                if ( v1321 )
                                                                {
                                                                  v1322 = GetProcessHeap();
                                                                  HeapFree(v1322, 0, v1321);
                                                                  *((_QWORD *)v1312 + 3) = 0LL;
                                                                }
                                                                v1323 = (void *)*((_QWORD *)v1312 + 5);
                                                                if ( v1323 )
                                                                {
                                                                  v1324 = GetProcessHeap();
                                                                  HeapFree(v1324, 0, v1323);
                                                                  *((_QWORD *)v1312 + 5) = 0LL;
                                                                }
                                                                v1325 = GetProcessHeap();
                                                                HeapFree(v1325, 0, v1312);
                                                                v759 = 0LL;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v1257 = -1073741801;
                                                            }
                                                            v1245 = (unsigned __int8 *)v1549;
                                                            if ( v1257 >= 0 )
                                                            {
                                                              v1665 = v1256;
                                                              v1256 = 0LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1257 = -1073741823;
                                                          }
                                                          v1326 = v1703;
                                                          if ( v1703 )
                                                          {
                                                            v1327 = GetProcessHeap();
                                                            HeapFree(v1327, 0, v1326);
                                                            v759 = 0LL;
                                                            v1703 = 0LL;
                                                          }
                                                          if ( v1256 )
                                                          {
                                                            v1328 = (void *)v1256[1];
                                                            if ( v1328 )
                                                            {
                                                              v1329 = GetProcessHeap();
                                                              HeapFree(v1329, 0, v1328);
                                                              v1256[1] = 0LL;
                                                            }
                                                            v1330 = (void *)v1256[3];
                                                            if ( v1330 )
                                                            {
                                                              v1331 = GetProcessHeap();
                                                              HeapFree(v1331, 0, v1330);
                                                              v1256[3] = 0LL;
                                                            }
                                                            v1332 = (void *)v1256[5];
                                                            if ( v1332 )
                                                            {
                                                              v1333 = GetProcessHeap();
                                                              HeapFree(v1333, 0, v1332);
                                                              v1256[5] = 0LL;
                                                            }
                                                            v1334 = GetProcessHeap();
                                                            HeapFree(v1334, 0, v1256);
                                                            v759 = 0LL;
                                                          }
                                                          v1244 = (int)v1542;
                                                        }
                                                        else
                                                        {
                                                          v1257 = -1073741811;
                                                        }
                                                        v1255 = v1257 | 0x10000000;
                                                        if ( v1255 < 0 )
                                                          goto LABEL_2027;
                                                        v1335 = (const void **)v1665;
                                                        LODWORD(dwBytes) = 4;
                                                        v1336 = RtlUIntAdd(4u, *(_DWORD *)v1665, &dwBytes);
                                                        if ( v1336 < 0
                                                          || (v1336 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1336 < 0)
                                                          || (v1336 = RtlUIntAdd(
                                                                        dwBytes,
                                                                        *((_DWORD *)v1335 + 4),
                                                                        &dwBytes),
                                                              v1336 < 0)
                                                          || (v1336 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1336 < 0) )
                                                        {
                                                          v1337 = v1607;
                                                        }
                                                        else
                                                        {
                                                          v1336 = RtlUIntAdd(dwBytes, *((_DWORD *)v1335 + 8), &dwBytes);
                                                          v1337 = v1607;
                                                          if ( v1336 >= 0 )
                                                            v1337 = dwBytes;
                                                          v1607 = v1337;
                                                        }
                                                        if ( v1336 >= 0 )
                                                        {
                                                          v1338 = v1337;
                                                          v1339 = GetProcessHeap();
                                                          v1340 = HeapAlloc(v1339, 8u, v1338);
                                                          v759 = 0LL;
                                                          v1341 = v1340;
                                                          if ( v1340 )
                                                          {
                                                            *v1340 = *(_DWORD *)v1335;
                                                            m = (SIZE_T)v1340;
                                                            v1336 = RtlULongLongAdd((unsigned __int64)v1340, 4LL, &m);
                                                            if ( v1336 >= 0 )
                                                            {
                                                              memcpy_0((void *)m, v1335[1], *(unsigned int *)v1335);
                                                              v1342 = RtlULongLongAdd(m, *(unsigned int *)v1335, &m);
                                                              v759 = 0LL;
                                                              v1336 = v1342;
                                                              if ( v1342 >= 0 )
                                                              {
                                                                v1343 = m;
                                                                *(_DWORD *)m = *((_DWORD *)v1335 + 4);
                                                                v1336 = RtlULongLongAdd(v1343, 4LL, &m);
                                                                if ( v1336 >= 0 )
                                                                {
                                                                  memcpy_0(
                                                                    (void *)m,
                                                                    v1335[3],
                                                                    *((unsigned int *)v1335 + 4));
                                                                  v1344 = RtlULongLongAdd(
                                                                            m,
                                                                            *((unsigned int *)v1335 + 4),
                                                                            &m);
                                                                  v759 = 0LL;
                                                                  v1336 = v1344;
                                                                  if ( v1344 >= 0 )
                                                                  {
                                                                    v1345 = m;
                                                                    *(_DWORD *)m = *((_DWORD *)v1335 + 8);
                                                                    v1336 = RtlULongLongAdd(v1345, 4LL, &m);
                                                                    if ( v1336 >= 0 )
                                                                    {
                                                                      memcpy_0(
                                                                        (void *)m,
                                                                        v1335[5],
                                                                        *((unsigned int *)v1335 + 8));
                                                                      v1346 = RtlULongLongAdd(
                                                                                m,
                                                                                *((unsigned int *)v1335 + 8),
                                                                                &m);
                                                                      v759 = 0LL;
                                                                      v1336 = v1346;
                                                                      if ( v1346 >= 0 )
                                                                      {
                                                                        v1244 = v1607;
                                                                        v1546 = (size_t)v1341;
                                                                        v1341 = 0LL;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            if ( v1341 )
                                                            {
                                                              v1347 = GetProcessHeap();
                                                              HeapFree(v1347, 0, v1341);
                                                              v759 = 0LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1336 = -1073741801;
                                                          }
                                                        }
                                                        v1255 = v1336 | 0x10000000;
                                                        if ( v1255 < 0 )
                                                          goto LABEL_2027;
                                                        v1348 = (int)v759;
                                                        v1789 = (unsigned int *)v759;
                                                        v1678 = (int)v759;
                                                        v1677 = (int)v759;
                                                        v1790 = (unsigned int *)v759;
                                                        v1608 = 8;
                                                        v1349 = RtlUIntAdd(8u, (int)v1554, &v1608);
                                                        v1255 = v1349 | 0x10000000;
                                                        if ( v1349 >= 0 )
                                                        {
                                                          v1351 = (v1608 + 7) & 0xFFFFFFF8;
                                                          if ( v1351 >= v1608 )
                                                          {
                                                            v1651 = (v1608 + 7) & 0xFFFFFFF8;
                                                            v1352 = RtlUIntAdd(v1351, v1350, &v1651);
                                                            v1353 = v1652;
                                                            v1255 = v1352;
                                                            if ( v1352 >= 0 )
                                                              v1353 = v1651;
                                                            v1652 = v1353;
                                                          }
                                                          else
                                                          {
                                                            v1255 = -1073741675;
                                                          }
                                                          if ( v1255 < 0 )
                                                            goto LABEL_2027;
                                                          if ( v1577 == v759 || (unsigned int)v1576 <= 1 )
                                                          {
                                                            v1255 = -1073741811;
                                                          }
                                                          else
                                                          {
                                                            v1354 = (unsigned int *)v1577;
                                                            m = (SIZE_T)v1577;
                                                            do
                                                            {
                                                              v1355 = *v1354;
                                                              v1255 = RtlULongLongAdd((unsigned __int64)v1354, 4LL, &m);
                                                              if ( v1255 < 0 )
                                                                goto LABEL_1829;
                                                              v1255 = RtlULongLongAdd(m, v1355, &m);
                                                              if ( v1255 < 0 )
                                                                goto LABEL_1829;
                                                              v1354 = (unsigned int *)m;
                                                            }
                                                            while ( v1356 == -1 );
                                                            v1255 = RtlULongLongAdd(m, 4LL, &m);
                                                            if ( v1255 < 0 )
                                                            {
LABEL_1829:
                                                              v759 = 0LL;
                                                              goto LABEL_1830;
                                                            }
                                                            v1358 = m;
                                                            v1677 = v1357;
                                                            if ( !v1357 )
                                                              v1358 = 0LL;
                                                            v759 = 0LL;
                                                            v1789 = (unsigned int *)v1358;
LABEL_1830:
                                                            if ( v1255 >= 0 )
                                                            {
                                                              if ( (unsigned int)v1576 <= 2 )
                                                              {
                                                                v1255 = -1073741811;
                                                                goto LABEL_1833;
                                                              }
                                                              v1363 = (unsigned int *)v1577;
                                                              m = (SIZE_T)v1577;
                                                              do
                                                              {
                                                                v1364 = *v1363;
                                                                v1255 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1363,
                                                                          4LL,
                                                                          &m);
                                                                if ( v1255 < 0 )
                                                                  goto LABEL_1844;
                                                                v1255 = RtlULongLongAdd(m, v1364, &m);
                                                                if ( v1255 < 0 )
                                                                  goto LABEL_1844;
                                                                v1363 = (unsigned int *)m;
                                                              }
                                                              while ( (unsigned int)(v1366 + 1) < 2 );
                                                              v1255 = RtlULongLongAdd(m, 4LL, &m);
                                                              if ( v1255 < 0 )
                                                              {
LABEL_1844:
                                                                v759 = 0LL;
                                                                goto LABEL_1845;
                                                              }
                                                              v1368 = m;
                                                              v1028 = v1367 == 0;
                                                              v1348 = v1367;
                                                              v759 = 0LL;
                                                              if ( v1028 )
                                                                v1368 = 0LL;
                                                              v1678 = v1348;
                                                              v1790 = (unsigned int *)v1368;
LABEL_1845:
                                                              if ( v1255 >= 0 )
                                                              {
                                                                LODWORD(dwBytes) = 4;
                                                                v1255 = RtlUIntAdd(4u, v1365, &dwBytes);
                                                                if ( v1255 < 0
                                                                  || (v1255 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1255 < 0)
                                                                  || (v1255 = RtlUIntAdd(dwBytes, v1369, &dwBytes),
                                                                      v1255 < 0)
                                                                  || (v1255 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1255 < 0) )
                                                                {
                                                                  v1370 = v1653;
                                                                }
                                                                else
                                                                {
                                                                  v1255 = RtlUIntAdd(dwBytes, v1348, &dwBytes);
                                                                  v1370 = v1653;
                                                                  if ( v1255 >= 0 )
                                                                    v1370 = dwBytes;
                                                                  v1653 = v1370;
                                                                }
                                                                if ( v1255 >= 0 )
                                                                {
                                                                  if ( v1370 <= 0x400000 )
                                                                  {
                                                                    v1581 = v1370;
                                                                    goto LABEL_1833;
                                                                  }
                                                                  v1255 = -2147418113;
                                                                }
                                                              }
                                                              goto LABEL_2027;
                                                            }
                                                          }
                                                        }
LABEL_1833:
                                                        if ( v1255 < 0 )
                                                          goto LABEL_2027;
                                                        v1359 = v1581;
                                                        v1360 = (int)v759;
                                                        v1361 = GetProcessHeap();
                                                        v1362 = (unsigned __int8 *)HeapAlloc(v1361, 8u, v1359);
                                                        v759 = 0LL;
                                                        if ( v1362 )
                                                        {
                                                          v1245 = v1362;
                                                          v1549 = (size_t)v1362;
                                                        }
                                                        else
                                                        {
                                                          v1360 = -1073741801;
                                                        }
                                                        v1255 = v1360 | 0x10000000;
                                                        if ( v1255 < 0 )
                                                          goto LABEL_2027;
                                                        if ( !v1546 || !v1245 )
                                                        {
                                                          v1255 = -2147024809;
                                                          goto LABEL_2027;
                                                        }
                                                        v1811[0] = v1546;
                                                        v1813 = v1581;
                                                        v1812 = v1244;
                                                        v1811[1] = v1245;
                                                        v1814 = 0;
                                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1791)
                                                          && (v1373 = GetProcAddress(v1791, "NtQuerySystemInformation")) != 0LL )
                                                        {
                                                          v1374 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1373)(
                                                                    134LL,
                                                                    v1811);
                                                          v1372 = v1581;
                                                          v1255 = v1374 | 0x10000000;
                                                          if ( v1374 >= 0 )
                                                            v1372 = v1813;
                                                          v1581 = v1372;
                                                        }
                                                        else
                                                        {
                                                          v1371 = GetLastError();
                                                          v1255 = v1371;
                                                          if ( v1371 > 0 )
                                                            v1255 = (unsigned __int16)v1371 | 0x80070000;
                                                          if ( v1255 >= 0 )
                                                            v1255 = -2147467259;
                                                          v1372 = v1581;
                                                        }
                                                        v759 = 0LL;
                                                        if ( v1255 == -805306333 )
                                                        {
                                                          v1255 = -2147024774;
                                                          goto LABEL_2027;
                                                        }
                                                        if ( v1255 < 0 )
                                                        {
LABEL_2027:
                                                          v1498 = v1578;
                                                          if ( v1578 )
                                                          {
                                                            v1499 = GetProcessHeap();
                                                            HeapFree(v1499, 0, v1498);
                                                            v759 = 0LL;
                                                          }
                                                          v1500 = v1665;
                                                          if ( v1665 )
                                                          {
                                                            v1501 = (void *)*((_QWORD *)v1665 + 1);
                                                            if ( v1501 )
                                                            {
                                                              v1502 = GetProcessHeap();
                                                              HeapFree(v1502, 0, v1501);
                                                              v1500[1] = 0LL;
                                                            }
                                                            v1503 = (void *)v1500[3];
                                                            if ( v1503 )
                                                            {
                                                              v1504 = GetProcessHeap();
                                                              HeapFree(v1504, 0, v1503);
                                                              v1500[3] = 0LL;
                                                            }
                                                            v1505 = (void *)v1500[5];
                                                            if ( v1505 )
                                                            {
                                                              v1506 = GetProcessHeap();
                                                              HeapFree(v1506, 0, v1505);
                                                              v1500[5] = 0LL;
                                                            }
                                                            v1507 = GetProcessHeap();
                                                            HeapFree(v1507, 0, v1500);
                                                            v759 = 0LL;
                                                            v1665 = 0LL;
                                                          }
                                                          v1508 = (void *)v1546;
                                                          if ( v1546 )
                                                          {
                                                            v1509 = GetProcessHeap();
                                                            HeapFree(v1509, 0, v1508);
                                                            v759 = 0LL;
                                                          }
                                                          v1510 = (void *)v1549;
                                                          if ( v1549 )
                                                          {
                                                            v1511 = GetProcessHeap();
                                                            HeapFree(v1511, 0, v1510);
                                                            v759 = 0LL;
                                                          }
                                                          v1512 = v1587;
                                                          if ( v1587 )
                                                          {
                                                            v1513 = (void *)*((_QWORD *)v1587 + 1);
                                                            if ( v1513 )
                                                            {
                                                              v1514 = GetProcessHeap();
                                                              HeapFree(v1514, 0, v1513);
                                                              v1512[1] = 0LL;
                                                            }
                                                            v1515 = (void *)v1512[3];
                                                            if ( v1515 )
                                                            {
                                                              v1516 = GetProcessHeap();
                                                              HeapFree(v1516, 0, v1515);
                                                              v1512[3] = 0LL;
                                                            }
                                                            v1517 = (void *)v1512[5];
                                                            if ( v1517 )
                                                            {
                                                              v1518 = GetProcessHeap();
                                                              HeapFree(v1518, 0, v1517);
                                                              v1512[5] = 0LL;
                                                            }
                                                            v1519 = GetProcessHeap();
                                                            HeapFree(v1519, 0, v1512);
                                                            v759 = 0LL;
                                                          }
                                                          v1520 = v1586;
                                                          if ( v1586 )
                                                          {
                                                            v1521 = GetProcessHeap();
                                                            HeapFree(v1521, 0, v1520);
                                                            v759 = 0LL;
                                                          }
                                                          if ( v1255 >= 0 )
                                                          {
                                                            if ( (_DWORD)v1646 )
                                                            {
                                                              v1522 = (unsigned int *)v1647;
                                                              if ( v1647 )
                                                              {
                                                                v1580 = (SIZE_T)v1647;
                                                                if ( (int)RtlULongLongAdd(
                                                                            (unsigned __int64)v1647,
                                                                            4LL,
                                                                            &v1580) < 0 )
                                                                  goto LABEL_2071;
                                                                v1526 = (int *)v1580;
                                                                v1792 = v1524;
                                                                if ( !v1524 )
                                                                  v1526 = 0LL;
                                                                v1816 = v1526;
                                                                if ( v1524 != (_DWORD)v1525 )
                                                                {
LABEL_2071:
                                                                  v788 = v1543;
                                                                  v759 = 0LL;
                                                                  v789 = (void *)jj;
                                                                  goto LABEL_2074;
                                                                }
                                                                v1615 = *v1526;
                                                                v759 = 0LL;
                                                                if ( v1615 >= 0 && v1523 > 1 )
                                                                {
                                                                  for ( m = (SIZE_T)v1522;
                                                                        (int)RtlULongLongAdd(
                                                                               (unsigned __int64)v1522,
                                                                               v1525,
                                                                               &m) >= 0
                                                                     && (int)RtlULongLongAdd(m, *v1522, &m) >= 0;
                                                                        v1522 = (unsigned int *)m )
                                                                  {
                                                                    if ( v1527 != -1 )
                                                                    {
                                                                      if ( (int)RtlULongLongAdd(m, v1525, &m) >= 0 )
                                                                      {
                                                                        v1529 = (_QWORD *)m;
                                                                        v1793 = v1528;
                                                                        if ( !v1528 )
                                                                          v1529 = v759;
                                                                        v1817 = v1529;
                                                                        if ( v1528 == 8 )
                                                                          v1818 = *v1529;
                                                                      }
                                                                      break;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          v788 = v1543;
                                                          v789 = (void *)jj;
                                                          goto LABEL_2074;
                                                        }
                                                        v1375 = 0LL;
                                                        if ( v1372 < 4 )
                                                        {
                                                          v1376 = -1073741762;
                                                          goto LABEL_1951;
                                                        }
                                                        v1377 = *(unsigned int *)v1245;
                                                        LODWORD(v1542) = *(_DWORD *)v1245;
                                                        v1378 = -1LL;
                                                        if ( v1245 + 4 >= v1245 )
                                                          v1378 = (unsigned __int64)(v1245 + 4);
                                                        v1376 = v1245 + 4 < v1245 ? 0xC0000095 : 0;
                                                        if ( v1245 + 4 >= v1245 )
                                                        {
                                                          if ( v1372 - 4 < (unsigned int)v1377 )
                                                            goto LABEL_1882;
                                                          v1379 = -1LL;
                                                          v1580 = v1377;
                                                          if ( v1378 + v1377 >= v1378 )
                                                            v1379 = v1378 + v1377;
                                                          v1376 = v1378 + v1377 < v1378 ? 0xC0000095 : 0;
                                                          if ( v1378 + v1377 >= v1378 )
                                                          {
                                                            v1380 = -1;
                                                            if ( (unsigned int)v1377 < 0xFFFFFFFC )
                                                              v1380 = v1377 + 4;
                                                            v1376 = (unsigned int)v1377 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                                            if ( (unsigned int)(v1377 + 4) >= 4 )
                                                            {
                                                              if ( v1372 - v1380 < 4 )
                                                                goto LABEL_1882;
                                                              v1381 = *(_DWORD *)v1379;
                                                              LODWORD(v1554) = *(_DWORD *)v1379;
                                                              v1382 = -1LL;
                                                              if ( v1379 + 4 >= v1379 )
                                                                v1382 = v1379 + 4;
                                                              v1376 = v1379 + 4 < v1379 ? 0xC0000095 : 0;
                                                              if ( v1379 + 4 >= v1379 )
                                                              {
                                                                v1383 = v1380 + 4;
                                                                v1384 = -1;
                                                                if ( v1380 + 4 >= v1380 )
                                                                  v1384 = v1380 + 4;
                                                                v1376 = v1383 < v1380 ? 0xC0000095 : 0;
                                                                if ( v1383 >= v1380 )
                                                                {
                                                                  if ( v1372 - v1384 < v1381 )
                                                                    goto LABEL_1882;
                                                                  v1385 = -1LL;
                                                                  v1555 = v1381;
                                                                  v1386 = v1382 + v1381;
                                                                  if ( v1386 >= v1382 )
                                                                    v1385 = v1382 + v1381;
                                                                  v1376 = v1386 < v1382 ? 0xC0000095 : 0;
                                                                  if ( v1386 >= v1382 )
                                                                  {
                                                                    v1387 = v1381 + v1384;
                                                                    v1388 = -1;
                                                                    if ( v1381 + v1384 >= v1384 )
                                                                      v1388 = v1381 + v1384;
                                                                    v1376 = v1387 < v1384 ? 0xC0000095 : 0;
                                                                    if ( v1387 >= v1384 )
                                                                    {
                                                                      if ( v1372 - v1388 < 4 )
                                                                        goto LABEL_1882;
                                                                      v1389 = *(unsigned int *)v1385;
                                                                      v1390 = -1LL;
                                                                      if ( v1385 + 4 >= v1385 )
                                                                        v1390 = v1385 + 4;
                                                                      v1557 = v1390;
                                                                      v1376 = v1385 + 4 < v1385 ? 0xC0000095 : 0;
                                                                      if ( v1385 + 4 >= v1385 )
                                                                      {
                                                                        v1391 = v1388 + 4;
                                                                        v1392 = -1;
                                                                        if ( v1388 + 4 >= v1388 )
                                                                          v1392 = v1388 + 4;
                                                                        v1376 = v1391 < v1388 ? 0xC0000095 : 0;
                                                                        if ( v1391 >= v1388 )
                                                                        {
                                                                          if ( v1372 - v1392 < (unsigned int)v1389 )
                                                                            goto LABEL_1882;
                                                                          v1393 = v1392 + v1389;
                                                                          v1394 = -1;
                                                                          if ( v1392 + (unsigned int)v1389 >= v1392 )
                                                                            v1394 = v1392 + v1389;
                                                                          v1376 = v1393 < v1392 ? 0xC0000095 : 0;
                                                                          if ( v1393 >= v1392 )
                                                                          {
                                                                            if ( v1372 == v1394
                                                                              && (unsigned int)v1377
                                                                               + v1381
                                                                               + (_DWORD)v1389
                                                                               + 12LL == v1372 )
                                                                            {
                                                                              v1395 = GetProcessHeap();
                                                                              v1396 = HeapAlloc(v1395, 8u, 0x30uLL);
                                                                              v759 = 0LL;
                                                                              v1397 = v1396;
                                                                              if ( !v1396 )
                                                                              {
                                                                                v1376 = -1073741801;
                                                                                goto LABEL_1940;
                                                                              }
                                                                              v1376 = 0;
                                                                              if ( v1378 )
                                                                              {
                                                                                *(_DWORD *)v1396 = (_DWORD)v1542;
                                                                                v1398 = GetProcessHeap();
                                                                                v1399 = HeapAlloc(v1398, 8u, v1580);
                                                                                v759 = 0LL;
                                                                                if ( !v1399 )
                                                                                  goto LABEL_1920;
                                                                                v1397[1] = v1399;
                                                                                memcpy_0(
                                                                                  v1399,
                                                                                  (const void *)v1378,
                                                                                  v1580);
                                                                                v759 = 0LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                *(_DWORD *)v1396 = 0;
                                                                                v1396[1] = 0LL;
                                                                              }
                                                                              if ( v1382 )
                                                                              {
                                                                                *((_DWORD *)v1397 + 4) = (_DWORD)v1554;
                                                                                v1400 = GetProcessHeap();
                                                                                v1401 = v1555;
                                                                                v1402 = HeapAlloc(v1400, 8u, v1555);
                                                                                v759 = 0LL;
                                                                                if ( v1402 )
                                                                                {
                                                                                  v1397[3] = v1402;
                                                                                  v1376 = 0;
                                                                                  memcpy_0(
                                                                                    v1402,
                                                                                    (const void *)v1382,
                                                                                    v1401);
                                                                                  v759 = 0LL;
                                                                                  goto LABEL_1927;
                                                                                }
LABEL_1920:
                                                                                v1376 = -1073741801;
                                                                              }
                                                                              else
                                                                              {
                                                                                *((_DWORD *)v1397 + 4) = 0;
                                                                                v1397[3] = 0LL;
LABEL_1927:
                                                                                v1403 = (const void *)v1557;
                                                                                if ( v1557 )
                                                                                {
                                                                                  *((_DWORD *)v1397 + 8) = v1389;
                                                                                  v1404 = GetProcessHeap();
                                                                                  v1405 = HeapAlloc(v1404, 8u, v1389);
                                                                                  v759 = 0LL;
                                                                                  if ( !v1405 )
                                                                                    goto LABEL_1920;
                                                                                  v1397[5] = v1405;
                                                                                  v1376 = 0;
                                                                                  memcpy_0(v1405, v1403, v1389);
                                                                                  v759 = 0LL;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *((_DWORD *)v1397 + 8) = 0;
                                                                                  v1397[5] = 0LL;
                                                                                }
                                                                                v1375 = v1397;
                                                                                v1397 = 0LL;
                                                                              }
                                                                              if ( v1397 )
                                                                              {
                                                                                v1406 = (void *)v1397[1];
                                                                                if ( v1406 )
                                                                                {
                                                                                  v1407 = GetProcessHeap();
                                                                                  HeapFree(v1407, 0, v1406);
                                                                                  v1397[1] = 0LL;
                                                                                }
                                                                                v1408 = (void *)v1397[3];
                                                                                if ( v1408 )
                                                                                {
                                                                                  v1409 = GetProcessHeap();
                                                                                  HeapFree(v1409, 0, v1408);
                                                                                  v1397[3] = 0LL;
                                                                                }
                                                                                v1410 = (void *)v1397[5];
                                                                                if ( v1410 )
                                                                                {
                                                                                  v1411 = GetProcessHeap();
                                                                                  HeapFree(v1411, 0, v1410);
                                                                                  v1397[5] = 0LL;
                                                                                }
                                                                                v1412 = GetProcessHeap();
                                                                                HeapFree(v1412, 0, v1397);
                                                                                v759 = 0LL;
                                                                              }
LABEL_1940:
                                                                              if ( v1376 >= 0 )
                                                                              {
                                                                                v1587 = v1375;
                                                                                v1375 = 0LL;
                                                                              }
                                                                              if ( v1375 )
                                                                              {
                                                                                v1413 = (void *)v1375[1];
                                                                                if ( v1413 )
                                                                                {
                                                                                  v1414 = GetProcessHeap();
                                                                                  HeapFree(v1414, 0, v1413);
                                                                                  v1375[1] = 0LL;
                                                                                }
                                                                                v1415 = (void *)v1375[3];
                                                                                if ( v1415 )
                                                                                {
                                                                                  v1416 = GetProcessHeap();
                                                                                  HeapFree(v1416, 0, v1415);
                                                                                  v1375[3] = 0LL;
                                                                                }
                                                                                v1417 = (void *)v1375[5];
                                                                                if ( v1417 )
                                                                                {
                                                                                  v1418 = GetProcessHeap();
                                                                                  HeapFree(v1418, 0, v1417);
                                                                                  v1375[5] = 0LL;
                                                                                }
                                                                                v1419 = GetProcessHeap();
                                                                                HeapFree(v1419, 0, v1375);
                                                                                goto LABEL_1950;
                                                                              }
LABEL_1951:
                                                                              v1255 = v1376 | 0x10000000;
                                                                              if ( v1255 < 0 )
                                                                                goto LABEL_2027;
                                                                              v1420 = 0LL;
                                                                              v1637 = 0LL;
                                                                              v1421 = 0;
                                                                              v1720 = 0LL;
                                                                              LODWORD(v1542) = 0;
                                                                              if ( !v1587
                                                                                || (v1422 = *((_QWORD *)v1587 + 1),
                                                                                    (m = v1422) == 0)
                                                                                || !*(_DWORD *)v1587 )
                                                                              {
                                                                                v1421 = -1073741811;
                                                                                goto LABEL_1992;
                                                                              }
                                                                              v1423 = *(unsigned int *)v1587;
                                                                              LODWORD(v1554) = 0;
                                                                              if ( v1423 )
                                                                              {
                                                                                v1424 = v1423 - 8;
                                                                                v1580 = v1424;
                                                                                v1425 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1424);
                                                                                v759 = 0LL;
                                                                                v1557 = (SIZE_T)v1425;
                                                                                v1427 = v1425;
                                                                                if ( v1425 )
                                                                                {
                                                                                  LOBYTE(v1426) = 0;
                                                                                  v1548 = 0;
                                                                                  v1428 = (unsigned __int8 *)v1422;
                                                                                  v1429 = v1425;
                                                                                  v1430 = v1424 & 7;
                                                                                  if ( (v1424 & 7) != 0 )
                                                                                  {
                                                                                    v1561 = -1;
                                                                                    v1431 = 0;
                                                                                    v1569 = 0;
                                                                                    v1432 = 0;
                                                                                    v1590 = 0;
                                                                                    v1433 = 0;
                                                                                    v1434 = 56;
                                                                                    do
                                                                                    {
                                                                                      v1435 = *v1428;
                                                                                      if ( v1433 >= 4 )
                                                                                        v1431 |= v1435 << v1434;
                                                                                      else
                                                                                        v1432 |= v1435 << (v1434 - 32);
                                                                                      ++v1433;
                                                                                      v1434 -= 8;
                                                                                      ++v1428;
                                                                                    }
                                                                                    while ( v1433 < v1430 );
                                                                                    v1590 = v1431;
                                                                                    v1436 = v1431 ^ 0x699A899C;
                                                                                    v1437 = v1432 ^ 0x92F65A5;
                                                                                    v1561 = v1436;
                                                                                    v1569 = v1432 ^ 0x92F65A5;
                                                                                    v1438 = 0;
                                                                                    if ( (v1424 & 7) != 0 )
                                                                                    {
                                                                                      do
                                                                                      {
                                                                                        if ( v1438 >= 4 )
                                                                                        {
                                                                                          v1436 = __ROL4__(v1436, 8);
                                                                                          *(_BYTE *)v1429 = v1436;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1437 = __ROL4__(v1437, 8);
                                                                                          *(_BYTE *)v1429 = v1437;
                                                                                        }
                                                                                        ++v1438;
                                                                                        v1429 = (DirectUI *)((char *)v1429 + 1);
                                                                                      }
                                                                                      while ( v1438 < v1430 );
                                                                                      v1437 = v1569;
                                                                                      v1436 = v1561;
                                                                                    }
                                                                                    v1439 = v1430 - 4;
                                                                                    if ( v1430 - 4 <= 0 )
                                                                                    {
                                                                                      v1561 = 0;
                                                                                      v1440 = 0;
                                                                                      if ( v1439 < 0 )
                                                                                      {
                                                                                        v1437 = v1437 >> (-8 * v1439) << (-8 * v1439);
                                                                                        v1569 = v1437;
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v1440 = v1436 >> (8 * (4 - v1439)) << (8 * (4 - v1439));
                                                                                      v1561 = v1440;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1432 = 0;
                                                                                    v1561 = 0;
                                                                                    v1440 = 0;
                                                                                    v1569 = 0;
                                                                                    v1437 = 0;
                                                                                  }
                                                                                  v1441 = v1424 >> 3;
                                                                                  if ( v1424 >> 3 )
                                                                                  {
                                                                                    v1442 = v1590;
                                                                                    v1443 = (char *)v1429 + 7;
                                                                                    v1444 = v1428 + 2;
                                                                                    v1445 = v1441;
                                                                                    do
                                                                                    {
                                                                                      v1446 = *(v1444 - 1) | (*(v1444 - 2) << 8);
                                                                                      v1447 = v1444[2] << 8;
                                                                                      v1448 = *v1444;
                                                                                      v1444 += 8;
                                                                                      v1449 = *(v1444 - 7) | ((v1448 | (v1446 << 8)) << 8);
                                                                                      v1450 = v1449 ^ v1437;
                                                                                      v1451 = *(v1444 - 3) | ((*(v1444 - 4) | ((*(v1444 - 5) | v1447) << 8)) << 8);
                                                                                      v1452 = v1450 ^ v1451 ^ v1440 ^ 0xAC987321;
                                                                                      v1453 = (__ROL4__(v1452, 10)
                                                                                             + 4991
                                                                                             * __ROL4__(
                                                                                                 v1452 + 1419157410,
                                                                                                 5)) ^ v1450;
                                                                                      v1454 = (43881
                                                                                             * __ROR4__(
                                                                                                 v1453 + 133239679,
                                                                                                 9)
                                                                                             - __ROL4__(v1453, 2)) ^ v1452;
                                                                                      v1455 = (24670 * (v1454 - 4991)
                                                                                             - (v1454 >> 13)) ^ v1453;
                                                                                      v1456 = (2033
                                                                                             * __ROL4__(
                                                                                                 v1455 ^ 0xAB69,
                                                                                                 6)
                                                                                             - __ROL4__(v1455, 2)) ^ v1454;
                                                                                      v1457 = (133239679
                                                                                             - (v1456 ^ 0xAB69605E)) ^ v1455;
                                                                                      v1458 = (43881 * (v1457 ^ 0x137F)) ^ __ROR4__(v1457, 6) ^ v1456;
                                                                                      v1459 = (__ROL4__(v1458, 2)
                                                                                             + 24670
                                                                                             * __ROR4__(
                                                                                                 v1458 + 133239679,
                                                                                                 15)) ^ v1457;
                                                                                      v1460 = (2033
                                                                                             * __ROR4__(
                                                                                                 v1459 + 1419157410,
                                                                                                 14)
                                                                                             - __ROL4__(v1459, 8)) ^ v1458;
                                                                                      v1461 = __ROR4__(v1460, 10) ^ (4991 * __ROR4__(v1460 ^ 0xAB69605E, 12)) ^ v1459;
                                                                                      v1462 = (v1461 >> 10) ^ (43881 * (v1461 ^ 0x7F1)) ^ v1460;
                                                                                      v1463 = (2033
                                                                                             * (__ROR4__(~v1462, 5)
                                                                                              + 24670)) ^ v1461;
                                                                                      v1464 = v1462 ^ (v1463 - 2033) ^ 0xAB69605E;
                                                                                      v1465 = ((v1464 >> 2)
                                                                                             + 4991
                                                                                             * __ROL4__(
                                                                                                 v1462 ^ (v1463 - 2033) ^ 0xAB6967AF,
                                                                                                 2)) ^ v1463;
                                                                                      v1466 = (__ROL4__(v1465, 7)
                                                                                             + 43881
                                                                                             * __ROR4__(
                                                                                                 v1465 - 133239679,
                                                                                                 6)) ^ v1464;
                                                                                      v1467 = (24670 * (v1466 ^ 0x137F)
                                                                                             + __ROR4__(v1466, 9)) ^ v1465;
                                                                                      v1468 = (__ROL4__(v1467, 7)
                                                                                             + 2033
                                                                                             * __ROL4__(
                                                                                                 v1467 ^ 0xAB69,
                                                                                                 5)) ^ v1466;
                                                                                      v1469 = v1467 ^ v1468 ^ 0xAC987321;
                                                                                      v1470 = (4991
                                                                                             * (__ROR4__(v1469, 3)
                                                                                              - 43881)) ^ v1468;
                                                                                      v1471 = (24670
                                                                                             * __ROR4__(
                                                                                                 v1470 - 133239679,
                                                                                                 1)
                                                                                             - __ROR4__(v1470, 6)) ^ v1469;
                                                                                      v1472 = (__ROL4__(v1471, 14)
                                                                                             + 2033
                                                                                             * __ROL4__(
                                                                                                 v1471 - 1419157410,
                                                                                                 3)) ^ v1470;
                                                                                      v1473 = (4991
                                                                                             * __ROL4__(
                                                                                                 v1472 - 1419157410,
                                                                                                 15)
                                                                                             - __ROR4__(v1472, 14)) ^ v1471;
                                                                                      v1474 = (v1473 >> 3) ^ (43881 * (v1473 ^ 0x605E)) ^ v1472;
                                                                                      v1561 = v1442 ^ v1474;
                                                                                      v1442 = v1451;
                                                                                      v1475 = v1432 ^ __ROL4__(v1474, 2) ^ (24670 * __ROL4__(v1474 ^ 0x7F1137F, 4));
                                                                                      v1432 = v1449;
                                                                                      v1569 = v1475 ^ v1473;
                                                                                      *(v1443 - 4) = v1475 ^ v1473;
                                                                                      v1569 = __ROR4__(v1569, 8);
                                                                                      *v1443 = v1561;
                                                                                      v1443 += 8;
                                                                                      v1561 = __ROR4__(v1561, 8);
                                                                                      *(v1443 - 13) = v1569;
                                                                                      v1569 = __ROR4__(v1569, 8);
                                                                                      *(v1443 - 9) = v1561;
                                                                                      v1561 = __ROR4__(v1561, 8);
                                                                                      *(v1443 - 14) = v1569;
                                                                                      v1569 = __ROR4__(v1569, 8);
                                                                                      *(v1443 - 10) = v1561;
                                                                                      v1561 = __ROR4__(v1561, 8);
                                                                                      *(v1443 - 15) = v1569;
                                                                                      *(v1443 - 11) = v1561;
                                                                                      v1437 = __ROR4__(v1569, 8);
                                                                                      v1440 = __ROR4__(v1561, 8);
                                                                                      v1569 = v1437;
                                                                                      v1561 = v1440;
                                                                                      --v1445;
                                                                                    }
                                                                                    while ( v1445 );
                                                                                    v1426 = v1548;
                                                                                    v1421 = (int)v1542;
                                                                                    v1424 = v1580;
                                                                                    v1427 = (DirectUI *)v1557;
                                                                                  }
                                                                                  v759 = 0LL;
                                                                                  for ( n = 0LL; n < v1424; ++n )
                                                                                    LOBYTE(v1426) = *((_BYTE *)v1427 + n) ^ v1426;
                                                                                  if ( (unsigned __int8)v1426 == *(_QWORD *)(v1424 + m) )
                                                                                  {
                                                                                    v1477 = (int)v1554;
                                                                                    v1420 = v1427;
                                                                                    v1637 = v1427;
                                                                                    v1427 = 0LL;
                                                                                    v1720 = v1424;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1420 = v1637;
                                                                                    v1477 = -1073425151;
                                                                                  }
                                                                                  if ( v1427 )
                                                                                  {
                                                                                    DirectUI::HFree(
                                                                                      v1427,
                                                                                      (void *)v1426);
                                                                                    v1420 = v1637;
                                                                                    v759 = 0LL;
                                                                                  }
                                                                                  if ( v1477 >= 0 )
                                                                                  {
                                                                                    v1586 = v1420;
                                                                                    v1420 = 0LL;
                                                                                    v1637 = 0LL;
                                                                                    v1599 = v1720;
LABEL_1990:
                                                                                    if ( v1420 )
                                                                                    {
                                                                                      v1478 = GetProcessHeap();
                                                                                      HeapFree(v1478, 0, v1420);
                                                                                      v759 = 0LL;
                                                                                      v1637 = 0LL;
                                                                                    }
LABEL_1992:
                                                                                    v1255 = v1421 | 0x10000000;
                                                                                    if ( v1255 < 0 )
                                                                                      goto LABEL_2027;
                                                                                    LODWORD(dwBytes) = 0;
                                                                                    v1557 = (SIZE_T)v1586;
                                                                                    if ( v1599 < 4 )
                                                                                      goto LABEL_2025;
                                                                                    LODWORD(v1554) = *(_DWORD *)v1586;
                                                                                    v1480 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1586,
                                                                                              4LL,
                                                                                              &v1557);
                                                                                    if ( v1480 >= 0 )
                                                                                    {
                                                                                      v1480 = RtlUIntAdd(
                                                                                                0,
                                                                                                v1479,
                                                                                                &dwBytes);
                                                                                      if ( v1480 >= 0 )
                                                                                      {
                                                                                        if ( v1599
                                                                                           - (unsigned int)dwBytes < v1482 )
                                                                                          goto LABEL_2025;
                                                                                        v1483 = *(unsigned int *)v1557;
                                                                                        v1480 = RtlULongLongAdd(
                                                                                                  v1557,
                                                                                                  v1481,
                                                                                                  &v1557);
                                                                                        if ( v1480 >= 0 )
                                                                                        {
                                                                                          v1480 = RtlUIntAdd(
                                                                                                    dwBytes,
                                                                                                    v1484,
                                                                                                    &dwBytes);
                                                                                          if ( v1480 >= 0 )
                                                                                          {
                                                                                            if ( v1599
                                                                                               - (unsigned int)dwBytes < (unsigned int)v1483 )
                                                                                              goto LABEL_2025;
                                                                                            v1480 = RtlUIntAdd(dwBytes, v1483, &dwBytes);
                                                                                            if ( v1480 >= 0 )
                                                                                            {
                                                                                              v1487 = (const void *)v1557;
                                                                                              if ( v1485
                                                                                                 + (unsigned __int64)v1599 < v1483 + v1557
                                                                                                || v1599
                                                                                                 + v1485
                                                                                                 - v1483
                                                                                                 - v1557 >= 8 )
                                                                                              {
                                                                                                goto LABEL_2025;
                                                                                              }
                                                                                              v1488 = v1486;
                                                                                              v1480 = (int)v1486;
                                                                                              v1489 = (unsigned int)v1486;
                                                                                              if ( !v1557 )
                                                                                                goto LABEL_2015;
                                                                                              v1480 = RtlULongLongAdd(v1557, (unsigned int)v1483, &v1555);
                                                                                              if ( v1480 < 0 )
                                                                                                goto LABEL_2023;
                                                                                              v1491 = v1555;
                                                                                              if ( (unsigned __int64)v1487 < v1555 )
                                                                                              {
                                                                                                do
                                                                                                {
                                                                                                  v1480 = RtlULongLongAdd(v1490, 4LL, &v1555);
                                                                                                  if ( v1480 < 0 )
                                                                                                    goto LABEL_2026;
                                                                                                  if ( v1555 > v1493 )
                                                                                                    goto LABEL_2018;
                                                                                                  v1494 = RtlUIntAdd(4u, *v1492, &v1542);
                                                                                                  v1480 = v1494;
                                                                                                  if ( v1494 >= 0 )
                                                                                                    v1496 = (unsigned int)v1542;
                                                                                                  v1679 = v1496;
                                                                                                  if ( v1494 < 0 )
                                                                                                    goto LABEL_2026;
                                                                                                  v1480 = RtlULongLongAdd(v1495, v1496, &v1580);
                                                                                                  if ( v1480 < 0 )
                                                                                                    goto LABEL_2026;
                                                                                                  v1490 = v1580;
                                                                                                  if ( v1580 > v1491 )
                                                                                                    goto LABEL_2018;
                                                                                                  ++v1489;
                                                                                                }
                                                                                                while ( v1580 < v1491 );
                                                                                              }
                                                                                              if ( v1490 == v1491 )
                                                                                              {
LABEL_2015:
                                                                                                if ( (_DWORD)v1483 )
                                                                                                {
                                                                                                  v1497 = GetProcessHeap();
                                                                                                  v1488 = HeapAlloc(v1497, 8u, v1483);
                                                                                                  if ( !v1488 )
                                                                                                  {
                                                                                                    v1480 = -1073741801;
                                                                                                    goto LABEL_2023;
                                                                                                  }
                                                                                                  v1480 = 0;
                                                                                                }
                                                                                                if ( v1487 )
                                                                                                  memcpy_0(
                                                                                                    v1488,
                                                                                                    v1487,
                                                                                                    v1483);
                                                                                                v1647 = v1488;
                                                                                                v1646 = __PAIR64__(v1483, v1489);
LABEL_2023:
                                                                                                if ( v1480 >= 0 && (_DWORD)v1554 != (_DWORD)v1646 )
LABEL_2025:
                                                                                                  v1480 = -1073741762;
                                                                                              }
                                                                                              else
                                                                                              {
LABEL_2018:
                                                                                                v1480 = -1073741811;
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
LABEL_2026:
                                                                                    v1255 = v1480 | 0x10000000;
                                                                                    v759 = 0LL;
                                                                                    goto LABEL_2027;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1420 = v1637;
                                                                                }
                                                                              }
                                                                              v1421 = -1073741823;
                                                                              goto LABEL_1990;
                                                                            }
LABEL_1882:
                                                                            v1376 = -1073741762;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1950:
                                                        v759 = 0LL;
                                                        goto LABEL_1951;
                                                      }
                                                      v1233 = (int *)v1577;
                                                      v1546 = (size_t)v1577;
                                                      if ( v813 )
                                                      {
                                                        while ( (int)RtlUIntAdd(4u, *v1233, &v1542) >= 0 )
                                                        {
                                                          v1675 = (int)v1542;
                                                          v1235 = RtlULongLongAdd(v1234, (unsigned int)v1542, &v1546);
                                                          v759 = 0LL;
                                                          if ( v1235 < 0 )
                                                            goto LABEL_2073;
                                                          v1233 = (int *)v1546;
                                                          if ( v1237 + 1 >= v1236 )
                                                            goto LABEL_1716;
                                                        }
                                                        goto LABEL_2072;
                                                      }
LABEL_1716:
                                                      if ( (int)RtlULongLongAdd((unsigned __int64)v1233, 4LL, &v1556) >= 0
                                                        && v1238 + 3 <= (_DWORD *)((char *)v1577 + HIDWORD(v1576)) )
                                                      {
                                                        v1239 = v1556;
                                                        *v1238 = 8;
                                                        *v1239 = v1783;
                                                        LODWORD(v1576) = v1576 + 1;
                                                        goto LABEL_1719;
                                                      }
LABEL_2072:
                                                      v759 = 0LL;
                                                      goto LABEL_2073;
                                                    }
                                                    v1224 = (int *)v1577;
                                                    v1546 = (size_t)v1577;
                                                    if ( v813 )
                                                    {
                                                      while ( (int)RtlUIntAdd(4u, *v1224, &v1542) >= 0 )
                                                      {
                                                        v1674 = (int)v1542;
                                                        v1226 = RtlULongLongAdd(v1225, (unsigned int)v1542, &v1546);
                                                        v759 = 0LL;
                                                        if ( v1226 < 0 )
                                                          goto LABEL_2073;
                                                        v1224 = (int *)v1546;
                                                        if ( v1228 + 1 >= v1227 )
                                                          goto LABEL_1702;
                                                      }
                                                      goto LABEL_2072;
                                                    }
LABEL_1702:
                                                    v1229 = RtlULongLongAdd((unsigned __int64)v1224, 4LL, &v1556);
                                                    if ( v1229 < 0
                                                      || (char *)v1230 + v797 + 4 > (char *)v1577 + HIDWORD(v1576) )
                                                    {
                                                      goto LABEL_2072;
                                                    }
                                                    v1231 = v1556;
                                                    *v1230 = v797;
                                                    memcpy_0(v1231, v796, v797);
                                                    v813 = v1576 + 1;
                                                    LODWORD(v1576) = v1576 + 1;
                                                    v759 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    v1229 = -1073741811;
                                                  }
                                                  if ( v1229 < 0 )
                                                    goto LABEL_2073;
                                                  v1223 = 4;
                                                  goto LABEL_1708;
                                                }
LABEL_2083:
                                                v1536 = v1615;
                                                goto LABEL_2084;
                                              }
                                              v1214 = v1650;
LABEL_1675:
                                              if ( v16 < 0 )
                                                goto LABEL_1659;
                                              if ( v1725 != v1779 )
                                              {
                                                v16 = -1073425151;
                                                goto LABEL_1659;
                                              }
                                              v1655 = v1671;
                                              v1654 = v1210;
                                              v1633 = v1214;
                                              if ( v1210 > 4 || v1209 > 4 )
                                              {
                                                v16 = -2147024774;
                                                goto LABEL_1659;
                                              }
                                              memcpy_0((void *)pcchLength, v1201, v1209);
                                              v759 = 0LL;
                                              if ( v1604 )
                                                v16 = v1604;
                                            }
LABEL_1584:
                                            v755 = v1543;
                                            v756 = (void *)m;
                                            goto LABEL_1064;
                                          }
LABEL_1595:
                                          v16 = -1073741789;
                                          goto LABEL_1584;
                                        }
LABEL_1630:
                                        v1195 = v1715;
                                        v1196 = v1775;
                                        goto LABEL_1631;
                                      }
                                    }
                                    v759 = 0LL;
                                    goto LABEL_1630;
                                  }
LABEL_1614:
                                  v1189 = v1714;
                                  v1190 = v1774;
                                  goto LABEL_1615;
                                }
                              }
                              v759 = 0LL;
                              goto LABEL_1614;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v905 = v1613;
            goto LABEL_1253;
          }
          v843 = (int *)v1553;
          v1546 = (size_t)v1553;
          if ( (unsigned int)v1552 > (unsigned int)v759 )
          {
            while ( 1 )
            {
              v844 = RtlUIntAdd(4u, *v843, &v1542);
              v16 = v844;
              if ( v844 >= 0 )
                v847 = (unsigned int)v1542;
              v1626 = v847;
              if ( v844 < 0 )
                break;
              v16 = RtlULongLongAdd(v846, v847, &v1546);
              if ( v16 < 0 )
                goto LABEL_1146;
              v843 = (int *)v1546;
              if ( v848 + 1 >= (unsigned int)v1552 )
                goto LABEL_1143;
            }
            v759 = 0LL;
            v840 = v845;
            goto LABEL_1151;
          }
LABEL_1143:
          v16 = RtlULongLongAdd((unsigned __int64)v843, 4LL, &v1556);
          if ( v16 < 0 )
          {
            v840 = v849;
            goto LABEL_1151;
          }
          if ( (char *)v850 + v765 + 4 > (char *)v1553 + HIDWORD(v1552) )
            goto LABEL_1108;
          v851 = v1556;
          *v850 = v765;
          memcpy_0(v851, v764, v765);
          LODWORD(v1552) = v1552 + 1;
LABEL_1146:
          v759 = 0LL;
        }
        else
        {
          v16 = -1073741811;
        }
        v840 = 4LL;
        goto LABEL_1151;
      }
      v40 = 0LL;
      v1543 = 0LL;
      v41 = 0LL;
      v1750 = &unk_1805EC690;
      v1716 = 160LL;
      v1574 = 0LL;
      v1575 = 0LL;
      v1660 = 0LL;
      v1661 = 0LL;
      v1612 = 0;
      v42 = GetProcessHeap();
      v43 = HeapAlloc(v42, 8u, 0xA0uLL);
      if ( !v43 )
      {
LABEL_1025:
        v747 = v1575;
        v1574 = 0LL;
        if ( v1575 )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v1575 = 0LL;
        }
        v749 = v1661;
        v1660 = 0LL;
        if ( v1661 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v749);
          v1661 = 0LL;
        }
        if ( v40 )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v40);
        }
        if ( v41 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v41);
        }
        goto LABEL_1033;
      }
      memcpy_0(v43, v1750, v1716);
      v44 = (unsigned int)v1716;
      v40 = v43;
      m = (SIZE_T)v43;
      v1717 = 8LL;
      v1751 = &unk_1805EC5E0;
      v45 = GetProcessHeap();
      v46 = HeapAlloc(v45, 8u, 8uLL);
      if ( !v46 )
      {
LABEL_1024:
        v41 = v1543;
        goto LABEL_1025;
      }
      memcpy_0(v46, v1751, v1717);
      v47 = v1717;
      v1543 = (unsigned __int8 *)v46;
      v1752 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1542) < 0 )
        goto LABEL_667;
      v1622 = (int)v1542;
      if ( (int)RtlUIntAdd(0, (int)v1542, &dwBytes) < 0 )
        goto LABEL_667;
      if ( (int)RtlUIntAdd(v48, v44, &v1542) < 0 )
        goto LABEL_667;
      v1622 = (int)v1542;
      v49 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
      if ( (v51 | v49) < 0 )
        goto LABEL_667;
      if ( (int)RtlUIntAdd(v50, v47, &v1542) < 0 )
        goto LABEL_667;
      v1622 = (int)v1542;
      v52 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
      if ( (v54 | v52) < 0 )
        goto LABEL_667;
      if ( (int)RtlUIntAdd(v53, v53 + 4, &v1542) < 0 )
        goto LABEL_667;
      v1622 = (int)v1542;
      v55 = RtlUIntAdd(dwBytes, (int)v1542, &dwBytes);
      if ( (v56 | v55) < 0 )
        goto LABEL_667;
      HIDWORD(v1574) = dwBytes;
      v57 = dwBytes;
      v58 = GetProcessHeap();
      v59 = HeapAlloc(v58, 8u, v57);
      if ( !v59 )
        goto LABEL_1034;
      v1575 = v59;
      LODWORD(v1574) = 0;
      v1694 = 4;
      if ( (int)RtlULongLongAdd((unsigned __int64)v59, 4LL, &v1556) < 0
        || v61 + 2 > (_DWORD *)((char *)v61 + HIDWORD(v1574)) )
      {
        goto LABEL_667;
      }
      v62 = v1556;
      *v61 = v60;
      *v62 = v1694;
      v63 = v1574 + 1;
      LODWORD(v1574) = v1574 + 1;
      if ( (_DWORD)v44 )
      {
        if ( !v1575 )
        {
          if ( (int)RtlUIntAdd(4u, v44, &v1542) < 0 )
            goto LABEL_667;
          v1695 = (int)v1542;
          if ( (int)RtlUIntAdd(HIDWORD(v1574), (int)v1542, (_DWORD *)&v1574 + 1) < 0 )
            goto LABEL_667;
          v63 = v1574 + 1;
          LODWORD(v1574) = v1574 + 1;
LABEL_650:
          if ( !v47 )
          {
            v455 = -1073741811;
LABEL_663:
            if ( v455 < 0 )
              goto LABEL_667;
LABEL_664:
            v1753 = v1752;
            if ( v1575 )
            {
              v458 = (int *)v1575;
              v1546 = (size_t)v1575;
              if ( v63 )
              {
                while ( (int)RtlUIntAdd(4u, *v458, &v1542) >= 0 )
                {
                  v1698 = (int)v1542;
                  if ( (int)RtlULongLongAdd(v459, (unsigned int)v1542, &v1546) < 0 )
                    break;
                  v458 = (int *)v1546;
                  if ( v461 + 1 >= v460 )
                    goto LABEL_672;
                }
                goto LABEL_667;
              }
LABEL_672:
              if ( (int)RtlULongLongAdd((unsigned __int64)v458, 4LL, &v1556) < 0
                || v462 + 3 > (_DWORD *)((char *)v1575 + HIDWORD(v1574)) )
              {
                goto LABEL_667;
              }
              v463 = v1556;
              *v462 = 8;
              *v463 = v1753;
            }
            else
            {
              if ( (int)RtlUIntAdd(4u, 8, &v1542) < 0 )
                goto LABEL_667;
              v1698 = (int)v1542;
              if ( (int)RtlUIntAdd(HIDWORD(v1574), (int)v1542, (_DWORD *)&v1574 + 1) < 0 )
                goto LABEL_667;
            }
            LODWORD(v1574) = v1574 + 1;
            if ( (int)RtlUIntAdd(4u, 4, &v1542) >= 0 )
            {
              v1699 = (int)v1542;
              LODWORD(v1554) = (_DWORD)v1542;
              if ( (int)RtlUIntAdd(v464, 8, &v1542) >= 0 )
              {
                v1699 = (int)v1542;
                if ( (int)RtlUIntAdd(v465, (int)v1542, &v1554) >= 0 )
                {
                  v466 = 0LL;
                  v1578 = 0LL;
                  v467 = 0;
                  v1663 = 0LL;
                  v1546 = 0LL;
                  v468 = 0;
                  LODWORD(v1542) = 0;
                  v1587 = 0LL;
                  v1583 = 0;
                  v1586 = 0LL;
                  v1557 = 0LL;
                  v1597 = 0;
                  v1718 = __rdtsc();
                  v1593 = 8;
                  v469 = RtlUIntAdd(8u, SHIDWORD(v1574), &v1593);
                  if ( v469 >= 0 )
                  {
                    v470 = (v1593 + 7) & 0xFFFFFFF8;
                    if ( v470 >= v1593 )
                    {
                      v1593 = (v1593 + 7) & 0xFFFFFFF8;
                      v471 = v470;
                      v472 = GetProcessHeap();
                      v473 = HeapAlloc(v472, 8u, v471);
                      if ( v473 )
                      {
                        *v473 = v1574;
                        v1549 = (size_t)v473;
                        v469 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v1549);
                        if ( v469 >= 0 )
                        {
                          v475 = v1549;
                          *(_DWORD *)v1549 = HIDWORD(v1574);
                          v469 = RtlULongLongAdd(v475, v474, &v1549);
                          if ( v469 >= 0 )
                          {
                            *(_QWORD *)((char *)v473 + v1593 - 8) = v1718;
                            memcpy_0((void *)v1549, v1575, HIDWORD(v1574));
                            v467 = v1593;
                            v1578 = v473;
                            v473 = 0LL;
                          }
                        }
                        if ( v473 )
                        {
                          v476 = GetProcessHeap();
                          HeapFree(v476, 0, v473);
                        }
                        v466 = (unsigned __int8 *)v1578;
                      }
                      else
                      {
                        v469 = -1073741801;
                        v466 = 0LL;
                      }
                    }
                    else
                    {
                      v469 = -1073741675;
                    }
                  }
                  v477 = v469 | 0x10000000;
                  if ( v477 < 0 )
                    goto LABEL_980;
                  v1755 = 0LL;
                  v478 = 0LL;
                  v1756 = 0LL;
                  v1757 = 0LL;
                  v1758 = 0LL;
                  v1700 = 0LL;
                  v1754 = 0LL;
                  v1555 = 0LL;
                  if ( v466 )
                  {
                    v480 = v467;
                    pcchLength = v467;
                    if ( v467
                      && (jj = v467 + 8LL, v481 = DirectUI::HAlloc((DirectUI *)jj),
                                           v482 = 0,
                                           (v1549 = (size_t)v481) != 0) )
                    {
                      v483 = 0;
                      for ( ii = 0LL; ii < v467; ++ii )
                        v483 ^= v466[ii];
                      v485 = v466;
                      v486 = v481;
                      v487 = -1;
                      v1570 = 0;
                      v1563 = -1;
                      v1547 = 0;
                      LODWORD(dwBytes) = 0;
                      v488 = v480 & 7;
                      if ( (v480 & 7) != 0 )
                      {
                        v1547 = 0;
                        v489 = 0;
                        LODWORD(dwBytes) = 0;
                        v490 = 0;
                        v491 = 56;
                        do
                        {
                          v492 = *v485;
                          if ( v490 >= 4 )
                            v489 |= v492 << v491;
                          else
                            v468 |= v492 << (v491 - 32);
                          ++v490;
                          v491 -= 8;
                          ++v485;
                        }
                        while ( v490 < v488 );
                        LODWORD(dwBytes) = v468;
                        v493 = 0;
                        v1547 = v489;
                        v494 = v489 ^ 0x42F6B18D;
                        v482 = v468 ^ 0xB17A307A;
                        v1563 = v494;
                        v1570 = v468 ^ 0xB17A307A;
                        if ( (v480 & 7) != 0 )
                        {
                          do
                          {
                            if ( v493 >= 4 )
                            {
                              v494 = __ROL4__(v494, 8);
                              *v486 = v494;
                            }
                            else
                            {
                              v482 = __ROL4__(v482, 8);
                              *v486 = v482;
                            }
                            ++v493;
                            ++v486;
                          }
                          while ( v493 < v488 );
                          v482 = v1570;
                          v494 = v1563;
                        }
                        v495 = v488 - 4;
                        if ( v488 - 4 <= 0 )
                        {
                          v1563 = 0;
                          v487 = 0;
                          if ( v495 < 0 )
                          {
                            v482 = v482 >> (-8 * v495) << (-8 * v495);
                            v1570 = v482;
                          }
                        }
                        else
                        {
                          v487 = v494 >> (8 * (4 - v495)) << (8 * (4 - v495));
                          v1563 = v487;
                        }
                      }
                      v496 = v480 >> 3;
                      if ( v480 >> 3 )
                      {
                        v497 = v1547;
                        v498 = v485 + 2;
                        v499 = dwBytes;
                        v500 = v486 + 7;
                        do
                        {
                          v501 = *(v498 - 1) | (*(v498 - 2) << 8);
                          v502 = v498[2] << 8;
                          v503 = *v498;
                          v498 += 8;
                          v504 = *(v498 - 7) | ((v503 | (v501 << 8)) << 8);
                          v505 = *(v498 - 3) | ((*(v498 - 4) | ((*(v498 - 5) | v502) << 8)) << 8);
                          v506 = v505 ^ v487;
                          v507 = v482 ^ v504 ^ (v506 - 19032) ^ 0xC81ECB17;
                          v508 = (__ROR4__(v507, 7) + 45493 * __ROR4__(v482 ^ v504 ^ (v506 - 19032), 15)) ^ v506;
                          v509 = (51991 * __ROR4__(v508 - 1313519016, 9) - __ROR4__(v508, 10)) ^ v507;
                          v510 = (__ROL4__(v509, 5) + 51230 * __ROL4__(v509 ^ 0xCB17, 4)) ^ v508;
                          v511 = (-937506025 - (v510 ^ 0xB1B54A58)) ^ v509;
                          v512 = (45493 * (v511 - 19032) - (v511 >> 6)) ^ v510;
                          v513 = (19032 * (__ROR4__(v512, 15) ^ 0xCB17)) ^ v511;
                          v514 = (51991 * (__ROR4__(~v513, 3) + 51230)) ^ v512;
                          v515 = (v514 + 937486993) ^ v513;
                          v516 = (45493 * (v515 ^ 0xC81E)) ^ __ROR4__(v515, 10) ^ v514;
                          v517 = __ROR4__(v516, 3) ^ (51991 * __ROL4__(v516 ^ 0x4A58, 6)) ^ v515;
                          v518 = (19032 * (__ROR4__(v517, 15) - 51230)) ^ v516;
                          v519 = (v518 >> 15) ^ (19032 * __ROL4__(v518 - 51991, 3)) ^ (v518 >> 1) ^ (19032 * (v518 ^ 0xC81E)) ^ v517;
                          v520 = (45493 * (v519 - 51991) - (v519 >> 13)) ^ v518;
                          v521 = __ROR4__(v520, 11) ^ (51991 * __ROR4__(-1313519016 - v520, 9)) ^ v519;
                          v522 = (v521 + 1313467786) ^ v520;
                          v523 = (19032 * (v522 ^ 0xB1B5) - __ROR4__(v522, 7)) ^ v521;
                          v524 = (45493 * __ROL4__(v523 ^ 0xC81E, 4) - __ROR4__(v523, 16)) ^ v522;
                          v525 = (__ROR4__(v524, 4) + 51991 * __ROR4__(-1313519016 - v524, 10)) ^ v523;
                          v526 = __ROR4__(v525, 9) ^ (51230 * __ROR4__(v525 + 1313519016, 4)) ^ v524;
                          v527 = (19032 * __ROL4__(v526 ^ 0xC81ECB17, 8) - __ROL4__(v526, 2)) ^ v525;
                          v528 = (45493 * __ROR4__(-937506025 - v527, 11) - __ROR4__(v527, 12)) ^ v526;
                          v529 = (v528 >> 8) ^ (51991 * (v528 ^ 0xB1B5)) ^ v527;
                          v1570 = v499 ^ v529;
                          v499 = v504;
                          v1563 = v497 ^ v529 ^ v528 ^ 0x79AB814F;
                          v497 = v505;
                          *(v500 - 4) = v1570;
                          v1570 = __ROR4__(v1570, 8);
                          *v500 = v1563;
                          v500 += 8;
                          v1563 = __ROR4__(v1563, 8);
                          *(v500 - 13) = v1570;
                          v1570 = __ROR4__(v1570, 8);
                          *(v500 - 9) = v1563;
                          v1563 = __ROR4__(v1563, 8);
                          *(v500 - 14) = v1570;
                          v1570 = __ROR4__(v1570, 8);
                          *(v500 - 10) = v1563;
                          v1563 = __ROR4__(v1563, 8);
                          *(v500 - 15) = v1570;
                          *(v500 - 11) = v1563;
                          v482 = __ROR4__(v1570, 8);
                          v487 = __ROR4__(v1563, 8);
                          v1570 = v482;
                          v1563 = v487;
                          --v496;
                        }
                        while ( v496 );
                        v478 = (_QWORD *)v1555;
                        v16 = -2147024882;
                        v480 = pcchLength;
                      }
                      v530 = (void *)v1549;
                      *(_QWORD *)(v1549 + v480) = v483;
                      v531 = jj;
                      v1754 = jj;
                      v1700 = v530;
                      v1755 = &qword_1805EC5E8;
                      v1756 = 8LL;
                      v1758 = 160LL;
                      v1757 = xmmword_1805EC5F0;
                      v532 = GetProcessHeap();
                      v533 = HeapAlloc(v532, 8u, 0x30uLL);
                      if ( v533 )
                      {
                        *(_DWORD *)v533 = v531;
                        v534 = GetProcessHeap();
                        v535 = HeapAlloc(v534, 8u, v531);
                        if ( !v535 )
                          goto LABEL_719;
                        v533[1] = v535;
                        memcpy_0(v535, v530, v531);
                        *((_DWORD *)v533 + 4) = 160;
                        v536 = GetProcessHeap();
                        v537 = HeapAlloc(v536, 8u, 0xA0uLL);
                        if ( !v537 )
                          goto LABEL_719;
                        v533[3] = v537;
                        *v537 = xmmword_1805EC5F0[0];
                        v537[1] = xmmword_1805EC5F0[1];
                        v537[2] = xmmword_1805EC5F0[2];
                        v537[3] = xmmword_1805EC5F0[3];
                        v537[4] = xmmword_1805EC5F0[4];
                        v537[5] = xmmword_1805EC5F0[5];
                        v537[6] = xmmword_1805EC5F0[6];
                        v537[7] = xmmword_1805EC5F0[7];
                        v537[8] = xmmword_1805EC5F0[8];
                        v537[9] = xmmword_1805EC5F0[9];
                        *((_DWORD *)v533 + 8) = 8;
                        v538 = GetProcessHeap();
                        v539 = HeapAlloc(v538, 8u, 8uLL);
                        if ( v539 )
                        {
                          v533[5] = v539;
                          v478 = v533;
                          *v539 = qword_1805EC5E8;
                          v479 = 0;
                          v533 = 0LL;
                        }
                        else
                        {
LABEL_719:
                          v479 = -1073741801;
                        }
                        if ( v533 )
                        {
                          v540 = (void *)v533[1];
                          if ( v540 )
                          {
                            v541 = GetProcessHeap();
                            HeapFree(v541, 0, v540);
                            v533[1] = 0LL;
                          }
                          v542 = (void *)v533[3];
                          if ( v542 )
                          {
                            v543 = GetProcessHeap();
                            HeapFree(v543, 0, v542);
                            v533[3] = 0LL;
                          }
                          v544 = (void *)v533[5];
                          if ( v544 )
                          {
                            v545 = GetProcessHeap();
                            HeapFree(v545, 0, v544);
                            v533[5] = 0LL;
                          }
                          v546 = GetProcessHeap();
                          HeapFree(v546, 0, v533);
                        }
                      }
                      else
                      {
                        v479 = -1073741801;
                      }
                      v468 = (int)v1542;
                      if ( v479 >= 0 )
                      {
                        v1663 = v478;
                        v478 = 0LL;
                      }
                    }
                    else
                    {
                      v479 = -1073741823;
                    }
                    v547 = v1700;
                    if ( v1700 )
                    {
                      v548 = GetProcessHeap();
                      HeapFree(v548, 0, v547);
                      v1700 = 0LL;
                    }
                    if ( v478 )
                    {
                      v549 = (void *)v478[1];
                      if ( v549 )
                      {
                        v550 = GetProcessHeap();
                        HeapFree(v550, 0, v549);
                        v478[1] = 0LL;
                      }
                      v551 = (void *)v478[3];
                      if ( v551 )
                      {
                        v552 = GetProcessHeap();
                        HeapFree(v552, 0, v551);
                        v478[3] = 0LL;
                      }
                      v553 = (void *)v478[5];
                      if ( v553 )
                      {
                        v554 = GetProcessHeap();
                        HeapFree(v554, 0, v553);
                        v478[5] = 0LL;
                      }
                      v555 = GetProcessHeap();
                      HeapFree(v555, 0, v478);
                    }
                  }
                  else
                  {
                    v479 = -1073741811;
                  }
                  v477 = v479 | 0x10000000;
                  if ( v477 < 0 )
                    goto LABEL_980;
                  v556 = (const void **)v1663;
                  LODWORD(dwBytes) = 4;
                  v557 = 0LL;
                  v559 = RtlUIntAdd(4u, *(_DWORD *)v1663, &dwBytes);
                  if ( v559 < 0
                    || (v559 = RtlUIntAdd(dwBytes, v558, &dwBytes), v559 < 0)
                    || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v556 + 4), &dwBytes), v559 < 0)
                    || (v559 = RtlUIntAdd(dwBytes, v560, &dwBytes), v559 < 0) )
                  {
                    v561 = v1623;
                  }
                  else
                  {
                    v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v556 + 8), &dwBytes);
                    v561 = v1623;
                    if ( v559 >= 0 )
                      v561 = dwBytes;
                    v1623 = v561;
                  }
                  if ( v559 >= 0 )
                  {
                    v562 = v561;
                    v563 = GetProcessHeap();
                    v564 = HeapAlloc(v563, 8u, v562);
                    if ( v564 )
                    {
                      *v564 = *(_DWORD *)v556;
                      v1542 = v564;
                      v559 = RtlULongLongAdd((unsigned __int64)v564, 4LL, &v1542);
                      if ( v559 >= 0 )
                      {
                        memcpy_0(v1542, v556[1], *(unsigned int *)v556);
                        v559 = RtlULongLongAdd((unsigned __int64)v1542, *(unsigned int *)v556, &v1542);
                        if ( v559 >= 0 )
                        {
                          v565 = v1542;
                          *(_DWORD *)v1542 = *((_DWORD *)v556 + 4);
                          v559 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &v1542);
                          if ( v559 >= 0 )
                          {
                            memcpy_0(v1542, v556[3], *((unsigned int *)v556 + 4));
                            v559 = RtlULongLongAdd((unsigned __int64)v1542, *((unsigned int *)v556 + 4), &v1542);
                            if ( v559 >= 0 )
                            {
                              v566 = v1542;
                              *(_DWORD *)v1542 = *((_DWORD *)v556 + 8);
                              v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &v1542);
                              if ( v559 >= 0 )
                              {
                                memcpy_0(v1542, v556[5], *((unsigned int *)v556 + 8));
                                v559 = RtlULongLongAdd((unsigned __int64)v1542, *((unsigned int *)v556 + 8), &v1542);
                                if ( v559 >= 0 )
                                {
                                  v468 = v1623;
                                  v1546 = (size_t)v564;
                                  v564 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v564 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, v564);
                      }
                    }
                    else
                    {
                      v559 = -1073741801;
                    }
                  }
                  v477 = v559 | 0x10000000;
                  if ( v477 < 0 )
                    goto LABEL_980;
                  v568 = 0;
                  v1759 = 0LL;
                  v1706 = 0;
                  v1705 = 0;
                  v1760 = 0LL;
                  v1624 = 8;
                  v569 = RtlUIntAdd(8u, (int)v1554, &v1624);
                  v477 = v569 | 0x10000000;
                  if ( v569 >= 0 )
                  {
                    v571 = (v1624 + 7) & 0xFFFFFFF8;
                    if ( v571 >= v1624 )
                    {
                      v1640 = (v1624 + 7) & 0xFFFFFFF8;
                      v572 = RtlUIntAdd(v571, v570, &v1640);
                      v573 = v1641;
                      v477 = v572;
                      if ( v572 >= 0 )
                        v573 = v1640;
                      v1641 = v573;
                    }
                    else
                    {
                      v477 = -1073741675;
                    }
                    if ( v477 < 0 )
                      goto LABEL_980;
                    if ( !v1575 || (unsigned int)v1574 <= 1 )
                      goto LABEL_774;
                    v574 = (unsigned int *)v1575;
                    jj = (SIZE_T)v1575;
                    do
                    {
                      v575 = *v574;
                      v477 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &jj);
                      if ( v477 < 0 )
                        goto LABEL_784;
                      v477 = RtlULongLongAdd(jj, v575, &jj);
                      if ( v477 < 0 )
                        goto LABEL_784;
                      v574 = (unsigned int *)jj;
                    }
                    while ( v576 == -1 );
                    v477 = RtlULongLongAdd(jj, 4LL, &jj);
                    if ( v477 >= 0 )
                    {
                      v578 = jj;
                      v1705 = v577;
                      if ( !v577 )
                        v578 = 0LL;
                      v1759 = v578;
                    }
LABEL_784:
                    if ( v477 < 0 )
                      goto LABEL_980;
                    if ( (unsigned int)v1574 > 2 )
                    {
                      v579 = (unsigned int *)v1575;
                      jj = (SIZE_T)v1575;
                      do
                      {
                        v580 = *v579;
                        v477 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &jj);
                        if ( v477 < 0 )
                          goto LABEL_794;
                        v477 = RtlULongLongAdd(jj, v580, &jj);
                        if ( v477 < 0 )
                          goto LABEL_794;
                        v579 = (unsigned int *)jj;
                      }
                      while ( (unsigned int)(v582 + 1) < 2 );
                      v477 = RtlULongLongAdd(jj, 4LL, &jj);
                      if ( v477 >= 0 )
                      {
                        v584 = jj;
                        v568 = v583;
                        if ( !v583 )
                          v584 = 0LL;
                        v1706 = v583;
                        v1760 = v584;
                      }
LABEL_794:
                      if ( v477 < 0 )
                        goto LABEL_980;
                      LODWORD(dwBytes) = 4;
                      v477 = RtlUIntAdd(4u, v581, &dwBytes);
                      if ( v477 < 0
                        || (v477 = RtlUIntAdd(dwBytes, v585, &dwBytes), v477 < 0)
                        || (v477 = RtlUIntAdd(dwBytes, v586, &dwBytes), v477 < 0)
                        || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0) )
                      {
                        v587 = v1642;
                      }
                      else
                      {
                        v477 = RtlUIntAdd(dwBytes, v568, &dwBytes);
                        v587 = v1642;
                        if ( v477 >= 0 )
                          v587 = dwBytes;
                        v1642 = v587;
                      }
                      if ( v477 < 0 )
                        goto LABEL_980;
                      if ( v587 > 0x400000 )
                      {
                        v477 = -2147418113;
LABEL_980:
                        v715 = v1578;
                        if ( v1578 )
                        {
                          v716 = GetProcessHeap();
                          HeapFree(v716, 0, v715);
                        }
                        v717 = v1663;
                        if ( v1663 )
                        {
                          v718 = (void *)*((_QWORD *)v1663 + 1);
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
                          v1663 = 0LL;
                        }
                        v725 = (void *)v1546;
                        if ( v1546 )
                        {
                          v726 = GetProcessHeap();
                          HeapFree(v726, 0, v725);
                        }
                        v727 = v1587;
                        if ( v1587 )
                        {
                          v728 = GetProcessHeap();
                          HeapFree(v728, 0, v727);
                        }
                        v729 = v1586;
                        if ( v1586 )
                        {
                          v730 = (void *)*((_QWORD *)v1586 + 1);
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
                        }
                        v737 = (void *)v1557;
                        if ( v1557 )
                        {
                          v738 = GetProcessHeap();
                          HeapFree(v738, 0, v737);
                        }
                        if ( v477 >= 0 )
                        {
                          if ( (_DWORD)v1660 )
                          {
                            v739 = (unsigned int *)v1661;
                            if ( v1661 )
                            {
                              v1546 = (size_t)v1661;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1661, 4LL, &v1546) >= 0 )
                              {
                                v743 = (int *)v1546;
                                v1795 = v740;
                                if ( !v740 )
                                  v743 = 0LL;
                                v1819 = v743;
                                if ( v740 == (_DWORD)v742 )
                                {
                                  v1612 = *v743;
                                  if ( v1612 >= 0 && v741 > 1 )
                                  {
                                    for ( jj = (SIZE_T)v739; ; v739 = (unsigned int *)jj )
                                    {
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v739, v742, &jj) < 0
                                        || (int)RtlULongLongAdd(jj, *v739, &jj) < 0 )
                                      {
                                        goto LABEL_1023;
                                      }
                                      if ( v744 != -1 )
                                        break;
                                    }
                                    if ( (int)RtlULongLongAdd(jj, v742, &jj) >= 0 )
                                    {
                                      v746 = (_QWORD *)jj;
                                      v1796 = v745;
                                      if ( !v745 )
                                        v746 = 0LL;
                                      v1820 = v746;
                                      if ( v745 == 8 )
                                        v1815 = *v746;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_1023:
                        v40 = (void *)m;
                        goto LABEL_1024;
                      }
                      v1583 = v587;
                    }
                    else
                    {
LABEL_774:
                      v477 = -1073741811;
                    }
                  }
                  if ( v477 < 0 )
                    goto LABEL_980;
                  v588 = v1583;
                  v589 = 0;
                  v590 = GetProcessHeap();
                  v591 = HeapAlloc(v590, 8u, v588);
                  if ( v591 )
                  {
                    v592 = v591;
                    v1587 = v591;
                  }
                  else
                  {
                    v589 = -1073741801;
                    v592 = 0LL;
                  }
                  v477 = v589 | 0x10000000;
                  if ( v477 < 0 )
                    goto LABEL_980;
                  if ( !v1546 || !v592 )
                  {
                    v477 = -2147024809;
                    goto LABEL_980;
                  }
                  v1804[0] = v1546;
                  v1806 = v1583;
                  v1805 = v468;
                  v1804[1] = v592;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v595 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v596 = ((__int64 (__fastcall *)(__int64, _QWORD *))v595)(134LL, v1804);
                    v594 = v1583;
                    v477 = v596 | 0x10000000;
                    if ( v596 >= 0 )
                      v594 = v1806;
                    v1583 = v594;
                  }
                  else
                  {
                    v593 = GetLastError();
                    v477 = v593;
                    if ( v593 > 0 )
                      v477 = (unsigned __int16)v593 | 0x80070000;
                    if ( v477 >= 0 )
                      v477 = -2147467259;
                    v594 = v1583;
                  }
                  if ( v477 == -805306333 )
                  {
                    v477 = -2147024774;
                    goto LABEL_980;
                  }
                  if ( v477 < 0 )
                    goto LABEL_980;
                  v597 = 0LL;
                  if ( v594 < 4 )
                  {
                    v598 = -1073741762;
                    goto LABEL_836;
                  }
                  v599 = (unsigned int)*v592;
                  LODWORD(v1542) = *v592;
                  v600 = -1LL;
                  if ( v592 + 1 >= v592 )
                    v600 = (unsigned __int64)(v592 + 1);
                  v598 = v592 + 1 < v592 ? 0xC0000095 : 0;
                  if ( v592 + 1 < v592 )
                    goto LABEL_835;
                  if ( v594 - 4 >= (unsigned int)v599 )
                  {
                    v603 = -1LL;
                    v1549 = v599;
                    if ( v600 + v599 >= v600 )
                      v603 = v600 + v599;
                    v598 = v600 + v599 < v600 ? 0xC0000095 : 0;
                    if ( v600 + v599 < v600 )
                      goto LABEL_835;
                    v604 = -1;
                    if ( (unsigned int)v599 < 0xFFFFFFFC )
                      v604 = v599 + 4;
                    v598 = (unsigned int)v599 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                    if ( (unsigned int)(v599 + 4) < 4 )
                      goto LABEL_835;
                    if ( v594 - v604 >= 4 )
                    {
                      v605 = *(_DWORD *)v603;
                      LODWORD(v1554) = *(_DWORD *)v603;
                      v606 = -1LL;
                      if ( v603 + 4 >= v603 )
                        v606 = v603 + 4;
                      v598 = v603 + 4 < v603 ? 0xC0000095 : 0;
                      if ( v603 + 4 < v603 )
                        goto LABEL_835;
                      v607 = v604 + 4;
                      v608 = -1;
                      if ( v604 + 4 >= v604 )
                        v608 = v604 + 4;
                      v598 = v607 < v604 ? 0xC0000095 : 0;
                      if ( v607 < v604 )
                        goto LABEL_835;
                      if ( v594 - v608 >= v605 )
                      {
                        v609 = -1LL;
                        v1555 = v605;
                        v610 = v606 + v605;
                        if ( v610 >= v606 )
                          v609 = v606 + v605;
                        v598 = v610 < v606 ? 0xC0000095 : 0;
                        if ( v610 < v606 )
                          goto LABEL_835;
                        v611 = v605 + v608;
                        v612 = -1;
                        if ( v605 + v608 >= v608 )
                          v612 = v605 + v608;
                        v598 = v611 < v608 ? 0xC0000095 : 0;
                        if ( v611 < v608 )
                          goto LABEL_835;
                        if ( v594 - v612 >= 4 )
                        {
                          v613 = *(_DWORD *)v609;
                          v614 = -1LL;
                          v1547 = *(_DWORD *)v609;
                          if ( v609 + 4 >= v609 )
                            v614 = v609 + 4;
                          v598 = v609 + 4 < v609 ? 0xC0000095 : 0;
                          pcchLength = v614;
                          if ( v609 + 4 < v609 )
                            goto LABEL_835;
                          v615 = v612 + 4;
                          v616 = -1;
                          if ( v612 + 4 >= v612 )
                            v616 = v612 + 4;
                          v598 = v615 < v612 ? 0xC0000095 : 0;
                          if ( v615 < v612 )
                            goto LABEL_835;
                          if ( v594 - v616 >= v613 )
                          {
                            v617 = v613 + v616;
                            v618 = -1;
                            if ( v613 + v616 >= v616 )
                              v618 = v613 + v616;
                            v598 = v617 < v616 ? 0xC0000095 : 0;
                            if ( v617 < v616 )
                              goto LABEL_835;
                            if ( v594 == v618 && (unsigned int)v599 + v613 + v605 + 12LL == v594 )
                            {
                              v619 = GetProcessHeap();
                              v620 = HeapAlloc(v619, 8u, 0x30uLL);
                              if ( !v620 )
                              {
                                v598 = -1073741801;
                                v557 = 0LL;
LABEL_896:
                                if ( v598 >= 0 )
                                {
                                  v1586 = v597;
                                  v597 = v557;
                                }
                                if ( v597 )
                                {
                                  v636 = (void *)v597[1];
                                  if ( v636 )
                                  {
                                    v637 = GetProcessHeap();
                                    HeapFree(v637, 0, v636);
                                    v597[1] = v557;
                                  }
                                  v638 = (void *)v597[3];
                                  if ( v638 )
                                  {
                                    v639 = GetProcessHeap();
                                    HeapFree(v639, 0, v638);
                                    v597[3] = v557;
                                  }
                                  v640 = (void *)v597[5];
                                  if ( v640 )
                                  {
                                    v641 = GetProcessHeap();
                                    HeapFree(v641, 0, v640);
                                    v597[5] = v557;
                                  }
                                  v642 = GetProcessHeap();
                                  HeapFree(v642, 0, v597);
                                }
LABEL_836:
                                v477 = v598 | 0x10000000;
                                if ( v477 < 0 )
                                  goto LABEL_980;
                                v601 = (DirectUI *)v557;
                                v1635 = (DirectUI *)v557;
                                v602 = (int)v557;
                                v1719 = v557;
                                LODWORD(v1542) = (_DWORD)v557;
                                if ( !v1586
                                  || (v643 = *((_QWORD *)v1586 + 1), (jj = v643) == 0)
                                  || *(_DWORD *)v1586 == (_DWORD)v557 )
                                {
                                  v602 = -1073741811;
                                  goto LABEL_945;
                                }
                                if ( *(_DWORD *)v1586 )
                                {
                                  v644 = *(unsigned int *)v1586 - 8LL;
                                  pcchLength = v644;
                                  v645 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v644);
                                  v1549 = (size_t)v645;
                                  v647 = v645;
                                  if ( v645 )
                                  {
                                    v1548 = 0;
                                    v1567 = 0;
                                    v648 = (unsigned __int8 *)v643;
                                    LOBYTE(v646) = 0;
                                    v649 = v645;
                                    v650 = 0;
                                    v651 = 0;
                                    v652 = v644 & 7;
                                    if ( (v644 & 7) != 0 )
                                    {
                                      v1559 = -1;
                                      v653 = 0;
                                      v1547 = 0;
                                      LODWORD(dwBytes) = 0;
                                      v654 = 56;
                                      do
                                      {
                                        v655 = *v648;
                                        if ( v653 >= 4 )
                                          v650 |= v655 << v654;
                                        else
                                          v651 |= v655 << (v654 - 32);
                                        ++v653;
                                        v654 -= 8;
                                        ++v648;
                                      }
                                      while ( v653 < v652 );
                                      LODWORD(dwBytes) = v651;
                                      v649 = v647;
                                      v1547 = v650;
                                      v651 ^= 0x92F65A5u;
                                      v656 = v650 ^ 0x699A899C;
                                      v1567 = v651;
                                      v657 = 0;
                                      v1559 = v656;
                                      if ( (v644 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v657 >= 4 )
                                          {
                                            v656 = __ROL4__(v656, 8);
                                            *(_BYTE *)v649 = v656;
                                          }
                                          else
                                          {
                                            v651 = __ROL4__(v651, 8);
                                            *(_BYTE *)v649 = v651;
                                          }
                                          ++v657;
                                          v649 = (DirectUI *)((char *)v649 + 1);
                                        }
                                        while ( v657 < v652 );
                                        v651 = v1567;
                                        v656 = v1559;
                                      }
                                      v658 = v652 - 4;
                                      if ( v652 - 4 <= 0 )
                                      {
                                        v1559 = 0;
                                        v650 = 0;
                                        if ( v658 < 0 )
                                        {
                                          v651 = v651 >> (-8 * v658) << (-8 * v658);
                                          v1567 = v651;
                                        }
                                      }
                                      else
                                      {
                                        v650 = v656 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                        v1559 = v650;
                                      }
                                    }
                                    else
                                    {
                                      v1547 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v1559 = 0;
                                    }
                                    v659 = v644 >> 3;
                                    if ( v644 >> 3 )
                                    {
                                      LODWORD(v646) = v1547;
                                      v660 = (char *)v649 + 7;
                                      v661 = dwBytes;
                                      v662 = v648 + 2;
                                      v663 = v659;
                                      do
                                      {
                                        v664 = *(v662 - 1) | (*(v662 - 2) << 8);
                                        v665 = v662[2] << 8;
                                        v666 = *v662;
                                        v662 += 8;
                                        v667 = *(v662 - 7) | ((v666 | (v664 << 8)) << 8);
                                        v668 = v667 ^ v651;
                                        v669 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v665) << 8)) << 8);
                                        v670 = v668 ^ v669 ^ v650 ^ 0xAC987321;
                                        v671 = (__ROL4__(v670, 10) + 4991 * __ROL4__(v670 + 1419157410, 5)) ^ v668;
                                        v672 = (43881 * __ROR4__(v671 + 133239679, 9) - __ROL4__(v671, 2)) ^ v670;
                                        v673 = (24670 * (v672 - 4991) - (v672 >> 13)) ^ v671;
                                        v674 = (2033 * __ROL4__(v673 ^ 0xAB69, 6) - __ROL4__(v673, 2)) ^ v672;
                                        v675 = (133239679 - (v674 ^ 0xAB69605E)) ^ v673;
                                        v676 = (43881 * (v675 ^ 0x137F)) ^ __ROR4__(v675, 6) ^ v674;
                                        v677 = (__ROL4__(v676, 2) + 24670 * __ROR4__(v676 + 133239679, 15)) ^ v675;
                                        v678 = (2033 * __ROR4__(v677 + 1419157410, 14) - __ROL4__(v677, 8)) ^ v676;
                                        v679 = __ROR4__(v678, 10) ^ (4991 * __ROR4__(v678 ^ 0xAB69605E, 12)) ^ v677;
                                        v680 = (v679 >> 10) ^ (43881 * (v679 ^ 0x7F1)) ^ v678;
                                        v681 = (2033 * (__ROR4__(~v680, 5) + 24670)) ^ v679;
                                        v682 = v680 ^ (v681 - 2033) ^ 0xAB69605E;
                                        v683 = ((v682 >> 2) + 4991 * __ROL4__(v680 ^ (v681 - 2033) ^ 0xAB6967AF, 2)) ^ v681;
                                        v684 = (__ROL4__(v683, 7) + 43881 * __ROR4__(v683 - 133239679, 6)) ^ v682;
                                        v685 = (24670 * (v684 ^ 0x137F) + __ROR4__(v684, 9)) ^ v683;
                                        v686 = (__ROL4__(v685, 7) + 2033 * __ROL4__(v685 ^ 0xAB69, 5)) ^ v684;
                                        v687 = v685 ^ v686 ^ 0xAC987321;
                                        v688 = (4991 * (__ROR4__(v687, 3) - 43881)) ^ v686;
                                        v689 = (24670 * __ROR4__(v688 - 133239679, 1) - __ROR4__(v688, 6)) ^ v687;
                                        v690 = (__ROL4__(v689, 14) + 2033 * __ROL4__(v689 - 1419157410, 3)) ^ v688;
                                        v691 = (4991 * __ROL4__(v690 - 1419157410, 15) - __ROR4__(v690, 14)) ^ v689;
                                        v692 = (v691 >> 3) ^ (43881 * (v691 ^ 0x605E)) ^ v690;
                                        v1559 = (unsigned int)v646 ^ v692;
                                        v646 = (void *)v669;
                                        v693 = v661 ^ __ROL4__(v692, 2) ^ (24670 * __ROL4__(v692 ^ 0x7F1137F, 4));
                                        v661 = v667;
                                        v1567 = v693 ^ v691;
                                        *(v660 - 4) = v693 ^ v691;
                                        v1567 = __ROR4__(v1567, 8);
                                        *v660 = v1559;
                                        v660 += 8;
                                        v1559 = __ROR4__(v1559, 8);
                                        *(v660 - 13) = v1567;
                                        v1567 = __ROR4__(v1567, 8);
                                        *(v660 - 9) = v1559;
                                        v1559 = __ROR4__(v1559, 8);
                                        *(v660 - 14) = v1567;
                                        v1567 = __ROR4__(v1567, 8);
                                        *(v660 - 10) = v1559;
                                        v1559 = __ROR4__(v1559, 8);
                                        *(v660 - 15) = v1567;
                                        *(v660 - 11) = v1559;
                                        v651 = __ROR4__(v1567, 8);
                                        v650 = __ROR4__(v1559, 8);
                                        v1567 = v651;
                                        v1559 = v650;
                                        --v663;
                                      }
                                      while ( v663 );
                                      LOBYTE(v646) = v1548;
                                      v16 = -2147024882;
                                      v602 = (int)v1542;
                                      v644 = pcchLength;
                                      v647 = (DirectUI *)v1549;
                                    }
                                    for ( kk = 0LL; kk < v644; ++kk )
                                      LOBYTE(v646) = *((_BYTE *)v647 + kk) ^ (unsigned __int8)v646;
                                    if ( (unsigned __int8)v646 == *(_QWORD *)(v644 + jj) )
                                    {
                                      v601 = v647;
                                      v1719 = (_QWORD *)v644;
                                      v1635 = v647;
                                      v647 = 0LL;
                                      v695 = 0;
                                    }
                                    else
                                    {
                                      v601 = v1635;
                                      v695 = -1073425151;
                                    }
                                    LODWORD(v557) = 0;
                                    if ( v647 )
                                    {
                                      DirectUI::HFree(v647, v646);
                                      v601 = v1635;
                                    }
                                    if ( v695 >= 0 )
                                    {
                                      v1557 = (SIZE_T)v601;
                                      v601 = 0LL;
                                      v1635 = 0LL;
                                      v1597 = (unsigned int)v1719;
                                      goto LABEL_943;
                                    }
LABEL_942:
                                    v602 = -1073741823;
LABEL_943:
                                    if ( v601 )
                                    {
                                      v696 = GetProcessHeap();
                                      HeapFree(v696, 0, v601);
                                      v1635 = 0LL;
                                    }
LABEL_945:
                                    v477 = v602 | 0x10000000;
                                    if ( v477 < 0 )
                                      goto LABEL_980;
                                    LODWORD(dwBytes) = (_DWORD)v557;
                                    v1549 = v1557;
                                    if ( v1597 >= 4 )
                                    {
                                      LODWORD(v1554) = *(_DWORD *)v1557;
                                      v698 = RtlULongLongAdd(v1557, 4LL, &v1549);
                                      if ( v698 < 0 )
                                        goto LABEL_979;
                                      v698 = RtlUIntAdd(0, v697, &dwBytes);
                                      if ( v698 < 0 )
                                        goto LABEL_979;
                                      if ( v1597 - (unsigned int)dwBytes >= v700 )
                                      {
                                        v701 = *(unsigned int *)v1549;
                                        v698 = RtlULongLongAdd(v1549, v699, &v1549);
                                        if ( v698 < 0 )
                                          goto LABEL_979;
                                        v698 = RtlUIntAdd(dwBytes, v702, &dwBytes);
                                        if ( v698 < 0 )
                                          goto LABEL_979;
                                        if ( v1597 - (unsigned int)dwBytes >= (unsigned int)v701 )
                                        {
                                          v698 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                          if ( v698 < 0 )
                                            goto LABEL_979;
                                          v705 = (const void *)v1549;
                                          if ( v703 + (unsigned __int64)v1597 >= v701 + v1549
                                            && v1597 + v703 - v701 - v1549 < 8 )
                                          {
                                            v1547 = v704;
                                            v706 = v704;
                                            v698 = v704;
                                            if ( !v1549 )
                                              goto LABEL_968;
                                            v698 = RtlULongLongAdd(v1549, (unsigned int)v701, &v1555);
                                            if ( v698 < 0 )
                                              goto LABEL_976;
                                            v708 = v1555;
                                            if ( (unsigned __int64)v705 < v1555 )
                                            {
                                              do
                                              {
                                                v698 = RtlULongLongAdd(v707, 4LL, &v1555);
                                                if ( v698 < 0 )
                                                  goto LABEL_976;
                                                if ( v1555 > v710 )
                                                  goto LABEL_971;
                                                v711 = RtlUIntAdd(4u, *v709, &v1542);
                                                v698 = v711;
                                                if ( v711 >= 0 )
                                                  v713 = (unsigned int)v1542;
                                                v1707 = v713;
                                                if ( v711 < 0 )
                                                  goto LABEL_979;
                                                v698 = RtlULongLongAdd(v712, v713, &pcchLength);
                                                if ( v698 < 0 )
                                                  goto LABEL_979;
                                                v707 = pcchLength;
                                                if ( pcchLength > v708 )
                                                  goto LABEL_971;
                                                ++v1547;
                                              }
                                              while ( pcchLength < v708 );
                                            }
                                            if ( v707 == v708 )
                                            {
LABEL_968:
                                              if ( (_DWORD)v701 )
                                              {
                                                v714 = GetProcessHeap();
                                                v706 = (unsigned __int64)HeapAlloc(v714, 8u, v701);
                                                if ( !v706 )
                                                {
                                                  v698 = -1073741801;
                                                  goto LABEL_976;
                                                }
                                                v698 = 0;
                                              }
                                              if ( v705 )
                                                memcpy_0((void *)v706, v705, v701);
                                              v1660 = __PAIR64__(v701, v1547);
                                              v1661 = (LPVOID)v706;
LABEL_976:
                                              if ( v698 < 0 || (_DWORD)v1554 == (_DWORD)v1660 )
                                                goto LABEL_979;
                                              goto LABEL_978;
                                            }
LABEL_971:
                                            v698 = -1073741811;
LABEL_979:
                                            v477 = v698 | 0x10000000;
                                            goto LABEL_980;
                                          }
                                        }
                                      }
                                    }
LABEL_978:
                                    v698 = -1073741762;
                                    goto LABEL_979;
                                  }
                                  v601 = v1635;
                                }
                                LODWORD(v557) = 0;
                                goto LABEL_942;
                              }
                              v598 = 0;
                              if ( v600 )
                              {
                                *(_DWORD *)v620 = (_DWORD)v1542;
                                v621 = GetProcessHeap();
                                v622 = HeapAlloc(v621, 8u, v1549);
                                if ( !v622 )
                                {
LABEL_876:
                                  v598 = -1073741801;
                                  v557 = 0LL;
                                  goto LABEL_888;
                                }
                                v620[1] = v622;
                                memcpy_0(v622, (const void *)v600, v1549);
                              }
                              else
                              {
                                *(_DWORD *)v620 = 0;
                                v620[1] = 0LL;
                              }
                              if ( v606 )
                              {
                                *((_DWORD *)v620 + 4) = (_DWORD)v1554;
                                v623 = GetProcessHeap();
                                v624 = v1555;
                                v625 = HeapAlloc(v623, 8u, v1555);
                                if ( !v625 )
                                  goto LABEL_876;
                                v620[3] = v625;
                                v598 = 0;
                                memcpy_0(v625, (const void *)v606, v624);
                              }
                              else
                              {
                                *((_DWORD *)v620 + 4) = 0;
                                v620[3] = 0LL;
                              }
                              v557 = (_QWORD *)pcchLength;
                              if ( pcchLength )
                              {
                                v626 = v1547;
                                *((_DWORD *)v620 + 8) = v1547;
                                v627 = v626;
                                v628 = GetProcessHeap();
                                v629 = HeapAlloc(v628, 8u, v627);
                                if ( !v629 )
                                  goto LABEL_876;
                                v620[5] = v629;
                                v598 = 0;
                                memcpy_0(v629, v557, v627);
                                v557 = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v620 + 8) = 0;
                                v620[5] = 0LL;
                              }
                              v597 = v620;
                              v620 = 0LL;
LABEL_888:
                              if ( v620 )
                              {
                                v630 = (void *)v620[1];
                                if ( v630 )
                                {
                                  v631 = GetProcessHeap();
                                  HeapFree(v631, 0, v630);
                                  v620[1] = 0LL;
                                }
                                v632 = (void *)v620[3];
                                if ( v632 )
                                {
                                  v633 = GetProcessHeap();
                                  HeapFree(v633, 0, v632);
                                  v620[3] = 0LL;
                                }
                                v557 = (_QWORD *)v620[5];
                                if ( v557 )
                                {
                                  v634 = GetProcessHeap();
                                  HeapFree(v634, 0, v557);
                                  v557 = 0LL;
                                  v620[5] = 0LL;
                                }
                                v635 = GetProcessHeap();
                                HeapFree(v635, 0, v620);
                              }
                              goto LABEL_896;
                            }
                          }
                        }
                      }
                    }
                  }
                  v598 = -1073741762;
LABEL_835:
                  v557 = 0LL;
                  goto LABEL_836;
                }
              }
            }
LABEL_667:
            v40 = v43;
            v41 = (unsigned __int8 *)v46;
            goto LABEL_1025;
          }
          if ( !v1575 )
          {
            if ( (int)RtlUIntAdd(4u, v47, &v1542) < 0 )
              goto LABEL_667;
            v1697 = (int)v1542;
            if ( (int)RtlUIntAdd(HIDWORD(v1574), (int)v1542, (_DWORD *)&v1574 + 1) < 0 )
              goto LABEL_667;
            v63 = v1574 + 1;
            LODWORD(v1574) = v1574 + 1;
            goto LABEL_664;
          }
          v451 = (int *)v1575;
          v1546 = (size_t)v1575;
          if ( v63 )
          {
            while ( (int)RtlUIntAdd(4u, *v451, &v1542) >= 0 )
            {
              v1697 = (int)v1542;
              if ( (int)RtlULongLongAdd(v452, (unsigned int)v1542, &v1546) < 0 )
                break;
              v451 = (int *)v1546;
              if ( v454 + 1 >= v453 )
                goto LABEL_659;
            }
            goto LABEL_667;
          }
LABEL_659:
          v455 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v1556);
          if ( v455 < 0 )
            goto LABEL_667;
          if ( (char *)v456 + v47 + 4 <= (char *)v1575 + HIDWORD(v1574) )
          {
            v457 = v1556;
            *v456 = v47;
            memcpy_0(v457, v46, v47);
            v63 = v1574 + 1;
            LODWORD(v1574) = v1574 + 1;
            goto LABEL_663;
          }
LABEL_1034:
          v40 = v43;
          v41 = (unsigned __int8 *)v46;
          goto LABEL_1025;
        }
        v444 = (int *)v1575;
        v1546 = (size_t)v1575;
        if ( v63 )
        {
          do
          {
            if ( (int)RtlUIntAdd(4u, *v444, &v1542) < 0 )
              goto LABEL_667;
            v1695 = (int)v1542;
            if ( (int)RtlULongLongAdd(v445, (unsigned int)v1542, &v1546) < 0 )
              goto LABEL_667;
            v444 = (int *)v1546;
          }
          while ( v447 + 1 < v446 );
          v60 = 4LL;
        }
        v448 = RtlULongLongAdd((unsigned __int64)v444, v60, &v1556);
        if ( v448 < 0 )
          goto LABEL_667;
        if ( (char *)v449 + v44 + 4 > (char *)v1575 + HIDWORD(v1574) )
          goto LABEL_1034;
        v450 = v1556;
        *v449 = v44;
        memcpy_0(v450, v43, v44);
        v63 = v1574 + 1;
        LODWORD(v1574) = v1574 + 1;
      }
      else
      {
        v448 = -1073741811;
      }
      if ( v448 < 0 )
        goto LABEL_667;
      goto LABEL_650;
    }
    memcpy_0(v19, Src, Size);
    v20 = (unsigned int)Size;
    v17 = (unsigned __int8 *)v19;
    v1543 = (unsigned __int8 *)v19;
    v1730 = 8LL;
    v1798 = &unk_1805EC5E0;
    v21 = GetProcessHeap();
    v22 = HeapAlloc(v21, 8u, 8uLL);
    if ( !v22 )
    {
      v14 = 0LL;
      goto LABEL_47;
    }
    memcpy_0(v22, v1798, v1730);
    v23 = v1730;
    m = (SIZE_T)v22;
    v1733 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v24 = RtlUIntAdd(4u, 4, &v1542);
    v25 = v1588;
    v15 = v24;
    if ( v24 >= 0 )
      v25 = (int)v1542;
    v1588 = v25;
    if ( v24 < 0 )
      goto LABEL_46;
    v26 = RtlUIntAdd(0, v25, &dwBytes);
    v15 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, v20, &v1542);
    if ( v15 >= 0 )
      v27 = (int)v1542;
    v1588 = v27;
    if ( v15 < 0 )
      goto LABEL_46;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v15 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, v23, &v1542);
    if ( v15 >= 0 )
      v29 = (int)v1542;
    v1588 = v29;
    if ( v15 < 0 )
      goto LABEL_46;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v15 = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 8, &v1542);
    if ( v15 >= 0 )
      v31 = (int)v1542;
    v1588 = v31;
    if ( v15 < 0 )
      goto LABEL_46;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v15 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_46;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v33, &pcchLength) < 0 )
      goto LABEL_45;
    v15 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1542);
    if ( v15 >= 0 )
      v64 = (int)v1542;
    v1588 = v64;
    if ( v15 < 0 )
      goto LABEL_46;
    v65 = RtlUIntAdd(dwBytes, v64, &dwBytes);
    v15 = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 4, &v1542);
    if ( v15 >= 0 )
      v66 = (int)v1542;
    v1588 = v66;
    if ( v15 < 0 )
      goto LABEL_46;
    v67 = RtlUIntAdd(dwBytes, v66, &dwBytes);
    v15 = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_46;
    v15 = RtlUIntAdd(4u, 4, &v1542);
    if ( v15 >= 0 )
      v68 = (int)v1542;
    v1588 = v68;
    if ( v15 < 0 )
      goto LABEL_46;
    v69 = RtlUIntAdd(dwBytes, v68, &dwBytes);
    v15 = v69 | 0x10000000;
    if ( v69 < 0 )
      goto LABEL_46;
    HIDWORD(v1550) = dwBytes;
    v70 = dwBytes;
    v71 = GetProcessHeap();
    v72 = HeapAlloc(v71, 8u, v70);
    if ( !v72 )
    {
      v15 = -1073741801;
      goto LABEL_46;
    }
    lpMem = v72;
    LODWORD(v1550) = 0;
    v1681 = 0;
    v15 = RtlULongLongAdd((unsigned __int64)v72, 4LL, &v1556);
    if ( v15 < 0 )
      goto LABEL_46;
    if ( v74 + 2 > (_DWORD *)((char *)v74 + HIDWORD(v1550)) )
    {
LABEL_91:
      v15 = -1073741789;
      goto LABEL_46;
    }
    v75 = v1556;
    *v74 = v73;
    *v75 = v1681;
    LODWORD(v1550) = v1550 + 1;
    if ( (_DWORD)v20 )
    {
      if ( !lpMem )
      {
        v76 = RtlUIntAdd(4u, v20, &v1542);
        v77 = v1609;
        v15 = v76;
        if ( v76 >= 0 )
          v77 = (int)v1542;
        v1609 = v77;
        if ( v76 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1550), v77, (_DWORD *)&v1550 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1550) = v1550 + 1;
        goto LABEL_110;
      }
      v78 = (int *)lpMem;
      v1549 = (size_t)lpMem;
      if ( (_DWORD)v1550 )
      {
        do
        {
          v15 = RtlUIntAdd(4u, *v78, &v1542);
          if ( v15 >= 0 )
            v80 = (unsigned int)v1542;
          v1609 = v80;
          if ( v15 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v79, v80, &v1549);
          if ( v15 < 0 )
            goto LABEL_46;
          v78 = (int *)v1549;
        }
        while ( v81 + 1 < (unsigned int)v1550 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v78, 4LL, &v1556);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( (char *)v82 + v20 + 4 > (char *)lpMem + HIDWORD(v1550) )
        goto LABEL_91;
      v83 = v1556;
      *v82 = v20;
      memcpy_0(v83, v19, v20);
      LODWORD(v1550) = v1550 + 1;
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
        v84 = RtlUIntAdd(4u, v23, &v1542);
        v85 = v1610;
        v15 = v84;
        if ( v84 >= 0 )
          v85 = (int)v1542;
        v1610 = v85;
        if ( v84 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1550), v85, (_DWORD *)&v1550 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1550) = v1550 + 1;
        goto LABEL_128;
      }
      v86 = (int *)lpMem;
      v1549 = (size_t)lpMem;
      if ( (_DWORD)v1550 )
      {
        do
        {
          v87 = RtlUIntAdd(4u, *v86, &v1542);
          v15 = v87;
          if ( v87 >= 0 )
            v89 = (unsigned int)v1542;
          v1610 = v89;
          if ( v87 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v88, v89, &v1549);
          if ( v15 < 0 )
            goto LABEL_46;
          v86 = (int *)v1549;
        }
        while ( v90 + 1 < (unsigned int)v1550 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v86, 4LL, &v1556);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( (char *)v91 + v23 + 4 > (char *)lpMem + HIDWORD(v1550) )
        goto LABEL_91;
      v92 = v1556;
      *v91 = v23;
      memcpy_0(v92, v22, v23);
      LODWORD(v1550) = v1550 + 1;
    }
    else
    {
      v15 = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_46;
LABEL_128:
    v1799 = v1733;
    if ( lpMem )
    {
      v96 = (int *)lpMem;
      v1549 = (size_t)lpMem;
      if ( (_DWORD)v1550 )
      {
        do
        {
          v97 = RtlUIntAdd(4u, *v96, &v1542);
          v15 = v97;
          if ( v97 >= 0 )
            v99 = (unsigned int)v1542;
          v1611 = v99;
          if ( v97 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v98, v99, &v1549);
          if ( v15 < 0 )
            goto LABEL_46;
          v96 = (int *)v1549;
        }
        while ( v100 + 1 < (unsigned int)v1550 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v96, 4LL, &v1556);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( v101 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1550)) )
        goto LABEL_91;
      v102 = v1556;
      *v101 = 8;
      *v102 = v1799;
      LODWORD(v1550) = v1550 + 1;
    }
    else
    {
      v93 = RtlUIntAdd(4u, 8, &v1542);
      v94 = v1611;
      v15 = v93;
      if ( v93 >= 0 )
        v94 = (int)v1542;
      v1611 = v94;
      if ( v93 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1550), v94, (_DWORD *)&v1550 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1550) = v1550 + 1;
    }
    if ( StringCchLengthW(L"feclient-EfsEnabled", v95, &v1549) < 0 )
    {
LABEL_45:
      v15 = -1073741762;
      goto LABEL_46;
    }
    v15 = RtlULongLongAdd(v1549, 1LL, &v1549);
    if ( v15 < 0 )
      goto LABEL_46;
    if ( 2 * (_DWORD)v1549 )
    {
      if ( lpMem )
      {
        v105 = 0;
        v106 = (int *)lpMem;
        v1549 = (size_t)lpMem;
        if ( (_DWORD)v1550 )
        {
          do
          {
            v107 = RtlUIntAdd(4u, *v106, &v1542);
            v15 = v107;
            if ( v107 >= 0 )
              v109 = (unsigned int)v1542;
            v1616 = v109;
            if ( v107 < 0 )
              goto LABEL_46;
            v15 = RtlULongLongAdd(v108, v109, &v1549);
            if ( v15 < 0 )
              goto LABEL_46;
            v106 = (int *)v1549;
          }
          while ( ++v105 < (unsigned int)v1550 );
        }
        v15 = RtlULongLongAdd((unsigned __int64)v106, 4LL, &v1556);
        if ( v15 < 0 )
          goto LABEL_46;
        if ( (char *)v110 + v111 + 4 <= (char *)lpMem + HIDWORD(v1550) )
        {
          v112 = v1556;
          *v110 = v111;
          memcpy_0(v112, L"feclient-EfsEnabled", (unsigned int)v111);
          LODWORD(v1550) = v1550 + 1;
        }
        else
        {
          v15 = -1073741789;
        }
      }
      else
      {
        v103 = RtlUIntAdd(4u, 2 * (int)v1549, &v1542);
        v104 = v1616;
        v15 = v103;
        if ( v103 >= 0 )
          v104 = (int)v1542;
        v1616 = v104;
        if ( v103 < 0 )
          goto LABEL_46;
        v15 = RtlUIntAdd(HIDWORD(v1550), v104, (_DWORD *)&v1550 + 1);
        if ( v15 < 0 )
          goto LABEL_46;
        LODWORD(v1550) = v1550 + 1;
        v15 = 0;
      }
    }
    else
    {
      v15 = -1073741811;
    }
    if ( v15 < 0 )
      goto LABEL_46;
    v1682 = v1621;
    if ( lpMem )
    {
      v115 = (int *)lpMem;
      v1549 = (size_t)lpMem;
      if ( (_DWORD)v1550 )
      {
        do
        {
          v15 = RtlUIntAdd(4u, *v115, &v1542);
          if ( v15 >= 0 )
            v117 = (unsigned int)v1542;
          v1617 = v117;
          if ( v15 < 0 )
            goto LABEL_46;
          v15 = RtlULongLongAdd(v116, v117, &v1549);
          if ( v15 < 0 )
            goto LABEL_46;
          v115 = (int *)v1549;
        }
        while ( v118 + 1 < (unsigned int)v1550 );
      }
      v15 = RtlULongLongAdd((unsigned __int64)v115, 4LL, &v1556);
      if ( v15 < 0 )
        goto LABEL_46;
      if ( v120 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1550)) )
        goto LABEL_91;
      v121 = v1556;
      *v120 = v119;
      *v121 = v1682;
      LODWORD(v1550) = v1550 + 1;
    }
    else
    {
      v113 = RtlUIntAdd(4u, 4, &v1542);
      v114 = v1617;
      v15 = v113;
      if ( v113 >= 0 )
        v114 = (int)v1542;
      v1617 = v114;
      if ( v113 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1550), v114, (_DWORD *)&v1550 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1550) = v1550 + 1;
    }
    v1614 = 4;
    if ( !lpMem )
    {
      v122 = RtlUIntAdd(4u, 4, &v1542);
      v123 = v1618;
      v15 = v122;
      if ( v122 >= 0 )
        v123 = (int)v1542;
      v1618 = v123;
      if ( v122 < 0 )
        goto LABEL_46;
      v15 = RtlUIntAdd(HIDWORD(v1550), v123, (_DWORD *)&v1550 + 1);
      if ( v15 < 0 )
        goto LABEL_46;
      LODWORD(v1550) = v1550 + 1;
      goto LABEL_194;
    }
    v124 = (int *)lpMem;
    v1549 = (size_t)lpMem;
    if ( (_DWORD)v1550 )
    {
      do
      {
        v125 = RtlUIntAdd(4u, *v124, &v1542);
        v15 = v125;
        if ( v125 >= 0 )
          v127 = (unsigned int)v1542;
        v1618 = v127;
        if ( v125 < 0 )
          goto LABEL_46;
        v15 = RtlULongLongAdd(v126, v127, &v1549);
        if ( v15 < 0 )
          goto LABEL_46;
        v124 = (int *)v1549;
      }
      while ( v128 + 1 < (unsigned int)v1550 );
    }
    v15 = RtlULongLongAdd((unsigned __int64)v124, 4LL, &v1556);
    if ( v15 >= 0 )
    {
      if ( v130 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1550)) )
        goto LABEL_91;
      v131 = v1556;
      *v130 = v129;
      *v131 = v1614;
      LODWORD(v1550) = v1550 + 1;
LABEL_194:
      v132 = RtlUIntAdd(4u, 4, &v1542);
      v134 = v1595;
      v15 = v132;
      if ( v132 >= 0 )
        v134 = (int)v1542;
      v1595 = v134;
      if ( v132 < 0 )
        goto LABEL_219;
      LODWORD(dwBytes) = v134;
      v135 = RtlUIntAdd(v133, v133 + 4, &v1542);
      v137 = v136;
      v15 = v135;
      if ( v135 >= 0 )
        v137 = (int)v1542;
      v1595 = v137;
      if ( v135 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(v136, v137, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v138 = RtlUIntAdd(4u, 4, &v1542);
      v15 = v138;
      if ( v138 >= 0 )
        v139 = (int)v1542;
      v1595 = v139;
      if ( v138 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v139, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v140 = RtlUIntAdd(4u, 4, &v1542);
      v15 = v140;
      if ( v140 >= 0 )
        v141 = (int)v1542;
      v1595 = v141;
      if ( v140 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v141, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v142 = RtlUIntAdd(4u, 4, &v1542);
      v15 = v142;
      if ( v142 >= 0 )
        v143 = (int)v1542;
      v1595 = v143;
      if ( v142 < 0 )
        goto LABEL_219;
      v15 = RtlUIntAdd(dwBytes, v143, &dwBytes);
      if ( v15 < 0 )
        goto LABEL_219;
      v144 = RtlUIntAdd(4u, 4, &v1542);
      v15 = v144;
      if ( v144 >= 0 )
        v145 = (int)v1542;
      v1595 = v145;
      if ( v144 < 0 )
      {
LABEL_219:
        v146 = v1614;
      }
      else
      {
        v15 = RtlUIntAdd(dwBytes, v145, &dwBytes);
        v146 = v1614;
        if ( v15 >= 0 )
          v146 = dwBytes;
      }
      LODWORD(v1542) = v146;
      if ( v15 < 0 )
        goto LABEL_46;
      v147 = 0LL;
      v1578 = 0LL;
      v148 = 0;
      v1662 = 0LL;
      v1586 = 0LL;
      v149 = 0;
      LODWORD(v1554) = 0;
      v150 = 0LL;
      v1549 = 0LL;
      v1584 = 0;
      v1587 = 0LL;
      v1546 = 0LL;
      v1596 = 0;
      v1731 = __rdtsc();
      v1594 = 8;
      v151 = RtlUIntAdd(8u, SHIDWORD(v1550), &v1594);
      if ( v151 >= 0 )
      {
        v152 = (v1594 + 7) & 0xFFFFFFF8;
        if ( v152 >= v1594 )
        {
          v1594 = (v1594 + 7) & 0xFFFFFFF8;
          v153 = v152;
          v154 = GetProcessHeap();
          v155 = HeapAlloc(v154, 8u, v153);
          if ( v155 )
          {
            *v155 = v1550;
            jj = (SIZE_T)v155;
            v151 = RtlULongLongAdd((unsigned __int64)v155, 4LL, &jj);
            if ( v151 >= 0 )
            {
              v157 = jj;
              *(_DWORD *)jj = HIDWORD(v1550);
              v151 = RtlULongLongAdd(v157, v156, &jj);
              if ( v151 >= 0 )
              {
                *(_QWORD *)((char *)v155 + v1594 - 8) = v1731;
                memcpy_0((void *)jj, lpMem, HIDWORD(v1550));
                v148 = v1594;
                v1578 = v155;
                v155 = 0LL;
              }
            }
            if ( v155 )
            {
              v158 = GetProcessHeap();
              HeapFree(v158, 0, v155);
            }
            v147 = (unsigned __int8 *)v1578;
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
        v1736 = 0LL;
        v159 = 0LL;
        v1737 = 0LL;
        v1738 = 0LL;
        v1739 = 0LL;
        v1696 = 0LL;
        v1735 = 0LL;
        pcchLength = 0LL;
        if ( v147 )
        {
          v161 = v148;
          if ( v148 && (v1555 = v148 + 8LL, v162 = DirectUI::HAlloc((DirectUI *)v1555), (jj = (SIZE_T)v162) != 0) )
          {
            v163 = 0;
            for ( mm = 0LL; mm < v148; ++mm )
              v163 ^= v147[mm];
            v165 = v147;
            v1573 = 0;
            v166 = -1;
            LODWORD(dwBytes) = 0;
            v1562 = -1;
            v1547 = 0;
            v167 = v162;
            v168 = 0;
            v169 = v161 & 7;
            if ( (v161 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v170 = 0;
              v1547 = 0;
              v171 = 0;
              v172 = 56;
              do
              {
                v173 = *v165;
                if ( v171 >= 4 )
                  v170 |= v173 << v172;
                else
                  v149 |= v173 << (v172 - 32);
                ++v171;
                v172 -= 8;
                ++v165;
              }
              while ( v171 < v169 );
              v1547 = v149;
              v174 = 0;
              LODWORD(dwBytes) = v170;
              v175 = v170 ^ 0x42F6B18D;
              v168 = v149 ^ 0xB17A307A;
              v1562 = v175;
              v1573 = v149 ^ 0xB17A307A;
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
                v168 = v1573;
                v175 = v1562;
              }
              v176 = v169 - 4;
              if ( v169 - 4 <= 0 )
              {
                v1562 = 0;
                v166 = 0;
                if ( v176 < 0 )
                {
                  v168 = v168 >> (-8 * v176) << (-8 * v176);
                  v1573 = v168;
                }
              }
              else
              {
                v166 = v175 >> (8 * (4 - v176)) << (8 * (4 - v176));
                v1562 = v166;
              }
            }
            v177 = v161 >> 3;
            if ( v161 >> 3 )
            {
              v178 = dwBytes;
              v179 = v165 + 2;
              v180 = v1547;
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
                v193 = (45493 * (v192 - 19032) - (v192 >> 6)) ^ v191;
                v194 = (19032 * (__ROR4__(v193, 15) ^ 0xCB17)) ^ v192;
                v195 = (51991 * (__ROR4__(~v194, 3) + 51230)) ^ v193;
                v196 = (v195 + 937486993) ^ v194;
                v197 = (45493 * (v196 ^ 0xC81E)) ^ __ROR4__(v196, 10) ^ v195;
                v198 = __ROR4__(v197, 3) ^ (51991 * __ROL4__(v197 ^ 0x4A58, 6)) ^ v196;
                v199 = (19032 * (__ROR4__(v198, 15) - 51230)) ^ v197;
                v200 = (v199 >> 15) ^ (19032 * __ROL4__(v199 - 51991, 3)) ^ (v199 >> 1) ^ (19032 * (v199 ^ 0xC81E)) ^ v198;
                v201 = (45493 * (v200 - 51991) - (v200 >> 13)) ^ v199;
                v202 = __ROR4__(v201, 11) ^ (51991 * __ROR4__(-1313519016 - v201, 9)) ^ v200;
                v203 = (v202 + 1313467786) ^ v201;
                v204 = (19032 * (v203 ^ 0xB1B5) - __ROR4__(v203, 7)) ^ v202;
                v205 = (45493 * __ROL4__(v204 ^ 0xC81E, 4) - __ROR4__(v204, 16)) ^ v203;
                v206 = (__ROR4__(v205, 4) + 51991 * __ROR4__(-1313519016 - v205, 10)) ^ v204;
                v207 = __ROR4__(v206, 9) ^ (51230 * __ROR4__(v206 + 1313519016, 4)) ^ v205;
                v208 = (19032 * __ROL4__(v207 ^ 0xC81ECB17, 8) - __ROL4__(v207, 2)) ^ v206;
                v209 = (45493 * __ROR4__(-937506025 - v208, 11) - __ROR4__(v208, 12)) ^ v207;
                v210 = (v209 >> 8) ^ (51991 * (v209 ^ 0xB1B5)) ^ v208;
                v1573 = v180 ^ v210;
                v180 = v185;
                v1562 = v178 ^ v210 ^ v209 ^ 0x79AB814F;
                v178 = v186;
                *(v181 - 4) = v1573;
                v1573 = __ROR4__(v1573, 8);
                *v181 = v1562;
                v181 += 8;
                v1562 = __ROR4__(v1562, 8);
                *(v181 - 13) = v1573;
                v1573 = __ROR4__(v1573, 8);
                *(v181 - 9) = v1562;
                v1562 = __ROR4__(v1562, 8);
                *(v181 - 14) = v1573;
                v1573 = __ROR4__(v1573, 8);
                *(v181 - 10) = v1562;
                v1562 = __ROR4__(v1562, 8);
                *(v181 - 15) = v1573;
                *(v181 - 11) = v1562;
                v168 = __ROR4__(v1573, 8);
                v166 = __ROR4__(v1562, 8);
                v1573 = v168;
                v1562 = v166;
                --v177;
              }
              while ( v177 );
              v159 = (_QWORD *)pcchLength;
              v16 = -2147024882;
              v162 = (_BYTE *)jj;
            }
            *(_QWORD *)&v162[v161] = v163;
            v211 = v1555;
            v1735 = v1555;
            v1696 = v162;
            v1736 = &qword_1805EC5E8;
            v1737 = 8LL;
            v1739 = 160LL;
            v1738 = xmmword_1805EC5F0;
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
              *v217 = xmmword_1805EC5F0[0];
              v217[1] = xmmword_1805EC5F0[1];
              v217[2] = xmmword_1805EC5F0[2];
              v217[3] = xmmword_1805EC5F0[3];
              v217[4] = xmmword_1805EC5F0[4];
              v217[5] = xmmword_1805EC5F0[5];
              v217[6] = xmmword_1805EC5F0[6];
              v217[7] = xmmword_1805EC5F0[7];
              v217[8] = xmmword_1805EC5F0[8];
              v217[9] = xmmword_1805EC5F0[9];
              *((_DWORD *)v213 + 8) = 8;
              v218 = GetProcessHeap();
              v219 = HeapAlloc(v218, 8u, 8uLL);
              if ( v219 )
              {
                v213[5] = v219;
                v159 = v213;
                *v219 = qword_1805EC5E8;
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
            v149 = (int)v1554;
            if ( v160 >= 0 )
            {
              v1662 = v159;
              v159 = 0LL;
            }
          }
          else
          {
            v160 = -1073741823;
          }
          v227 = v1696;
          if ( v1696 )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, v227);
            v1696 = 0LL;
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
          v150 = (_DWORD *)v1549;
        }
        else
        {
          v160 = -1073741811;
        }
        v15 = v160 | 0x10000000;
        if ( v15 >= 0 )
        {
          v236 = (const void **)v1662;
          LODWORD(dwBytes) = 4;
          v237 = RtlUIntAdd(4u, *(_DWORD *)v1662, &dwBytes);
          if ( v237 < 0
            || (v237 = RtlUIntAdd(dwBytes, 4, &dwBytes), v237 < 0)
            || (v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 4), &dwBytes), v237 < 0)
            || (v237 = RtlUIntAdd(dwBytes, 4, &dwBytes), v237 < 0) )
          {
            v238 = v1619;
          }
          else
          {
            v237 = RtlUIntAdd(dwBytes, *((_DWORD *)v236 + 8), &dwBytes);
            v238 = v1619;
            if ( v237 >= 0 )
              v238 = dwBytes;
            v1619 = v238;
          }
          if ( v237 >= 0 )
          {
            v239 = v238;
            v240 = GetProcessHeap();
            v241 = HeapAlloc(v240, 8u, v239);
            if ( v241 )
            {
              *v241 = *(_DWORD *)v236;
              v1554 = v241;
              v237 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v1554);
              if ( v237 >= 0 )
              {
                memcpy_0(v1554, v236[1], *(unsigned int *)v236);
                v237 = RtlULongLongAdd((unsigned __int64)v1554, *(unsigned int *)v236, &v1554);
                if ( v237 >= 0 )
                {
                  v242 = v1554;
                  *(_DWORD *)v1554 = *((_DWORD *)v236 + 4);
                  v237 = RtlULongLongAdd((unsigned __int64)v242, 4LL, &v1554);
                  if ( v237 >= 0 )
                  {
                    memcpy_0(v1554, v236[3], *((unsigned int *)v236 + 4));
                    v237 = RtlULongLongAdd((unsigned __int64)v1554, *((unsigned int *)v236 + 4), &v1554);
                    if ( v237 >= 0 )
                    {
                      v243 = v1554;
                      *(_DWORD *)v1554 = *((_DWORD *)v236 + 8);
                      v237 = RtlULongLongAdd((unsigned __int64)v243, 4LL, &v1554);
                      if ( v237 >= 0 )
                      {
                        memcpy_0(v1554, v236[5], *((unsigned int *)v236 + 8));
                        v237 = RtlULongLongAdd((unsigned __int64)v1554, *((unsigned int *)v236 + 8), &v1554);
                        if ( v237 >= 0 )
                        {
                          v149 = v1619;
                          v1586 = v241;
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
            v1740 = 0LL;
            v1683 = 0;
            v1741 = 0LL;
            v1684 = 0;
            v1620 = 8;
            v245 = RtlUIntAdd(8u, (int)v1542, &v1620);
            v15 = v245 | 0x10000000;
            if ( v245 >= 0 )
            {
              v247 = (v1620 + 7) & 0xFFFFFFF8;
              if ( v247 >= v1620 )
              {
                v1658 = (v1620 + 7) & 0xFFFFFFF8;
                v248 = RtlUIntAdd(v247, v246, &v1658);
                v249 = v1659;
                v15 = v248;
                if ( v248 >= 0 )
                  v249 = v1658;
                v1659 = v249;
              }
              else
              {
                v15 = -1073741675;
              }
              if ( v15 < 0 )
                goto LABEL_518;
              if ( lpMem && (unsigned int)v1550 > 1 )
              {
                v250 = (unsigned int *)lpMem;
                jj = (SIZE_T)lpMem;
                do
                {
                  v251 = *v250;
                  v15 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &jj);
                  if ( v15 < 0 )
                    goto LABEL_348;
                  v15 = RtlULongLongAdd(jj, v251, &jj);
                  if ( v15 < 0 )
                    goto LABEL_348;
                  v250 = (unsigned int *)jj;
                }
                while ( v252 == -1 );
                v15 = RtlULongLongAdd(jj, 4LL, &jj);
                if ( v15 >= 0 )
                {
                  v254 = jj;
                  v1683 = v253;
                  if ( !v253 )
                    v254 = 0LL;
                  v1740 = v254;
                  if ( (unsigned int)v1550 > 2 )
                  {
                    v255 = (unsigned int *)lpMem;
                    jj = (SIZE_T)lpMem;
                    do
                    {
                      v256 = *v255;
                      v15 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &jj);
                      if ( v15 < 0 )
                        goto LABEL_348;
                      v15 = RtlULongLongAdd(jj, v256, &jj);
                      if ( v15 < 0 )
                        goto LABEL_348;
                      v255 = (unsigned int *)jj;
                    }
                    while ( (unsigned int)(v257 + 1) < 2 );
                    v15 = RtlULongLongAdd(jj, 4LL, &jj);
                    if ( v15 >= 0 )
                    {
                      v260 = jj;
                      v261 = v259;
                      v1684 = v259;
                      if ( !v259 )
                        v260 = 0LL;
                      v1741 = v260;
                      LODWORD(dwBytes) = 4;
                      v15 = RtlUIntAdd(4u, v258, &dwBytes);
                      if ( v15 < 0
                        || (v15 = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 < 0)
                        || (v15 = RtlUIntAdd(dwBytes, v262, &dwBytes), v15 < 0)
                        || (v15 = RtlUIntAdd(dwBytes, 4, &dwBytes), v15 < 0) )
                      {
                        v263 = v1638;
                      }
                      else
                      {
                        v15 = RtlUIntAdd(dwBytes, v261, &dwBytes);
                        v263 = v1638;
                        if ( v15 >= 0 )
                          v263 = dwBytes;
                        v1638 = v263;
                      }
                      if ( v15 >= 0 )
                      {
                        if ( v263 > 0x400000 )
                        {
                          v15 = -2147418113;
                          goto LABEL_518;
                        }
                        v1584 = v263;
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
              v264 = v1584;
              v265 = 0;
              v266 = GetProcessHeap();
              v267 = HeapAlloc(v266, 8u, v264);
              if ( v267 )
              {
                v150 = v267;
                v1549 = (size_t)v267;
              }
              else
              {
                v265 = -1073741801;
              }
              v15 = v265 | 0x10000000;
              if ( v15 >= 0 )
              {
                if ( !v1586 || !v150 )
                {
                  v15 = -2147024809;
                  goto LABEL_518;
                }
                v1800[0] = v1586;
                v1802 = v1584;
                v1801 = v149;
                v1800[1] = v150;
                v1803 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v270 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v270)(134LL, v1800);
                  v269 = v1584;
                  v15 = v271 | 0x10000000;
                  if ( v271 >= 0 )
                    v269 = v1802;
                  v1584 = v269;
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
                  v269 = v1584;
                }
                if ( v15 == -805306333 )
                {
                  v15 = -2147024774;
                  goto LABEL_518;
                }
                if ( v15 >= 0 )
                {
                  v272 = 0LL;
                  if ( v269 < 4 )
                  {
                    v273 = -1073741762;
                    goto LABEL_443;
                  }
                  v274 = (unsigned int)*v150;
                  LODWORD(v1542) = *v150;
                  v275 = -1LL;
                  if ( v150 + 1 >= v150 )
                    v275 = (unsigned __int64)(v150 + 1);
                  v273 = v150 + 1 < v150 ? 0xC0000095 : 0;
                  if ( v150 + 1 < v150 )
                    goto LABEL_443;
                  if ( v269 - 4 < (unsigned int)v274 )
                  {
LABEL_375:
                    v273 = -1073741762;
                    goto LABEL_443;
                  }
                  v276 = -1LL;
                  jj = v274;
                  if ( v275 + v274 >= v275 )
                    v276 = v275 + v274;
                  v273 = v275 + v274 < v275 ? 0xC0000095 : 0;
                  if ( v275 + v274 < v275 )
                    goto LABEL_443;
                  v277 = -1;
                  if ( (unsigned int)v274 < 0xFFFFFFFC )
                    v277 = v274 + 4;
                  v273 = (unsigned int)v274 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v274 + 4) < 4 )
                    goto LABEL_443;
                  if ( v269 - v277 < 4 )
                    goto LABEL_375;
                  v278 = *(_DWORD *)v276;
                  LODWORD(v1554) = *(_DWORD *)v276;
                  v279 = -1LL;
                  if ( v276 + 4 >= v276 )
                    v279 = v276 + 4;
                  v273 = v276 + 4 < v276 ? 0xC0000095 : 0;
                  if ( v276 + 4 < v276 )
                    goto LABEL_443;
                  v280 = v277 + 4;
                  v281 = -1;
                  if ( v277 + 4 >= v277 )
                    v281 = v277 + 4;
                  v273 = v280 < v277 ? 0xC0000095 : 0;
                  if ( v280 < v277 )
                    goto LABEL_443;
                  if ( v269 - v281 < v278 )
                    goto LABEL_375;
                  v282 = -1LL;
                  v1555 = v278;
                  v283 = v279 + v278;
                  if ( v283 >= v279 )
                    v282 = v279 + v278;
                  v273 = v283 < v279 ? 0xC0000095 : 0;
                  if ( v283 < v279 )
                    goto LABEL_443;
                  v284 = v278 + v281;
                  v285 = -1;
                  if ( v278 + v281 >= v281 )
                    v285 = v278 + v281;
                  v273 = v284 < v281 ? 0xC0000095 : 0;
                  if ( v284 < v281 )
                    goto LABEL_443;
                  if ( v269 - v285 < 4 )
                    goto LABEL_375;
                  v286 = *(unsigned int *)v282;
                  v287 = -1LL;
                  if ( v282 + 4 >= v282 )
                    v287 = v282 + 4;
                  pcchLength = v287;
                  v273 = v282 + 4 < v282 ? 0xC0000095 : 0;
                  if ( v282 + 4 < v282 )
                    goto LABEL_443;
                  v288 = v285 + 4;
                  v289 = -1;
                  if ( v285 + 4 >= v285 )
                    v289 = v285 + 4;
                  v273 = v288 < v285 ? 0xC0000095 : 0;
                  if ( v288 < v285 )
                    goto LABEL_443;
                  if ( v269 - v289 < (unsigned int)v286 )
                    goto LABEL_375;
                  v290 = v289 + v286;
                  v291 = -1;
                  if ( v289 + (unsigned int)v286 >= v289 )
                    v291 = v289 + v286;
                  v273 = v290 < v289 ? 0xC0000095 : 0;
                  if ( v290 < v289 )
                  {
LABEL_443:
                    v15 = v273 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_518;
                    v1634 = 0LL;
                    v1732 = 0LL;
                    v316 = 0;
                    if ( !v1587
                      || (v317 = (unsigned __int8 *)*((_QWORD *)v1587 + 1), (v1554 = v317) == 0LL)
                      || !*(_DWORD *)v1587 )
                    {
                      v316 = -1073741811;
                      goto LABEL_483;
                    }
                    v318 = *(unsigned int *)v1587 - 8LL;
                    pcchLength = v318;
                    v320 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v318);
                    jj = (SIZE_T)v320;
                    if ( v320 )
                    {
                      v1548 = 0;
                      v1566 = 0;
                      v321 = v317;
                      LOBYTE(v319) = 0;
                      v322 = v320;
                      v323 = 0;
                      v324 = 0;
                      v325 = v318 & 7;
                      if ( (v318 & 7) != 0 )
                      {
                        v1558 = -1;
                        v326 = 0;
                        v1547 = 0;
                        LODWORD(dwBytes) = 0;
                        v327 = 56;
                        do
                        {
                          v328 = *v321;
                          if ( v326 >= 4 )
                            v323 |= v328 << v327;
                          else
                            v324 |= v328 << (v327 - 32);
                          ++v326;
                          v327 -= 8;
                          ++v321;
                        }
                        while ( v326 < v325 );
                        LODWORD(dwBytes) = v324;
                        v329 = 0;
                        v1547 = v323;
                        v324 ^= 0x92F65A5u;
                        v330 = v323 ^ 0x699A899C;
                        v1566 = v324;
                        v1558 = v330;
                        if ( (v318 & 7) != 0 )
                        {
                          do
                          {
                            if ( v329 >= 4 )
                            {
                              v330 = __ROL4__(v330, 8);
                              *(_BYTE *)v322 = v330;
                            }
                            else
                            {
                              v324 = __ROL4__(v324, 8);
                              *(_BYTE *)v322 = v324;
                            }
                            ++v329;
                            v322 = (DirectUI *)((char *)v322 + 1);
                          }
                          while ( v329 < v325 );
                          v324 = v1566;
                          v330 = v1558;
                        }
                        v331 = v325 - 4;
                        if ( v325 - 4 <= 0 )
                        {
                          v1558 = 0;
                          v323 = 0;
                          if ( v331 < 0 )
                          {
                            v324 = v324 >> (-8 * v331) << (-8 * v331);
                            v1566 = v324;
                          }
                        }
                        else
                        {
                          v323 = v330 >> (8 * (4 - v331)) << (8 * (4 - v331));
                          v1558 = v323;
                        }
                      }
                      else
                      {
                        v1547 = -1;
                        LODWORD(dwBytes) = 0;
                        v1558 = 0;
                      }
                      v332 = v318 >> 3;
                      if ( v318 >> 3 )
                      {
                        v333 = v1547;
                        v334 = (char *)v322 + 7;
                        LODWORD(v319) = dwBytes;
                        v335 = v321 + 2;
                        v336 = v332;
                        do
                        {
                          v337 = *(v335 - 1) | (*(v335 - 2) << 8);
                          v338 = v335[2] << 8;
                          v339 = *v335;
                          v335 += 8;
                          v340 = *(v335 - 7) | ((v339 | (v337 << 8)) << 8);
                          v341 = v340 ^ v324;
                          v342 = *(v335 - 3) | ((*(v335 - 4) | ((*(v335 - 5) | v338) << 8)) << 8);
                          v343 = v341 ^ v342 ^ v323 ^ 0xAC987321;
                          v344 = (__ROL4__(v343, 10) + 4991 * __ROL4__(v343 + 1419157410, 5)) ^ v341;
                          v345 = (43881 * __ROR4__(v344 + 133239679, 9) - __ROL4__(v344, 2)) ^ v343;
                          v346 = (24670 * (v345 - 4991) - (v345 >> 13)) ^ v344;
                          v347 = (2033 * __ROL4__(v346 ^ 0xAB69, 6) - __ROL4__(v346, 2)) ^ v345;
                          v348 = (133239679 - (v347 ^ 0xAB69605E)) ^ v346;
                          v349 = (43881 * (v348 ^ 0x137F)) ^ __ROR4__(v348, 6) ^ v347;
                          v350 = (__ROL4__(v349, 2) + 24670 * __ROR4__(v349 + 133239679, 15)) ^ v348;
                          v351 = (2033 * __ROR4__(v350 + 1419157410, 14) - __ROL4__(v350, 8)) ^ v349;
                          v352 = __ROR4__(v351, 10) ^ (4991 * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                          v353 = (v352 >> 10) ^ (43881 * (v352 ^ 0x7F1)) ^ v351;
                          v354 = (2033 * (__ROR4__(~v353, 5) + 24670)) ^ v352;
                          v355 = v353 ^ (v354 - 2033) ^ 0xAB69605E;
                          v356 = ((v355 >> 2) + 4991 * __ROL4__(v353 ^ (v354 - 2033) ^ 0xAB6967AF, 2)) ^ v354;
                          v357 = (__ROL4__(v356, 7) + 43881 * __ROR4__(v356 - 133239679, 6)) ^ v355;
                          v358 = (24670 * (v357 ^ 0x137F) + __ROR4__(v357, 9)) ^ v356;
                          v359 = (__ROL4__(v358, 7) + 2033 * __ROL4__(v358 ^ 0xAB69, 5)) ^ v357;
                          v360 = v358 ^ v359 ^ 0xAC987321;
                          v361 = (4991 * (__ROR4__(v360, 3) - 43881)) ^ v359;
                          v362 = (24670 * __ROR4__(v361 - 133239679, 1) - __ROR4__(v361, 6)) ^ v360;
                          v363 = (__ROL4__(v362, 14) + 2033 * __ROL4__(v362 - 1419157410, 3)) ^ v361;
                          v364 = (4991 * __ROL4__(v363 - 1419157410, 15) - __ROR4__(v363, 14)) ^ v362;
                          v365 = (v364 >> 3) ^ (43881 * (v364 ^ 0x605E)) ^ v363;
                          v1558 = v333 ^ v365;
                          v333 = v342;
                          v366 = (unsigned int)v319 ^ __ROL4__(v365, 2) ^ (24670 * __ROL4__(v365 ^ 0x7F1137F, 4));
                          v319 = (void *)v340;
                          v1566 = v366 ^ v364;
                          *(v334 - 4) = v366 ^ v364;
                          v1566 = __ROR4__(v1566, 8);
                          *v334 = v1558;
                          v334 += 8;
                          v1558 = __ROR4__(v1558, 8);
                          *(v334 - 13) = v1566;
                          v1566 = __ROR4__(v1566, 8);
                          *(v334 - 9) = v1558;
                          v1558 = __ROR4__(v1558, 8);
                          *(v334 - 14) = v1566;
                          v1566 = __ROR4__(v1566, 8);
                          *(v334 - 10) = v1558;
                          v1558 = __ROR4__(v1558, 8);
                          *(v334 - 15) = v1566;
                          *(v334 - 11) = v1558;
                          v324 = __ROR4__(v1566, 8);
                          v323 = __ROR4__(v1558, 8);
                          v1566 = v324;
                          v1558 = v323;
                          --v336;
                        }
                        while ( v336 );
                        LOBYTE(v319) = v1548;
                        v16 = -2147024882;
                        v318 = pcchLength;
                        v320 = (DirectUI *)jj;
                      }
                      for ( nn = 0LL; nn < v318; ++nn )
                        LOBYTE(v319) = *((_BYTE *)v320 + nn) ^ (unsigned __int8)v319;
                      if ( (unsigned __int8)v319 == *(_QWORD *)((char *)v1554 + v318) )
                      {
                        v368 = v320;
                        v1732 = v318;
                        v1634 = v320;
                        v320 = 0LL;
                        v369 = 0;
                      }
                      else
                      {
                        v368 = v1634;
                        v369 = -1073425151;
                      }
                      if ( v320 )
                      {
                        DirectUI::HFree(v320, v319);
                        v368 = v1634;
                      }
                      if ( v369 >= 0 )
                      {
                        v1546 = (size_t)v368;
                        v368 = 0LL;
                        v1634 = 0LL;
                        v1596 = v1732;
                        goto LABEL_481;
                      }
                    }
                    else
                    {
                      v368 = v1634;
                    }
                    v316 = -1073741823;
LABEL_481:
                    if ( v368 )
                    {
                      v370 = GetProcessHeap();
                      HeapFree(v370, 0, v368);
                      v1634 = 0LL;
                    }
LABEL_483:
                    v15 = v316 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_518;
                    LODWORD(dwBytes) = 0;
                    jj = v1546;
                    if ( v1596 >= 4 )
                    {
                      LODWORD(v1554) = *(_DWORD *)v1546;
                      v372 = RtlULongLongAdd(v1546, 4LL, &jj);
                      if ( v372 < 0 )
                        goto LABEL_517;
                      v372 = RtlUIntAdd(0, v371, &dwBytes);
                      if ( v372 < 0 )
                        goto LABEL_517;
                      if ( v1596 - (unsigned int)dwBytes >= v374 )
                      {
                        v375 = *(unsigned int *)jj;
                        v372 = RtlULongLongAdd(jj, v373, &jj);
                        if ( v372 < 0 )
                          goto LABEL_517;
                        v372 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                        if ( v372 < 0 )
                          goto LABEL_517;
                        if ( v1596 - (unsigned int)dwBytes >= (unsigned int)v375 )
                        {
                          v372 = RtlUIntAdd(dwBytes, v375, &dwBytes);
                          if ( v372 < 0 )
                            goto LABEL_517;
                          v378 = (const void *)jj;
                          if ( v377 + (unsigned __int64)v1596 >= v375 + jj && v1596 + v377 - v375 - jj < 8 )
                          {
                            v379 = 0LL;
                            v372 = 0;
                            v380 = 0;
                            if ( !jj )
                              goto LABEL_506;
                            v372 = RtlULongLongAdd(jj, (unsigned int)v375, &v1555);
                            if ( v372 >= 0 )
                            {
                              v382 = v1555;
                              if ( (unsigned __int64)v378 < v1555 )
                              {
                                do
                                {
                                  v372 = RtlULongLongAdd(v381, 4LL, &v1555);
                                  if ( v372 < 0 )
                                    goto LABEL_517;
                                  if ( v1555 > v384 )
                                    goto LABEL_509;
                                  v385 = RtlUIntAdd(4u, *v383, &v1542);
                                  v372 = v385;
                                  if ( v385 >= 0 )
                                    v387 = (unsigned int)v1542;
                                  v1685 = v387;
                                  if ( v385 < 0 )
                                    goto LABEL_517;
                                  v372 = RtlULongLongAdd(v386, v387, &pcchLength);
                                  if ( v372 < 0 )
                                    goto LABEL_517;
                                  v381 = pcchLength;
                                  if ( pcchLength > v382 )
                                    goto LABEL_509;
                                  ++v380;
                                }
                                while ( pcchLength < v382 );
                              }
                              if ( v381 == v382 )
                              {
LABEL_506:
                                if ( (_DWORD)v375 )
                                {
                                  v388 = GetProcessHeap();
                                  v379 = HeapAlloc(v388, 8u, v375);
                                  if ( !v379 )
                                  {
                                    v372 = -1073741801;
                                    goto LABEL_514;
                                  }
                                  v372 = 0;
                                }
                                if ( v378 )
                                  memcpy_0(v379, v378, v375);
                                v1601 = v379;
                                v1600 = __PAIR64__(v375, v380);
LABEL_514:
                                if ( v372 < 0 || (_DWORD)v1554 == (_DWORD)v1600 )
                                  goto LABEL_517;
                                goto LABEL_516;
                              }
LABEL_509:
                              v372 = -1073741811;
                            }
LABEL_517:
                            v15 = v372 | 0x10000000;
                            goto LABEL_518;
                          }
                        }
                      }
                    }
LABEL_516:
                    v372 = -1073741762;
                    goto LABEL_517;
                  }
                  if ( v269 != v291 || (unsigned int)v274 + v278 + (_DWORD)v286 + 12LL != v269 )
                    goto LABEL_375;
                  v292 = GetProcessHeap();
                  v293 = HeapAlloc(v292, 8u, 0x30uLL);
                  if ( !v293 )
                  {
                    v273 = -1073741801;
LABEL_433:
                    if ( v273 >= 0 )
                    {
                      v1587 = v272;
                      v272 = 0LL;
                    }
                    if ( v272 )
                    {
                      v309 = (void *)v272[1];
                      if ( v309 )
                      {
                        v310 = GetProcessHeap();
                        HeapFree(v310, 0, v309);
                        v272[1] = 0LL;
                      }
                      v311 = (void *)v272[3];
                      if ( v311 )
                      {
                        v312 = GetProcessHeap();
                        HeapFree(v312, 0, v311);
                        v272[3] = 0LL;
                      }
                      v313 = (void *)v272[5];
                      if ( v313 )
                      {
                        v314 = GetProcessHeap();
                        HeapFree(v314, 0, v313);
                        v272[5] = 0LL;
                      }
                      v315 = GetProcessHeap();
                      HeapFree(v315, 0, v272);
                    }
                    goto LABEL_443;
                  }
                  v273 = 0;
                  if ( v275 )
                  {
                    *(_DWORD *)v293 = (_DWORD)v1542;
                    v294 = GetProcessHeap();
                    v295 = HeapAlloc(v294, 8u, jj);
                    if ( !v295 )
                    {
LABEL_413:
                      v273 = -1073741801;
                      goto LABEL_425;
                    }
                    v293[1] = v295;
                    memcpy_0(v295, (const void *)v275, jj);
                  }
                  else
                  {
                    *(_DWORD *)v293 = 0;
                    v293[1] = 0LL;
                  }
                  if ( v279 )
                  {
                    *((_DWORD *)v293 + 4) = (_DWORD)v1554;
                    v296 = GetProcessHeap();
                    v297 = v1555;
                    v298 = HeapAlloc(v296, 8u, v1555);
                    if ( !v298 )
                      goto LABEL_413;
                    v293[3] = v298;
                    v273 = 0;
                    memcpy_0(v298, (const void *)v279, v297);
                  }
                  else
                  {
                    *((_DWORD *)v293 + 4) = 0;
                    v293[3] = 0LL;
                  }
                  v299 = (const void *)pcchLength;
                  if ( pcchLength )
                  {
                    *((_DWORD *)v293 + 8) = v286;
                    v300 = GetProcessHeap();
                    v301 = HeapAlloc(v300, 8u, v286);
                    if ( !v301 )
                      goto LABEL_413;
                    v293[5] = v301;
                    v273 = 0;
                    memcpy_0(v301, v299, v286);
                  }
                  else
                  {
                    *((_DWORD *)v293 + 8) = 0;
                    v293[5] = 0LL;
                  }
                  v272 = v293;
                  v293 = 0LL;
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
LABEL_518:
      v389 = v1578;
      if ( v1578 )
      {
        v390 = GetProcessHeap();
        HeapFree(v390, 0, v389);
      }
      v391 = v1662;
      if ( v1662 )
      {
        v392 = (void *)*((_QWORD *)v1662 + 1);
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
        v1662 = 0LL;
      }
      v399 = v1586;
      if ( v1586 )
      {
        v400 = GetProcessHeap();
        HeapFree(v400, 0, v399);
      }
      v401 = (void *)v1549;
      if ( v1549 )
      {
        v402 = GetProcessHeap();
        HeapFree(v402, 0, v401);
      }
      v403 = v1587;
      if ( v1587 )
      {
        v404 = (void *)*((_QWORD *)v1587 + 1);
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
      v411 = (void *)v1546;
      if ( v1546 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
      }
      if ( v15 < 0 )
        goto LABEL_545;
      if ( !(_DWORD)v1600 )
      {
LABEL_544:
        v15 = -1073425151;
LABEL_545:
        v17 = v1543;
        v14 = (void *)m;
        goto LABEL_47;
      }
      if ( v1601 )
      {
        v1546 = (size_t)v1601;
        v15 = RtlULongLongAdd((unsigned __int64)v1601, 4LL, &v1546);
        if ( v15 < 0 )
        {
          v414 = v1686;
          v415 = v1743;
        }
        else
        {
          v415 = (int *)v1546;
          v1686 = v414;
          if ( !v414 )
            v415 = 0LL;
          v1743 = v415;
        }
        if ( v15 >= 0 )
        {
          if ( v414 != v413 )
            goto LABEL_555;
          v1605 = *v415;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_545;
      v15 = v1605;
      if ( v1605 == -805306333 )
        v15 = -2147024774;
      v1605 = v15;
      if ( v15 != -2147024774 && v15 < 0 )
        goto LABEL_545;
      if ( (_DWORD)v1600 != 6 )
        goto LABEL_544;
      if ( v1601 )
      {
        v416 = (unsigned __int64)v1601;
        jj = (SIZE_T)v1601;
        do
        {
          v15 = RtlULongLongAdd(v416, 4LL, &jj);
          if ( v15 < 0 )
            goto LABEL_573;
          v15 = RtlULongLongAdd(jj, v417, &jj);
          if ( v15 < 0 )
            goto LABEL_573;
          v416 = jj;
        }
        while ( v418 == -1 );
        v15 = RtlULongLongAdd(jj, 4LL, &jj);
        if ( v15 < 0 )
        {
LABEL_573:
          v419 = v1687;
          v420 = v1744;
        }
        else
        {
          v420 = (_QWORD *)jj;
          v1687 = v419;
          if ( !v419 )
            v420 = 0LL;
          v1744 = v420;
        }
        if ( v15 >= 0 )
        {
          if ( v419 != 8 )
            goto LABEL_555;
          v1749 = *v420;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_545;
      if ( v1601 )
      {
        v421 = (unsigned __int64)v1601;
        jj = (SIZE_T)v1601;
        do
        {
          v15 = RtlULongLongAdd(v421, 4LL, &jj);
          if ( v15 < 0 )
            goto LABEL_588;
          v15 = RtlULongLongAdd(jj, v422, &jj);
          if ( v15 < 0 )
            goto LABEL_588;
          v421 = jj;
        }
        while ( (unsigned int)(v423 + 1) < 2 );
        v15 = RtlULongLongAdd(jj, 4LL, &jj);
        if ( v15 < 0 )
        {
LABEL_588:
          v424 = v1688;
          v425 = v1745;
        }
        else
        {
          v425 = (_DWORD *)jj;
          v1688 = v424;
          if ( !v424 )
            v425 = 0LL;
          v1745 = v425;
        }
        if ( v15 >= 0 )
        {
          if ( v424 != 4 )
            goto LABEL_555;
          v1693 = *v425;
        }
      }
      else
      {
        v15 = -1073741811;
      }
      if ( v15 < 0 )
        goto LABEL_545;
      if ( !v1601 )
      {
        v15 = -1073741811;
        goto LABEL_545;
      }
      v426 = (unsigned __int64)v1601;
      jj = (SIZE_T)v1601;
      do
      {
        v15 = RtlULongLongAdd(v426, 4LL, &jj);
        if ( v15 < 0 )
          goto LABEL_603;
        v15 = RtlULongLongAdd(jj, v427, &jj);
        if ( v15 < 0 )
          goto LABEL_603;
        v426 = jj;
      }
      while ( (unsigned int)(v428 + 1) < 3 );
      v15 = RtlULongLongAdd(jj, 4LL, &jj);
      if ( v15 < 0 )
      {
LABEL_603:
        v430 = v1746;
      }
      else
      {
        v430 = (const void *)jj;
        v1689 = v429;
        if ( !v429 )
          v430 = 0LL;
        v1746 = v430;
      }
      if ( v15 < 0 )
        goto LABEL_545;
      v431 = (unsigned __int64)v1601;
      jj = (SIZE_T)v1601;
      do
      {
        v15 = RtlULongLongAdd(v431, 4LL, &jj);
        if ( v15 < 0 )
          goto LABEL_613;
        v15 = RtlULongLongAdd(jj, v432, &jj);
        if ( v15 < 0 )
          goto LABEL_613;
        v431 = jj;
      }
      while ( (unsigned int)(v433 + 1) < 4 );
      v15 = RtlULongLongAdd(jj, 4LL, &jj);
      if ( v15 < 0 )
      {
LABEL_613:
        v434 = v1690;
        v435 = v1747;
      }
      else
      {
        v435 = (_DWORD *)jj;
        v1690 = v434;
        if ( !v434 )
          v435 = 0LL;
        v1747 = v435;
      }
      if ( v15 >= 0 )
      {
        if ( v434 != 4 )
          goto LABEL_555;
        v1691 = *v435;
      }
      if ( v15 < 0 )
      {
LABEL_639:
        v17 = v1543;
        v14 = (void *)m;
        goto LABEL_47;
      }
      v436 = (unsigned int *)v1601;
      jj = (SIZE_T)v1601;
      do
      {
        v437 = *v436;
        v15 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &jj);
        if ( v15 < 0 )
          goto LABEL_626;
        v15 = RtlULongLongAdd(jj, v437, &jj);
        if ( v15 < 0 )
          goto LABEL_626;
        v436 = (unsigned int *)jj;
      }
      while ( (unsigned int)(v440 + 1) < 5 );
      v15 = RtlULongLongAdd(jj, 4LL, &jj);
      if ( v15 < 0 )
      {
LABEL_626:
        v441 = v1692;
        v442 = v1748;
      }
      else
      {
        v442 = (_DWORD *)jj;
        v1692 = v441;
        if ( !v441 )
          v442 = 0LL;
        v1748 = v442;
      }
      if ( v15 < 0 )
      {
        v443 = v1639;
LABEL_631:
        if ( v15 >= 0 )
        {
          if ( v1733 == v1749 )
          {
            v1644 = v1693;
            v1643 = v439;
            v1621 = v443;
            if ( v439 > 4 || v438 > 4 )
            {
              v15 = -2147024774;
            }
            else
            {
              memcpy_0((void *)v1580, v430, v438);
              if ( v1605 )
                v15 = v1605;
            }
            goto LABEL_545;
          }
          goto LABEL_544;
        }
        goto LABEL_639;
      }
      if ( v441 == 4 )
      {
        v443 = *v442;
        v1639 = *v442;
        goto LABEL_631;
      }
LABEL_555:
      v15 = -1073741789;
      goto LABEL_545;
    }
LABEL_46:
    v17 = (unsigned __int8 *)v19;
    v14 = v22;
    goto LABEL_47;
  }
  return 0LL;
}
