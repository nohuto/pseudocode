/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180304324
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803026AC (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030F654 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800B33E0 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x180235708 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802379BC (GetVolumeFlags.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802F7FE8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18030FD34 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803105C0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18031125C (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x1803117E4 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  int v3; // r12d
  WCHAR *v4; // rdi
  UINT v5; // r14d
  DWORD FileAttributesW; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rbx
  UINT v8; // r9d
  unsigned __int16 *v9; // rax
  int v10; // ecx
  int v11; // edx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rbx
  unsigned int v13; // esi
  HLOCAL v14; // rax
  unsigned __int8 *v15; // r15
  int LastError; // esi
  int v17; // r14d
  unsigned __int8 *v18; // r13
  HANDLE ProcessHeap; // rax
  void *v20; // r12
  size_t v21; // r15
  HANDLE v22; // rax
  void *v23; // rbx
  unsigned int v24; // r13d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  int v30; // r11d
  int v31; // r10d
  int v32; // eax
  int v33; // r11d
  int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r11d
  int v38; // r10d
  int v39; // eax
  int v40; // r11d
  int v41; // r10d
  int v42; // eax
  int v43; // r11d
  int v44; // r10d
  int v45; // eax
  int v46; // r11d
  unsigned int v47; // ebx
  HANDLE v48; // rax
  void *v49; // r9
  int v50; // edx
  _DWORD *v51; // r9
  void *v52; // rbx
  HANDLE v53; // rax
  void *v54; // rbx
  HANDLE v55; // rax
  HANDLE v56; // rax
  HANDLE v57; // rax
  unsigned __int8 *v58; // r12
  unsigned __int8 *v59; // r15
  HANDLE v60; // rax
  void *v61; // r13
  size_t v62; // r15
  HANDLE v63; // rax
  void *v64; // rbx
  unsigned int v65; // r12d
  unsigned int v66; // r10d
  int v67; // eax
  unsigned int v68; // r10d
  int v69; // r11d
  int v70; // eax
  unsigned int v71; // r10d
  int v72; // r11d
  int v73; // eax
  int v74; // r11d
  unsigned int v75; // ebx
  HANDLE v76; // rax
  void *v77; // r9
  __int64 v78; // rdx
  _DWORD *v79; // r9
  _DWORD *v80; // rcx
  int v81; // r9d
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  void *v90; // rcx
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  unsigned int *v98; // r9
  void *v99; // rdx
  void *v100; // rcx
  int v101; // eax
  int v102; // edx
  size_t v103; // rdx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  int v127; // edx
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  int v137; // edx
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  unsigned int v141; // ecx
  int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  unsigned __int8 *v155; // rbx
  unsigned int v156; // r12d
  int v157; // r13d
  int v158; // esi
  unsigned int v159; // eax
  unsigned int v160; // ebx
  HANDLE v161; // rax
  _DWORD *v162; // rbx
  __int64 v163; // rdx
  SIZE_T v164; // rcx
  HANDLE v165; // rax
  _QWORD *v166; // r15
  int v167; // esi
  unsigned __int64 v168; // rsi
  _BYTE *v169; // rdx
  unsigned __int8 v170; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v172; // r11
  int v173; // ebx
  _BYTE *v174; // r12
  unsigned int v175; // edx
  int v176; // r8d
  int v177; // ebx
  int v178; // r10d
  char v179; // r9
  int v180; // edx
  unsigned int v181; // ebx
  int v182; // ecx
  int v183; // r8d
  unsigned __int64 v184; // r13
  int v185; // edi
  unsigned __int8 *v186; // r15
  int v187; // r14d
  _BYTE *v188; // r12
  int v189; // r11d
  int v190; // r10d
  int v191; // ecx
  int v192; // r11d
  int v193; // r10d
  int v194; // ebx
  unsigned int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  unsigned int v206; // ebx
  unsigned int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  unsigned int v216; // ebx
  int v217; // ecx
  int v218; // ecx
  void *v219; // r12
  unsigned int v220; // esi
  HANDLE v221; // rax
  _QWORD *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  _OWORD *v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  void *v229; // r12
  HANDLE v230; // rax
  void *v231; // r12
  HANDLE v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  HANDLE v244; // rax
  const void **v245; // r15
  int v246; // esi
  int v247; // eax
  unsigned int v248; // ebx
  HANDLE v249; // rax
  _DWORD *v250; // rbx
  void *v251; // rcx
  void *v252; // rcx
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r9d
  unsigned int *v259; // rcx
  unsigned int v260; // r15d
  int v261; // r10d
  int v262; // r10d
  SIZE_T v263; // rax
  unsigned int *v264; // rcx
  unsigned int v265; // r15d
  int v266; // r10d
  int v267; // r9d
  int v268; // r10d
  SIZE_T v269; // rax
  int v270; // ebx
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  HANDLE v274; // rax
  _DWORD *v275; // rax
  _DWORD *v276; // rbx
  bool v277; // sf
  unsigned int v278; // edx
  FARPROC ProcAddress; // rax
  int v280; // eax
  signed int v281; // esi
  _DWORD *v282; // r15
  size_t v283; // r10
  unsigned __int64 v284; // r15
  unsigned __int64 v285; // r8
  unsigned int v286; // ecx
  unsigned int v287; // r11d
  unsigned __int64 v288; // r12
  unsigned int v289; // eax
  unsigned int v290; // r8d
  unsigned __int64 v291; // rcx
  unsigned __int64 v292; // rax
  unsigned int v293; // eax
  unsigned int v294; // r9d
  SIZE_T v295; // r13
  __int64 v296; // r8
  unsigned int v297; // eax
  unsigned int v298; // ecx
  unsigned int v299; // eax
  int v300; // r8d
  HANDLE v301; // rax
  _QWORD *v302; // rbx
  HANDLE v303; // rax
  size_t v304; // rsi
  void *v305; // rax
  HANDLE v306; // rax
  size_t v307; // rsi
  void *v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // r15
  HANDLE v317; // rax
  HANDLE v318; // rax
  _QWORD *v319; // rbx
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  void *v324; // r15
  HANDLE v325; // rax
  HANDLE v326; // rax
  DirectUI *v327; // rbx
  unsigned __int8 *v328; // rsi
  __int64 v329; // r15
  DirectUI *v330; // r15
  DirectUI *v331; // r12
  unsigned __int8 v332; // al
  unsigned __int8 *v333; // r11
  DirectUI *v334; // rbx
  int v335; // r8d
  int v336; // r13d
  int v337; // esi
  int v338; // r10d
  char v339; // r9
  int v340; // edx
  unsigned int v341; // esi
  unsigned int v342; // edx
  int v343; // ecx
  int v344; // r8d
  unsigned __int64 v345; // rdx
  unsigned __int64 v346; // r13
  int v347; // edi
  _BYTE *v348; // rax
  int v349; // r14d
  unsigned __int8 *v350; // r12
  int v351; // ebx
  int v352; // r11d
  int v353; // ecx
  int v354; // ebx
  int v355; // esi
  int v356; // r11d
  unsigned int v357; // r9d
  int v358; // esi
  unsigned int v359; // r9d
  int v360; // esi
  int v361; // r9d
  unsigned int v362; // esi
  int v363; // r9d
  int v364; // esi
  int v365; // r9d
  unsigned int v366; // esi
  int v367; // r9d
  int v368; // esi
  unsigned int v369; // r10d
  int v370; // esi
  int v371; // r10d
  int v372; // esi
  int v373; // r10d
  unsigned int v374; // r8d
  int v375; // r10d
  int v376; // r8d
  int v377; // r10d
  unsigned int v378; // r8d
  int v379; // r10d
  int v380; // edx
  unsigned __int64 v381; // rcx
  int v382; // esi
  HANDLE v383; // rax
  int v384; // edx
  int v385; // esi
  __int64 v386; // rdx
  unsigned int v387; // r10d
  SIZE_T v388; // r12
  int v389; // edx
  __int64 v390; // r9
  const void *v391; // rbx
  void *v392; // r13
  void *v393; // r9
  size_t v394; // r11
  int *v395; // r9
  size_t v396; // r11
  int v397; // eax
  unsigned __int64 v398; // r9
  unsigned int v399; // r10d
  HANDLE v400; // rax
  void *v401; // r15
  HANDLE v402; // rax
  _QWORD *v403; // r15
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  _QWORD *v415; // r15
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  int v425; // edx
  int v426; // r9d
  int *v427; // rax
  unsigned __int64 v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  _QWORD *v432; // rax
  unsigned __int64 v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  _DWORD *v437; // rax
  unsigned __int64 v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r11d
  const void *v442; // rbx
  unsigned __int64 v443; // rcx
  unsigned int v444; // r10d
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  unsigned int *v448; // rcx
  unsigned int v449; // r15d
  unsigned int v450; // r10d
  unsigned int v451; // r11d
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  int v455; // ecx
  int *v456; // r10
  unsigned __int64 v457; // r10
  unsigned int v458; // r9d
  int v459; // r11d
  int v460; // ebx
  _DWORD *v461; // r10
  void *v462; // rcx
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // ebx
  unsigned int *v468; // r10
  const void *v469; // rdx
  void *v470; // rcx
  void *v471; // rbx
  HANDLE v472; // rax
  void *v473; // rbx
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  int v477; // ebx
  int *v478; // r10
  unsigned __int64 v479; // r10
  unsigned int v480; // r9d
  int v481; // r11d
  _DWORD *v482; // r10
  _QWORD *v483; // rax
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  unsigned int v486; // r12d
  _QWORD *v487; // r13
  int v488; // ebx
  SIZE_T v489; // r9
  unsigned int v490; // eax
  unsigned int v491; // ebx
  HANDLE v492; // rax
  _DWORD *v493; // r15
  __int64 v494; // rdx
  LPVOID v495; // rcx
  HANDLE v496; // rax
  int v497; // ebx
  _QWORD *v498; // r13
  int v499; // ebx
  SIZE_T v500; // r15
  _BYTE *v501; // rdx
  unsigned __int8 v502; // al
  unsigned __int8 *v503; // r11
  unsigned __int64 j; // rcx
  int v505; // ebx
  _BYTE *v506; // r12
  unsigned int v507; // edx
  int v508; // r8d
  int v509; // ebx
  int v510; // r10d
  char v511; // r9
  int v512; // edx
  int v513; // ecx
  unsigned int v514; // ebx
  int v515; // ecx
  int v516; // r8d
  SIZE_T v517; // rcx
  int v518; // edi
  _BYTE *v519; // r13
  int v520; // r14d
  unsigned __int8 *v521; // r15
  SIZE_T v522; // r12
  int v523; // r11d
  int v524; // r10d
  int v525; // ecx
  int v526; // r11d
  int v527; // r10d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  unsigned int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  unsigned int v540; // ebx
  unsigned int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  unsigned int v550; // ebx
  int v551; // ecx
  int v552; // ecx
  void *v553; // rbx
  unsigned int v554; // r12d
  HANDLE v555; // rax
  _QWORD *v556; // r15
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r12
  HANDLE v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // r15
  HANDLE v571; // rax
  void *v572; // r15
  HANDLE v573; // rax
  void *v574; // r15
  HANDLE v575; // rax
  void *v576; // r15
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // r15
  int v580; // ecx
  int v581; // ebx
  int v582; // eax
  unsigned int v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // r12
  void *v586; // rcx
  void *v587; // rcx
  HANDLE v588; // rax
  int v589; // r15d
  int v590; // eax
  int v591; // ecx
  unsigned int v592; // eax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  unsigned int v596; // r12d
  int v597; // r10d
  int v598; // r10d
  void *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r12d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  void *v605; // rax
  int v606; // r11d
  unsigned int v607; // eax
  unsigned int v608; // ebx
  HANDLE v609; // rax
  _DWORD *v610; // rax
  _DWORD *v611; // r15
  signed int v612; // eax
  unsigned int v613; // edx
  FARPROC v614; // rax
  int v615; // eax
  signed int v616; // ebx
  size_t v617; // r10
  unsigned __int64 v618; // r12
  char *v619; // r15
  unsigned __int64 v620; // r8
  unsigned int v621; // ecx
  unsigned int v622; // r11d
  unsigned __int64 v623; // r13
  unsigned int v624; // eax
  unsigned int v625; // r8d
  unsigned __int64 v626; // rcx
  unsigned __int64 v627; // rax
  unsigned int v628; // eax
  unsigned int v629; // r9d
  unsigned int v630; // r8d
  __int64 v631; // rbx
  unsigned int v632; // eax
  unsigned int v633; // ecx
  unsigned int v634; // eax
  int v635; // r9d
  HANDLE v636; // rax
  _QWORD *v637; // rax
  _QWORD *v638; // r15
  HANDLE v639; // rax
  size_t v640; // rbx
  void *v641; // rax
  HANDLE v642; // rax
  size_t v643; // rbx
  void *v644; // rax
  const void *v645; // rbx
  unsigned int v646; // eax
  unsigned int v647; // r12d
  HANDLE v648; // rax
  void *v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  void *v652; // r12
  HANDLE v653; // rax
  void *v654; // r12
  HANDLE v655; // rax
  HANDLE v656; // rax
  _QWORD *v657; // r15
  void *v658; // r12
  HANDLE v659; // rax
  void *v660; // r12
  HANDLE v661; // rax
  void *v662; // r12
  HANDLE v663; // rax
  HANDLE v664; // rax
  unsigned __int8 *v665; // rbx
  __int64 v666; // r12
  unsigned __int64 v667; // r12
  char *v668; // rax
  int v669; // r10d
  char *v670; // r13
  unsigned __int8 v671; // al
  char *v672; // rdx
  unsigned __int8 *v673; // r11
  int v674; // r15d
  unsigned int v675; // ebx
  int v676; // r8d
  char v677; // r9
  int v678; // edx
  char *v679; // rdx
  unsigned int v680; // r15d
  int v681; // ecx
  int v682; // edx
  unsigned __int64 v683; // rcx
  int v684; // r14d
  _BYTE *v685; // r13
  int v686; // eax
  unsigned __int8 *v687; // r12
  unsigned __int64 v688; // rdi
  int v689; // r11d
  int v690; // r10d
  int v691; // ecx
  int v692; // r11d
  int v693; // ebx
  int v694; // r10d
  unsigned int v695; // r15d
  int v696; // ebx
  unsigned int v697; // r15d
  int v698; // ebx
  int v699; // r15d
  unsigned int v700; // ebx
  int v701; // r15d
  int v702; // ebx
  int v703; // r15d
  unsigned int v704; // ebx
  int v705; // r15d
  int v706; // ebx
  unsigned int v707; // r9d
  int v708; // ebx
  int v709; // r9d
  int v710; // ebx
  int v711; // r9d
  unsigned int v712; // r8d
  int v713; // r9d
  int v714; // r8d
  int v715; // r9d
  unsigned int v716; // r8d
  int v717; // r9d
  unsigned __int64 m; // rcx
  int v719; // ebx
  HANDLE v720; // rax
  int v721; // edx
  int v722; // ebx
  __int64 v723; // rdx
  SIZE_T v724; // r13
  int v725; // edx
  __int64 v726; // r9
  SIZE_T v727; // r10
  const void *v728; // r15
  void *v729; // rax
  void *v730; // r9
  size_t v731; // r11
  int *v732; // r9
  size_t v733; // r11
  int v734; // eax
  unsigned __int64 v735; // r9
  unsigned int v736; // r10d
  HANDLE v737; // rax
  void *v738; // r15
  HANDLE v739; // rax
  _QWORD *v740; // r15
  void *v741; // r12
  HANDLE v742; // rax
  void *v743; // r12
  HANDLE v744; // rax
  void *v745; // r12
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // r15
  HANDLE v749; // rax
  void *v750; // r15
  HANDLE v751; // rax
  void *v752; // r15
  HANDLE v753; // rax
  void *v754; // r15
  HANDLE v755; // rax
  void *v756; // r15
  HANDLE v757; // rax
  HANDLE v758; // rax
  void *v759; // r15
  HANDLE v760; // rax
  unsigned int *v761; // rbx
  int v762; // r9d
  unsigned int v763; // r10d
  int *v764; // rax
  int v765; // r9d
  int v766; // r9d
  _QWORD *v767; // r11
  _QWORD *v768; // rax
  HLOCAL v769; // rax
  unsigned __int8 *v770; // r12
  unsigned __int8 *v771; // rsi
  HANDLE v772; // rax
  unsigned __int8 *v773; // rax
  unsigned __int8 *v774; // r10
  unsigned __int8 *v775; // r15
  size_t v776; // rsi
  HANDLE v777; // rax
  unsigned __int8 *v778; // rax
  unsigned __int8 *v779; // r13
  unsigned int v780; // r12d
  int v781; // eax
  int v782; // r10d
  int v783; // eax
  int v784; // eax
  int v785; // r10d
  int v786; // eax
  int v787; // r9d
  int v788; // eax
  int v789; // r10d
  int v790; // eax
  int v791; // r9d
  int v792; // eax
  int v793; // r10d
  int v794; // eax
  size_t v795; // rdx
  int v796; // r9d
  int v797; // eax
  int v798; // r10d
  int v799; // eax
  int v800; // eax
  int v801; // r10d
  int v802; // eax
  int v803; // r9d
  int v804; // eax
  int v805; // r10d
  int v806; // eax
  int v807; // r9d
  unsigned int v808; // ebx
  HANDLE v809; // rax
  void *v810; // rax
  unsigned int *v811; // r9
  unsigned int v812; // r11d
  _DWORD *v813; // rcx
  int v814; // eax
  int v815; // edx
  int *v816; // r9
  int v817; // eax
  unsigned __int64 v818; // r9
  unsigned int v819; // r10d
  int v820; // r11d
  _DWORD *v821; // r9
  void *v822; // rcx
  __int64 v823; // r13
  int v824; // eax
  int v825; // edx
  int *v826; // r9
  int v827; // eax
  __int64 v828; // rcx
  unsigned __int64 v829; // r9
  unsigned int v830; // r10d
  int v831; // r11d
  __int64 v832; // rdx
  unsigned int *v833; // r9
  void *v834; // rcx
  int v835; // eax
  size_t v836; // rdx
  int *v837; // r9
  int v838; // eax
  unsigned __int64 v839; // r9
  unsigned int v840; // r10d
  int v841; // r11d
  _DWORD *v842; // r9
  void *v843; // rbx
  HANDLE v844; // rax
  void *v845; // rbx
  HANDLE v846; // rax
  HANDLE v847; // rax
  HANDLE v848; // rax
  unsigned __int8 *v849; // r15
  unsigned __int8 *v850; // rsi
  HANDLE v851; // rax
  unsigned __int8 *v852; // rax
  unsigned __int8 *v853; // r12
  size_t v854; // rsi
  HANDLE v855; // rax
  unsigned __int8 *v856; // rax
  unsigned __int8 *v857; // r13
  unsigned int v858; // r15d
  unsigned int v859; // r11d
  int v860; // eax
  unsigned int v861; // r11d
  int v862; // r9d
  int v863; // eax
  unsigned int v864; // r11d
  int v865; // r9d
  int v866; // eax
  int v867; // r9d
  unsigned int v868; // ebx
  HANDLE v869; // rax
  void *v870; // rax
  unsigned int *v871; // r9
  unsigned int v872; // r11d
  _DWORD *v873; // rcx
  int v874; // r9d
  _QWORD *v875; // rax
  int v876; // eax
  int v877; // edx
  int v878; // r10d
  int v879; // ebx
  int *v880; // r9
  int v881; // eax
  unsigned __int64 v882; // r9
  unsigned int v883; // r10d
  _DWORD *v884; // r9
  __int64 v885; // r11
  void *v886; // rcx
  int v887; // eax
  int v888; // edx
  int *v889; // r9
  int v890; // eax
  unsigned __int64 v891; // r9
  unsigned int v892; // r10d
  int v893; // r11d
  _DWORD *v894; // r9
  _DWORD *v895; // rcx
  int v896; // eax
  int v897; // edx
  int *v898; // r9
  int v899; // eax
  unsigned __int64 v900; // r9
  unsigned int v901; // r10d
  int v902; // r11d
  _DWORD *v903; // r9
  _DWORD *v904; // rcx
  int v905; // eax
  unsigned int v906; // ecx
  int v907; // r10d
  int v908; // eax
  unsigned int v909; // r10d
  int v910; // r9d
  int v911; // eax
  int v912; // eax
  int v913; // r9d
  int v914; // eax
  int v915; // r9d
  int v916; // eax
  int v917; // r9d
  int v918; // eax
  int v919; // r9d
  int v920; // eax
  unsigned __int8 *v921; // rbx
  unsigned int v922; // r15d
  unsigned __int8 *v923; // r13
  int v924; // r12d
  int v925; // r14d
  unsigned int v926; // eax
  unsigned int v927; // ebx
  HANDLE v928; // rax
  char *v929; // rax
  char *v930; // rbx
  __int64 v931; // rdx
  SIZE_T v932; // rcx
  HANDLE v933; // rax
  _QWORD *v934; // rsi
  int v935; // r14d
  unsigned __int64 v936; // r14
  _BYTE *v937; // rax
  _BYTE *v938; // r13
  unsigned __int8 v939; // al
  unsigned __int64 n; // rcx
  unsigned __int8 *v941; // r11
  int v942; // ebx
  unsigned int v943; // edx
  _BYTE *v944; // r15
  int v945; // r8d
  int v946; // ebx
  int v947; // r12d
  char v948; // r9
  int v949; // edx
  unsigned int v950; // ebx
  int v951; // ecx
  int v952; // r8d
  unsigned __int64 v953; // r12
  int v954; // edi
  unsigned __int8 *v955; // r13
  int v956; // esi
  _BYTE *v957; // r15
  int v958; // r11d
  int v959; // r10d
  int v960; // ecx
  int v961; // r11d
  int v962; // r10d
  int v963; // ebx
  unsigned int v964; // r9d
  int v965; // ebx
  int v966; // r9d
  int v967; // ebx
  unsigned int v968; // r9d
  int v969; // ebx
  int v970; // r9d
  int v971; // ebx
  int v972; // r9d
  int v973; // ebx
  int v974; // r9d
  unsigned int v975; // ebx
  unsigned int v976; // r9d
  int v977; // ebx
  int v978; // r9d
  int v979; // ebx
  int v980; // r9d
  int v981; // ebx
  int v982; // r9d
  int v983; // ebx
  int v984; // r9d
  unsigned int v985; // ebx
  int v986; // ecx
  int v987; // ebx
  unsigned int v988; // r14d
  HANDLE v989; // rax
  _DWORD *v990; // rax
  _DWORD *v991; // rbx
  HANDLE v992; // rax
  void *v993; // rax
  HANDLE v994; // rax
  _OWORD *v995; // rax
  HANDLE v996; // rax
  _QWORD *v997; // rax
  void *v998; // r15
  HANDLE v999; // rax
  void *v1000; // r15
  HANDLE v1001; // rax
  void *v1002; // r15
  HANDLE v1003; // rax
  HANDLE v1004; // rax
  void *v1005; // rbx
  HANDLE v1006; // rax
  void *v1007; // rbx
  HANDLE v1008; // rax
  void *v1009; // rbx
  HANDLE v1010; // rax
  void *v1011; // rbx
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  const void **v1014; // rsi
  int v1015; // r14d
  unsigned int v1016; // eax
  unsigned int v1017; // ebx
  HANDLE v1018; // rax
  unsigned __int8 *v1019; // rax
  unsigned __int8 *v1020; // rbx
  int v1021; // eax
  void *v1022; // rcx
  int v1023; // eax
  void *v1024; // rcx
  int v1025; // eax
  HANDLE v1026; // rax
  int v1027; // ebx
  int v1028; // eax
  int v1029; // ecx
  unsigned int v1030; // eax
  int v1031; // eax
  unsigned int v1032; // r9d
  unsigned int *v1033; // rcx
  unsigned int v1034; // esi
  int v1035; // r10d
  int v1036; // r10d
  SIZE_T v1037; // rax
  unsigned int v1038; // ebx
  HANDLE v1039; // rax
  unsigned int *v1040; // rax
  unsigned int *v1041; // rbx
  unsigned int *v1042; // rcx
  unsigned int v1043; // esi
  int v1044; // r9d
  int v1045; // r10d
  int v1046; // r10d
  SIZE_T v1047; // rax
  bool v1048; // zf
  int v1049; // r11d
  unsigned int v1050; // eax
  signed int v1051; // eax
  unsigned int v1052; // edx
  FARPROC v1053; // rax
  int v1054; // eax
  signed int v1055; // r14d
  SIZE_T v1056; // r13
  unsigned __int64 v1057; // rsi
  unsigned __int64 v1058; // r8
  unsigned int v1059; // ecx
  SIZE_T v1060; // r10
  unsigned __int64 v1061; // r15
  unsigned int v1062; // eax
  unsigned int v1063; // r8d
  unsigned __int64 v1064; // rcx
  unsigned int v1065; // eax
  unsigned int v1066; // r9d
  SIZE_T v1067; // r12
  SIZE_T v1068; // r8
  unsigned int v1069; // eax
  unsigned int v1070; // ecx
  unsigned int v1071; // eax
  int v1072; // r8d
  HANDLE v1073; // rax
  _QWORD *v1074; // rax
  size_t v1075; // rbx
  HANDLE v1076; // rax
  void *v1077; // rax
  HANDLE v1078; // rax
  size_t v1079; // rsi
  void *v1080; // rax
  const void *v1081; // rsi
  HANDLE v1082; // rax
  void *v1083; // rax
  void *v1084; // rsi
  HANDLE v1085; // rax
  void *v1086; // rsi
  HANDLE v1087; // rax
  void *v1088; // rsi
  HANDLE v1089; // rax
  HANDLE v1090; // rax
  SIZE_T *v1091; // rcx
  _QWORD *v1092; // rbx
  void *v1093; // rsi
  HANDLE v1094; // rax
  void *v1095; // rsi
  HANDLE v1096; // rax
  void *v1097; // rsi
  HANDLE v1098; // rax
  HANDLE v1099; // rax
  DirectUI *v1100; // rbx
  SIZE_T v1101; // rsi
  __int64 v1102; // r14
  DirectUI *v1103; // r14
  DirectUI *v1104; // rax
  DirectUI *v1105; // r15
  unsigned __int8 v1106; // al
  unsigned __int8 *v1107; // r11
  DirectUI *v1108; // rbx
  unsigned int v1109; // esi
  int v1110; // r8d
  int v1111; // r13d
  char v1112; // r9
  int v1113; // edx
  unsigned int v1114; // edx
  int v1115; // ecx
  int v1116; // r8d
  unsigned __int64 v1117; // rdx
  unsigned __int64 v1118; // r12
  int v1119; // edi
  _BYTE *v1120; // rax
  unsigned __int8 *v1121; // r15
  int v1122; // ebx
  int v1123; // r11d
  int v1124; // ecx
  int v1125; // ebx
  int v1126; // esi
  int v1127; // r11d
  unsigned int v1128; // r9d
  int v1129; // esi
  unsigned int v1130; // r9d
  int v1131; // esi
  int v1132; // r9d
  unsigned int v1133; // esi
  int v1134; // r9d
  int v1135; // esi
  int v1136; // r9d
  unsigned int v1137; // esi
  int v1138; // r9d
  int v1139; // esi
  unsigned int v1140; // r10d
  int v1141; // esi
  int v1142; // r10d
  int v1143; // esi
  int v1144; // r10d
  unsigned int v1145; // esi
  int v1146; // r10d
  int v1147; // esi
  int v1148; // r10d
  unsigned int v1149; // esi
  int v1150; // r10d
  int v1151; // edx
  unsigned __int64 v1152; // rcx
  int v1153; // esi
  HANDLE v1154; // rax
  int v1155; // edx
  int v1156; // r14d
  __int64 v1157; // rdx
  unsigned int v1158; // r11d
  SIZE_T v1159; // r15
  int v1160; // edx
  __int64 v1161; // r9
  void *v1162; // r10
  const void *v1163; // rbx
  void *v1164; // r12
  unsigned int v1165; // r13d
  SIZE_T v1166; // r9
  size_t v1167; // r11
  int *v1168; // r9
  size_t v1169; // r11
  int v1170; // eax
  unsigned __int64 v1171; // r9
  unsigned int v1172; // r10d
  HANDLE v1173; // rax
  void *v1174; // rsi
  HANDLE v1175; // rax
  _QWORD *v1176; // rsi
  void *v1177; // rbx
  HANDLE v1178; // rax
  void *v1179; // rbx
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  void *v1184; // rbx
  HANDLE v1185; // rax
  void *v1186; // rbx
  HANDLE v1187; // rax
  _QWORD *v1188; // rsi
  void *v1189; // rbx
  HANDLE v1190; // rax
  void *v1191; // rbx
  HANDLE v1192; // rax
  void *v1193; // rbx
  HANDLE v1194; // rax
  HANDLE v1195; // rax
  void *v1196; // rbx
  HANDLE v1197; // rax
  int v1198; // r9d
  int *v1199; // rax
  unsigned __int64 v1200; // rcx
  unsigned int v1201; // r10d
  int v1202; // eax
  int v1203; // r9d
  int v1204; // r9d
  _QWORD *v1205; // rax
  unsigned __int64 v1206; // rcx
  unsigned int v1207; // r10d
  int v1208; // eax
  int v1209; // r9d
  int v1210; // r9d
  _DWORD *v1211; // rax
  unsigned __int64 v1212; // rcx
  unsigned int v1213; // r10d
  int v1214; // eax
  int v1215; // r9d
  int v1216; // r11d
  const void *v1217; // rbx
  unsigned __int64 v1218; // rcx
  unsigned int v1219; // r10d
  int v1220; // eax
  int v1221; // r9d
  int v1222; // r9d
  _DWORD *v1223; // rax
  unsigned int *v1224; // rcx
  unsigned int v1225; // esi
  unsigned int v1226; // r10d
  unsigned int v1227; // r11d
  int v1228; // r9d
  int v1229; // r9d
  _DWORD *v1230; // rax
  int v1231; // ecx
  int *v1232; // r10
  unsigned __int64 v1233; // r10
  int v1234; // eax
  unsigned int v1235; // r9d
  int v1236; // r11d
  int v1237; // ebx
  _DWORD *v1238; // r10
  void *v1239; // rcx
  unsigned int v1240; // r11d
  int *v1241; // r10
  unsigned __int64 v1242; // r10
  int v1243; // eax
  unsigned int v1244; // r9d
  int v1245; // r11d
  int v1246; // ebx
  unsigned int *v1247; // r10
  void *v1248; // rcx
  unsigned int v1249; // r11d
  int *v1250; // r10
  unsigned __int64 v1251; // r10
  int v1252; // eax
  unsigned int v1253; // r9d
  int v1254; // r11d
  _DWORD *v1255; // r10
  _QWORD *v1256; // rax
  unsigned int v1257; // ecx
  unsigned int v1258; // r9d
  unsigned int v1259; // r12d
  _DWORD *v1260; // r13
  int v1261; // ebx
  SIZE_T v1262; // r9
  unsigned int v1263; // eax
  unsigned int v1264; // ebx
  HANDLE v1265; // rax
  char *v1266; // rax
  char *v1267; // rsi
  __int64 v1268; // rdx
  LPVOID v1269; // rcx
  HANDLE v1270; // rax
  int v1271; // ebx
  _QWORD *v1272; // r15
  int v1273; // ebx
  SIZE_T v1274; // rsi
  _BYTE *v1275; // rax
  _BYTE *v1276; // rdx
  unsigned __int8 *v1277; // r13
  unsigned __int8 v1278; // al
  unsigned __int64 ii; // rcx
  int v1280; // ebx
  _BYTE *v1281; // r11
  unsigned int v1282; // edx
  int v1283; // r8d
  int v1284; // ebx
  int v1285; // r12d
  char v1286; // r9
  int v1287; // edx
  unsigned int v1288; // ebx
  int v1289; // ecx
  int v1290; // r8d
  SIZE_T v1291; // r12
  int v1292; // edi
  _BYTE *v1293; // rsi
  int v1294; // r15d
  unsigned __int8 *v1295; // r13
  int v1296; // r11d
  int v1297; // r10d
  int v1298; // ecx
  int v1299; // r11d
  int v1300; // r10d
  int v1301; // ebx
  unsigned int v1302; // r9d
  int v1303; // ebx
  int v1304; // r9d
  int v1305; // ebx
  unsigned int v1306; // r9d
  int v1307; // ebx
  int v1308; // r9d
  int v1309; // ebx
  int v1310; // r9d
  int v1311; // ebx
  int v1312; // r9d
  unsigned int v1313; // ebx
  unsigned int v1314; // r9d
  int v1315; // ebx
  int v1316; // r9d
  int v1317; // ebx
  int v1318; // r9d
  int v1319; // ebx
  int v1320; // r9d
  int v1321; // ebx
  int v1322; // r9d
  unsigned int v1323; // ebx
  int v1324; // ecx
  int v1325; // ecx
  void *v1326; // rbx
  unsigned int v1327; // r12d
  HANDLE v1328; // rax
  _DWORD *v1329; // rax
  _DWORD *v1330; // rsi
  HANDLE v1331; // rax
  void *v1332; // rax
  HANDLE v1333; // rax
  _OWORD *v1334; // rax
  HANDLE v1335; // rax
  _QWORD *v1336; // rax
  void *v1337; // r12
  HANDLE v1338; // rax
  void *v1339; // r12
  HANDLE v1340; // rax
  void *v1341; // r12
  HANDLE v1342; // rax
  HANDLE v1343; // rax
  void *v1344; // rsi
  HANDLE v1345; // rax
  void *v1346; // rsi
  HANDLE v1347; // rax
  void *v1348; // rsi
  HANDLE v1349; // rax
  void *v1350; // rsi
  HANDLE v1351; // rax
  HANDLE v1352; // rax
  const void **v1353; // rsi
  int v1354; // ebx
  int v1355; // eax
  unsigned int v1356; // ebx
  HANDLE v1357; // rax
  _DWORD *v1358; // rax
  void *v1359; // r15
  void *v1360; // r12
  int v1361; // esi
  int v1362; // eax
  int v1363; // ecx
  unsigned int v1364; // eax
  int v1365; // eax
  SIZE_T v1366; // rcx
  int v1367; // eax
  SIZE_T v1368; // rcx
  int v1369; // eax
  HANDLE v1370; // rax
  int v1371; // eax
  unsigned int v1372; // r9d
  unsigned int *v1373; // rcx
  unsigned int v1374; // r15d
  int v1375; // r10d
  int v1376; // r10d
  unsigned __int8 *v1377; // rax
  unsigned int *v1378; // rcx
  unsigned int v1379; // r15d
  int v1380; // r9d
  int v1381; // r10d
  int v1382; // r10d
  unsigned __int8 *v1383; // rax
  int v1384; // r11d
  unsigned int v1385; // eax
  unsigned int v1386; // ebx
  HANDLE v1387; // rax
  _DWORD *v1388; // rax
  void *v1389; // r15
  signed int v1390; // eax
  unsigned int v1391; // edx
  FARPROC v1392; // rax
  int v1393; // eax
  signed int v1394; // ebx
  SIZE_T v1395; // r10
  unsigned __int64 v1396; // r15
  unsigned __int64 v1397; // r8
  unsigned int v1398; // ecx
  unsigned int v1399; // r11d
  unsigned __int64 v1400; // r12
  unsigned int v1401; // eax
  unsigned int v1402; // r8d
  unsigned __int64 v1403; // rcx
  unsigned __int64 v1404; // rax
  unsigned int v1405; // eax
  unsigned int v1406; // r9d
  SIZE_T v1407; // r13
  __int64 v1408; // r8
  unsigned int v1409; // eax
  unsigned int v1410; // ecx
  unsigned int v1411; // eax
  int v1412; // r8d
  HANDLE v1413; // rax
  _QWORD *v1414; // rax
  size_t v1415; // rsi
  HANDLE v1416; // rax
  size_t v1417; // rbx
  void *v1418; // rax
  HANDLE v1419; // rax
  size_t v1420; // rbx
  void *v1421; // rax
  const void *v1422; // r15
  HANDLE v1423; // rax
  void *v1424; // rax
  void *v1425; // r15
  HANDLE v1426; // rax
  void *v1427; // r15
  HANDLE v1428; // rax
  void *v1429; // r15
  HANDLE v1430; // rax
  HANDLE v1431; // rax
  _DWORD *v1432; // r15
  _QWORD *v1433; // rsi
  void *v1434; // r15
  HANDLE v1435; // rax
  void *v1436; // r15
  HANDLE v1437; // rax
  void *v1438; // r15
  HANDLE v1439; // rax
  HANDLE v1440; // rax
  DirectUI *v1441; // rsi
  unsigned __int8 *v1442; // rbx
  __int64 v1443; // r15
  SIZE_T v1444; // r15
  DirectUI *v1445; // rax
  DirectUI *v1446; // r12
  unsigned __int8 v1447; // al
  unsigned __int8 *v1448; // r10
  DirectUI *v1449; // r9
  int v1450; // r8d
  int v1451; // esi
  int v1452; // r13d
  int v1453; // r11d
  char v1454; // di
  int v1455; // edx
  unsigned int v1456; // edx
  unsigned int v1457; // esi
  int v1458; // ecx
  int v1459; // r8d
  unsigned __int64 v1460; // rdx
  SIZE_T v1461; // rcx
  int v1462; // r15d
  _BYTE *v1463; // rax
  unsigned __int8 *v1464; // r12
  SIZE_T v1465; // rdi
  int v1466; // ebx
  int v1467; // r11d
  int v1468; // ecx
  int v1469; // ebx
  int v1470; // esi
  int v1471; // r11d
  unsigned int v1472; // r9d
  int v1473; // esi
  unsigned int v1474; // r9d
  int v1475; // esi
  int v1476; // r9d
  unsigned int v1477; // esi
  int v1478; // r9d
  int v1479; // esi
  int v1480; // r9d
  unsigned int v1481; // esi
  int v1482; // r9d
  int v1483; // esi
  unsigned int v1484; // r10d
  int v1485; // esi
  int v1486; // r10d
  int v1487; // esi
  int v1488; // r10d
  unsigned int v1489; // r8d
  int v1490; // r10d
  int v1491; // r8d
  int v1492; // r10d
  unsigned int v1493; // r8d
  int v1494; // r10d
  int v1495; // edx
  SIZE_T jj; // rcx
  int v1497; // ebx
  HANDLE v1498; // rax
  int v1499; // edx
  int v1500; // ebx
  __int64 v1501; // rdx
  unsigned int v1502; // r11d
  SIZE_T v1503; // r12
  int v1504; // edx
  __int64 v1505; // r9
  void *v1506; // r10
  const void *v1507; // rsi
  void *v1508; // r13
  SIZE_T v1509; // r9
  size_t v1510; // r11
  int *v1511; // r9
  size_t v1512; // r11
  int v1513; // eax
  unsigned __int64 v1514; // r9
  unsigned int v1515; // r10d
  HANDLE v1516; // rax
  void *v1517; // rsi
  HANDLE v1518; // rax
  _QWORD *v1519; // rsi
  void *v1520; // r15
  HANDLE v1521; // rax
  void *v1522; // r15
  HANDLE v1523; // rax
  void *v1524; // r15
  HANDLE v1525; // rax
  HANDLE v1526; // rax
  HANDLE v1527; // rax
  void *v1528; // rsi
  HANDLE v1529; // rax
  _QWORD *v1530; // r15
  void *v1531; // rsi
  HANDLE v1532; // rax
  void *v1533; // rsi
  HANDLE v1534; // rax
  void *v1535; // rsi
  HANDLE v1536; // rax
  HANDLE v1537; // rax
  void *v1538; // rsi
  HANDLE v1539; // rax
  unsigned int *v1540; // rbx
  unsigned int v1541; // r9d
  int v1542; // r10d
  __int64 v1543; // r11
  int *v1544; // rax
  int v1545; // r9d
  int v1546; // r9d
  _QWORD *v1547; // rax
  void *v1548; // rbx
  HANDLE v1549; // rax
  void *v1550; // rbx
  HANDLE v1551; // rax
  HANDLE v1552; // rax
  HANDLE v1553; // rax
  int v1554; // ebx
  char v1555; // bl
  CFilePropSheetPage *v1556; // rax
  CFilePropSheetPage *v1557; // r14
  const WCHAR *v1558; // rbx
  const WCHAR *v1559; // r9
  HWND DlgItem; // rax
  HWND v1561; // rcx
  HWND v1562; // rax
  HWND v1563; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v1566; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v1567; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v1568; // [rsp+48h] [rbp-B8h]
  SIZE_T k; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v1570; // [rsp+58h] [rbp-A8h]
  void *v1571; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v1572; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v1573; // [rsp+70h] [rbp-90h]
  int v1574; // [rsp+74h] [rbp-8Ch] BYREF
  SIZE_T v1575; // [rsp+78h] [rbp-88h] BYREF
  size_t v1576; // [rsp+80h] [rbp-80h] BYREF
  size_t v1577; // [rsp+88h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  size_t v1579; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v1580; // [rsp+A0h] [rbp-60h]
  int v1581; // [rsp+A8h] [rbp-58h]
  int v1582; // [rsp+ACh] [rbp-54h]
  int v1583; // [rsp+B0h] [rbp-50h]
  int v1584; // [rsp+B4h] [rbp-4Ch]
  int v1585; // [rsp+B8h] [rbp-48h]
  int v1586; // [rsp+BCh] [rbp-44h]
  int v1587; // [rsp+C0h] [rbp-40h]
  int v1588; // [rsp+C4h] [rbp-3Ch]
  int v1589; // [rsp+C8h] [rbp-38h]
  int v1590; // [rsp+CCh] [rbp-34h]
  int v1591; // [rsp+D0h] [rbp-30h]
  unsigned int v1592; // [rsp+D4h] [rbp-2Ch]
  SIZE_T v1593; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v1594; // [rsp+E0h] [rbp-20h]
  unsigned int v1595; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1596; // [rsp+E8h] [rbp-18h]
  unsigned int v1597; // [rsp+ECh] [rbp-14h]
  LPVOID v1598; // [rsp+F0h] [rbp-10h] BYREF
  size_t v1599; // [rsp+F8h] [rbp-8h] BYREF
  void *v1600; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v1601; // [rsp+108h] [rbp+8h] BYREF
  void *v1602; // [rsp+110h] [rbp+10h] BYREF
  void *v1603; // [rsp+118h] [rbp+18h] BYREF
  size_t v1604; // [rsp+120h] [rbp+20h] BYREF
  LPVOID v1605; // [rsp+128h] [rbp+28h]
  size_t v1606; // [rsp+130h] [rbp+30h] BYREF
  void *v1607; // [rsp+138h] [rbp+38h]
  size_t pcchLength; // [rsp+140h] [rbp+40h] BYREF
  void *v1609; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v1610; // [rsp+150h] [rbp+50h]
  unsigned int v1611; // [rsp+154h] [rbp+54h]
  unsigned int v1612; // [rsp+158h] [rbp+58h]
  unsigned int v1613; // [rsp+15Ch] [rbp+5Ch]
  int v1614; // [rsp+160h] [rbp+60h]
  int v1615; // [rsp+164h] [rbp+64h]
  unsigned int v1616; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1617; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v1618; // [rsp+170h] [rbp+70h]
  unsigned int v1619; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v1620; // [rsp+178h] [rbp+78h] BYREF
  int v1621; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1622; // [rsp+180h] [rbp+80h]
  unsigned int v1623; // [rsp+184h] [rbp+84h]
  unsigned int v1624; // [rsp+188h] [rbp+88h]
  unsigned int v1625; // [rsp+18Ch] [rbp+8Ch]
  unsigned __int64 v1626; // [rsp+190h] [rbp+90h]
  LPVOID v1627; // [rsp+198h] [rbp+98h]
  unsigned __int64 v1628; // [rsp+1A0h] [rbp+A0h]
  LPVOID v1629; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1630; // [rsp+1B0h] [rbp+B0h]
  int v1631; // [rsp+1B4h] [rbp+B4h]
  int v1632; // [rsp+1B8h] [rbp+B8h]
  int v1633; // [rsp+1BCh] [rbp+BCh]
  int v1634; // [rsp+1C0h] [rbp+C0h]
  int v1635; // [rsp+1C4h] [rbp+C4h]
  unsigned int v1636; // [rsp+1C8h] [rbp+C8h] BYREF
  BOOL v1637; // [rsp+1CCh] [rbp+CCh]
  BOOL v1638; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1639; // [rsp+1D4h] [rbp+D4h] BYREF
  int v1640; // [rsp+1D8h] [rbp+D8h]
  int v1641; // [rsp+1E0h] [rbp+E0h]
  int v1642; // [rsp+1E8h] [rbp+E8h]
  int v1643; // [rsp+1F0h] [rbp+F0h]
  int v1644; // [rsp+1F8h] [rbp+F8h]
  int v1645; // [rsp+1FCh] [rbp+FCh]
  int v1646; // [rsp+200h] [rbp+100h]
  int v1647; // [rsp+204h] [rbp+104h]
  int v1648; // [rsp+208h] [rbp+108h]
  int v1649; // [rsp+20Ch] [rbp+10Ch]
  int v1650; // [rsp+210h] [rbp+110h]
  int v1651; // [rsp+214h] [rbp+114h]
  int v1652; // [rsp+218h] [rbp+118h]
  unsigned int v1653; // [rsp+21Ch] [rbp+11Ch] BYREF
  int v1654; // [rsp+220h] [rbp+120h]
  int v1655; // [rsp+224h] [rbp+124h]
  int v1656; // [rsp+228h] [rbp+128h]
  unsigned int v1657; // [rsp+22Ch] [rbp+12Ch] BYREF
  int v1658; // [rsp+230h] [rbp+130h]
  int v1659; // [rsp+234h] [rbp+134h]
  unsigned int v1660; // [rsp+238h] [rbp+138h]
  int v1661; // [rsp+23Ch] [rbp+13Ch]
  int v1662; // [rsp+240h] [rbp+140h]
  int v1663; // [rsp+244h] [rbp+144h]
  char *v1664; // [rsp+248h] [rbp+148h]
  DirectUI *v1665; // [rsp+250h] [rbp+150h]
  DirectUI *v1666; // [rsp+258h] [rbp+158h]
  DirectUI *v1667; // [rsp+260h] [rbp+160h]
  unsigned int v1668; // [rsp+268h] [rbp+168h]
  unsigned int v1669; // [rsp+26Ch] [rbp+16Ch]
  int v1670; // [rsp+270h] [rbp+170h]
  unsigned int v1671; // [rsp+274h] [rbp+174h] BYREF
  unsigned int v1672; // [rsp+278h] [rbp+178h]
  unsigned int v1673; // [rsp+27Ch] [rbp+17Ch]
  int v1674; // [rsp+280h] [rbp+180h]
  unsigned int v1675; // [rsp+284h] [rbp+184h] BYREF
  unsigned int v1676; // [rsp+288h] [rbp+188h]
  unsigned int v1677; // [rsp+28Ch] [rbp+18Ch]
  unsigned __int64 v1678; // [rsp+290h] [rbp+190h]
  LPVOID v1679; // [rsp+298h] [rbp+198h]
  unsigned int v1680; // [rsp+2A0h] [rbp+1A0h]
  int v1681; // [rsp+2A4h] [rbp+1A4h]
  int v1682; // [rsp+2A8h] [rbp+1A8h]
  int v1683; // [rsp+2ACh] [rbp+1ACh]
  int v1684; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1685; // [rsp+2B4h] [rbp+1B4h] BYREF
  unsigned int v1686; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1687; // [rsp+2BCh] [rbp+1BCh]
  int v1688; // [rsp+2C0h] [rbp+1C0h]
  unsigned int v1689; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1690; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v1691; // [rsp+2D0h] [rbp+1D0h]
  LPVOID v1692; // [rsp+2D8h] [rbp+1D8h]
  LPVOID v1693; // [rsp+2E0h] [rbp+1E0h]
  LPVOID v1694; // [rsp+2E8h] [rbp+1E8h]
  LPVOID v1695; // [rsp+2F0h] [rbp+1F0h]
  LPVOID v1696; // [rsp+2F8h] [rbp+1F8h]
  CFilePropSheetPage *v1697; // [rsp+300h] [rbp+200h]
  int v1698; // [rsp+308h] [rbp+208h]
  int v1699; // [rsp+30Ch] [rbp+20Ch]
  int v1700; // [rsp+310h] [rbp+210h]
  int v1701; // [rsp+314h] [rbp+214h]
  int v1702; // [rsp+318h] [rbp+218h]
  int v1703; // [rsp+320h] [rbp+220h]
  int v1704; // [rsp+324h] [rbp+224h]
  int v1705; // [rsp+328h] [rbp+228h]
  int v1706; // [rsp+32Ch] [rbp+22Ch]
  int v1707; // [rsp+330h] [rbp+230h]
  int v1708; // [rsp+334h] [rbp+234h]
  unsigned int v1709; // [rsp+338h] [rbp+238h]
  int v1710; // [rsp+33Ch] [rbp+23Ch]
  unsigned int v1711; // [rsp+340h] [rbp+240h]
  int v1712; // [rsp+344h] [rbp+244h]
  int v1713; // [rsp+348h] [rbp+248h]
  int v1714; // [rsp+34Ch] [rbp+24Ch]
  int v1715; // [rsp+350h] [rbp+250h]
  int v1716; // [rsp+354h] [rbp+254h]
  int v1717; // [rsp+358h] [rbp+258h]
  int v1718; // [rsp+35Ch] [rbp+25Ch]
  int v1719; // [rsp+360h] [rbp+260h]
  int v1720; // [rsp+364h] [rbp+264h]
  int v1721; // [rsp+368h] [rbp+268h]
  int v1722; // [rsp+36Ch] [rbp+26Ch]
  int v1723; // [rsp+370h] [rbp+270h]
  int v1724; // [rsp+374h] [rbp+274h]
  int v1725; // [rsp+378h] [rbp+278h]
  int v1726; // [rsp+380h] [rbp+280h]
  int v1727; // [rsp+384h] [rbp+284h]
  LPVOID v1728; // [rsp+388h] [rbp+288h]
  int v1729; // [rsp+390h] [rbp+290h]
  LPVOID v1730; // [rsp+398h] [rbp+298h]
  int *v1731; // [rsp+3A0h] [rbp+2A0h] BYREF
  LPVOID v1732; // [rsp+3A8h] [rbp+2A8h]
  int v1733; // [rsp+3B0h] [rbp+2B0h]
  LPVOID v1734; // [rsp+3B8h] [rbp+2B8h]
  size_t v1735; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v1736; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v1737; // [rsp+3CCh] [rbp+2CCh]
  int v1738; // [rsp+3D0h] [rbp+2D0h]
  int v1739; // [rsp+3D8h] [rbp+2D8h]
  int v1740; // [rsp+3E0h] [rbp+2E0h]
  int v1741; // [rsp+3E8h] [rbp+2E8h]
  int v1742; // [rsp+3F0h] [rbp+2F0h]
  int v1743; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1744; // [rsp+3F8h] [rbp+2F8h]
  int v1745; // [rsp+3FCh] [rbp+2FCh]
  size_t v1746; // [rsp+400h] [rbp+300h]
  size_t v1747; // [rsp+408h] [rbp+308h]
  unsigned __int64 v1748; // [rsp+410h] [rbp+310h]
  DirectUI *v1749; // [rsp+418h] [rbp+318h]
  unsigned __int64 v1750; // [rsp+420h] [rbp+320h]
  size_t v1751; // [rsp+428h] [rbp+328h]
  size_t v1752; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1753; // [rsp+438h] [rbp+338h]
  SIZE_T v1754; // [rsp+440h] [rbp+340h]
  size_t v1755; // [rsp+448h] [rbp+348h]
  unsigned __int64 v1756; // [rsp+450h] [rbp+350h]
  DirectUI *v1757; // [rsp+458h] [rbp+358h]
  unsigned __int64 v1758; // [rsp+460h] [rbp+360h]
  size_t v1759; // [rsp+468h] [rbp+368h]
  size_t v1760; // [rsp+470h] [rbp+370h]
  unsigned __int64 v1761; // [rsp+478h] [rbp+378h]
  unsigned __int64 v1762; // [rsp+480h] [rbp+380h]
  size_t Size; // [rsp+488h] [rbp+388h]
  SIZE_T v1764; // [rsp+490h] [rbp+390h]
  unsigned int v1765; // [rsp+498h] [rbp+398h]
  void *Src; // [rsp+4A0h] [rbp+3A0h]
  void *v1767; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 v1768; // [rsp+4B0h] [rbp+3B0h]
  SIZE_T v1769; // [rsp+4B8h] [rbp+3B8h]
  __int64 *v1770; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1771; // [rsp+4C8h] [rbp+3C8h]
  _OWORD *v1772; // [rsp+4D0h] [rbp+3D0h]
  __int64 v1773; // [rsp+4D8h] [rbp+3D8h]
  void *v1774; // [rsp+4E0h] [rbp+3E0h]
  SIZE_T v1775; // [rsp+4E8h] [rbp+3E8h]
  HMODULE phModule; // [rsp+4F0h] [rbp+3F0h] BYREF
  int *v1777; // [rsp+4F8h] [rbp+3F8h]
  _QWORD *v1778; // [rsp+500h] [rbp+400h]
  _DWORD *v1779; // [rsp+508h] [rbp+408h]
  const void *v1780; // [rsp+510h] [rbp+410h]
  _DWORD *v1781; // [rsp+518h] [rbp+418h]
  _DWORD *v1782; // [rsp+520h] [rbp+420h]
  __int64 v1783; // [rsp+528h] [rbp+428h]
  int v1784; // [rsp+530h] [rbp+430h]
  void *v1785; // [rsp+538h] [rbp+438h]
  unsigned __int64 v1786; // [rsp+540h] [rbp+440h]
  unsigned __int64 v1787; // [rsp+548h] [rbp+448h]
  SIZE_T v1788; // [rsp+550h] [rbp+450h]
  __int64 *v1789; // [rsp+558h] [rbp+458h]
  __int64 v1790; // [rsp+560h] [rbp+460h]
  _OWORD *v1791; // [rsp+568h] [rbp+468h]
  __int64 v1792; // [rsp+570h] [rbp+470h]
  void *v1793; // [rsp+578h] [rbp+478h]
  void *v1794; // [rsp+580h] [rbp+480h]
  HMODULE hModule; // [rsp+588h] [rbp+488h] BYREF
  void *v1796; // [rsp+590h] [rbp+490h]
  void *v1797; // [rsp+598h] [rbp+498h]
  unsigned __int64 v1798; // [rsp+5A0h] [rbp+4A0h]
  SIZE_T v1799; // [rsp+5A8h] [rbp+4A8h]
  __int64 *v1800; // [rsp+5B0h] [rbp+4B0h]
  __int64 v1801; // [rsp+5B8h] [rbp+4B8h]
  unsigned __int8 *v1802; // [rsp+5C0h] [rbp+4C0h]
  __int64 v1803; // [rsp+5C8h] [rbp+4C8h]
  SIZE_T v1804; // [rsp+5D0h] [rbp+4D0h]
  SIZE_T v1805; // [rsp+5D8h] [rbp+4D8h]
  HMODULE v1806; // [rsp+5E0h] [rbp+4E0h] BYREF
  int *v1807; // [rsp+5E8h] [rbp+4E8h]
  _QWORD *v1808; // [rsp+5F0h] [rbp+4F0h]
  _DWORD *v1809; // [rsp+5F8h] [rbp+4F8h]
  const void *v1810; // [rsp+600h] [rbp+500h]
  _DWORD *v1811; // [rsp+608h] [rbp+508h]
  _DWORD *v1812; // [rsp+610h] [rbp+510h]
  __int64 v1813; // [rsp+618h] [rbp+518h]
  void *v1814; // [rsp+620h] [rbp+520h]
  void *v1815; // [rsp+628h] [rbp+528h]
  unsigned __int64 v1816; // [rsp+630h] [rbp+530h]
  unsigned __int64 v1817; // [rsp+638h] [rbp+538h]
  unsigned __int8 *v1818; // [rsp+640h] [rbp+540h]
  __int64 *v1819; // [rsp+648h] [rbp+548h]
  __int64 v1820; // [rsp+650h] [rbp+550h]
  unsigned __int8 *v1821; // [rsp+658h] [rbp+558h]
  __int64 v1822; // [rsp+660h] [rbp+560h]
  unsigned __int8 *v1823; // [rsp+668h] [rbp+568h]
  unsigned __int8 *v1824; // [rsp+670h] [rbp+570h]
  HMODULE v1825; // [rsp+678h] [rbp+578h] BYREF
  int v1826; // [rsp+680h] [rbp+580h]
  int v1827; // [rsp+684h] [rbp+584h]
  int v1828; // [rsp+688h] [rbp+588h]
  unsigned int v1829; // [rsp+68Ch] [rbp+58Ch]
  _QWORD v1830[2]; // [rsp+690h] [rbp+590h] BYREF
  int v1831; // [rsp+6A0h] [rbp+5A0h]
  unsigned int v1832; // [rsp+6A4h] [rbp+5A4h]
  int v1833; // [rsp+6A8h] [rbp+5A8h]
  _QWORD v1834[2]; // [rsp+6B0h] [rbp+5B0h] BYREF
  int v1835; // [rsp+6C0h] [rbp+5C0h]
  unsigned __int64 v1836; // [rsp+6C4h] [rbp+5C4h]
  _QWORD v1837[2]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v1838; // [rsp+6E0h] [rbp+5E0h]
  unsigned int v1839; // [rsp+6E4h] [rbp+5E4h]
  int v1840; // [rsp+6E8h] [rbp+5E8h]
  _QWORD v1841[2]; // [rsp+6F0h] [rbp+5F0h] BYREF
  int v1842; // [rsp+700h] [rbp+600h]
  unsigned int v1843; // [rsp+704h] [rbp+604h]
  int v1844; // [rsp+708h] [rbp+608h]
  __int64 v1845; // [rsp+710h] [rbp+610h]
  int *v1846; // [rsp+718h] [rbp+618h]
  _QWORD *v1847; // [rsp+720h] [rbp+620h]
  __int64 v1848; // [rsp+728h] [rbp+628h]
  int *v1849; // [rsp+730h] [rbp+630h]
  _QWORD *v1850; // [rsp+738h] [rbp+638h]
  WCHAR *v1851; // [rsp+740h] [rbp+640h] BYREF
  LPCWSTR lpFileName; // [rsp+748h] [rbp+648h] BYREF
  LPVOID pv; // [rsp+750h] [rbp+650h] BYREF
  int v1854; // [rsp+758h] [rbp+658h] BYREF
  SHFILEINFOW psfi; // [rsp+760h] [rbp+660h] BYREF
  WCHAR v1856[128]; // [rsp+A20h] [rbp+920h] BYREF
  unsigned __int16 v1857[256]; // [rsp+B20h] [rbp+A20h] BYREF
  WCHAR Buffer[384]; // [rsp+D20h] [rbp+C20h] BYREF

  v1697 = this;
  v1631 = -1;
  v1637 = 0;
  v1630 = 0;
  v1682 = -1;
  v1638 = 1;
  v2 = -1;
  v3 = -1;
  memset_0(v1857, 0, sizeof(v1857));
  v4 = 0LL;
  v1851 = 0LL;
  lpFileName = 0LL;
  v5 = 0;
  pv = 0LL;
  while ( 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), v5, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1630 |= FileAttributesW;
    v2 &= FileAttributesW;
    if ( !v1637 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
      if ( v7 )
        SHGetFileInfoW_0((LPCWSTR)v7, 0, &psfi, v8, 0x408u);
      if ( v1857[0] )
      {
        v9 = v1857;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)psfi.szTypeName - (char *)v1857);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        v1637 = v11 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1857, 256LL, (char *)psfi.szTypeName);
      }
      if ( v7 )
        CoTaskMemFree(v7);
    }
    v12 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
    if ( v12 && !pv && (FileAttributesW & 0x4000) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      GetSourceEnterpriseId((LPCITEMIDLIST)v12, (unsigned __int16 **)&pv);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1638 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1638 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          &v1851,
          (__int64)lpFileName);
        v4 = v1851;
      }
    }
    if ( v12 )
      CoTaskMemFree(v12);
    ++v5;
  }
  v1682 = v3;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v13 = v1630;
  if ( (v1630 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v13);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1683 = 0;
  v1684 = 0;
  v1731 = 0LL;
  v1670 = 0;
  v1593 = 0LL;
  v1652 = 0;
  v1669 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1593, (__int64)v14);
  v15 = 0LL;
  v1599 = v1593;
  LastError = -1073741801;
  v17 = -2147024882;
  if ( !v1593 )
  {
    LastError = -2147024882;
LABEL_1062:
    v477 = v1642;
    goto LABEL_1063;
  }
  Src = &unk_1805EF7B0;
  v18 = 0LL;
  v1577 = 0LL;
  lpMem = 0LL;
  v1688 = 0;
  v1628 = 0LL;
  v1629 = 0LL;
  v1633 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v18 = (unsigned __int8 *)v20;
    v1568 = (unsigned __int8 *)v20;
    v1755 = 8LL;
    v1767 = &unk_1805EF7A0;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v1602 = v23;
    if ( !v23 )
    {
      v15 = 0LL;
      goto LABEL_75;
    }
    memcpy_0(v23, v1767, v1755);
    v24 = v1755;
    v1567 = (unsigned __int8 *)v23;
    v1758 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v25 = RtlUIntAdd(4u, 4, &v1566);
    v26 = v1615;
    LastError = v25;
    if ( v25 >= 0 )
      v26 = (int)v1566;
    v1615 = v26;
    if ( v25 < 0 )
      goto LABEL_657;
    v27 = RtlUIntAdd(0, v26, &dwBytes);
    LastError = v27 | 0x10000000;
    if ( v27 >= 0 )
    {
      LastError = RtlUIntAdd(4u, v21, &v1566);
      if ( LastError >= 0 )
        v28 = (int)v1566;
      v1615 = v28;
      if ( LastError < 0 )
        goto LABEL_657;
      v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
      LastError = v30 | v29;
      if ( (v30 | v29) >= 0 )
      {
        LastError = RtlUIntAdd(4u, v24, &v1566);
        if ( LastError >= 0 )
          v31 = (int)v1566;
        v1615 = v31;
        if ( LastError < 0 )
          goto LABEL_657;
        v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
        LastError = v33 | v32;
        if ( (v33 | v32) >= 0 )
        {
          LastError = RtlUIntAdd(4u, 8, &v1566);
          if ( LastError >= 0 )
            v34 = (int)v1566;
          v1615 = v34;
          if ( LastError < 0 )
            goto LABEL_657;
          v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
          LastError = v37 | v35;
          if ( (v37 | v35) >= 0 )
          {
            if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
            {
              LastError = -1073741762;
              goto LABEL_54;
            }
            LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1566);
            if ( LastError >= 0 )
              v38 = (int)v1566;
            v1615 = v38;
            if ( LastError >= 0 )
            {
              v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
              LastError = v40 | v39;
              if ( (v40 | v39) < 0 )
                goto LABEL_54;
              LastError = RtlUIntAdd(4u, 4, &v1566);
              if ( LastError >= 0 )
                v41 = (int)v1566;
              v1615 = v41;
              if ( LastError >= 0 )
              {
                v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
                LastError = v43 | v42;
                if ( (v43 | v42) < 0 )
                  goto LABEL_54;
                LastError = RtlUIntAdd(4u, 4, &v1566);
                if ( LastError >= 0 )
                  v44 = (int)v1566;
                v1615 = v44;
                if ( LastError >= 0 )
                {
                  v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
                  LastError = v46 | v45;
                  if ( (v46 | v45) < 0 )
                    goto LABEL_54;
                  HIDWORD(v1577) = dwBytes;
                  v47 = dwBytes;
                  v48 = GetProcessHeap();
                  v49 = HeapAlloc(v48, 8u, v47);
                  if ( !v49 )
                  {
                    LastError = -1073741801;
LABEL_69:
                    v15 = v1567;
                    goto LABEL_74;
                  }
                  lpMem = v49;
                  LODWORD(v1577) = 0;
                  v1741 = 0;
                  LastError = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v1609);
                  if ( LastError < 0 )
                    goto LABEL_73;
                  if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(v1577)) )
                  {
LABEL_72:
                    LastError = -1073741789;
                    goto LABEL_73;
                  }
                  v82 = v1609;
                  *v51 = v50;
                  *v82 = v1741;
                  LODWORD(v1577) = v1577 + 1;
                  if ( (_DWORD)v21 )
                  {
                    if ( !lpMem )
                    {
                      v83 = RtlUIntAdd(4u, v21, &v1566);
                      v84 = v1649;
                      LastError = v83;
                      if ( v83 >= 0 )
                        v84 = (int)v1566;
                      v1649 = v84;
                      if ( v83 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v84, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      goto LABEL_121;
                    }
                    v85 = (int *)lpMem;
                    v1576 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        LastError = RtlUIntAdd(4u, *v85, &v1566);
                        if ( LastError >= 0 )
                          v87 = (unsigned int)v1566;
                        v1649 = v87;
                        if ( LastError < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v86, v87, &v1576);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v85 = (int *)v1576;
                      }
                      while ( v88 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v85, 4LL, &v1609);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( (char *)v89 + v21 + 4 > (char *)lpMem + HIDWORD(v1577) )
                      goto LABEL_72;
                    v90 = v1609;
                    *v89 = v21;
                    memcpy_0(v90, v20, v21);
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
LABEL_121:
                  if ( v24 )
                  {
                    if ( !lpMem )
                    {
                      v91 = RtlUIntAdd(4u, v24, &v1566);
                      v92 = v1648;
                      LastError = v91;
                      if ( v91 >= 0 )
                        v92 = (int)v1566;
                      v1648 = v92;
                      if ( v91 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v92, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      goto LABEL_139;
                    }
                    v93 = (int *)lpMem;
                    v1576 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        v94 = RtlUIntAdd(4u, *v93, &v1566);
                        LastError = v94;
                        if ( v94 >= 0 )
                          v96 = (unsigned int)v1566;
                        v1648 = v96;
                        if ( v94 < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v95, v96, &v1576);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v93 = (int *)v1576;
                      }
                      while ( v97 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v93, 4LL, &v1609);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( (char *)v98 + v24 + 4 > (char *)lpMem + HIDWORD(v1577) )
                      goto LABEL_72;
                    v99 = v1602;
                    v100 = v1609;
                    *v98 = v24;
                    memcpy_0(v100, v99, v24);
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
LABEL_139:
                  v1768 = v1758;
                  if ( lpMem )
                  {
                    v104 = (int *)lpMem;
                    v1576 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        v105 = RtlUIntAdd(4u, *v104, &v1566);
                        LastError = v105;
                        if ( v105 >= 0 )
                          v107 = (unsigned int)v1566;
                        v1647 = v107;
                        if ( v105 < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v106, v107, &v1576);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v104 = (int *)v1576;
                      }
                      while ( v108 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v104, 4LL, &v1609);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                      goto LABEL_72;
                    v110 = v1609;
                    *v109 = 8;
                    *v110 = v1768;
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    v101 = RtlUIntAdd(4u, 8, &v1566);
                    v102 = v1647;
                    LastError = v101;
                    if ( v101 >= 0 )
                      v102 = (int)v1566;
                    v1647 = v102;
                    if ( v101 < 0 )
                      goto LABEL_73;
                    LastError = RtlUIntAdd(HIDWORD(v1577), v102, (_DWORD *)&v1577 + 1);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    LODWORD(v1577) = v1577 + 1;
                  }
                  if ( StringCchLengthW(L"feclient-EfsEnabled", v103, &v1576) < 0 )
                  {
                    LastError = -1073741762;
                    goto LABEL_73;
                  }
                  LastError = RtlULongLongAdd(v1576, 1LL, &v1576);
                  if ( LastError < 0 )
                    goto LABEL_73;
                  if ( 2 * (_DWORD)v1576 )
                  {
                    if ( lpMem )
                    {
                      v113 = 0;
                      v114 = (int *)lpMem;
                      v1576 = (size_t)lpMem;
                      if ( (_DWORD)v1577 )
                      {
                        do
                        {
                          v115 = RtlUIntAdd(4u, *v114, &v1566);
                          LastError = v115;
                          if ( v115 >= 0 )
                            v117 = (unsigned int)v1566;
                          v1646 = v117;
                          if ( v115 < 0 )
                            goto LABEL_73;
                          LastError = RtlULongLongAdd(v116, v117, &v1576);
                          if ( LastError < 0 )
                            goto LABEL_73;
                          v114 = (int *)v1576;
                        }
                        while ( ++v113 < (unsigned int)v1577 );
                      }
                      LastError = RtlULongLongAdd((unsigned __int64)v114, 4LL, &v1609);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v1577) )
                      {
                        v120 = v1609;
                        *v118 = v119;
                        memcpy_0(v120, L"feclient-EfsEnabled", (unsigned int)v119);
                        LODWORD(v1577) = v1577 + 1;
                      }
                      else
                      {
                        LastError = -1073741789;
                      }
                    }
                    else
                    {
                      v111 = RtlUIntAdd(4u, 2 * (int)v1576, &v1566);
                      v112 = v1646;
                      LastError = v111;
                      if ( v111 >= 0 )
                        v112 = (int)v1566;
                      v1646 = v112;
                      if ( v111 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v112, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      LastError = 0;
                    }
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
                  v1738 = v1652;
                  if ( !lpMem )
                  {
                    v121 = RtlUIntAdd(4u, 4, &v1566);
                    v122 = v1645;
                    LastError = v121;
                    if ( v121 >= 0 )
                      v122 = (int)v1566;
                    v1645 = v122;
                    if ( v121 < 0 )
                      goto LABEL_73;
                    LastError = RtlUIntAdd(HIDWORD(v1577), v122, (_DWORD *)&v1577 + 1);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    LODWORD(v1577) = v1577 + 1;
                    goto LABEL_191;
                  }
                  v123 = (int *)lpMem;
                  v1576 = (size_t)lpMem;
                  if ( (_DWORD)v1577 )
                  {
                    do
                    {
                      LastError = RtlUIntAdd(4u, *v123, &v1566);
                      if ( LastError >= 0 )
                        v125 = (unsigned int)v1566;
                      v1645 = v125;
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LastError = RtlULongLongAdd(v124, v125, &v1576);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      v123 = (int *)v1576;
                    }
                    while ( v126 + 1 < (unsigned int)v1577 );
                  }
                  LastError = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v1609);
                  if ( LastError >= 0 )
                  {
                    if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                      goto LABEL_72;
                    v129 = v1609;
                    *v128 = v127;
                    *v129 = v1738;
                    LODWORD(v1577) = v1577 + 1;
LABEL_191:
                    v1641 = 4;
                    if ( lpMem )
                    {
                      v132 = (int *)lpMem;
                      v1576 = (size_t)lpMem;
                      if ( (_DWORD)v1577 )
                      {
                        while ( 1 )
                        {
                          v133 = RtlUIntAdd(4u, *v132, &v1566);
                          LastError = v133;
                          if ( v133 >= 0 )
                            v135 = (unsigned int)v1566;
                          v1644 = v135;
                          if ( v133 < 0 )
                            break;
                          LastError = RtlULongLongAdd(v134, v135, &v1576);
                          if ( LastError < 0 )
                            break;
                          v132 = (int *)v1576;
                          if ( v136 + 1 >= (unsigned int)v1577 )
                            goto LABEL_203;
                        }
                      }
                      else
                      {
LABEL_203:
                        LastError = RtlULongLongAdd((unsigned __int64)v132, 4LL, &v1609);
                        if ( LastError >= 0 )
                        {
                          if ( v138 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                            goto LABEL_72;
                          v139 = v1609;
                          *v138 = v137;
                          *v139 = v1641;
                          LODWORD(v1577) = v1577 + 1;
LABEL_206:
                          v140 = RtlUIntAdd(4u, 4, &v1566);
                          v142 = v1621;
                          LastError = v140;
                          if ( v140 >= 0 )
                            v142 = (int)v1566;
                          v1621 = v142;
                          if ( v140 < 0 )
                            goto LABEL_231;
                          LODWORD(dwBytes) = v142;
                          v143 = RtlUIntAdd(v141, v141 + 4, &v1566);
                          v145 = v144;
                          LastError = v143;
                          if ( v143 >= 0 )
                            v145 = (int)v1566;
                          v1621 = v145;
                          if ( v143 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(v144, v145, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v146 = RtlUIntAdd(4u, 4, &v1566);
                          LastError = v146;
                          if ( v146 >= 0 )
                            v147 = (int)v1566;
                          v1621 = v147;
                          if ( v146 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v147, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v148 = RtlUIntAdd(4u, 4, &v1566);
                          LastError = v148;
                          if ( v148 >= 0 )
                            v149 = (int)v1566;
                          v1621 = v149;
                          if ( v148 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v149, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v150 = RtlUIntAdd(4u, 4, &v1566);
                          LastError = v150;
                          if ( v150 >= 0 )
                            v151 = (int)v1566;
                          v1621 = v151;
                          if ( v150 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v151, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v152 = RtlUIntAdd(4u, 4, &v1566);
                          LastError = v152;
                          if ( v152 >= 0 )
                            v153 = (int)v1566;
                          v1621 = v153;
                          if ( v152 < 0 )
                          {
LABEL_231:
                            v154 = v1641;
                          }
                          else
                          {
                            LastError = RtlUIntAdd(dwBytes, v153, &dwBytes);
                            v154 = v1641;
                            if ( LastError >= 0 )
                              v154 = dwBytes;
                          }
                          LODWORD(v1566) = v154;
                          if ( LastError < 0 )
                            goto LABEL_69;
                          v155 = 0LL;
                          v1598 = 0LL;
                          v156 = 0;
                          v1694 = 0LL;
                          v1576 = 0LL;
                          v157 = 0;
                          v1574 = 0;
                          v1601 = 0LL;
                          v1613 = 0;
                          v1570 = 0LL;
                          v1572 = 0LL;
                          v1622 = 0;
                          v1756 = __rdtsc();
                          v1620 = 8;
                          v158 = RtlUIntAdd(8u, SHIDWORD(v1577), &v1620);
                          if ( v158 >= 0 )
                          {
                            v159 = (v1620 + 7) & 0xFFFFFFF8;
                            if ( v159 >= v1620 )
                            {
                              v1620 = (v1620 + 7) & 0xFFFFFFF8;
                              v160 = v159;
                              v161 = GetProcessHeap();
                              v162 = HeapAlloc(v161, 8u, v160);
                              if ( v162 )
                              {
                                *v162 = v1577;
                                k = (SIZE_T)v162;
                                v158 = RtlULongLongAdd((unsigned __int64)v162, 4LL, &k);
                                if ( v158 >= 0 )
                                {
                                  v164 = k;
                                  *(_DWORD *)k = HIDWORD(v1577);
                                  v158 = RtlULongLongAdd(v164, v163, &k);
                                  if ( v158 >= 0 )
                                  {
                                    *(_QWORD *)((char *)v162 + v1620 - 8) = v1756;
                                    memcpy_0((void *)k, lpMem, HIDWORD(v1577));
                                    v156 = v1620;
                                    v1598 = v162;
                                    v162 = 0LL;
                                  }
                                }
                                if ( v162 )
                                {
                                  v165 = GetProcessHeap();
                                  HeapFree(v165, 0, v162);
                                }
                                v155 = (unsigned __int8 *)v1598;
                              }
                              else
                              {
                                v158 = -1073741801;
                                v155 = 0LL;
                              }
                            }
                            else
                            {
                              v158 = -1073741675;
                            }
                          }
                          LastError = v158 | 0x10000000;
                          if ( LastError >= 0 )
                          {
                            v1770 = 0LL;
                            v166 = 0LL;
                            v1771 = 0LL;
                            v1772 = 0LL;
                            v1773 = 0LL;
                            v1728 = 0LL;
                            v1769 = 0LL;
                            pcchLength = 0LL;
                            if ( v155 )
                            {
                              v168 = v156;
                              if ( v156
                                && (k = v156 + 8LL, v169 = DirectUI::HAlloc((DirectUI *)k), v1602 = v169, v170 = 0, v169) )
                              {
                                for ( i = 0LL; i < v156; ++i )
                                  v170 ^= v155[i];
                                v172 = v155;
                                LODWORD(dwBytes) = 0;
                                v173 = -1;
                                LODWORD(v1575) = 0;
                                v174 = v169;
                                v1585 = -1;
                                v175 = 0;
                                v1597 = 0;
                                v176 = v168 & 7;
                                if ( (v168 & 7) != 0 )
                                {
                                  LODWORD(v1575) = 0;
                                  v177 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v178 = 0;
                                  v179 = 56;
                                  do
                                  {
                                    v180 = *v172;
                                    if ( v178 >= 4 )
                                      v177 |= v180 << v179;
                                    else
                                      v157 |= v180 << (v179 - 32);
                                    ++v178;
                                    v179 -= 8;
                                    ++v172;
                                  }
                                  while ( v178 < v176 );
                                  LODWORD(v1575) = v157;
                                  LODWORD(dwBytes) = v177;
                                  v181 = v177 ^ 0x42F6B18D;
                                  v175 = v157 ^ 0xB17A307A;
                                  v1585 = v181;
                                  v1597 = v157 ^ 0xB17A307A;
                                  v182 = 0;
                                  if ( (v168 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v182 >= 4 )
                                      {
                                        v181 = __ROL4__(v181, 8);
                                        *v174 = v181;
                                      }
                                      else
                                      {
                                        v175 = __ROL4__(v175, 8);
                                        *v174 = v175;
                                      }
                                      ++v182;
                                      ++v174;
                                    }
                                    while ( v182 < v176 );
                                    v175 = v1597;
                                    v181 = v1585;
                                  }
                                  v183 = v176 - 4;
                                  if ( v183 <= 0 )
                                  {
                                    v173 = 0;
                                    v1585 = 0;
                                    if ( v183 < 0 )
                                    {
                                      v175 = v175 >> (-8 * v183) << (-8 * v183);
                                      v1597 = v175;
                                    }
                                  }
                                  else
                                  {
                                    v173 = v181 >> (8 * (4 - v183)) << (8 * (4 - v183));
                                    v1585 = v173;
                                  }
                                }
                                v184 = v168 >> 3;
                                if ( v168 >> 3 )
                                {
                                  v185 = dwBytes;
                                  v186 = v172 + 2;
                                  v187 = v1575;
                                  v188 = v174 + 7;
                                  do
                                  {
                                    v189 = *(v186 - 1) | (*(v186 - 2) << 8);
                                    v190 = v186[2] << 8;
                                    v191 = *v186;
                                    v186 += 8;
                                    v192 = *(v186 - 7) | ((v191 | (v189 << 8)) << 8);
                                    v193 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v190) << 8)) << 8);
                                    v194 = v193 ^ v173;
                                    v195 = v192 ^ v175 ^ (v194 - 19032) ^ 0xC81ECB17;
                                    v196 = (__ROR4__(v195, 7) + 45493 * __ROR4__(v192 ^ v175 ^ (v194 - 19032), 15)) ^ v194;
                                    v197 = (51991 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
                                    v198 = (__ROL4__(v197, 5) + 51230 * __ROL4__(v197 ^ 0xCB17, 4)) ^ v196;
                                    v199 = (-937506025 - (v198 ^ 0xB1B54A58)) ^ v197;
                                    v200 = (45493 * v199 - (v199 >> 6) - 865822776) ^ v198;
                                    v201 = (19032 * (__ROR4__(v200, 15) ^ 0xCB17)) ^ v199;
                                    v202 = (51991 * (__ROR4__(~v201, 3) + 51230)) ^ v200;
                                    v203 = (v202 + 937486993) ^ v201;
                                    v204 = (45493 * (v203 ^ 0xC81E)) ^ __ROR4__(v203, 10) ^ v202;
                                    v205 = __ROR4__(v204, 3) ^ (51991 * __ROL4__(v204 ^ 0x4A58, 6)) ^ v203;
                                    v206 = (19032 * (__ROR4__(v205, 15) - 51230)) ^ v204;
                                    v207 = (v206 >> 15) ^ (19032 * __ROL4__(v206 - 51991, 3)) ^ (v206 >> 1) ^ (19032 * (v206 ^ 0xC81E)) ^ v205;
                                    v208 = (45493 * v207 - (v207 >> 13) + 1929740733) ^ v206;
                                    v209 = __ROR4__(v208, 11) ^ (51991 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
                                    v210 = (v209 + 1313467786) ^ v208;
                                    v211 = (19032 * (v210 ^ 0xB1B5) - __ROR4__(v210, 7)) ^ v209;
                                    v212 = (45493 * __ROL4__(v211 ^ 0xC81E, 4) - __ROR4__(v211, 16)) ^ v210;
                                    v213 = (__ROR4__(v212, 4) + 51991 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
                                    v214 = __ROR4__(v213, 9) ^ (51230 * __ROR4__(v213 + 1313519016, 4)) ^ v212;
                                    v215 = (19032 * __ROL4__(v214 ^ 0xC81ECB17, 8) - __ROL4__(v214, 2)) ^ v213;
                                    v216 = (45493 * __ROR4__(-937506025 - v215, 11) - __ROR4__(v215, 12)) ^ v214;
                                    v217 = (v216 >> 8) ^ (51991 * (v216 ^ 0xB1B5)) ^ v215;
                                    v1597 = v187 ^ v217;
                                    v187 = v192;
                                    v218 = v216 ^ v185 ^ v217 ^ 0x79AB814F;
                                    v185 = v193;
                                    v1585 = v218;
                                    *(v188 - 4) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *v188 = v1585;
                                    v188 += 8;
                                    v1585 = __ROR4__(v1585, 8);
                                    *(v188 - 13) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *(v188 - 9) = v1585;
                                    v1585 = __ROR4__(v1585, 8);
                                    *(v188 - 14) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *(v188 - 10) = v1585;
                                    v1585 = __ROR4__(v1585, 8);
                                    *(v188 - 15) = v1597;
                                    *(v188 - 11) = v1585;
                                    v175 = __ROR4__(v1597, 8);
                                    v173 = __ROR4__(v1585, 8);
                                    v1597 = v175;
                                    v1585 = v173;
                                    --v184;
                                  }
                                  while ( v184 );
                                  v4 = v1851;
                                  v17 = -2147024882;
                                  v166 = (_QWORD *)pcchLength;
                                }
                                v219 = v1602;
                                *(_QWORD *)((char *)v1602 + v168) = v170;
                                v220 = k;
                                v1769 = k;
                                v1728 = v219;
                                v1770 = &qword_1805EF7A8;
                                v1771 = 8LL;
                                v1773 = 160LL;
                                v1772 = xmmword_1805EF700;
                                v221 = GetProcessHeap();
                                v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                if ( v222 )
                                {
                                  *(_DWORD *)v222 = v220;
                                  v223 = GetProcessHeap();
                                  v224 = HeapAlloc(v223, 8u, v220);
                                  if ( !v224 )
                                    goto LABEL_274;
                                  v222[1] = v224;
                                  memcpy_0(v224, v219, v220);
                                  *((_DWORD *)v222 + 4) = 160;
                                  v225 = GetProcessHeap();
                                  v226 = HeapAlloc(v225, 8u, 0xA0uLL);
                                  if ( !v226 )
                                    goto LABEL_274;
                                  v222[3] = v226;
                                  *v226 = xmmword_1805EF700[0];
                                  v226[1] = xmmword_1805EF700[1];
                                  v226[2] = xmmword_1805EF700[2];
                                  v226[3] = xmmword_1805EF700[3];
                                  v226[4] = xmmword_1805EF700[4];
                                  v226[5] = xmmword_1805EF700[5];
                                  v226[6] = xmmword_1805EF700[6];
                                  v226[7] = xmmword_1805EF700[7];
                                  v226[8] = xmmword_1805EF700[8];
                                  v226[9] = xmmword_1805EF700[9];
                                  *((_DWORD *)v222 + 8) = 8;
                                  v227 = GetProcessHeap();
                                  v228 = HeapAlloc(v227, 8u, 8uLL);
                                  if ( v228 )
                                  {
                                    v222[5] = v228;
                                    v166 = v222;
                                    *v228 = qword_1805EF7A8;
                                    v167 = 0;
                                    v222 = 0LL;
                                  }
                                  else
                                  {
LABEL_274:
                                    v167 = -1073741801;
                                  }
                                  if ( v222 )
                                  {
                                    v229 = (void *)v222[1];
                                    if ( v229 )
                                    {
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, v229);
                                      v222[1] = 0LL;
                                    }
                                    v231 = (void *)v222[3];
                                    if ( v231 )
                                    {
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, v231);
                                      v222[3] = 0LL;
                                    }
                                    v233 = (void *)v222[5];
                                    if ( v233 )
                                    {
                                      v234 = GetProcessHeap();
                                      HeapFree(v234, 0, v233);
                                      v222[5] = 0LL;
                                    }
                                    v235 = GetProcessHeap();
                                    HeapFree(v235, 0, v222);
                                  }
                                }
                                else
                                {
                                  v167 = -1073741801;
                                }
                                v157 = v1574;
                                if ( v167 >= 0 )
                                {
                                  v1694 = v166;
                                  v166 = 0LL;
                                }
                              }
                              else
                              {
                                v167 = -1073741823;
                              }
                              v236 = v1728;
                              if ( v1728 )
                              {
                                v237 = GetProcessHeap();
                                HeapFree(v237, 0, v236);
                                v1728 = 0LL;
                              }
                              if ( v166 )
                              {
                                v238 = (void *)v166[1];
                                if ( v238 )
                                {
                                  v239 = GetProcessHeap();
                                  HeapFree(v239, 0, v238);
                                  v166[1] = 0LL;
                                }
                                v240 = (void *)v166[3];
                                if ( v240 )
                                {
                                  v241 = GetProcessHeap();
                                  HeapFree(v241, 0, v240);
                                  v166[3] = 0LL;
                                }
                                v242 = (void *)v166[5];
                                if ( v242 )
                                {
                                  v243 = GetProcessHeap();
                                  HeapFree(v243, 0, v242);
                                  v166[5] = 0LL;
                                }
                                v244 = GetProcessHeap();
                                HeapFree(v244, 0, v166);
                              }
                            }
                            else
                            {
                              v167 = -1073741811;
                            }
                            LastError = v167 | 0x10000000;
                            if ( LastError >= 0 )
                            {
                              v245 = (const void **)v1694;
                              LODWORD(dwBytes) = 4;
                              v246 = RtlUIntAdd(4u, *(_DWORD *)v1694, &dwBytes);
                              if ( v246 < 0
                                || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0)
                                || (v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 4), &dwBytes), v246 < 0)
                                || (v246 = RtlUIntAdd(dwBytes, 4, &dwBytes), v246 < 0) )
                              {
                                v247 = v1640;
                              }
                              else
                              {
                                v246 = RtlUIntAdd(dwBytes, *((_DWORD *)v245 + 8), &dwBytes);
                                v247 = v1640;
                                if ( v246 >= 0 )
                                  v247 = dwBytes;
                                v1640 = v247;
                              }
                              if ( v246 >= 0 )
                              {
                                v248 = v247;
                                v249 = GetProcessHeap();
                                v250 = HeapAlloc(v249, 8u, v248);
                                if ( v250 )
                                {
                                  *v250 = *(_DWORD *)v245;
                                  v1571 = v250;
                                  v246 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v1571);
                                  if ( v246 >= 0 )
                                  {
                                    memcpy_0(v1571, v245[1], *(unsigned int *)v245);
                                    v246 = RtlULongLongAdd((unsigned __int64)v1571, *(unsigned int *)v245, &v1571);
                                    if ( v246 >= 0 )
                                    {
                                      v251 = v1571;
                                      *(_DWORD *)v1571 = *((_DWORD *)v245 + 4);
                                      v246 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v1571);
                                      if ( v246 >= 0 )
                                      {
                                        memcpy_0(v1571, v245[3], *((unsigned int *)v245 + 4));
                                        v246 = RtlULongLongAdd(
                                                 (unsigned __int64)v1571,
                                                 *((unsigned int *)v245 + 4),
                                                 &v1571);
                                        if ( v246 >= 0 )
                                        {
                                          v252 = v1571;
                                          *(_DWORD *)v1571 = *((_DWORD *)v245 + 8);
                                          v246 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v1571);
                                          if ( v246 >= 0 )
                                          {
                                            memcpy_0(v1571, v245[5], *((unsigned int *)v245 + 8));
                                            v246 = RtlULongLongAdd(
                                                     (unsigned __int64)v1571,
                                                     *((unsigned int *)v245 + 8),
                                                     &v1571);
                                            if ( v246 >= 0 )
                                            {
                                              v157 = v1640;
                                              v1576 = (size_t)v250;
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
                                  v246 = -1073741801;
                                }
                              }
                              LastError = v246 | 0x10000000;
                              if ( LastError >= 0 )
                              {
                                v1764 = 0LL;
                                v1704 = 0;
                                v1775 = 0LL;
                                v1710 = 0;
                                v1639 = 8;
                                v254 = RtlUIntAdd(8u, (int)v1566, &v1639);
                                LastError = v254 | 0x10000000;
                                if ( v254 >= 0 )
                                {
                                  v256 = (v1639 + 7) & 0xFFFFFFF8;
                                  if ( v256 >= v1639 )
                                  {
                                    v1685 = (v1639 + 7) & 0xFFFFFFF8;
                                    v257 = RtlUIntAdd(v256, v255, &v1685);
                                    v258 = v1686;
                                    LastError = v257;
                                    if ( v257 >= 0 )
                                      v258 = v1685;
                                    v1686 = v258;
                                  }
                                  else
                                  {
                                    LastError = -1073741675;
                                  }
                                  if ( LastError < 0 )
                                    goto LABEL_534;
                                  if ( lpMem && (unsigned int)v1577 > 1 )
                                  {
                                    v259 = (unsigned int *)lpMem;
                                    k = (SIZE_T)lpMem;
                                    while ( 1 )
                                    {
                                      v260 = *v259;
                                      LastError = RtlULongLongAdd((unsigned __int64)v259, 4LL, &k);
                                      if ( LastError < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(k, v260, &k);
                                      if ( LastError < 0 )
                                        break;
                                      v259 = (unsigned int *)k;
                                      if ( v261 != -1 )
                                      {
                                        LastError = RtlULongLongAdd(k, 4LL, &k);
                                        if ( LastError >= 0 )
                                        {
                                          v263 = k;
                                          v1704 = v262;
                                          if ( !v262 )
                                            v263 = 0LL;
                                          v1764 = v263;
                                          if ( (unsigned int)v1577 > 2 )
                                          {
                                            v264 = (unsigned int *)lpMem;
                                            k = (SIZE_T)lpMem;
                                            while ( 1 )
                                            {
                                              v265 = *v264;
                                              LastError = RtlULongLongAdd((unsigned __int64)v264, 4LL, &k);
                                              if ( LastError < 0 )
                                                break;
                                              LastError = RtlULongLongAdd(k, v265, &k);
                                              if ( LastError < 0 )
                                                break;
                                              v264 = (unsigned int *)k;
                                              if ( (unsigned int)(v266 + 1) >= 2 )
                                              {
                                                LastError = RtlULongLongAdd(k, 4LL, &k);
                                                if ( LastError >= 0 )
                                                {
                                                  v269 = k;
                                                  v270 = v268;
                                                  v1710 = v268;
                                                  if ( !v268 )
                                                    v269 = 0LL;
                                                  v1775 = v269;
                                                  LODWORD(dwBytes) = 4;
                                                  LastError = RtlUIntAdd(4u, v267, &dwBytes);
                                                  if ( LastError < 0
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, v271, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                                                  {
                                                    v272 = v1687;
                                                  }
                                                  else
                                                  {
                                                    LastError = RtlUIntAdd(dwBytes, v270, &dwBytes);
                                                    v272 = v1687;
                                                    if ( LastError >= 0 )
                                                      v272 = dwBytes;
                                                    v1687 = v272;
                                                  }
                                                  if ( LastError >= 0 )
                                                  {
                                                    if ( v272 > 0x400000 )
                                                    {
                                                      LastError = -2147418113;
                                                      goto LABEL_534;
                                                    }
                                                    v1613 = v272;
                                                  }
                                                }
                                                goto LABEL_359;
                                              }
                                            }
                                          }
                                          else
                                          {
                                            LastError = -1073741811;
                                          }
                                        }
                                        break;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    LastError = -1073741811;
                                  }
                                }
LABEL_359:
                                if ( LastError >= 0 )
                                {
                                  v273 = v1613;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  if ( v275 )
                                  {
                                    v276 = v275;
                                    v1601 = v275;
                                    LastError = 0x10000000;
                                  }
                                  else
                                  {
                                    LastError = -805306345;
                                    v276 = 0LL;
                                  }
                                  if ( LastError >= 0 )
                                  {
                                    if ( !v1576 || !v276 )
                                    {
                                      LastError = -2147024809;
                                      goto LABEL_534;
                                    }
                                    v1830[0] = v1576;
                                    v1832 = v1613;
                                    v1831 = v157;
                                    v1830[1] = v276;
                                    v1833 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1830);
                                      v278 = v1613;
                                      LastError = v280 | 0x10000000;
                                      if ( v280 >= 0 )
                                        v278 = v1832;
                                      v1613 = v278;
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v277 = LastError < 0;
                                      if ( LastError > 0 )
                                      {
                                        LastError = (unsigned __int16)LastError | 0x80070000;
                                        v277 = LastError < 0;
                                      }
                                      if ( !v277 )
                                        LastError = -2147467259;
                                      v278 = v1613;
                                    }
                                    if ( LastError == -805306333 )
                                    {
                                      LastError = -2147024774;
                                      goto LABEL_534;
                                    }
                                    if ( LastError >= 0 )
                                    {
                                      v1602 = 0LL;
                                      if ( v278 < 4 )
                                      {
                                        v281 = -1073741762;
                                        v282 = 0LL;
                                        goto LABEL_457;
                                      }
                                      v283 = (unsigned int)*v276;
                                      LODWORD(v1566) = *v276;
                                      v284 = -1LL;
                                      if ( v276 + 1 >= v276 )
                                        v284 = (unsigned __int64)(v276 + 1);
                                      v281 = v276 + 1 < v276 ? 0xC0000095 : 0;
                                      if ( v276 + 1 < v276 )
                                        goto LABEL_456;
                                      if ( v278 - 4 < (unsigned int)v283 )
                                        goto LABEL_386;
                                      v285 = -1LL;
                                      pcchLength = v283;
                                      if ( v284 + v283 >= v284 )
                                        v285 = v284 + v283;
                                      v281 = v284 + v283 < v284 ? 0xC0000095 : 0;
                                      if ( v284 + v283 < v284 )
                                        goto LABEL_456;
                                      v286 = -1;
                                      if ( (unsigned int)(v283 + 4) >= 4 )
                                        v286 = v283 + 4;
                                      v281 = (unsigned int)v283 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                      if ( (unsigned int)(v283 + 4) < 4 )
                                        goto LABEL_456;
                                      if ( v278 - v286 < 4 )
                                        goto LABEL_386;
                                      v287 = *(_DWORD *)v285;
                                      v1574 = *(_DWORD *)v285;
                                      v288 = -1LL;
                                      if ( v285 + 4 >= v285 )
                                        v288 = v285 + 4;
                                      v281 = v285 + 4 < v285 ? 0xC0000095 : 0;
                                      if ( v285 + 4 < v285 )
                                        goto LABEL_456;
                                      v289 = v286 + 4;
                                      v290 = -1;
                                      if ( v286 + 4 >= v286 )
                                        v290 = v286 + 4;
                                      v281 = v289 < v286 ? 0xC0000095 : 0;
                                      if ( v289 < v286 )
                                        goto LABEL_456;
                                      if ( v278 - v290 < v287 )
                                        goto LABEL_386;
                                      v291 = -1LL;
                                      k = v287;
                                      v292 = v288 + v287;
                                      if ( v292 >= v288 )
                                        v291 = v288 + v287;
                                      v281 = v292 < v288 ? 0xC0000095 : 0;
                                      if ( v292 < v288 )
                                        goto LABEL_456;
                                      v293 = v287 + v290;
                                      v294 = -1;
                                      if ( v287 + v290 >= v290 )
                                        v294 = v287 + v290;
                                      v281 = v293 < v290 ? 0xC0000095 : 0;
                                      if ( v293 < v290 )
                                        goto LABEL_456;
                                      if ( v278 - v294 < 4 )
                                        goto LABEL_386;
                                      v295 = *(unsigned int *)v291;
                                      v296 = -1LL;
                                      if ( v291 + 4 >= v291 )
                                        v296 = v291 + 4;
                                      v1571 = (void *)v296;
                                      v281 = v291 + 4 < v291 ? 0xC0000095 : 0;
                                      if ( v291 + 4 < v291 )
                                        goto LABEL_456;
                                      v297 = v294 + 4;
                                      v298 = -1;
                                      if ( v294 + 4 >= v294 )
                                        v298 = v294 + 4;
                                      v281 = v297 < v294 ? 0xC0000095 : 0;
                                      if ( v297 < v294 )
                                        goto LABEL_456;
                                      if ( v278 - v298 < (unsigned int)v295 )
                                        goto LABEL_386;
                                      v299 = v298 + v295;
                                      v300 = -1;
                                      if ( v298 + (unsigned int)v295 >= v298 )
                                        v300 = v298 + v295;
                                      v281 = v299 < v298 ? 0xC0000095 : 0;
                                      if ( v299 < v298 )
                                        goto LABEL_456;
                                      if ( v278 != v300 || (unsigned int)v283 + v287 + (_DWORD)v295 + 12LL != v278 )
                                      {
LABEL_386:
                                        v281 = -1073741762;
                                        goto LABEL_456;
                                      }
                                      v301 = GetProcessHeap();
                                      v302 = HeapAlloc(v301, 8u, 0x30uLL);
                                      if ( !v302 )
                                      {
                                        v281 = -1073741801;
LABEL_444:
                                        v282 = v1570;
                                        if ( v281 >= 0 )
                                          v282 = v1602;
                                        v1570 = v282;
                                        v319 = 0LL;
                                        if ( v281 < 0 )
                                          v319 = v1602;
                                        if ( !v319 )
                                        {
LABEL_457:
                                          LastError = v281 | 0x10000000;
                                          if ( LastError < 0 )
                                            goto LABEL_534;
                                          v1667 = 0LL;
                                          v327 = 0LL;
                                          v1757 = 0LL;
                                          if ( !v282
                                            || (v328 = (unsigned __int8 *)*((_QWORD *)v282 + 1), (v1602 = v328) == 0LL)
                                            || !*v282 )
                                          {
                                            LastError = -805306355;
                                            goto LABEL_499;
                                          }
                                          v329 = (unsigned int)*v282;
                                          LODWORD(v1566) = 0;
                                          if ( !v329 )
                                            goto LABEL_496;
                                          v330 = (DirectUI *)(v329 - 8);
                                          v331 = (DirectUI *)DirectUI::HAlloc(v330);
                                          pcchLength = (size_t)v331;
                                          v332 = 0;
                                          if ( !v331 )
                                          {
                                            v327 = v1667;
                                            goto LABEL_496;
                                          }
                                          v1573 = 0;
                                          v333 = v328;
                                          v334 = v331;
                                          v335 = (unsigned __int8)v330 & 7;
                                          if ( ((unsigned __int8)v330 & 7) != 0 )
                                          {
                                            v1581 = -1;
                                            v1589 = 0;
                                            v336 = 0;
                                            LODWORD(v1575) = 0;
                                            v337 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v338 = 0;
                                            v339 = 56;
                                            do
                                            {
                                              v340 = *v333;
                                              if ( v338 >= 4 )
                                                v336 |= v340 << v339;
                                              else
                                                v337 |= v340 << (v339 - 32);
                                              ++v338;
                                              v339 -= 8;
                                              ++v333;
                                            }
                                            while ( v338 < v335 );
                                            LODWORD(dwBytes) = v337;
                                            LODWORD(v1575) = v336;
                                            v341 = v337 ^ 0x92F65A5;
                                            v342 = v336 ^ 0x699A899C;
                                            v1589 = v341;
                                            v1581 = v336 ^ 0x699A899C;
                                            v343 = 0;
                                            if ( ((unsigned __int8)v330 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v343 >= 4 )
                                                {
                                                  v342 = __ROL4__(v342, 8);
                                                  *(_BYTE *)v334 = v342;
                                                }
                                                else
                                                {
                                                  v341 = __ROL4__(v341, 8);
                                                  *(_BYTE *)v334 = v341;
                                                }
                                                ++v343;
                                                v334 = (DirectUI *)((char *)v334 + 1);
                                              }
                                              while ( v343 < v335 );
                                              v341 = v1589;
                                              v342 = v1581;
                                            }
                                            v344 = v335 - 4;
                                            if ( v344 <= 0 )
                                            {
                                              v345 = 0LL;
                                              v1581 = 0;
                                              if ( v344 < 0 )
                                              {
                                                v341 = v341 >> (-8 * v344) << (-8 * v344);
                                                v1589 = v341;
                                              }
LABEL_482:
                                              v346 = (unsigned __int64)v330 >> 3;
                                              if ( (unsigned __int64)v330 >> 3 )
                                              {
                                                v347 = v1575;
                                                v348 = (char *)v334 + 7;
                                                v349 = dwBytes;
                                                v350 = v333 + 2;
                                                do
                                                {
                                                  v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                                                  v352 = v350[2] << 8;
                                                  v353 = *v350;
                                                  v350 += 8;
                                                  v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                                                  v355 = v354 ^ v341;
                                                  v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                                                  v357 = v355 ^ v345 ^ v356 ^ 0xAC987321;
                                                  v358 = (__ROL4__(v357, 10) + 4991 * __ROL4__(v357 + 1419157410, 5)) ^ v355;
                                                  v359 = (43881 * __ROR4__(v358 + 133239679, 9) - __ROL4__(v358, 2)) ^ v357;
                                                  v360 = (24670 * v359 - (v359 >> 13) - 123127970) ^ v358;
                                                  v361 = (2033 * __ROL4__(v360 ^ 0xAB69, 6) - __ROL4__(v360, 2)) ^ v359;
                                                  v362 = (133239679 - (v361 ^ 0xAB69605E)) ^ v360;
                                                  v363 = (43881 * (v362 ^ 0x137F)) ^ __ROR4__(v362, 6) ^ v361;
                                                  v364 = (__ROL4__(v363, 2) + 24670 * __ROR4__(v363 + 133239679, 15)) ^ v362;
                                                  v365 = (2033 * __ROR4__(v364 + 1419157410, 14) - __ROL4__(v364, 8)) ^ v363;
                                                  v366 = __ROR4__(v365, 10) ^ (4991 * __ROR4__(v365 ^ 0xAB69605E, 12)) ^ v364;
                                                  v367 = (v366 >> 10) ^ (43881 * (v366 ^ 0x7F1)) ^ v365;
                                                  v368 = (2033 * (__ROR4__(~v367, 5) + 24670)) ^ v366;
                                                  v369 = v367 ^ (v368 - 2033) ^ 0xAB69605E;
                                                  v370 = ((v369 >> 2)
                                                        + 4991 * __ROL4__(v367 ^ (v368 - 2033) ^ 0xAB6967AF, 2)) ^ v368;
                                                  v371 = (__ROL4__(v370, 7) + 43881 * __ROR4__(v370 - 133239679, 6)) ^ v369;
                                                  v372 = (24670 * (v371 ^ 0x137F) + __ROR4__(v371, 9)) ^ v370;
                                                  v373 = (__ROL4__(v372, 7) + 2033 * __ROL4__(v372 ^ 0xAB69, 5)) ^ v371;
                                                  v374 = v372 ^ v373 ^ 0xAC987321;
                                                  v375 = (4991 * (__ROR4__(v374, 3) - 43881)) ^ v373;
                                                  v376 = (24670 * __ROR4__(v375 - 133239679, 1) - __ROR4__(v375, 6)) ^ v374;
                                                  v377 = (__ROL4__(v376, 14) + 2033 * __ROL4__(v376 - 1419157410, 3)) ^ v375;
                                                  v378 = (4991 * __ROL4__(v377 - 1419157410, 15) - __ROR4__(v377, 14)) ^ v376;
                                                  v379 = (v378 >> 3) ^ (43881 * (v378 ^ 0x605E)) ^ v377;
                                                  v1581 = v347 ^ v379;
                                                  v347 = v356;
                                                  v380 = v349 ^ __ROL4__(v379, 2) ^ (24670
                                                                                   * __ROL4__(v379 ^ 0x7F1137F, 4));
                                                  v349 = v354;
                                                  v1589 = v380 ^ v378;
                                                  *(v348 - 4) = v380 ^ v378;
                                                  v1589 = __ROR4__(v1589, 8);
                                                  *v348 = v1581;
                                                  v1581 = __ROR4__(v1581, 8);
                                                  *(v348 - 5) = v1589;
                                                  v1589 = __ROR4__(v1589, 8);
                                                  *(v348 - 1) = v1581;
                                                  v1581 = __ROR4__(v1581, 8);
                                                  *(v348 - 6) = v1589;
                                                  v1589 = __ROR4__(v1589, 8);
                                                  *(v348 - 2) = v1581;
                                                  v1581 = __ROR4__(v1581, 8);
                                                  *(v348 - 7) = v1589;
                                                  *(v348 - 3) = v1581;
                                                  v348 += 8;
                                                  v341 = __ROR4__(v1589, 8);
                                                  v345 = (unsigned int)__ROR4__(v1581, 8);
                                                  v1589 = v341;
                                                  v1581 = v345;
                                                  --v346;
                                                }
                                                while ( v346 );
                                                v332 = v1573;
                                                v17 = -2147024882;
                                                v4 = v1851;
                                                v331 = (DirectUI *)pcchLength;
                                              }
                                              v381 = 0LL;
                                              if ( v330 )
                                              {
                                                do
                                                  v332 ^= *((_BYTE *)v331 + v381++);
                                                while ( v381 < (unsigned __int64)v330 );
                                              }
                                              if ( v332 == *(_QWORD *)((char *)v1602 + (_QWORD)v330) )
                                              {
                                                v382 = (int)v1566;
                                                v327 = v331;
                                                v1667 = v331;
                                                v331 = 0LL;
                                                v1757 = v330;
                                              }
                                              else
                                              {
                                                v327 = v1667;
                                                v382 = -1073425151;
                                              }
                                              if ( v331 )
                                              {
                                                DirectUI::HFree(v331, (void *)v345);
                                                v327 = v1667;
                                              }
                                              if ( v382 >= 0 )
                                              {
                                                v1572 = (SIZE_T)v327;
                                                LastError = 0x10000000;
                                                v327 = 0LL;
                                                v1667 = 0LL;
                                                v1622 = (unsigned int)v1757;
                                                goto LABEL_497;
                                              }
LABEL_496:
                                              LastError = -805306367;
LABEL_497:
                                              if ( v327 )
                                              {
                                                v383 = GetProcessHeap();
                                                HeapFree(v383, 0, v327);
                                                v1667 = 0LL;
                                              }
LABEL_499:
                                              if ( LastError < 0 )
                                                goto LABEL_534;
                                              LODWORD(dwBytes) = 0;
                                              k = v1572;
                                              if ( v1622 >= 4 )
                                              {
                                                v1574 = *(_DWORD *)v1572;
                                                v385 = RtlULongLongAdd(v1572, 4LL, &k);
                                                if ( v385 < 0 )
                                                  goto LABEL_533;
                                                v385 = RtlUIntAdd(0, v384, &dwBytes);
                                                if ( v385 < 0 )
                                                  goto LABEL_533;
                                                if ( v1622 - (unsigned int)dwBytes >= v387 )
                                                {
                                                  v388 = *(unsigned int *)k;
                                                  v385 = RtlULongLongAdd(k, v386, &k);
                                                  if ( v385 < 0 )
                                                    goto LABEL_533;
                                                  v385 = RtlUIntAdd(dwBytes, v389, &dwBytes);
                                                  if ( v385 < 0 )
                                                    goto LABEL_533;
                                                  if ( v1622 - (unsigned int)dwBytes >= (unsigned int)v388 )
                                                  {
                                                    v385 = RtlUIntAdd(dwBytes, v388, &dwBytes);
                                                    if ( v385 < 0 )
                                                      goto LABEL_533;
                                                    v391 = (const void *)k;
                                                    if ( v390 + (unsigned __int64)v1622 >= k + v388
                                                      && v1622 + v390 - k - v388 < 8 )
                                                    {
                                                      LODWORD(v1575) = 0;
                                                      v392 = 0LL;
                                                      v385 = 0;
                                                      if ( !k )
                                                        goto LABEL_522;
                                                      v385 = RtlULongLongAdd(k, (unsigned int)v388, &pcchLength);
                                                      if ( v385 >= 0 )
                                                      {
                                                        v394 = pcchLength;
                                                        if ( (unsigned __int64)v391 < pcchLength )
                                                        {
                                                          do
                                                          {
                                                            v385 = RtlULongLongAdd(
                                                                     (unsigned __int64)v393,
                                                                     4LL,
                                                                     &pcchLength);
                                                            if ( v385 < 0 )
                                                              goto LABEL_533;
                                                            if ( pcchLength > v396 )
                                                              goto LABEL_525;
                                                            v397 = RtlUIntAdd(4u, *v395, &v1566);
                                                            v385 = v397;
                                                            if ( v397 >= 0 )
                                                              v399 = (unsigned int)v1566;
                                                            v1711 = v399;
                                                            if ( v397 < 0 )
                                                              goto LABEL_533;
                                                            v385 = RtlULongLongAdd(v398, v399, &v1602);
                                                            if ( v385 < 0 )
                                                              goto LABEL_533;
                                                            v393 = v1602;
                                                            if ( (unsigned __int64)v1602 > v394 )
                                                              goto LABEL_525;
                                                            LODWORD(v1575) = v1575 + 1;
                                                          }
                                                          while ( (unsigned __int64)v1602 < v394 );
                                                        }
                                                        if ( v393 == (void *)v394 )
                                                        {
LABEL_522:
                                                          if ( (_DWORD)v388 )
                                                          {
                                                            v400 = GetProcessHeap();
                                                            v392 = HeapAlloc(v400, 8u, v388);
                                                            if ( !v392 )
                                                            {
                                                              v385 = -1073741801;
                                                              goto LABEL_530;
                                                            }
                                                            v385 = 0;
                                                          }
                                                          if ( v391 )
                                                            memcpy_0(v392, v391, v388);
                                                          v1628 = __PAIR64__(v388, v1575);
                                                          v1629 = v392;
LABEL_530:
                                                          if ( v385 < 0 || v1574 == (_DWORD)v1628 )
                                                            goto LABEL_533;
                                                          goto LABEL_532;
                                                        }
LABEL_525:
                                                        v385 = -1073741811;
                                                      }
LABEL_533:
                                                      LastError = v385 | 0x10000000;
                                                      goto LABEL_534;
                                                    }
                                                  }
                                                }
                                              }
LABEL_532:
                                              v385 = -1073741762;
                                              goto LABEL_533;
                                            }
                                            v345 = v342 >> (8 * (4 - v344)) << (8 * (4 - v344));
                                          }
                                          else
                                          {
                                            LODWORD(v1575) = -1;
                                            v345 = 0LL;
                                            LODWORD(dwBytes) = 0;
                                            v341 = 0;
                                            v1589 = 0;
                                          }
                                          v1581 = v345;
                                          goto LABEL_482;
                                        }
                                        v320 = (void *)v319[1];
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
LABEL_456:
                                        v282 = v1570;
                                        goto LABEL_457;
                                      }
                                      if ( v284 )
                                      {
                                        *(_DWORD *)v302 = (_DWORD)v1566;
                                        v303 = GetProcessHeap();
                                        v304 = pcchLength;
                                        v305 = HeapAlloc(v303, 8u, pcchLength);
                                        if ( !v305 )
                                        {
LABEL_424:
                                          v281 = -1073741801;
                                          goto LABEL_436;
                                        }
                                        v302[1] = v305;
                                        memcpy_0(v305, (const void *)v284, v304);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v302 = 0;
                                        v302[1] = 0LL;
                                      }
                                      if ( v288 )
                                      {
                                        *((_DWORD *)v302 + 4) = v1574;
                                        v306 = GetProcessHeap();
                                        v307 = k;
                                        v308 = HeapAlloc(v306, 8u, k);
                                        if ( !v308 )
                                          goto LABEL_424;
                                        v302[3] = v308;
                                        memcpy_0(v308, (const void *)v288, v307);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v302 + 4) = 0;
                                        v302[3] = 0LL;
                                      }
                                      v309 = v1571;
                                      if ( v1571 )
                                      {
                                        *((_DWORD *)v302 + 8) = v295;
                                        v310 = GetProcessHeap();
                                        v311 = HeapAlloc(v310, 8u, v295);
                                        if ( !v311 )
                                          goto LABEL_424;
                                        v302[5] = v311;
                                        memcpy_0(v311, v309, v295);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v302 + 8) = 0;
                                        v302[5] = 0LL;
                                      }
                                      v1602 = v302;
                                      v302 = 0LL;
                                      v281 = 0;
LABEL_436:
                                      if ( v302 )
                                      {
                                        v312 = (void *)v302[1];
                                        if ( v312 )
                                        {
                                          v313 = GetProcessHeap();
                                          HeapFree(v313, 0, v312);
                                          v302[1] = 0LL;
                                        }
                                        v314 = (void *)v302[3];
                                        if ( v314 )
                                        {
                                          v315 = GetProcessHeap();
                                          HeapFree(v315, 0, v314);
                                          v302[3] = 0LL;
                                        }
                                        v316 = (void *)v302[5];
                                        if ( v316 )
                                        {
                                          v317 = GetProcessHeap();
                                          HeapFree(v317, 0, v316);
                                          v302[5] = 0LL;
                                        }
                                        v318 = GetProcessHeap();
                                        HeapFree(v318, 0, v302);
                                      }
                                      goto LABEL_444;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_534:
                          v401 = v1598;
                          if ( v1598 )
                          {
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v401);
                          }
                          v403 = v1694;
                          if ( v1694 )
                          {
                            v404 = (void *)*((_QWORD *)v1694 + 1);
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
                            v1694 = 0LL;
                          }
                          v411 = (void *)v1576;
                          if ( v1576 )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v411);
                          }
                          v413 = v1601;
                          if ( v1601 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v413);
                          }
                          v415 = v1570;
                          if ( v1570 )
                          {
                            v416 = (void *)*((_QWORD *)v1570 + 1);
                            if ( v416 )
                            {
                              v417 = GetProcessHeap();
                              HeapFree(v417, 0, v416);
                              v415[1] = 0LL;
                            }
                            v418 = (void *)v415[3];
                            if ( v418 )
                            {
                              v419 = GetProcessHeap();
                              HeapFree(v419, 0, v418);
                              v415[3] = 0LL;
                            }
                            v420 = (void *)v415[5];
                            if ( v420 )
                            {
                              v421 = GetProcessHeap();
                              HeapFree(v421, 0, v420);
                              v415[5] = 0LL;
                            }
                            v422 = GetProcessHeap();
                            HeapFree(v422, 0, v415);
                          }
                          v423 = (void *)v1572;
                          if ( v1572 )
                          {
                            v424 = GetProcessHeap();
                            HeapFree(v424, 0, v423);
                          }
                          if ( LastError < 0 )
                            goto LABEL_643;
                          if ( (_DWORD)v1628 )
                          {
                            if ( v1629 )
                            {
                              v1602 = v1629;
                              LastError = RtlULongLongAdd((unsigned __int64)v1629, 4LL, &v1602);
                              if ( LastError < 0 )
                              {
                                v426 = v1712;
                                v427 = v1777;
                              }
                              else
                              {
                                v427 = (int *)v1602;
                                v1712 = v426;
                                if ( !v426 )
                                  v427 = 0LL;
                                v1777 = v427;
                              }
                              if ( LastError >= 0 )
                              {
                                if ( v426 != v425 )
                                  goto LABEL_642;
                                v1633 = *v427;
                              }
                            }
                            else
                            {
                              LastError = -1073741811;
                            }
                            if ( LastError < 0 )
                              goto LABEL_643;
                            LastError = v1633;
                            if ( v1633 == -805306333 )
                              LastError = -2147024774;
                            v1633 = LastError;
                            if ( LastError != -2147024774 && LastError < 0 )
                              goto LABEL_643;
                            if ( (_DWORD)v1628 == 6 )
                            {
                              if ( v1629 )
                              {
                                v428 = (unsigned __int64)v1629;
                                k = (SIZE_T)v1629;
                                do
                                {
                                  LastError = RtlULongLongAdd(v428, 4LL, &k);
                                  if ( LastError < 0 )
                                    goto LABEL_586;
                                  LastError = RtlULongLongAdd(k, v429, &k);
                                  if ( LastError < 0 )
                                    goto LABEL_586;
                                  v428 = k;
                                }
                                while ( v430 == -1 );
                                LastError = RtlULongLongAdd(k, 4LL, &k);
                                if ( LastError < 0 )
                                {
LABEL_586:
                                  v431 = v1713;
                                  v432 = v1778;
                                  goto LABEL_587;
                                }
                                v432 = (_QWORD *)k;
                                v1713 = v431;
                                if ( !v431 )
                                  v432 = 0LL;
                                v1778 = v432;
LABEL_587:
                                if ( LastError >= 0 )
                                {
                                  if ( v431 != 8 )
                                    goto LABEL_642;
                                  v1783 = *v432;
                                }
                              }
                              else
                              {
                                LastError = -1073741811;
                              }
                              if ( LastError < 0 )
                                goto LABEL_643;
                              if ( v1629 )
                              {
                                v433 = (unsigned __int64)v1629;
                                k = (SIZE_T)v1629;
                                do
                                {
                                  LastError = RtlULongLongAdd(v433, 4LL, &k);
                                  if ( LastError < 0 )
                                    goto LABEL_601;
                                  LastError = RtlULongLongAdd(k, v434, &k);
                                  if ( LastError < 0 )
                                    goto LABEL_601;
                                  v433 = k;
                                }
                                while ( (unsigned int)(v435 + 1) < 2 );
                                LastError = RtlULongLongAdd(k, 4LL, &k);
                                if ( LastError < 0 )
                                {
LABEL_601:
                                  v436 = v1719;
                                  v437 = v1779;
                                  goto LABEL_602;
                                }
                                v437 = (_DWORD *)k;
                                v1719 = v436;
                                if ( !v436 )
                                  v437 = 0LL;
                                v1779 = v437;
LABEL_602:
                                if ( LastError >= 0 )
                                {
                                  if ( v436 != 4 )
                                    goto LABEL_642;
                                  v1718 = *v437;
                                }
                              }
                              else
                              {
                                LastError = -1073741811;
                              }
                              if ( LastError < 0 )
                              {
LABEL_643:
                                v18 = v1568;
                                v15 = v1567;
                                goto LABEL_75;
                              }
                              if ( !v1629 )
                              {
                                LastError = -1073741811;
                                goto LABEL_643;
                              }
                              v438 = (unsigned __int64)v1629;
                              k = (SIZE_T)v1629;
                              do
                              {
                                LastError = RtlULongLongAdd(v438, 4LL, &k);
                                if ( LastError < 0 )
                                  goto LABEL_616;
                                LastError = RtlULongLongAdd(k, v439, &k);
                                if ( LastError < 0 )
                                  goto LABEL_616;
                                v438 = k;
                              }
                              while ( (unsigned int)(v440 + 1) < 3 );
                              LastError = RtlULongLongAdd(k, 4LL, &k);
                              if ( LastError < 0 )
                              {
LABEL_616:
                                v442 = v1780;
                                goto LABEL_617;
                              }
                              v442 = (const void *)k;
                              v1714 = v441;
                              if ( !v441 )
                                v442 = 0LL;
                              v1780 = v442;
LABEL_617:
                              if ( LastError < 0 )
                                goto LABEL_643;
                              v443 = (unsigned __int64)v1629;
                              k = (SIZE_T)v1629;
                              do
                              {
                                LastError = RtlULongLongAdd(v443, 4LL, &k);
                                if ( LastError < 0 )
                                  goto LABEL_626;
                                LastError = RtlULongLongAdd(k, v444, &k);
                                if ( LastError < 0 )
                                  goto LABEL_626;
                                v443 = k;
                              }
                              while ( (unsigned int)(v445 + 1) < 4 );
                              LastError = RtlULongLongAdd(k, 4LL, &k);
                              if ( LastError < 0 )
                              {
LABEL_626:
                                v446 = v1715;
                                v447 = v1781;
                                goto LABEL_627;
                              }
                              v447 = (_DWORD *)k;
                              v1715 = v446;
                              if ( !v446 )
                                v447 = 0LL;
                              v1781 = v447;
LABEL_627:
                              if ( LastError < 0 )
                              {
LABEL_630:
                                if ( LastError >= 0 )
                                {
                                  v448 = (unsigned int *)v1629;
                                  k = (SIZE_T)v1629;
                                  do
                                  {
                                    v449 = *v448;
                                    LastError = RtlULongLongAdd((unsigned __int64)v448, 4LL, &k);
                                    if ( LastError < 0 )
                                      goto LABEL_639;
                                    LastError = RtlULongLongAdd(k, v449, &k);
                                    if ( LastError < 0 )
                                      goto LABEL_639;
                                    v448 = (unsigned int *)k;
                                  }
                                  while ( (unsigned int)(v452 + 1) < 5 );
                                  LastError = RtlULongLongAdd(k, 4LL, &k);
                                  if ( LastError < 0 )
                                  {
LABEL_639:
                                    v453 = v1717;
                                    v454 = v1782;
                                    goto LABEL_640;
                                  }
                                  v454 = (_DWORD *)k;
                                  v1717 = v453;
                                  if ( !v453 )
                                    v454 = 0LL;
                                  v1782 = v454;
LABEL_640:
                                  if ( LastError < 0 )
                                  {
                                    v455 = v1688;
                                  }
                                  else
                                  {
                                    if ( v453 != 4 )
                                      goto LABEL_642;
                                    v455 = *v454;
                                    v1688 = *v454;
                                  }
                                  if ( LastError >= 0 )
                                  {
                                    if ( v1758 == v1783 )
                                    {
                                      v1670 = v1718;
                                      v1669 = v450;
                                      v1652 = v455;
                                      if ( v450 <= 4 && v451 <= 4 )
                                      {
                                        memcpy_0((void *)v1599, v442, v451);
                                        if ( v1633 )
                                          LastError = v1633;
                                      }
                                      else
                                      {
                                        LastError = -2147024774;
                                      }
                                      goto LABEL_643;
                                    }
                                    goto LABEL_648;
                                  }
                                }
                                v18 = v1568;
                                goto LABEL_656;
                              }
                              if ( v446 == 4 )
                              {
                                v1716 = *v447;
                                goto LABEL_630;
                              }
LABEL_642:
                              LastError = -1073741789;
                              goto LABEL_643;
                            }
                          }
LABEL_648:
                          LastError = -1073425151;
                          goto LABEL_643;
                        }
                      }
                    }
                    else
                    {
                      v130 = RtlUIntAdd(4u, 4, &v1566);
                      v131 = v1644;
                      LastError = v130;
                      if ( v130 >= 0 )
                        v131 = (int)v1566;
                      v1644 = v131;
                      if ( v130 >= 0 )
                      {
                        LastError = RtlUIntAdd(HIDWORD(v1577), v131, (_DWORD *)&v1577 + 1);
                        if ( LastError >= 0 )
                        {
                          LODWORD(v1577) = v1577 + 1;
                          goto LABEL_206;
                        }
                      }
                    }
                    v18 = (unsigned __int8 *)v20;
LABEL_656:
                    v15 = v1567;
                    goto LABEL_75;
                  }
LABEL_73:
                  v15 = v1567;
                  goto LABEL_74;
                }
              }
            }
LABEL_657:
            v15 = (unsigned __int8 *)v23;
            goto LABEL_74;
          }
        }
      }
    }
LABEL_54:
    v15 = (unsigned __int8 *)v23;
LABEL_74:
    v18 = (unsigned __int8 *)v20;
  }
LABEL_75:
  v52 = lpMem;
  v1577 = 0LL;
  if ( lpMem )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v52);
    lpMem = 0LL;
  }
  v54 = v1629;
  v1628 = 0LL;
  if ( v1629 )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v54);
    v1629 = 0LL;
  }
  if ( v18 )
  {
    v56 = GetProcessHeap();
    HeapFree(v56, 0, v18);
  }
  if ( v15 )
  {
    v57 = GetProcessHeap();
    HeapFree(v57, 0, v15);
  }
  if ( LastError < 0 )
    goto LABEL_1062;
  if ( v1652 )
  {
    v58 = 0LL;
    v1568 = 0LL;
    v59 = 0LL;
    v1759 = 160LL;
    v1604 = 0LL;
    v1605 = 0LL;
    v1691 = 0LL;
    v1692 = 0LL;
    v1642 = 0;
    v1774 = &unk_1805EF7B0;
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, 0xA0uLL);
    if ( !v61 )
    {
LABEL_688:
      v471 = v1605;
      v1604 = 0LL;
      if ( v1605 )
      {
        v472 = GetProcessHeap();
        HeapFree(v472, 0, v471);
        v1605 = 0LL;
      }
      v473 = v1692;
      v1691 = 0LL;
      if ( v1692 )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, v473);
        v1692 = 0LL;
      }
      if ( v58 )
      {
        v475 = GetProcessHeap();
        HeapFree(v475, 0, v58);
      }
      if ( v59 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, v59);
      }
      goto LABEL_696;
    }
    memcpy_0(v61, v1774, v1759);
    v62 = (unsigned int)v1759;
    v58 = (unsigned __int8 *)v61;
    v1567 = (unsigned __int8 *)v61;
    v1760 = 8LL;
    v1785 = &unk_1805EF7A0;
    v63 = GetProcessHeap();
    v64 = HeapAlloc(v63, 8u, 8uLL);
    pcchLength = (size_t)v64;
    if ( !v64 )
    {
LABEL_687:
      v59 = v1568;
      goto LABEL_688;
    }
    memcpy_0(v64, v1785, v1760);
    v65 = v1760;
    v1568 = (unsigned __int8 *)v64;
    v1786 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1566) < 0
      || (v1655 = (int)v1566, (int)RtlUIntAdd(0, (int)v1566, &dwBytes) < 0)
      || (int)RtlUIntAdd(v66, v62, &v1566) < 0
      || (v1655 = (int)v1566, v67 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes), (v69 | v67) < 0)
      || (int)RtlUIntAdd(v68, v65, &v1566) < 0
      || (v1655 = (int)v1566, v70 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes), (v72 | v70) < 0)
      || (int)RtlUIntAdd(v71, v71 + 4, &v1566) < 0
      || (v1655 = (int)v1566, v73 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes), (v74 | v73) < 0) )
    {
      v58 = (unsigned __int8 *)v61;
      v59 = (unsigned __int8 *)v64;
      goto LABEL_688;
    }
    HIDWORD(v1604) = dwBytes;
    v75 = dwBytes;
    v76 = GetProcessHeap();
    v77 = HeapAlloc(v76, 8u, v75);
    if ( !v77 )
      goto LABEL_1060;
    v1605 = v77;
    LODWORD(v1604) = 0;
    v1725 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v77, 4LL, &v1603) < 0
      || v79 + 2 > (_DWORD *)((char *)v79 + HIDWORD(v1604)) )
    {
      goto LABEL_686;
    }
    v80 = v1603;
    *v79 = v78;
    *v80 = v1725;
    v81 = v1604 + 1;
    LODWORD(v1604) = v1604 + 1;
    if ( (_DWORD)v62 )
    {
      if ( !v1605 )
      {
        if ( (int)RtlUIntAdd(4u, v62, &v1566) < 0 )
          goto LABEL_686;
        v1722 = (int)v1566;
        if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1566, (_DWORD *)&v1604 + 1) < 0 )
          goto LABEL_686;
        v81 = v1604 + 1;
        LODWORD(v1604) = v1604 + 1;
LABEL_669:
        if ( !v65 )
        {
          v467 = -1073741811;
LABEL_682:
          if ( v467 < 0 )
            goto LABEL_686;
LABEL_683:
          v1787 = v1786;
          if ( v1605 )
          {
            v478 = (int *)v1605;
            v1572 = (SIZE_T)v1605;
            if ( v81 )
            {
              while ( (int)RtlUIntAdd(4u, *v478, &v1566) >= 0 )
              {
                v1726 = (int)v1566;
                if ( (int)RtlULongLongAdd(v479, (unsigned int)v1566, &v1572) < 0 )
                  break;
                v478 = (int *)v1572;
                if ( v481 + 1 >= v480 )
                  goto LABEL_701;
              }
              goto LABEL_686;
            }
LABEL_701:
            if ( (int)RtlULongLongAdd((unsigned __int64)v478, 4LL, &v1609) < 0
              || v482 + 3 > (_DWORD *)((char *)v1605 + HIDWORD(v1604)) )
            {
              goto LABEL_686;
            }
            v483 = v1609;
            *v482 = 8;
            *v483 = v1787;
          }
          else
          {
            if ( (int)RtlUIntAdd(4u, 8, &v1566) < 0 )
              goto LABEL_686;
            v1726 = (int)v1566;
            if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1566, (_DWORD *)&v1604 + 1) < 0 )
              goto LABEL_686;
          }
          LODWORD(v1604) = v1604 + 1;
          if ( (int)RtlUIntAdd(4u, 4, &v1566) >= 0 )
          {
            v1729 = (int)v1566;
            if ( (int)RtlUIntAdd(v484, 8, &v1574) >= 0 )
            {
              v1729 = v1574;
              if ( (int)RtlUIntAdd(v485, v1574, &v1566) >= 0 )
              {
                k = 0LL;
                v486 = 0;
                v1695 = 0LL;
                v1576 = 0LL;
                v487 = 0LL;
                v1574 = 0;
                v1601 = 0LL;
                v1612 = 0;
                v1570 = 0LL;
                v1593 = 0LL;
                v1623 = 0;
                v1761 = __rdtsc();
                v1619 = 8;
                v488 = RtlUIntAdd(8u, SHIDWORD(v1604), &v1619);
                if ( v488 >= 0 )
                {
                  v490 = (v1619 + 7) & 0xFFFFFFF8;
                  if ( v490 >= v1619 )
                  {
                    v1619 = (v1619 + 7) & 0xFFFFFFF8;
                    v491 = v490;
                    v492 = GetProcessHeap();
                    v493 = HeapAlloc(v492, 8u, v491);
                    if ( v493 )
                    {
                      *v493 = v1604;
                      v1598 = v493;
                      v488 = RtlULongLongAdd((unsigned __int64)v493, 4LL, &v1598);
                      if ( v488 < 0
                        || (v495 = v1598,
                            *(_DWORD *)v1598 = HIDWORD(v1604),
                            v488 = RtlULongLongAdd((unsigned __int64)v495, v494, &v1598),
                            v488 < 0) )
                      {
                        v489 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v493 + v1619 - 8) = v1761;
                        memcpy_0(v1598, v1605, HIDWORD(v1604));
                        v486 = v1619;
                        v489 = (SIZE_T)v493;
                        k = (SIZE_T)v493;
                        v493 = 0LL;
                      }
                      if ( v493 )
                      {
                        v496 = GetProcessHeap();
                        HeapFree(v496, 0, v493);
                        v489 = k;
                      }
                    }
                    else
                    {
                      v488 = -1073741801;
                      v489 = 0LL;
                    }
                  }
                  else
                  {
                    v488 = -1073741675;
                  }
                }
                v497 = v488 | 0x10000000;
                if ( v497 < 0 )
                  goto LABEL_1016;
                v1789 = 0LL;
                v498 = 0LL;
                v1790 = 0LL;
                v1791 = 0LL;
                v1792 = 0LL;
                v1730 = 0LL;
                v1788 = 0LL;
                v1602 = 0LL;
                if ( v489 )
                {
                  v500 = v486;
                  v1572 = v486;
                  if ( v486 && (v501 = DirectUI::HAlloc((DirectUI *)(v486 + 8LL)), v1598 = v501, v502 = 0, v501) )
                  {
                    v503 = (unsigned __int8 *)k;
                    for ( j = 0LL; j < v486; ++j )
                      v502 ^= *(_BYTE *)(j + k);
                    v505 = -1;
                    LODWORD(v1575) = 0;
                    v506 = v501;
                    v1586 = -1;
                    LODWORD(dwBytes) = 0;
                    v507 = 0;
                    v1596 = 0;
                    v508 = v500 & 7;
                    if ( (v500 & 7) != 0 )
                    {
                      v509 = 0;
                      LODWORD(v1575) = 0;
                      v510 = 0;
                      LODWORD(dwBytes) = 0;
                      v511 = 56;
                      do
                      {
                        v512 = *v503;
                        if ( v510 >= 4 )
                        {
                          v513 = dwBytes;
                          v509 |= v512 << v511;
                        }
                        else
                        {
                          v513 = (v512 << (v511 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v513;
                        }
                        ++v510;
                        v511 -= 8;
                        ++v503;
                      }
                      while ( v510 < v508 );
                      LODWORD(v1575) = v509;
                      v514 = v509 ^ 0x42F6B18D;
                      v507 = v513 ^ 0xB17A307A;
                      v1586 = v514;
                      v1596 = v513 ^ 0xB17A307A;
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
                        v507 = v1596;
                        v514 = v1586;
                      }
                      v516 = v508 - 4;
                      if ( v516 <= 0 )
                      {
                        v505 = 0;
                        v1586 = 0;
                        if ( v516 < 0 )
                        {
                          v507 = v507 >> (-8 * v516) << (-8 * v516);
                          v1596 = v507;
                        }
                      }
                      else
                      {
                        v505 = v514 >> (8 * (4 - v516)) << (8 * (4 - v516));
                        v1586 = v505;
                      }
                    }
                    v517 = v500 >> 3;
                    if ( v500 >> 3 )
                    {
                      v518 = v1575;
                      v519 = v506 + 7;
                      v520 = dwBytes;
                      v521 = v503 + 2;
                      v522 = v517;
                      do
                      {
                        v523 = *(v521 - 1) | (*(v521 - 2) << 8);
                        v524 = v521[2] << 8;
                        v525 = *v521;
                        v521 += 8;
                        v526 = *(v521 - 7) | ((v525 | (v523 << 8)) << 8);
                        v527 = *(v521 - 3) | ((*(v521 - 4) | ((*(v521 - 5) | v524) << 8)) << 8);
                        v528 = v527 ^ v505;
                        v529 = v507 ^ v526 ^ (v528 - 19032) ^ 0xC81ECB17;
                        v530 = (__ROR4__(v529, 7) + 45493 * __ROR4__(v507 ^ v526 ^ (v528 - 19032), 15)) ^ v528;
                        v531 = (51991 * __ROR4__(v530 - 1313519016, 9) - __ROR4__(v530, 10)) ^ v529;
                        v532 = (__ROL4__(v531, 5) + 51230 * __ROL4__(v531 ^ 0xCB17, 4)) ^ v530;
                        v533 = (-937506025 - (v532 ^ 0xB1B54A58)) ^ v531;
                        v534 = (45493 * v533 - (v533 >> 6) - 865822776) ^ v532;
                        v535 = (19032 * (__ROR4__(v534, 15) ^ 0xCB17)) ^ v533;
                        v536 = (51991 * (__ROR4__(~v535, 3) + 51230)) ^ v534;
                        v537 = (v536 + 937486993) ^ v535;
                        v538 = (45493 * (v537 ^ 0xC81E)) ^ __ROR4__(v537, 10) ^ v536;
                        v539 = __ROR4__(v538, 3) ^ (51991 * __ROL4__(v538 ^ 0x4A58, 6)) ^ v537;
                        v540 = (19032 * (__ROR4__(v539, 15) - 51230)) ^ v538;
                        v541 = (v540 >> 15) ^ (19032 * __ROL4__(v540 - 51991, 3)) ^ (v540 >> 1) ^ (19032
                                                                                                 * (v540 ^ 0xC81E)) ^ v539;
                        v542 = (45493 * v541 - (v541 >> 13) + 1929740733) ^ v540;
                        v543 = __ROR4__(v542, 11) ^ (51991 * __ROR4__(-1313519016 - v542, 9)) ^ v541;
                        v544 = (v543 + 1313467786) ^ v542;
                        v545 = (19032 * (v544 ^ 0xB1B5) - __ROR4__(v544, 7)) ^ v543;
                        v546 = (45493 * __ROL4__(v545 ^ 0xC81E, 4) - __ROR4__(v545, 16)) ^ v544;
                        v547 = (__ROR4__(v546, 4) + 51991 * __ROR4__(-1313519016 - v546, 10)) ^ v545;
                        v548 = __ROR4__(v547, 9) ^ (51230 * __ROR4__(v547 + 1313519016, 4)) ^ v546;
                        v549 = (19032 * __ROL4__(v548 ^ 0xC81ECB17, 8) - __ROL4__(v548, 2)) ^ v547;
                        v550 = (45493 * __ROR4__(-937506025 - v549, 11) - __ROR4__(v549, 12)) ^ v548;
                        v551 = (v550 >> 8) ^ (51991 * (v550 ^ 0xB1B5)) ^ v549;
                        v1596 = v520 ^ v551;
                        v520 = v526;
                        v552 = v550 ^ v518 ^ v551 ^ 0x79AB814F;
                        v518 = v527;
                        v1586 = v552;
                        *(v519 - 4) = v1596;
                        v1596 = __ROR4__(v1596, 8);
                        *v519 = v1586;
                        v519 += 8;
                        v1586 = __ROR4__(v1586, 8);
                        *(v519 - 13) = v1596;
                        v1596 = __ROR4__(v1596, 8);
                        *(v519 - 9) = v1586;
                        v1586 = __ROR4__(v1586, 8);
                        *(v519 - 14) = v1596;
                        v1596 = __ROR4__(v1596, 8);
                        *(v519 - 10) = v1586;
                        v1586 = __ROR4__(v1586, 8);
                        *(v519 - 15) = v1596;
                        *(v519 - 11) = v1586;
                        v507 = __ROR4__(v1596, 8);
                        v505 = __ROR4__(v1586, 8);
                        v1596 = v507;
                        v1586 = v505;
                        --v522;
                      }
                      while ( v522 );
                      v4 = v1851;
                      v17 = -2147024882;
                      v498 = v1602;
                      v500 = v1572;
                    }
                    v553 = v1598;
                    v554 = v500 + 8;
                    *(_QWORD *)((char *)v1598 + v500) = v502;
                    v1730 = v553;
                    v1788 = v500 + 8;
                    v1789 = &qword_1805EF7A8;
                    v1790 = 8LL;
                    v1792 = 160LL;
                    v1791 = xmmword_1805EF700;
                    v555 = GetProcessHeap();
                    v556 = HeapAlloc(v555, 8u, 0x30uLL);
                    if ( v556 )
                    {
                      *(_DWORD *)v556 = v554;
                      v557 = GetProcessHeap();
                      v558 = HeapAlloc(v557, 8u, v554);
                      if ( !v558 )
                        goto LABEL_748;
                      v556[1] = v558;
                      memcpy_0(v558, v553, v554);
                      *((_DWORD *)v556 + 4) = 160;
                      v559 = GetProcessHeap();
                      v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                      if ( !v560 )
                        goto LABEL_748;
                      v556[3] = v560;
                      *v560 = xmmword_1805EF700[0];
                      v560[1] = xmmword_1805EF700[1];
                      v560[2] = xmmword_1805EF700[2];
                      v560[3] = xmmword_1805EF700[3];
                      v560[4] = xmmword_1805EF700[4];
                      v560[5] = xmmword_1805EF700[5];
                      v560[6] = xmmword_1805EF700[6];
                      v560[7] = xmmword_1805EF700[7];
                      v560[8] = xmmword_1805EF700[8];
                      v560[9] = xmmword_1805EF700[9];
                      *((_DWORD *)v556 + 8) = 8;
                      v561 = GetProcessHeap();
                      v562 = HeapAlloc(v561, 8u, 8uLL);
                      if ( v562 )
                      {
                        v556[5] = v562;
                        v498 = v556;
                        *v562 = qword_1805EF7A8;
                        v499 = 0;
                        v556 = 0LL;
                      }
                      else
                      {
LABEL_748:
                        v499 = -1073741801;
                      }
                      if ( v556 )
                      {
                        v563 = (void *)v556[1];
                        if ( v563 )
                        {
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v563);
                          v556[1] = 0LL;
                        }
                        v565 = (void *)v556[3];
                        if ( v565 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v565);
                          v556[3] = 0LL;
                        }
                        v567 = (void *)v556[5];
                        if ( v567 )
                        {
                          v568 = GetProcessHeap();
                          HeapFree(v568, 0, v567);
                          v556[5] = 0LL;
                        }
                        v569 = GetProcessHeap();
                        HeapFree(v569, 0, v556);
                      }
                    }
                    else
                    {
                      v499 = -1073741801;
                    }
                    if ( v499 >= 0 )
                    {
                      v1695 = v498;
                      v498 = 0LL;
                    }
                  }
                  else
                  {
                    v499 = -1073741823;
                  }
                  v570 = v1730;
                  if ( v1730 )
                  {
                    v571 = GetProcessHeap();
                    HeapFree(v571, 0, v570);
                    v1730 = 0LL;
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
                  }
                }
                else
                {
                  v499 = -1073741811;
                }
                v497 = v499 | 0x10000000;
                if ( v497 < 0 )
                  goto LABEL_1014;
                v579 = (const void **)v1695;
                LODWORD(dwBytes) = 4;
                v581 = RtlUIntAdd(4u, *(_DWORD *)v1695, &dwBytes);
                if ( v581 < 0
                  || (v581 = RtlUIntAdd(dwBytes, v580, &dwBytes), v581 < 0)
                  || (v581 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 4), &dwBytes), v581 < 0)
                  || (v581 = RtlUIntAdd(dwBytes, 4, &dwBytes), v581 < 0) )
                {
                  v582 = v1656;
                }
                else
                {
                  v581 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 8), &dwBytes);
                  v582 = v1656;
                  if ( v581 >= 0 )
                    v582 = dwBytes;
                  v1656 = v582;
                }
                if ( v581 >= 0 )
                {
                  v583 = v582;
                  v584 = GetProcessHeap();
                  v585 = HeapAlloc(v584, 8u, v583);
                  if ( v585 )
                  {
                    *v585 = *(_DWORD *)v579;
                    v1571 = v585;
                    v581 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &v1571);
                    if ( v581 >= 0 )
                    {
                      memcpy_0(v1571, v579[1], *(unsigned int *)v579);
                      v581 = RtlULongLongAdd((unsigned __int64)v1571, *(unsigned int *)v579, &v1571);
                      if ( v581 >= 0 )
                      {
                        v586 = v1571;
                        *(_DWORD *)v1571 = *((_DWORD *)v579 + 4);
                        v581 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &v1571);
                        if ( v581 >= 0 )
                        {
                          memcpy_0(v1571, v579[3], *((unsigned int *)v579 + 4));
                          v581 = RtlULongLongAdd((unsigned __int64)v1571, *((unsigned int *)v579 + 4), &v1571);
                          if ( v581 >= 0 )
                          {
                            v587 = v1571;
                            *(_DWORD *)v1571 = *((_DWORD *)v579 + 8);
                            v581 = RtlULongLongAdd((unsigned __int64)v587, 4LL, &v1571);
                            if ( v581 >= 0 )
                            {
                              memcpy_0(v1571, v579[5], *((unsigned int *)v579 + 8));
                              v581 = RtlULongLongAdd((unsigned __int64)v1571, *((unsigned int *)v579 + 8), &v1571);
                              if ( v581 >= 0 )
                              {
                                v1576 = (size_t)v585;
                                v585 = 0LL;
                                v1574 = v1656;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v585 )
                    {
                      v588 = GetProcessHeap();
                      HeapFree(v588, 0, v585);
                    }
                  }
                  else
                  {
                    v581 = -1073741801;
                  }
                }
                v497 = v581 | 0x10000000;
                if ( v497 < 0 )
                  goto LABEL_1014;
                v1793 = 0LL;
                v1733 = 0;
                v589 = 0;
                v1794 = 0LL;
                v1736 = 0;
                v1657 = 8;
                v590 = RtlUIntAdd(8u, (int)v1566, &v1657);
                v497 = v590 | 0x10000000;
                if ( v590 >= 0 )
                {
                  v592 = (v1657 + 7) & 0xFFFFFFF8;
                  if ( v592 >= v1657 )
                  {
                    v1689 = (v1657 + 7) & 0xFFFFFFF8;
                    v593 = RtlUIntAdd(v592, v591, &v1689);
                    v594 = v1690;
                    v497 = v593;
                    if ( v593 >= 0 )
                      v594 = v1689;
                    v1690 = v594;
                  }
                  else
                  {
                    v497 = -1073741675;
                  }
                  if ( v497 < 0 )
                    goto LABEL_1014;
                  if ( !v1605 || (unsigned int)v1604 <= 1 )
                    goto LABEL_803;
                  v595 = (unsigned int *)v1605;
                  v1571 = v1605;
                  v487 = 0LL;
                  while ( 1 )
                  {
                    v596 = *v595;
                    v497 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &v1571);
                    if ( v497 < 0 )
                      break;
                    v497 = RtlULongLongAdd((unsigned __int64)v1571, v596, &v1571);
                    if ( v497 < 0 )
                      break;
                    v595 = (unsigned int *)v1571;
                    if ( v597 != -1 )
                    {
                      v497 = RtlULongLongAdd((unsigned __int64)v1571, 4LL, &v1571);
                      if ( v497 >= 0 )
                      {
                        v599 = v1571;
                        v1733 = v598;
                        if ( !v598 )
                          v599 = 0LL;
                        v1793 = v599;
                      }
                      break;
                    }
                  }
                  if ( v497 < 0 )
                    goto LABEL_1014;
                  if ( (unsigned int)v1604 > 2 )
                  {
                    v600 = (unsigned int *)v1605;
                    v1571 = v1605;
                    while ( 1 )
                    {
                      v601 = *v600;
                      v497 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &v1571);
                      if ( v497 < 0 )
                        break;
                      v497 = RtlULongLongAdd((unsigned __int64)v1571, v601, &v1571);
                      if ( v497 < 0 )
                        break;
                      v600 = (unsigned int *)v1571;
                      if ( (unsigned int)(v603 + 1) >= 2 )
                      {
                        v497 = RtlULongLongAdd((unsigned __int64)v1571, 4LL, &v1571);
                        if ( v497 >= 0 )
                        {
                          v605 = v1571;
                          v589 = v604;
                          v1736 = v604;
                          if ( !v604 )
                            v605 = 0LL;
                          v1794 = v605;
                        }
                        break;
                      }
                    }
                    if ( v497 < 0 )
                      goto LABEL_1014;
                    LODWORD(dwBytes) = 4;
                    v497 = RtlUIntAdd(4u, v602, &dwBytes);
                    if ( v497 < 0
                      || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0)
                      || (v497 = RtlUIntAdd(dwBytes, v606, &dwBytes), v497 < 0)
                      || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0) )
                    {
                      v607 = v1668;
                    }
                    else
                    {
                      v497 = RtlUIntAdd(dwBytes, v589, &dwBytes);
                      v607 = v1668;
                      if ( v497 >= 0 )
                        v607 = dwBytes;
                      v1668 = v607;
                    }
                    if ( v497 < 0 )
                      goto LABEL_1014;
                    if ( v607 > 0x400000 )
                    {
                      v497 = -2147418113;
LABEL_1016:
                      v738 = (void *)k;
                      if ( k )
                      {
                        v739 = GetProcessHeap();
                        HeapFree(v739, 0, v738);
                      }
                      v740 = v1695;
                      if ( v1695 )
                      {
                        v741 = (void *)*((_QWORD *)v1695 + 1);
                        if ( v741 )
                        {
                          v742 = GetProcessHeap();
                          HeapFree(v742, 0, v741);
                          v740[1] = 0LL;
                        }
                        v743 = (void *)v740[3];
                        if ( v743 )
                        {
                          v744 = GetProcessHeap();
                          HeapFree(v744, 0, v743);
                          v740[3] = 0LL;
                        }
                        v745 = (void *)v740[5];
                        if ( v745 )
                        {
                          v746 = GetProcessHeap();
                          HeapFree(v746, 0, v745);
                          v740[5] = 0LL;
                        }
                        v747 = GetProcessHeap();
                        HeapFree(v747, 0, v740);
                        v1695 = 0LL;
                      }
                      v748 = (void *)v1576;
                      if ( v1576 )
                      {
                        v749 = GetProcessHeap();
                        HeapFree(v749, 0, v748);
                      }
                      v750 = v1601;
                      if ( v1601 )
                      {
                        v751 = GetProcessHeap();
                        HeapFree(v751, 0, v750);
                      }
                      if ( v487 )
                      {
                        v752 = (void *)v487[1];
                        if ( v752 )
                        {
                          v753 = GetProcessHeap();
                          HeapFree(v753, 0, v752);
                          v487[1] = 0LL;
                        }
                        v754 = (void *)v487[3];
                        if ( v754 )
                        {
                          v755 = GetProcessHeap();
                          HeapFree(v755, 0, v754);
                          v487[3] = 0LL;
                        }
                        v756 = (void *)v487[5];
                        if ( v756 )
                        {
                          v757 = GetProcessHeap();
                          HeapFree(v757, 0, v756);
                          v487[5] = 0LL;
                        }
                        v758 = GetProcessHeap();
                        HeapFree(v758, 0, v487);
                      }
                      v759 = (void *)v1593;
                      if ( v1593 )
                      {
                        v760 = GetProcessHeap();
                        HeapFree(v760, 0, v759);
                      }
                      if ( v497 >= 0 )
                      {
                        if ( (_DWORD)v1691 )
                        {
                          v761 = (unsigned int *)v1692;
                          if ( v1692 )
                          {
                            v1602 = v1692;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1692, 4LL, &v1602) >= 0 )
                            {
                              v764 = (int *)v1602;
                              v1784 = v762;
                              if ( !v762 )
                                v764 = 0LL;
                              v1846 = v764;
                              if ( v762 == 4 )
                              {
                                v1642 = *v764;
                                if ( v1642 >= 0 && v763 > 1 )
                                {
                                  for ( k = (SIZE_T)v761;
                                        (int)RtlULongLongAdd((unsigned __int64)v761, 4LL, &k) >= 0
                                     && (int)RtlULongLongAdd(k, *v761, &k) >= 0;
                                        v761 = (unsigned int *)k )
                                  {
                                    if ( v765 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                      {
                                        v768 = (_QWORD *)k;
                                        v1826 = v766;
                                        if ( !v766 )
                                          v768 = v767;
                                        v1847 = v768;
                                        if ( v766 == 8 )
                                          v1848 = *v768;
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
                      v58 = v1567;
                      goto LABEL_687;
                    }
                    v1612 = v607;
                  }
                  else
                  {
LABEL_803:
                    v497 = -1073741811;
                  }
                }
                if ( v497 < 0 )
                {
LABEL_1014:
                  v487 = v1570;
                  goto LABEL_1016;
                }
                v608 = v1612;
                v609 = GetProcessHeap();
                v610 = HeapAlloc(v609, 8u, v608);
                if ( v610 )
                {
                  v611 = v610;
                  v1601 = v610;
                  v497 = 0x10000000;
                }
                else
                {
                  v497 = -805306345;
                  v611 = 0LL;
                }
                if ( v497 < 0 )
                  goto LABEL_856;
                if ( !v1576 || !v611 )
                {
                  v497 = -2147024809;
LABEL_856:
                  v487 = 0LL;
                  goto LABEL_1016;
                }
                v1834[0] = v1576;
                v1835 = v1574;
                v1836 = v1612;
                v1834[1] = v611;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v614 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v615 = ((__int64 (__fastcall *)(__int64, _QWORD *))v614)(134LL, v1834);
                  v613 = v1612;
                  v497 = v615 | 0x10000000;
                  if ( v615 >= 0 )
                    v613 = v1836;
                  v1612 = v613;
                }
                else
                {
                  v612 = GetLastError();
                  v497 = v612;
                  if ( v612 > 0 )
                    v497 = (unsigned __int16)v612 | 0x80070000;
                  if ( v497 >= 0 )
                    v497 = -2147467259;
                  v613 = v1612;
                }
                if ( v497 == -805306333 )
                {
                  v497 = -2147024774;
                  goto LABEL_856;
                }
                if ( v497 < 0 )
                {
                  v487 = 0LL;
                  goto LABEL_1016;
                }
                v1602 = 0LL;
                if ( v613 < 4 )
                {
                  v616 = -1073741762;
                  v487 = 0LL;
                  goto LABEL_866;
                }
                v617 = (unsigned int)*v611;
                LODWORD(v1566) = *v611;
                v618 = -1LL;
                if ( v611 + 1 >= v611 )
                  v618 = (unsigned __int64)(v611 + 1);
                v616 = v611 + 1 < v611 ? 0xC0000095 : 0;
                if ( v611 + 1 < v611 )
                  goto LABEL_865;
                if ( v613 - 4 >= (unsigned int)v617 )
                {
                  v620 = -1LL;
                  pcchLength = v617;
                  if ( v618 + v617 >= v618 )
                    v620 = v618 + v617;
                  v616 = v618 + v617 < v618 ? 0xC0000095 : 0;
                  if ( v618 + v617 < v618 )
                    goto LABEL_865;
                  v621 = -1;
                  if ( (unsigned int)v617 < 0xFFFFFFFC )
                    v621 = v617 + 4;
                  v616 = (unsigned int)v617 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v617 + 4) < 4 )
                    goto LABEL_865;
                  if ( v613 - v621 >= 4 )
                  {
                    v622 = *(_DWORD *)v620;
                    v1574 = *(_DWORD *)v620;
                    v623 = -1LL;
                    if ( v620 + 4 >= v620 )
                      v623 = v620 + 4;
                    v616 = v620 + 4 < v620 ? 0xC0000095 : 0;
                    if ( v620 + 4 < v620 )
                      goto LABEL_865;
                    v624 = v621 + 4;
                    v625 = -1;
                    if ( v621 + 4 >= v621 )
                      v625 = v621 + 4;
                    v616 = v624 < v621 ? 0xC0000095 : 0;
                    if ( v624 < v621 )
                      goto LABEL_865;
                    if ( v613 - v625 >= v622 )
                    {
                      v626 = -1LL;
                      v1572 = v622;
                      v627 = v623 + v622;
                      if ( v627 >= v623 )
                        v626 = v623 + v622;
                      v616 = v627 < v623 ? 0xC0000095 : 0;
                      if ( v627 < v623 )
                        goto LABEL_865;
                      v628 = v622 + v625;
                      v629 = -1;
                      if ( v622 + v625 >= v625 )
                        v629 = v622 + v625;
                      v616 = v628 < v625 ? 0xC0000095 : 0;
                      if ( v628 < v625 )
                        goto LABEL_865;
                      if ( v613 - v629 >= 4 )
                      {
                        v630 = *(_DWORD *)v626;
                        v631 = -1LL;
                        LODWORD(v1575) = *(_DWORD *)v626;
                        if ( v626 + 4 >= v626 )
                          v631 = v626 + 4;
                        v1598 = (LPVOID)v631;
                        v616 = v626 + 4 < v626 ? 0xC0000095 : 0;
                        if ( v626 + 4 < v626 )
                          goto LABEL_865;
                        v632 = v629 + 4;
                        v633 = -1;
                        if ( v629 + 4 >= v629 )
                          v633 = v629 + 4;
                        v616 = v632 < v629 ? 0xC0000095 : 0;
                        if ( v632 < v629 )
                          goto LABEL_865;
                        if ( v613 - v633 >= v630 )
                        {
                          v634 = v630 + v633;
                          v635 = -1;
                          if ( v630 + v633 >= v633 )
                            v635 = v630 + v633;
                          v616 = v634 < v633 ? 0xC0000095 : 0;
                          if ( v634 < v633 )
                            goto LABEL_865;
                          if ( v613 == v635 && (unsigned int)v617 + v630 + v622 + 12LL == v613 )
                          {
                            v636 = GetProcessHeap();
                            v637 = HeapAlloc(v636, 8u, 0x30uLL);
                            v638 = v637;
                            if ( !v637 )
                            {
                              v616 = -1073741801;
LABEL_926:
                              v487 = v1570;
                              if ( v616 >= 0 )
                                v487 = v1602;
                              v1570 = v487;
                              v657 = 0LL;
                              if ( v616 < 0 )
                                v657 = v1602;
                              if ( v657 )
                              {
                                v658 = (void *)v657[1];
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
LABEL_866:
                              v497 = v616 | 0x10000000;
                              if ( v497 < 0 )
                                goto LABEL_1016;
                              v1664 = 0LL;
                              v619 = 0LL;
                              v1762 = 0LL;
                              if ( !v487
                                || (v665 = (unsigned __int8 *)v487[1], (v1571 = v665) == 0LL)
                                || !*(_DWORD *)v487 )
                              {
                                v497 = -805306355;
                                goto LABEL_978;
                              }
                              v666 = *(unsigned int *)v487;
                              LODWORD(v1566) = 0;
                              if ( v666 )
                              {
                                v667 = v666 - 8;
                                v1602 = (void *)v667;
                                v668 = (char *)DirectUI::HAlloc((DirectUI *)v667);
                                v669 = 0;
                                v1572 = (SIZE_T)v668;
                                v670 = v668;
                                if ( v668 )
                                {
                                  v671 = 0;
                                  v1573 = 0;
                                  v672 = v670;
                                  v1598 = v670;
                                  v673 = v665;
                                  v674 = 0;
                                  v675 = 0;
                                  v676 = v667 & 7;
                                  if ( (v667 & 7) != 0 )
                                  {
                                    v1582 = -1;
                                    v1592 = 0;
                                    LODWORD(v1575) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v677 = 56;
                                    do
                                    {
                                      v678 = *v673;
                                      if ( v669 >= 4 )
                                        v674 |= v678 << v677;
                                      else
                                        v675 |= v678 << (v677 - 32);
                                      ++v669;
                                      v677 -= 8;
                                      ++v673;
                                    }
                                    while ( v669 < v676 );
                                    LODWORD(dwBytes) = v675;
                                    v679 = v670;
                                    LODWORD(v1575) = v674;
                                    v675 ^= 0x92F65A5u;
                                    v680 = v674 ^ 0x699A899C;
                                    v1592 = v675;
                                    v1582 = v680;
                                    v681 = 0;
                                    if ( (v667 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v681 >= 4 )
                                        {
                                          v680 = __ROL4__(v680, 8);
                                          *v679 = v680;
                                        }
                                        else
                                        {
                                          v675 = __ROL4__(v675, 8);
                                          *v679 = v675;
                                        }
                                        ++v681;
                                        ++v679;
                                      }
                                      while ( v681 < v676 );
                                      v675 = v1592;
                                      v680 = v1582;
                                      v1598 = v679;
                                    }
                                    v682 = v676 - 4;
                                    if ( v676 - 4 <= 0 )
                                    {
                                      v1582 = 0;
                                      v674 = 0;
                                      if ( v682 < 0 )
                                      {
                                        v675 = v675 >> (-8 * v682) << (-8 * v682);
                                        v1592 = v675;
                                      }
                                    }
                                    else
                                    {
                                      v674 = v680 >> (8 * (4 - v682)) << (8 * (4 - v682));
                                      v1582 = v674;
                                    }
                                    v672 = (char *)v1598;
                                  }
                                  else
                                  {
                                    LODWORD(v1575) = -1;
                                    LODWORD(dwBytes) = 0;
                                    v1582 = 0;
                                    v1592 = 0;
                                  }
                                  v683 = v667 >> 3;
                                  if ( v667 >> 3 )
                                  {
                                    v684 = v1575;
                                    v685 = v672 + 7;
                                    v686 = dwBytes;
                                    v687 = v673 + 2;
                                    v688 = v683;
                                    do
                                    {
                                      v689 = *(v687 - 1) | (*(v687 - 2) << 8);
                                      v690 = v687[2] << 8;
                                      v691 = *v687;
                                      v687 += 8;
                                      v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
                                      v693 = v692 ^ v675;
                                      v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
                                      v695 = v693 ^ v694 ^ v674 ^ 0xAC987321;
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
                                      v1582 = v684 ^ v717;
                                      v684 = v694;
                                      v672 = (char *)(v686 ^ __ROL4__(v717, 2) ^ (unsigned int)(24670
                                                                                              * __ROL4__(
                                                                                                  v717 ^ 0x7F1137F,
                                                                                                  4)));
                                      v686 = v692;
                                      v1592 = (unsigned int)v672 ^ v716;
                                      *(v685 - 4) = (unsigned __int8)v672 ^ v716;
                                      v1592 = __ROR4__(v1592, 8);
                                      *v685 = v1582;
                                      v685 += 8;
                                      v1582 = __ROR4__(v1582, 8);
                                      *(v685 - 13) = v1592;
                                      v1592 = __ROR4__(v1592, 8);
                                      *(v685 - 9) = v1582;
                                      v1582 = __ROR4__(v1582, 8);
                                      *(v685 - 14) = v1592;
                                      v1592 = __ROR4__(v1592, 8);
                                      *(v685 - 10) = v1582;
                                      v1582 = __ROR4__(v1582, 8);
                                      *(v685 - 15) = v1592;
                                      *(v685 - 11) = v1582;
                                      v675 = __ROR4__(v1592, 8);
                                      v674 = __ROR4__(v1582, 8);
                                      v1592 = v675;
                                      v1582 = v674;
                                      --v688;
                                    }
                                    while ( v688 );
                                    v671 = v1573;
                                    v17 = -2147024882;
                                    v4 = v1851;
                                    v667 = (unsigned __int64)v1602;
                                    v670 = (char *)v1572;
                                  }
                                  for ( m = 0LL; m < v667; ++m )
                                    v671 ^= v670[m];
                                  if ( v671 == *(_QWORD *)((char *)v1571 + v667) )
                                  {
                                    v719 = (int)v1566;
                                    v619 = v670;
                                    v1664 = v670;
                                    v670 = 0LL;
                                    v1762 = v667;
                                  }
                                  else
                                  {
                                    v619 = v1664;
                                    v719 = -1073425151;
                                  }
                                  if ( v670 )
                                  {
                                    DirectUI::HFree((DirectUI *)v670, v672);
                                    v619 = v1664;
                                  }
                                  if ( v719 >= 0 )
                                  {
                                    v497 = 0x10000000;
                                    v1593 = (SIZE_T)v619;
                                    v619 = 0LL;
                                    v1623 = v1762;
                                    v1664 = 0LL;
LABEL_975:
                                    if ( v619 )
                                    {
                                      v720 = GetProcessHeap();
                                      HeapFree(v720, 0, v619);
                                      v1664 = 0LL;
                                    }
                                    v487 = v1570;
LABEL_978:
                                    if ( v497 < 0 )
                                      goto LABEL_1016;
                                    LODWORD(dwBytes) = 0;
                                    v1598 = (LPVOID)v1593;
                                    if ( v1623 >= 4 )
                                    {
                                      v1574 = *(_DWORD *)v1593;
                                      v722 = RtlULongLongAdd(v1593, 4LL, &v1598);
                                      if ( v722 < 0 )
                                        goto LABEL_1013;
                                      v722 = RtlUIntAdd(0, v721, &dwBytes);
                                      if ( v722 < 0 )
                                        goto LABEL_1013;
                                      if ( v1623 - (unsigned int)dwBytes >= 4 )
                                      {
                                        v724 = *(unsigned int *)v1598;
                                        v722 = RtlULongLongAdd((unsigned __int64)v1598, v723, &v1598);
                                        if ( v722 < 0 )
                                          goto LABEL_1013;
                                        v722 = RtlUIntAdd(dwBytes, v725, &dwBytes);
                                        if ( v722 < 0 )
                                          goto LABEL_1013;
                                        if ( v1623 - (unsigned int)dwBytes >= (unsigned int)v724 )
                                        {
                                          v722 = RtlUIntAdd(dwBytes, v724, &dwBytes);
                                          if ( v722 < 0 )
                                            goto LABEL_1013;
                                          v728 = v1598;
                                          if ( (unsigned __int64)v1623 + v726 >= (unsigned __int64)v1598 + v724
                                            && v726 + v1623 - v724 - (unsigned __int64)v1598 < 8 )
                                          {
                                            LODWORD(v1575) = v727;
                                            v729 = (void *)v727;
                                            v1572 = v727;
                                            v722 = v727;
                                            if ( !v1598 )
                                            {
LABEL_1002:
                                              if ( (_DWORD)v724 )
                                              {
                                                v737 = GetProcessHeap();
                                                v729 = HeapAlloc(v737, 8u, v724);
                                                v1572 = (SIZE_T)v729;
                                                if ( !v729 )
                                                {
                                                  v722 = -1073741801;
                                                  goto LABEL_1010;
                                                }
                                                v722 = 0;
                                              }
                                              if ( v728 )
                                              {
                                                memcpy_0(v729, v728, v724);
                                                v729 = (void *)v1572;
                                              }
                                              v1692 = v729;
                                              v1691 = __PAIR64__(v724, v1575);
LABEL_1010:
                                              if ( v722 < 0 || v1574 == (_DWORD)v1691 )
                                                goto LABEL_1013;
                                              goto LABEL_1012;
                                            }
                                            v722 = RtlULongLongAdd(
                                                     (unsigned __int64)v1598,
                                                     (unsigned int)v724,
                                                     &pcchLength);
                                            if ( v722 < 0 )
                                              goto LABEL_1010;
                                            v731 = pcchLength;
                                            if ( (unsigned __int64)v728 < pcchLength )
                                            {
                                              do
                                              {
                                                v722 = RtlULongLongAdd((unsigned __int64)v730, 4LL, &pcchLength);
                                                if ( v722 < 0 )
                                                  goto LABEL_1010;
                                                if ( pcchLength > v733 )
                                                  goto LABEL_1005;
                                                v734 = RtlUIntAdd(4u, *v732, &v1566);
                                                v722 = v734;
                                                if ( v734 >= 0 )
                                                  v736 = (unsigned int)v1566;
                                                v1737 = v736;
                                                if ( v734 < 0 )
                                                  goto LABEL_1013;
                                                v722 = RtlULongLongAdd(v735, v736, &v1602);
                                                if ( v722 < 0 )
                                                  goto LABEL_1013;
                                                v730 = v1602;
                                                if ( (unsigned __int64)v1602 > v731 )
                                                  goto LABEL_1005;
                                                LODWORD(v1575) = v1575 + 1;
                                              }
                                              while ( (unsigned __int64)v1602 < v731 );
                                            }
                                            if ( v730 == (void *)v731 )
                                            {
                                              v729 = (void *)v1572;
                                              goto LABEL_1002;
                                            }
LABEL_1005:
                                            v722 = -1073741811;
LABEL_1013:
                                            v497 = v722 | 0x10000000;
                                            goto LABEL_1014;
                                          }
                                        }
                                      }
                                    }
LABEL_1012:
                                    v722 = -1073741762;
                                    goto LABEL_1013;
                                  }
                                }
                                else
                                {
                                  v619 = v1664;
                                }
                              }
                              v497 = -805306367;
                              goto LABEL_975;
                            }
                            if ( v618 )
                            {
                              *(_DWORD *)v637 = (_DWORD)v1566;
                              v639 = GetProcessHeap();
                              v640 = pcchLength;
                              v641 = HeapAlloc(v639, 8u, pcchLength);
                              if ( !v641 )
                              {
LABEL_906:
                                v616 = -1073741801;
                                goto LABEL_918;
                              }
                              v638[1] = v641;
                              memcpy_0(v641, (const void *)v618, v640);
                            }
                            else
                            {
                              *(_DWORD *)v637 = 0;
                              v637[1] = 0LL;
                            }
                            if ( v623 )
                            {
                              *((_DWORD *)v638 + 4) = v1574;
                              v642 = GetProcessHeap();
                              v643 = v1572;
                              v644 = HeapAlloc(v642, 8u, v1572);
                              if ( !v644 )
                                goto LABEL_906;
                              v638[3] = v644;
                              memcpy_0(v644, (const void *)v623, v643);
                            }
                            else
                            {
                              *((_DWORD *)v638 + 4) = 0;
                              v638[3] = 0LL;
                            }
                            v645 = v1598;
                            if ( v1598 )
                            {
                              v646 = v1575;
                              *((_DWORD *)v638 + 8) = v1575;
                              v647 = v646;
                              v648 = GetProcessHeap();
                              v649 = HeapAlloc(v648, 8u, v647);
                              if ( !v649 )
                                goto LABEL_906;
                              v638[5] = v649;
                              memcpy_0(v649, v645, v647);
                            }
                            else
                            {
                              *((_DWORD *)v638 + 8) = 0;
                              v638[5] = 0LL;
                            }
                            v1602 = v638;
                            v616 = 0;
                            v638 = 0LL;
LABEL_918:
                            if ( v638 )
                            {
                              v650 = (void *)v638[1];
                              if ( v650 )
                              {
                                v651 = GetProcessHeap();
                                HeapFree(v651, 0, v650);
                                v638[1] = 0LL;
                              }
                              v652 = (void *)v638[3];
                              if ( v652 )
                              {
                                v653 = GetProcessHeap();
                                HeapFree(v653, 0, v652);
                                v638[3] = 0LL;
                              }
                              v654 = (void *)v638[5];
                              if ( v654 )
                              {
                                v655 = GetProcessHeap();
                                HeapFree(v655, 0, v654);
                                v638[5] = 0LL;
                              }
                              v656 = GetProcessHeap();
                              HeapFree(v656, 0, v638);
                            }
                            goto LABEL_926;
                          }
                        }
                      }
                    }
                  }
                }
                v616 = -1073741762;
LABEL_865:
                v487 = v1570;
                goto LABEL_866;
              }
            }
          }
LABEL_686:
          v58 = (unsigned __int8 *)v61;
          goto LABEL_687;
        }
        if ( !v1605 )
        {
          if ( (int)RtlUIntAdd(4u, v65, &v1566) < 0 )
            goto LABEL_686;
          v1724 = (int)v1566;
          if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1566, (_DWORD *)&v1604 + 1) < 0 )
            goto LABEL_686;
          v81 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_683;
        }
        v463 = (int *)v1605;
        v1572 = (SIZE_T)v1605;
        if ( v81 )
        {
          while ( (int)RtlUIntAdd(4u, *v463, &v1566) >= 0 )
          {
            v1724 = (int)v1566;
            if ( (int)RtlULongLongAdd(v464, (unsigned int)v1566, &v1572) < 0 )
              break;
            v463 = (int *)v1572;
            if ( v466 + 1 >= v465 )
              goto LABEL_678;
          }
          goto LABEL_686;
        }
LABEL_678:
        v467 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v1603);
        if ( v467 < 0 )
          goto LABEL_686;
        if ( (char *)v468 + v65 + 4 <= (char *)v1605 + HIDWORD(v1604) )
        {
          v469 = (const void *)pcchLength;
          v470 = v1603;
          *v468 = v65;
          memcpy_0(v470, v469, v65);
          v81 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_682;
        }
LABEL_1060:
        v58 = (unsigned __int8 *)v61;
        goto LABEL_687;
      }
      v456 = (int *)v1605;
      v1572 = (SIZE_T)v1605;
      if ( v81 )
      {
        while ( (int)RtlUIntAdd(4u, *v456, &v1566) >= 0 )
        {
          v1722 = (int)v1566;
          if ( (int)RtlULongLongAdd(v457, (unsigned int)v1566, &v1572) < 0 )
            break;
          v456 = (int *)v1572;
          if ( v459 + 1 >= v458 )
          {
            v78 = 4LL;
            goto LABEL_664;
          }
        }
        goto LABEL_686;
      }
LABEL_664:
      v460 = RtlULongLongAdd((unsigned __int64)v456, v78, &v1603);
      if ( v460 < 0 )
        goto LABEL_686;
      if ( (char *)v461 + v62 + 4 > (char *)v1605 + HIDWORD(v1604) )
        goto LABEL_1060;
      v462 = v1603;
      *v461 = v62;
      memcpy_0(v462, v61, v62);
      v81 = v1604 + 1;
      LODWORD(v1604) = v1604 + 1;
    }
    else
    {
      v460 = -1073741811;
    }
    if ( v460 < 0 )
      goto LABEL_686;
    goto LABEL_669;
  }
LABEL_696:
  v477 = v1670;
  v1765 = v1669;
  v1593 = 0LL;
  v1731 = (int *)v1599;
LABEL_1063:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1593);
  if ( LastError >= 0 && v477 == 4 )
    v1683 = *v1731;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1731);
  v1735 = 0LL;
  v1681 = 0;
  v1576 = 0LL;
  v1654 = 0;
  v1680 = 0;
  v769 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1576, (__int64)v769);
  pcchLength = v1576;
  if ( !v1576 )
  {
LABEL_2130:
    v1554 = v1663;
    goto LABEL_2131;
  }
  v1567 = 0LL;
  v1579 = 0LL;
  v1580 = 0LL;
  v770 = 0LL;
  v1626 = 0LL;
  v771 = 0LL;
  v1627 = 0LL;
  v1796 = &unk_1805EF7B0;
  v1674 = 0;
  v1632 = 0;
  v1746 = 160LL;
  v772 = GetProcessHeap();
  v773 = (unsigned __int8 *)HeapAlloc(v772, 8u, 0xA0uLL);
  v774 = 0LL;
  v775 = v773;
  if ( !v773 )
  {
    v17 = -1073741801;
    goto LABEL_1168;
  }
  memcpy_0(v773, v1796, v1746);
  v776 = (unsigned int)v1746;
  v770 = v775;
  v1568 = v775;
  v1747 = 8LL;
  v1797 = &unk_1805EF7A0;
  v777 = GetProcessHeap();
  v778 = HeapAlloc(v777, 8u, 8uLL);
  v774 = 0LL;
  v779 = (unsigned __int8 *)v778;
  if ( !v778 )
  {
    v17 = -1073741801;
    goto LABEL_1167;
  }
  memcpy_0(v778, v1797, v1747);
  v780 = v1747;
  v1567 = v779;
  v1750 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v781 = RtlUIntAdd(4u, 4, &v1566);
  v782 = v1614;
  v17 = v781;
  if ( v781 >= 0 )
    v782 = (int)v1566;
  v1614 = v782;
  if ( v781 < 0 )
    goto LABEL_1089;
  v783 = RtlUIntAdd(0, v782, &dwBytes);
  v17 = v783 | 0x10000000;
  if ( v783 < 0 )
    goto LABEL_1089;
  v784 = RtlUIntAdd(4u, v776, &v1566);
  v17 = v784;
  if ( v784 >= 0 )
    v785 = (int)v1566;
  v1614 = v785;
  if ( v784 < 0 )
    goto LABEL_1089;
  v786 = RtlUIntAdd(dwBytes, v785, &dwBytes);
  v17 = v787 | v786;
  if ( (v787 | v786) < 0 )
    goto LABEL_1089;
  v788 = RtlUIntAdd(4u, v780, &v1566);
  v17 = v788;
  if ( v788 >= 0 )
    v789 = (int)v1566;
  v1614 = v789;
  if ( v788 < 0 )
    goto LABEL_1089;
  v790 = RtlUIntAdd(dwBytes, v789, &dwBytes);
  v17 = v791 | v790;
  if ( (v791 | v790) < 0 )
    goto LABEL_1089;
  v792 = RtlUIntAdd(4u, 8, &v1566);
  v17 = v792;
  if ( v792 >= 0 )
    v793 = (int)v1566;
  v1614 = v793;
  if ( v792 < 0 )
    goto LABEL_1089;
  v794 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  v17 = v796 | v794;
  if ( (v796 | v794) < 0 )
    goto LABEL_1089;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v795, &v1599) < 0 )
  {
    v17 = -1073741762;
LABEL_1089:
    v770 = v775;
    v771 = v779;
    v774 = 0LL;
    goto LABEL_1168;
  }
  v797 = RtlUIntAdd(4u, 2 * ((int)v1599 + 1), &v1566);
  v17 = v797;
  if ( v797 >= 0 )
    v798 = (int)v1566;
  v1614 = v798;
  if ( v797 < 0 )
    goto LABEL_1089;
  v799 = RtlUIntAdd(dwBytes, v798, &dwBytes);
  v17 = v799 | 0x10000000;
  if ( v799 < 0 )
    goto LABEL_1089;
  v800 = RtlUIntAdd(4u, 4, &v1566);
  v17 = v800;
  if ( v800 >= 0 )
    v801 = (int)v1566;
  v1614 = v801;
  if ( v800 < 0 )
    goto LABEL_1089;
  v802 = RtlUIntAdd(dwBytes, v801, &dwBytes);
  v17 = v803 | v802;
  if ( (v803 | v802) < 0 )
    goto LABEL_1089;
  v804 = RtlUIntAdd(4u, 4, &v1566);
  v17 = v804;
  if ( v804 >= 0 )
    v805 = (int)v1566;
  v1614 = v805;
  if ( v804 < 0 )
    goto LABEL_1089;
  v806 = RtlUIntAdd(dwBytes, v805, &dwBytes);
  v17 = v807 | v806;
  if ( (v807 | v806) < 0 )
    goto LABEL_1089;
  HIDWORD(v1579) = dwBytes;
  v808 = dwBytes;
  v809 = GetProcessHeap();
  v810 = HeapAlloc(v809, 8u, v808);
  v774 = 0LL;
  if ( !v810 )
  {
    v17 = -1073741801;
LABEL_1104:
    v770 = v775;
    v771 = v779;
    goto LABEL_1168;
  }
  v1580 = v810;
  LODWORD(v1579) = 0;
  v1739 = 0;
  v17 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &v1600);
  if ( v17 >= 0 )
  {
    if ( v811 + 2 > (unsigned int *)((char *)v811 + HIDWORD(v1579)) )
    {
LABEL_1107:
      v17 = -1073741789;
      goto LABEL_1104;
    }
    v813 = v1600;
    *v811 = v812;
    *v813 = v1739;
    LODWORD(v1579) = v1579 + 1;
  }
  if ( v17 < 0 )
    goto LABEL_1104;
  if ( (_DWORD)v776 )
  {
    if ( v1580 == v774 )
    {
      v814 = RtlUIntAdd(v812, v776, &v1566);
      v815 = v1658;
      v17 = v814;
      if ( v814 >= 0 )
        v815 = (int)v1566;
      v1658 = v815;
      if ( v814 >= 0 )
      {
        v17 = RtlUIntAdd(HIDWORD(v1579), v815, (_DWORD *)&v1579 + 1);
        if ( v17 >= 0 )
        {
          LODWORD(v1579) = v1579 + 1;
          goto LABEL_1128;
        }
      }
    }
    else
    {
      v816 = (int *)v1580;
      v1572 = (SIZE_T)v1580;
      if ( (unsigned int)v1579 <= (unsigned int)v774 )
      {
LABEL_1123:
        v17 = RtlULongLongAdd((unsigned __int64)v816, 4LL, &v1600);
        if ( v17 < 0 )
          goto LABEL_1127;
        if ( (char *)v821 + v776 + 4 > (char *)v1580 + HIDWORD(v1579) )
          goto LABEL_1107;
        v822 = v1600;
        *v821 = v776;
        memcpy_0(v822, v775, v776);
        LODWORD(v1579) = v1579 + 1;
      }
      else
      {
        while ( 1 )
        {
          v817 = RtlUIntAdd(4u, *v816, &v1566);
          v17 = v817;
          if ( v817 >= 0 )
            v819 = (unsigned int)v1566;
          v1658 = v819;
          if ( v817 < 0 )
            break;
          v17 = RtlULongLongAdd(v818, v819, &v1572);
          if ( v17 < 0 )
            break;
          v816 = (int *)v1572;
          if ( v820 + 1 >= (unsigned int)v1579 )
            goto LABEL_1123;
        }
      }
      v774 = 0LL;
    }
  }
  else
  {
    v17 = -1073741811;
  }
LABEL_1127:
  if ( v17 < 0 )
    goto LABEL_1104;
LABEL_1128:
  if ( !v780 )
  {
    v17 = -1073741811;
    goto LABEL_1146;
  }
  if ( v1580 != v774 )
  {
    v826 = (int *)v1580;
    v1572 = (SIZE_T)v1580;
    if ( (unsigned int)v1579 > (unsigned int)v774 )
    {
      while ( 1 )
      {
        v827 = RtlUIntAdd(4u, *v826, &v1566);
        v17 = v827;
        if ( v827 >= 0 )
          v830 = (unsigned int)v1566;
        v1659 = v830;
        if ( v827 < 0 )
          break;
        v17 = RtlULongLongAdd(v829, v830, &v1572);
        if ( v17 < 0 )
          goto LABEL_1145;
        v826 = (int *)v1572;
        if ( v831 + 1 >= (unsigned int)v1579 )
          goto LABEL_1142;
      }
      v774 = 0LL;
      v823 = v828;
      goto LABEL_1150;
    }
LABEL_1142:
    v17 = RtlULongLongAdd((unsigned __int64)v826, 4LL, &v1600);
    if ( v17 < 0 )
    {
      v823 = v832;
      goto LABEL_1150;
    }
    if ( (char *)v833 + v780 + 4 > (char *)v1580 + HIDWORD(v1579) )
      goto LABEL_1107;
    v834 = v1600;
    *v833 = v780;
    memcpy_0(v834, v779, v780);
    LODWORD(v1579) = v1579 + 1;
LABEL_1145:
    v774 = 0LL;
LABEL_1146:
    v823 = 4LL;
    goto LABEL_1150;
  }
  v823 = 4LL;
  v824 = RtlUIntAdd(4u, v780, &v1566);
  v825 = v1659;
  v17 = v824;
  if ( v824 >= 0 )
    v825 = (int)v1566;
  v1659 = v825;
  if ( v824 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1579), v825, (_DWORD *)&v1579 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1579) = v1579 + 1;
      goto LABEL_1151;
    }
  }
LABEL_1150:
  if ( v17 < 0 )
    goto LABEL_1166;
LABEL_1151:
  v1798 = v1750;
  if ( v1580 == v774 )
  {
    v835 = RtlUIntAdd(v823, 8, &v1566);
    v836 = v1660;
    v17 = v835;
    if ( v835 >= 0 )
      v836 = (unsigned int)v1566;
    v1660 = v836;
    if ( v835 >= 0 )
    {
      v17 = RtlUIntAdd(HIDWORD(v1579), v836, (_DWORD *)&v1579 + 1);
      if ( v17 >= 0 )
      {
        LODWORD(v1579) = v1579 + 1;
        goto LABEL_1199;
      }
    }
  }
  else
  {
    v837 = (int *)v1580;
    v1572 = (SIZE_T)v1580;
    if ( (unsigned int)v1579 <= (unsigned int)v774 )
    {
LABEL_1163:
      v17 = RtlULongLongAdd((unsigned __int64)v837, v823, &v1600);
      if ( v17 >= 0 )
      {
        if ( v842 + 3 > (_DWORD *)((char *)v1580 + HIDWORD(v1579)) )
          goto LABEL_1165;
        v875 = v1600;
        *v842 = 8;
        *v875 = v1798;
        LODWORD(v1579) = v1579 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v838 = RtlUIntAdd(v823, *v837, &v1566);
        v17 = v838;
        if ( v838 >= 0 )
          v840 = (unsigned int)v1566;
        v1660 = v840;
        if ( v838 < 0 )
          break;
        v17 = RtlULongLongAdd(v839, v840, &v1572);
        if ( v17 < 0 )
          break;
        v837 = (int *)v1572;
        if ( v841 + 1 >= (unsigned int)v1579 )
          goto LABEL_1163;
      }
      v774 = 0LL;
    }
  }
  if ( v17 < 0 )
    goto LABEL_1166;
LABEL_1199:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v836, &v1572) < 0 )
  {
    v17 = -1073741762;
    goto LABEL_1166;
  }
  v17 = RtlULongLongAdd(v1572, 1LL, &v1572);
  if ( v17 >= 0 )
  {
    if ( 2 * (_DWORD)v1572 )
    {
      if ( v1580 == v774 )
      {
        v876 = RtlUIntAdd(v823, 2 * (int)v1572, &v1566);
        v877 = v1661;
        v17 = v876;
        if ( v876 >= 0 )
          v877 = (int)v1566;
        v1661 = v877;
        if ( v876 >= 0 )
        {
          v17 = RtlUIntAdd(HIDWORD(v1579), v877, (_DWORD *)&v1579 + 1);
          if ( v17 >= 0 )
          {
            LODWORD(v1579) = v1579 + 1;
            v17 = v878;
          }
        }
      }
      else
      {
        v879 = (int)v774;
        v880 = (int *)v1580;
        v1572 = (SIZE_T)v1580;
        if ( (unsigned int)v1579 <= (unsigned int)v774 )
        {
LABEL_1215:
          v17 = RtlULongLongAdd((unsigned __int64)v880, v823, &v1600);
          if ( v17 >= 0 )
          {
            if ( (char *)v884 + v885 + 4 <= (char *)v1580 + HIDWORD(v1579) )
            {
              v886 = v1600;
              *v884 = v885;
              memcpy_0(v886, L"feclient-EfsEnabledBasic", (unsigned int)v885);
              LODWORD(v1579) = v1579 + 1;
            }
            else
            {
              v17 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v881 = RtlUIntAdd(v823, *v880, &v1566);
            v17 = v881;
            if ( v881 >= 0 )
              v883 = (unsigned int)v1566;
            v1661 = v883;
            if ( v881 < 0 )
              break;
            v17 = RtlULongLongAdd(v882, v883, &v1572);
            if ( v17 < 0 )
              break;
            v880 = (int *)v1572;
            if ( ++v879 >= (unsigned int)v1579 )
              goto LABEL_1215;
          }
        }
      }
    }
    else
    {
      v17 = -1073741811;
    }
    v774 = 0LL;
  }
  if ( v17 < 0 )
  {
LABEL_1166:
    v770 = v775;
    goto LABEL_1167;
  }
  v1740 = v1654;
  if ( v1580 != v774 )
  {
    v889 = (int *)v1580;
    v1572 = (SIZE_T)v1580;
    if ( (unsigned int)v1579 > (unsigned int)v774 )
    {
      while ( 1 )
      {
        v890 = RtlUIntAdd(v823, *v889, &v1566);
        v17 = v890;
        if ( v890 >= 0 )
          v892 = (unsigned int)v1566;
        v1662 = v892;
        if ( v890 < 0 )
          break;
        v17 = RtlULongLongAdd(v891, v892, &v1572);
        if ( v17 < 0 )
          break;
        v889 = (int *)v1572;
        if ( v893 + 1 >= (unsigned int)v1579 )
          goto LABEL_1234;
      }
      v774 = 0LL;
      goto LABEL_1238;
    }
LABEL_1234:
    v17 = RtlULongLongAdd((unsigned __int64)v889, v823, &v1600);
    if ( v17 < 0 )
      goto LABEL_1238;
    if ( v894 + 2 <= (_DWORD *)((char *)v1580 + HIDWORD(v1579)) )
    {
      v895 = v1600;
      *v894 = v823;
      *v895 = v1740;
      LODWORD(v1579) = v1579 + 1;
      goto LABEL_1238;
    }
LABEL_1165:
    v17 = -1073741789;
    goto LABEL_1166;
  }
  v887 = RtlUIntAdd(v823, v823, &v1566);
  v888 = v1662;
  v17 = v887;
  if ( v887 >= 0 )
    v888 = (int)v1566;
  v1662 = v888;
  if ( v887 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1579), v888, (_DWORD *)&v1579 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1579) = v1579 + 1;
      goto LABEL_1239;
    }
  }
LABEL_1238:
  if ( v17 < 0 )
    goto LABEL_1166;
LABEL_1239:
  v1643 = v823;
  if ( v1580 != v774 )
  {
    v898 = (int *)v1580;
    v1572 = (SIZE_T)v1580;
    if ( (unsigned int)v1579 > (unsigned int)v774 )
    {
      while ( 1 )
      {
        v899 = RtlUIntAdd(v823, *v898, &v1566);
        v17 = v899;
        if ( v899 >= 0 )
          v901 = (unsigned int)v1566;
        v1650 = v901;
        if ( v899 < 0 )
          break;
        v17 = RtlULongLongAdd(v900, v901, &v1572);
        if ( v17 < 0 )
          break;
        v898 = (int *)v1572;
        if ( v902 + 1 >= (unsigned int)v1579 )
          goto LABEL_1251;
      }
      v774 = 0LL;
      goto LABEL_1255;
    }
LABEL_1251:
    v17 = RtlULongLongAdd((unsigned __int64)v898, v823, &v1600);
    if ( v17 < 0 )
      goto LABEL_1255;
    if ( v903 + 2 <= (_DWORD *)((char *)v1580 + HIDWORD(v1579)) )
    {
      v904 = v1600;
      *v903 = v823;
      *v904 = v1643;
      LODWORD(v1579) = v1579 + 1;
      goto LABEL_1255;
    }
    goto LABEL_1165;
  }
  v896 = RtlUIntAdd(v823, v823, &v1566);
  v897 = v1650;
  v17 = v896;
  if ( v896 >= 0 )
    v897 = (int)v1566;
  v1650 = v897;
  if ( v896 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1579), v897, (_DWORD *)&v1579 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1579) = v1579 + 1;
      goto LABEL_1256;
    }
  }
LABEL_1255:
  if ( v17 < 0 )
    goto LABEL_1166;
LABEL_1256:
  v905 = RtlUIntAdd(v823, v823, &v1566);
  v907 = v1618;
  v17 = v905;
  if ( v905 >= 0 )
    v907 = (int)v1566;
  v1618 = v907;
  if ( v905 < 0 )
    goto LABEL_1281;
  LODWORD(dwBytes) = v907;
  v908 = RtlUIntAdd(v906, 8, &v1566);
  v910 = v909;
  v17 = v908;
  if ( v908 >= 0 )
    v910 = (int)v1566;
  v1618 = v910;
  if ( v908 < 0 )
  {
LABEL_1281:
    v774 = 0LL;
LABEL_1282:
    v920 = v1643;
    goto LABEL_1283;
  }
  v911 = RtlUIntAdd(v909, v910, &dwBytes);
  v774 = 0LL;
  v17 = v911;
  if ( v911 < 0 )
    goto LABEL_1282;
  v912 = RtlUIntAdd(v823, v823, &v1566);
  v17 = v912;
  if ( v912 >= 0 )
    v913 = (int)v1566;
  v1618 = v913;
  if ( v912 < 0 )
    goto LABEL_1282;
  v17 = RtlUIntAdd(dwBytes, v913, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1282;
  v914 = RtlUIntAdd(v823, v823, &v1566);
  v17 = v914;
  if ( v914 >= 0 )
    v915 = (int)v1566;
  v1618 = v915;
  if ( v914 < 0 )
    goto LABEL_1282;
  v17 = RtlUIntAdd(dwBytes, v915, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1282;
  v916 = RtlUIntAdd(v823, v823, &v1566);
  v17 = v916;
  if ( v916 >= 0 )
    v917 = (int)v1566;
  v1618 = v917;
  if ( v916 < 0 )
    goto LABEL_1282;
  v17 = RtlUIntAdd(dwBytes, v917, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1282;
  v918 = RtlUIntAdd(v823, v823, &v1566);
  v17 = v918;
  if ( v918 >= 0 )
    v919 = (int)v1566;
  v1618 = v919;
  if ( v918 < 0 )
    goto LABEL_1282;
  v17 = RtlUIntAdd(dwBytes, v919, &dwBytes);
  v920 = v1643;
  if ( v17 >= 0 )
    v920 = dwBytes;
LABEL_1283:
  v1574 = v920;
  if ( v17 < 0 )
    goto LABEL_1166;
  v921 = v774;
  v1696 = v774;
  v1598 = v774;
  v922 = (unsigned int)v774;
  v923 = v774;
  v1601 = v774;
  v924 = (int)v774;
  LODWORD(v1566) = (_DWORD)v774;
  v1572 = (SIZE_T)v774;
  v1611 = (unsigned int)v774;
  v1570 = v774;
  v1602 = v774;
  v1624 = (unsigned int)v774;
  v1748 = __rdtsc();
  v1616 = 8;
  v925 = RtlUIntAdd(8u, SHIDWORD(v1579), &v1616);
  if ( v925 >= 0 )
  {
    v926 = (v1616 + 7) & 0xFFFFFFF8;
    if ( v926 >= v1616 )
    {
      v1616 = (v1616 + 7) & 0xFFFFFFF8;
      v927 = v926;
      v928 = GetProcessHeap();
      v929 = (char *)HeapAlloc(v928, 8u, v927);
      v774 = 0LL;
      v930 = v929;
      if ( v929 )
      {
        *(_DWORD *)v929 = v1579;
        v1593 = (SIZE_T)v929;
        v925 = RtlULongLongAdd((unsigned __int64)v929, 4LL, &v1593);
        if ( v925 >= 0 )
        {
          v932 = v1593;
          *(_DWORD *)v1593 = HIDWORD(v1579);
          v925 = RtlULongLongAdd(v932, v931, &v1593);
          if ( v925 >= 0 )
          {
            *(_QWORD *)&v930[v1616 - 8] = v1748;
            memcpy_0((void *)v1593, v1580, HIDWORD(v1579));
            v922 = v1616;
            v774 = 0LL;
            v1598 = v930;
            v930 = 0LL;
          }
        }
        if ( v930 )
        {
          v933 = GetProcessHeap();
          HeapFree(v933, 0, v930);
          v774 = 0LL;
        }
        v921 = (unsigned __int8 *)v1598;
      }
      else
      {
        v925 = -1073741801;
        v921 = v923;
      }
    }
    else
    {
      v925 = -1073741675;
    }
  }
  v17 = v925 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1593;
  v1800 = (__int64 *)v774;
  v934 = v774;
  v1801 = (__int64)v774;
  v1802 = v774;
  v1803 = (__int64)v774;
  v1732 = v774;
  v1799 = (SIZE_T)v774;
  v1599 = (size_t)v774;
  if ( v921 )
  {
    v936 = v922;
    if ( v922
      && (k = v922 + 8LL, v937 = DirectUI::HAlloc((DirectUI *)k), v774 = 0LL, v1593 = (SIZE_T)v937, (v938 = v937) != 0LL) )
    {
      v939 = 0;
      for ( n = 0LL; n < v922; ++n )
        v939 ^= v921[n];
      v941 = v921;
      LODWORD(v1575) = 0;
      v942 = -1;
      LODWORD(dwBytes) = 0;
      v1587 = -1;
      v943 = 0;
      v944 = v938;
      v1595 = 0;
      v945 = v936 & 7;
      if ( (v936 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v946 = 0;
        LODWORD(v1575) = 0;
        v947 = 0;
        v948 = 56;
        do
        {
          v949 = *v941;
          if ( (int)v774 >= 4 )
            v946 |= v949 << v948;
          else
            v947 |= v949 << (v948 - 32);
          LODWORD(v774) = (_DWORD)v774 + 1;
          v948 -= 8;
          ++v941;
        }
        while ( (int)v774 < v945 );
        LODWORD(dwBytes) = v947;
        LODWORD(v1575) = v946;
        v950 = v946 ^ 0x42F6B18D;
        v1587 = v950;
        v943 = v947 ^ 0xB17A307A;
        v951 = 0;
        v1595 = v947 ^ 0xB17A307A;
        if ( (v936 & 7) != 0 )
        {
          do
          {
            if ( v951 >= 4 )
            {
              v950 = __ROL4__(v950, 8);
              *v944 = v950;
            }
            else
            {
              v943 = __ROL4__(v943, 8);
              *v944 = v943;
            }
            ++v951;
            ++v944;
          }
          while ( v951 < v945 );
          v943 = v1595;
          v950 = v1587;
        }
        v952 = v945 - 4;
        if ( v952 <= 0 )
        {
          v942 = 0;
          v1587 = 0;
          if ( v952 < 0 )
          {
            v943 = v943 >> (-8 * v952) << (-8 * v952);
            v1595 = v943;
          }
        }
        else
        {
          v942 = v950 >> (8 * (4 - v952)) << (8 * (4 - v952));
          v1587 = v942;
        }
      }
      v953 = v936 >> 3;
      if ( v936 >> 3 )
      {
        v954 = v1575;
        v955 = v941 + 2;
        v956 = dwBytes;
        v957 = v944 + 7;
        do
        {
          v958 = *(v955 - 1) | (*(v955 - 2) << 8);
          v959 = v955[2] << 8;
          v960 = *v955;
          v955 += 8;
          v961 = *(v955 - 7) | ((v960 | (v958 << 8)) << 8);
          v962 = *(v955 - 3) | ((*(v955 - 4) | ((*(v955 - 5) | v959) << 8)) << 8);
          v963 = v962 ^ v942;
          v964 = v943 ^ v961 ^ (v963 - 19032) ^ 0xC81ECB17;
          v965 = (__ROR4__(v964, 7) + 45493 * __ROR4__(v943 ^ v961 ^ (v963 - 19032), 15)) ^ v963;
          v966 = (51991 * __ROR4__(v965 - 1313519016, 9) - __ROR4__(v965, 10)) ^ v964;
          v967 = (__ROL4__(v966, 5) + 51230 * __ROL4__(v966 ^ 0xCB17, 4)) ^ v965;
          v968 = (-937506025 - (v967 ^ 0xB1B54A58)) ^ v966;
          v969 = (45493 * v968 - (v968 >> 6) - 865822776) ^ v967;
          v970 = (19032 * (__ROR4__(v969, 15) ^ 0xCB17)) ^ v968;
          v971 = (51991 * (__ROR4__(~v970, 3) + 51230)) ^ v969;
          v972 = (v971 + 937486993) ^ v970;
          v973 = (45493 * (v972 ^ 0xC81E)) ^ __ROR4__(v972, 10) ^ v971;
          v974 = __ROR4__(v973, 3) ^ (51991 * __ROL4__(v973 ^ 0x4A58, 6)) ^ v972;
          v975 = (19032 * (__ROR4__(v974, 15) - 51230)) ^ v973;
          v976 = (v975 >> 15) ^ (19032 * __ROL4__(v975 - 51991, 3)) ^ (v975 >> 1) ^ (19032 * (v975 ^ 0xC81E)) ^ v974;
          v977 = (45493 * v976 - (v976 >> 13) + 1929740733) ^ v975;
          v978 = __ROR4__(v977, 11) ^ (51991 * __ROR4__(-1313519016 - v977, 9)) ^ v976;
          v979 = (v978 + 1313467786) ^ v977;
          v980 = (19032 * (v979 ^ 0xB1B5) - __ROR4__(v979, 7)) ^ v978;
          v981 = (45493 * __ROL4__(v980 ^ 0xC81E, 4) - __ROR4__(v980, 16)) ^ v979;
          v982 = (__ROR4__(v981, 4) + 51991 * __ROR4__(-1313519016 - v981, 10)) ^ v980;
          v983 = __ROR4__(v982, 9) ^ (51230 * __ROR4__(v982 + 1313519016, 4)) ^ v981;
          v984 = (19032 * __ROL4__(v983 ^ 0xC81ECB17, 8) - __ROL4__(v983, 2)) ^ v982;
          v985 = (45493 * __ROR4__(-937506025 - v984, 11) - __ROR4__(v984, 12)) ^ v983;
          v986 = (v985 >> 8) ^ (51991 * (v985 ^ 0xB1B5)) ^ v984;
          v1595 = v956 ^ v986;
          v956 = v961;
          v987 = v954 ^ v986 ^ v985 ^ 0x79AB814F;
          v954 = v962;
          v1587 = v987;
          *(v957 - 4) = v1595;
          v1595 = __ROR4__(v1595, 8);
          *v957 = v1587;
          v957 += 8;
          v1587 = __ROR4__(v1587, 8);
          *(v957 - 13) = v1595;
          v1595 = __ROR4__(v1595, 8);
          *(v957 - 9) = v1587;
          v1587 = __ROR4__(v1587, 8);
          *(v957 - 14) = v1595;
          v1595 = __ROR4__(v1595, 8);
          *(v957 - 10) = v1587;
          v1587 = __ROR4__(v1587, 8);
          *(v957 - 15) = v1595;
          *(v957 - 11) = v1587;
          v943 = __ROR4__(v1595, 8);
          v942 = __ROR4__(v1587, 8);
          v1595 = v943;
          v1587 = v942;
          --v953;
        }
        while ( v953 );
        v4 = v1851;
        v934 = (_QWORD *)v1599;
        v938 = (_BYTE *)v1593;
      }
      *(_QWORD *)&v938[v936] = v939;
      v988 = k;
      v1799 = k;
      v1732 = v938;
      v1800 = &qword_1805EF7A8;
      v1801 = 8LL;
      v1803 = 160LL;
      v1802 = (unsigned __int8 *)xmmword_1805EF700;
      v989 = GetProcessHeap();
      v990 = HeapAlloc(v989, 8u, 0x30uLL);
      v774 = 0LL;
      v991 = v990;
      if ( v990 )
      {
        *v990 = v988;
        v992 = GetProcessHeap();
        v993 = HeapAlloc(v992, 8u, v988);
        v774 = 0LL;
        if ( !v993 )
          goto LABEL_1325;
        *((_QWORD *)v991 + 1) = v993;
        memcpy_0(v993, v938, v988);
        v991[4] = 160;
        v994 = GetProcessHeap();
        v995 = HeapAlloc(v994, 8u, 0xA0uLL);
        v774 = 0LL;
        if ( !v995 )
          goto LABEL_1325;
        *((_QWORD *)v991 + 3) = v995;
        *v995 = xmmword_1805EF700[0];
        v995[1] = xmmword_1805EF700[1];
        v995[2] = xmmword_1805EF700[2];
        v995[3] = xmmword_1805EF700[3];
        v995[4] = xmmword_1805EF700[4];
        v995[5] = xmmword_1805EF700[5];
        v995[6] = xmmword_1805EF700[6];
        v995[7] = xmmword_1805EF700[7];
        v995[8] = xmmword_1805EF700[8];
        v995[9] = xmmword_1805EF700[9];
        v991[8] = 8;
        v996 = GetProcessHeap();
        v997 = HeapAlloc(v996, 8u, 8uLL);
        v774 = 0LL;
        if ( v997 )
        {
          *((_QWORD *)v991 + 5) = v997;
          v934 = v991;
          *v997 = qword_1805EF7A8;
          v935 = 0;
          v991 = 0LL;
        }
        else
        {
LABEL_1325:
          v935 = -1073741801;
        }
        if ( v991 )
        {
          v998 = (void *)*((_QWORD *)v991 + 1);
          if ( v998 )
          {
            v999 = GetProcessHeap();
            HeapFree(v999, 0, v998);
            *((_QWORD *)v991 + 1) = 0LL;
          }
          v1000 = (void *)*((_QWORD *)v991 + 3);
          if ( v1000 )
          {
            v1001 = GetProcessHeap();
            HeapFree(v1001, 0, v1000);
            *((_QWORD *)v991 + 3) = 0LL;
          }
          v1002 = (void *)*((_QWORD *)v991 + 5);
          if ( v1002 )
          {
            v1003 = GetProcessHeap();
            HeapFree(v1003, 0, v1002);
            *((_QWORD *)v991 + 5) = 0LL;
          }
          v1004 = GetProcessHeap();
          HeapFree(v1004, 0, v991);
          v774 = 0LL;
        }
      }
      else
      {
        v935 = -1073741801;
      }
      v924 = (int)v1566;
      if ( v935 >= 0 )
      {
        v1696 = v934;
        v934 = 0LL;
      }
    }
    else
    {
      v935 = -1073741823;
    }
    v1005 = v1732;
    if ( v1732 )
    {
      v1006 = GetProcessHeap();
      HeapFree(v1006, 0, v1005);
      v774 = 0LL;
      v1732 = 0LL;
    }
    if ( v934 )
    {
      v1007 = (void *)v934[1];
      if ( v1007 )
      {
        v1008 = GetProcessHeap();
        HeapFree(v1008, 0, v1007);
        v934[1] = 0LL;
      }
      v1009 = (void *)v934[3];
      if ( v1009 )
      {
        v1010 = GetProcessHeap();
        HeapFree(v1010, 0, v1009);
        v934[3] = 0LL;
      }
      v1011 = (void *)v934[5];
      if ( v1011 )
      {
        v1012 = GetProcessHeap();
        HeapFree(v1012, 0, v1011);
        v934[5] = 0LL;
      }
      v1013 = GetProcessHeap();
      HeapFree(v1013, 0, v934);
      v774 = 0LL;
    }
    v923 = (unsigned __int8 *)v1601;
  }
  else
  {
    v935 = -1073741811;
  }
  v17 = v935 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1593;
  v1014 = (const void **)v1696;
  LODWORD(dwBytes) = 4;
  v1015 = RtlUIntAdd(4u, *(_DWORD *)v1696, &dwBytes);
  if ( v1015 < 0
    || (v1015 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1015 < 0)
    || (v1015 = RtlUIntAdd(dwBytes, *((_DWORD *)v1014 + 4), &dwBytes), v1015 < 0)
    || (v1015 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1015 < 0) )
  {
    v1016 = v1651;
  }
  else
  {
    v1015 = RtlUIntAdd(dwBytes, *((_DWORD *)v1014 + 8), &dwBytes);
    v1016 = v1651;
    if ( v1015 >= 0 )
      v1016 = dwBytes;
    v1651 = v1016;
  }
  if ( v1015 >= 0 )
  {
    v1017 = v1016;
    v1018 = GetProcessHeap();
    v1019 = (unsigned __int8 *)HeapAlloc(v1018, 8u, v1017);
    v774 = 0LL;
    v1020 = v1019;
    if ( v1019 )
    {
      *(_DWORD *)v1019 = *(_DWORD *)v1014;
      v1571 = v1019;
      v1015 = RtlULongLongAdd((unsigned __int64)v1019, 4LL, &v1571);
      if ( v1015 >= 0 )
      {
        memcpy_0(v1571, v1014[1], *(unsigned int *)v1014);
        v1021 = RtlULongLongAdd((unsigned __int64)v1571, *(unsigned int *)v1014, &v1571);
        v774 = 0LL;
        v1015 = v1021;
        if ( v1021 >= 0 )
        {
          v1022 = v1571;
          *(_DWORD *)v1571 = *((_DWORD *)v1014 + 4);
          v1015 = RtlULongLongAdd((unsigned __int64)v1022, 4LL, &v1571);
          if ( v1015 >= 0 )
          {
            memcpy_0(v1571, v1014[3], *((unsigned int *)v1014 + 4));
            v1023 = RtlULongLongAdd((unsigned __int64)v1571, *((unsigned int *)v1014 + 4), &v1571);
            v774 = 0LL;
            v1015 = v1023;
            if ( v1023 >= 0 )
            {
              v1024 = v1571;
              *(_DWORD *)v1571 = *((_DWORD *)v1014 + 8);
              v1015 = RtlULongLongAdd((unsigned __int64)v1024, 4LL, &v1571);
              if ( v1015 >= 0 )
              {
                memcpy_0(v1571, v1014[5], *((unsigned int *)v1014 + 8));
                v1025 = RtlULongLongAdd((unsigned __int64)v1571, *((unsigned int *)v1014 + 8), &v1571);
                v774 = 0LL;
                v1015 = v1025;
                if ( v1025 >= 0 )
                {
                  v924 = v1651;
                  v923 = v1020;
                  v1601 = v1020;
                  v1020 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v1020 )
      {
        v1026 = GetProcessHeap();
        HeapFree(v1026, 0, v1020);
        v774 = 0LL;
      }
    }
    else
    {
      v1015 = -1073741801;
    }
  }
  v17 = v1015 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1593;
  v1027 = (int)v774;
  v1804 = (SIZE_T)v774;
  v1743 = (int)v774;
  v1742 = (int)v774;
  v1805 = (SIZE_T)v774;
  v1653 = 8;
  v1028 = RtlUIntAdd(8u, v1574, &v1653);
  v17 = v1028 | 0x10000000;
  if ( v1028 >= 0 )
  {
    v1030 = (v1653 + 7) & 0xFFFFFFF8;
    if ( v1030 >= v1653 )
    {
      v1671 = (v1653 + 7) & 0xFFFFFFF8;
      v1031 = RtlUIntAdd(v1030, v1029, &v1671);
      v1032 = v1672;
      v17 = v1031;
      if ( v1031 >= 0 )
        v1032 = v1671;
      v1672 = v1032;
    }
    else
    {
      v17 = -1073741675;
    }
    if ( v17 < 0 )
      goto LABEL_1593;
    if ( v1580 == v774 || (unsigned int)v1579 <= 1 )
    {
      v17 = -1073741811;
    }
    else
    {
      v1033 = (unsigned int *)v1580;
      k = (SIZE_T)v1580;
      do
      {
        v1034 = *v1033;
        v17 = RtlULongLongAdd((unsigned __int64)v1033, 4LL, &k);
        if ( v17 < 0 )
          goto LABEL_1391;
        v17 = RtlULongLongAdd(k, v1034, &k);
        if ( v17 < 0 )
          goto LABEL_1391;
        v1033 = (unsigned int *)k;
      }
      while ( v1035 == -1 );
      v17 = RtlULongLongAdd(k, 4LL, &k);
      if ( v17 < 0 )
      {
LABEL_1391:
        v774 = 0LL;
        goto LABEL_1392;
      }
      v1037 = k;
      v1742 = v1036;
      if ( !v1036 )
        v1037 = 0LL;
      v774 = 0LL;
      v1804 = v1037;
LABEL_1392:
      if ( v17 >= 0 )
      {
        if ( (unsigned int)v1579 > 2 )
        {
          v1042 = (unsigned int *)v1580;
          k = (SIZE_T)v1580;
          do
          {
            v1043 = *v1042;
            v17 = RtlULongLongAdd((unsigned __int64)v1042, 4LL, &k);
            if ( v17 < 0 )
              goto LABEL_1406;
            v17 = RtlULongLongAdd(k, v1043, &k);
            if ( v17 < 0 )
              goto LABEL_1406;
            v1042 = (unsigned int *)k;
          }
          while ( (unsigned int)(v1045 + 1) < 2 );
          v17 = RtlULongLongAdd(k, 4LL, &k);
          if ( v17 < 0 )
          {
LABEL_1406:
            v774 = 0LL;
            goto LABEL_1407;
          }
          v1047 = k;
          v1048 = v1046 == 0;
          v1027 = v1046;
          v774 = 0LL;
          if ( v1048 )
            v1047 = 0LL;
          v1743 = v1027;
          v1805 = v1047;
LABEL_1407:
          if ( v17 < 0 )
            goto LABEL_1593;
          LODWORD(dwBytes) = 4;
          v17 = RtlUIntAdd(4u, v1044, &dwBytes);
          if ( v17 < 0
            || (v17 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 < 0)
            || (v17 = RtlUIntAdd(dwBytes, v1049, &dwBytes), v17 < 0)
            || (v17 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 < 0) )
          {
            v1050 = v1673;
          }
          else
          {
            v17 = RtlUIntAdd(dwBytes, v1027, &dwBytes);
            v1050 = v1673;
            if ( v17 >= 0 )
              v1050 = dwBytes;
            v1673 = v1050;
          }
          if ( v17 < 0 )
            goto LABEL_1593;
          if ( v1050 > 0x400000 )
          {
            v17 = -2147418113;
            goto LABEL_1593;
          }
          v1611 = v1050;
        }
        else
        {
          v17 = -1073741811;
        }
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_1593;
  v1038 = v1611;
  v1039 = GetProcessHeap();
  v1040 = (unsigned int *)HeapAlloc(v1039, 8u, v1038);
  v774 = 0LL;
  if ( v1040 )
  {
    v1041 = v1040;
    v1572 = (SIZE_T)v1040;
    v17 = 0x10000000;
  }
  else
  {
    v1041 = (unsigned int *)v1572;
    v17 = -805306345;
  }
  if ( v17 < 0 )
    goto LABEL_1593;
  if ( v923 && v1041 )
  {
    v1839 = v1611;
    v1837[0] = v923;
    v1838 = v924;
    v1837[1] = v1041;
    v1840 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1806)
      && (v1053 = GetProcAddress(v1806, "NtQuerySystemInformation")) != 0LL )
    {
      v1054 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1053)(134LL, v1837);
      v1052 = v1611;
      v17 = v1054 | 0x10000000;
      if ( v1054 >= 0 )
        v1052 = v1839;
      v1611 = v1052;
    }
    else
    {
      v1051 = GetLastError();
      v17 = v1051;
      if ( v1051 > 0 )
        v17 = (unsigned __int16)v1051 | 0x80070000;
      if ( v17 >= 0 )
        v17 = -2147467259;
      v1052 = v1611;
    }
    v774 = 0LL;
    if ( v17 == -805306333 )
    {
      v17 = -2147024774;
      goto LABEL_1593;
    }
    if ( v17 < 0 )
      goto LABEL_1593;
    v1599 = 0LL;
    if ( v1052 < 4 )
      goto LABEL_1439;
    v1056 = *v1041;
    v1057 = -1LL;
    if ( v1041 + 1 >= v1041 )
      v1057 = (unsigned __int64)(v1041 + 1);
    v1055 = v1041 + 1 < v1041 ? 0xC0000095 : 0;
    if ( v1041 + 1 < v1041 )
      goto LABEL_1515;
    if ( v1052 - 4 < (unsigned int)v1056 )
      goto LABEL_1439;
    v1058 = -1LL;
    if ( v1057 + v1056 >= v1057 )
      v1058 = v1057 + v1056;
    v1055 = v1057 + v1056 < v1057 ? 0xC0000095 : 0;
    if ( v1057 + v1056 < v1057 )
      goto LABEL_1515;
    v1059 = -1;
    if ( (unsigned int)(v1056 + 4) >= 4 )
      v1059 = v1056 + 4;
    v1055 = (unsigned int)v1056 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v1056 + 4) < 4 )
      goto LABEL_1515;
    if ( v1052 - v1059 < 4 )
    {
LABEL_1439:
      v1055 = -1073741762;
LABEL_1515:
      v1091 = (SIZE_T *)v1570;
      goto LABEL_1516;
    }
    v1060 = *(unsigned int *)v1058;
    LODWORD(v1566) = *(_DWORD *)v1058;
    v1061 = -1LL;
    if ( v1058 + 4 >= v1058 )
      v1061 = v1058 + 4;
    v1055 = v1058 + 4 < v1058 ? 0xC0000095 : 0;
    if ( v1058 + 4 >= v1058 )
    {
      v1062 = v1059 + 4;
      v1063 = -1;
      if ( v1059 + 4 >= v1059 )
        v1063 = v1059 + 4;
      v1055 = v1062 < v1059 ? 0xC0000095 : 0;
      if ( v1062 >= v1059 )
      {
        if ( v1052 - v1063 >= (unsigned int)v1060 )
        {
          v1064 = -1LL;
          v1593 = v1060;
          if ( v1061 + v1060 >= v1061 )
            v1064 = v1061 + v1060;
          v1055 = v1061 + v1060 < v1061 ? 0xC0000095 : 0;
          if ( v1061 + v1060 < v1061 )
            goto LABEL_1514;
          v1065 = v1060 + v1063;
          v1066 = -1;
          if ( (unsigned int)v1060 + v1063 >= v1063 )
            v1066 = v1060 + v1063;
          v1055 = v1065 < v1063 ? 0xC0000095 : 0;
          if ( v1065 < v1063 )
            goto LABEL_1514;
          if ( v1052 - v1066 >= 4 )
          {
            v1067 = *(unsigned int *)v1064;
            v1068 = -1LL;
            if ( v1064 + 4 >= v1064 )
              v1068 = v1064 + 4;
            v1055 = v1064 + 4 < v1064 ? 0xC0000095 : 0;
            k = v1068;
            if ( v1064 + 4 < v1064 )
              goto LABEL_1514;
            v1069 = v1066 + 4;
            v1070 = -1;
            if ( v1066 + 4 >= v1066 )
              v1070 = v1066 + 4;
            v1055 = v1069 < v1066 ? 0xC0000095 : 0;
            if ( v1069 < v1066 )
              goto LABEL_1514;
            if ( v1052 - v1070 >= (unsigned int)v1067 )
            {
              v1071 = v1067 + v1070;
              v1072 = -1;
              if ( (unsigned int)v1067 + v1070 >= v1070 )
                v1072 = v1067 + v1070;
              v1055 = v1071 < v1070 ? 0xC0000095 : 0;
              if ( v1071 < v1070 )
                goto LABEL_1514;
              if ( v1052 == v1072 && (unsigned int)(v1056 + v1067 + v1060) + 12LL == v1052 )
              {
                v1073 = GetProcessHeap();
                v1074 = HeapAlloc(v1073, 8u, 0x30uLL);
                v774 = 0LL;
                v1075 = (size_t)v1074;
                if ( !v1074 )
                {
                  v1055 = -1073741801;
LABEL_1502:
                  v1091 = (SIZE_T *)v1570;
                  if ( v1055 >= 0 )
                    v1091 = (SIZE_T *)v1599;
                  v1570 = v1091;
                  v1092 = 0LL;
                  if ( v1055 < 0 )
                    v1092 = (_QWORD *)v1599;
                  if ( !v1092 )
                  {
LABEL_1516:
                    v17 = v1055 | 0x10000000;
                    if ( v17 < 0 )
                      goto LABEL_1593;
                    v1749 = 0LL;
                    v1100 = 0LL;
                    v1665 = 0LL;
                    if ( !v1091 || (v1101 = v1091[1], (v1593 = v1101) == 0) || !*(_DWORD *)v1091 )
                    {
                      v17 = -805306355;
                      goto LABEL_1558;
                    }
                    v1102 = *(unsigned int *)v1091;
                    LODWORD(v1566) = 0;
                    if ( !v1102 )
                      goto LABEL_1555;
                    v1103 = (DirectUI *)(v1102 - 8);
                    v1104 = (DirectUI *)DirectUI::HAlloc(v1103);
                    v774 = 0LL;
                    v1599 = (size_t)v1104;
                    v1105 = v1104;
                    if ( !v1104 )
                    {
                      v1100 = v1665;
                      goto LABEL_1555;
                    }
                    v1591 = 0;
                    v1106 = 0;
                    v1107 = (unsigned __int8 *)v1101;
                    v1573 = 0;
                    v1108 = v1105;
                    v1109 = 0;
                    v1110 = (unsigned __int8)v1103 & 7;
                    if ( ((unsigned __int8)v1103 & 7) != 0 )
                    {
                      v1583 = -1;
                      v1111 = 0;
                      LODWORD(v1575) = 0;
                      v1112 = 56;
                      do
                      {
                        v1113 = *v1107;
                        if ( (int)v774 >= 4 )
                          v1111 |= v1113 << v1112;
                        else
                          v1109 |= v1113 << (v1112 - 32);
                        LODWORD(v774) = (_DWORD)v774 + 1;
                        v1112 -= 8;
                        ++v1107;
                      }
                      while ( (int)v774 < v1110 );
                      LODWORD(v1575) = v1109;
                      v1109 ^= 0x92F65A5u;
                      v774 = 0LL;
                      v1591 = v1109;
                      v1114 = v1111 ^ 0x699A899C;
                      v1115 = 0;
                      v1583 = v1111 ^ 0x699A899C;
                      if ( ((unsigned __int8)v1103 & 7) != 0 )
                      {
                        do
                        {
                          if ( v1115 >= 4 )
                          {
                            v1114 = __ROL4__(v1114, 8);
                            *(_BYTE *)v1108 = v1114;
                          }
                          else
                          {
                            v1109 = __ROL4__(v1109, 8);
                            *(_BYTE *)v1108 = v1109;
                          }
                          ++v1115;
                          v1108 = (DirectUI *)((char *)v1108 + 1);
                        }
                        while ( v1115 < v1110 );
                        v1109 = v1591;
                        v1114 = v1583;
                      }
                      v1116 = v1110 - 4;
                      if ( v1116 <= 0 )
                      {
                        v1117 = 0LL;
                        v1583 = 0;
                        if ( v1116 < 0 )
                        {
                          v1109 = v1109 >> (-8 * v1116) << (-8 * v1116);
                          v1591 = v1109;
                        }
LABEL_1541:
                        v1118 = (unsigned __int64)v1103 >> 3;
                        if ( (unsigned __int64)v1103 >> 3 )
                        {
                          v1119 = v1575;
                          v1120 = (char *)v1108 + 7;
                          v1121 = v1107 + 2;
                          do
                          {
                            v1122 = *(v1121 - 1) | (*(v1121 - 2) << 8);
                            v1123 = v1121[2] << 8;
                            v1124 = *v1121;
                            v1121 += 8;
                            v1125 = *(v1121 - 7) | ((v1124 | (v1122 << 8)) << 8);
                            v1126 = v1125 ^ v1109;
                            v1127 = *(v1121 - 3) | ((*(v1121 - 4) | ((*(v1121 - 5) | v1123) << 8)) << 8);
                            v1128 = v1117 ^ v1127 ^ v1126 ^ 0xAC987321;
                            v1129 = (__ROL4__(v1128, 10) + 4991 * __ROL4__(v1128 + 1419157410, 5)) ^ v1126;
                            v1130 = (43881 * __ROR4__(v1129 + 133239679, 9) - __ROL4__(v1129, 2)) ^ v1128;
                            v1131 = (24670 * v1130 - (v1130 >> 13) - 123127970) ^ v1129;
                            v1132 = (2033 * __ROL4__(v1131 ^ 0xAB69, 6) - __ROL4__(v1131, 2)) ^ v1130;
                            v1133 = (133239679 - (v1132 ^ 0xAB69605E)) ^ v1131;
                            v1134 = (43881 * (v1133 ^ 0x137F)) ^ __ROR4__(v1133, 6) ^ v1132;
                            v1135 = (__ROL4__(v1134, 2) + 24670 * __ROR4__(v1134 + 133239679, 15)) ^ v1133;
                            v1136 = (2033 * __ROR4__(v1135 + 1419157410, 14) - __ROL4__(v1135, 8)) ^ v1134;
                            v1137 = __ROR4__(v1136, 10) ^ (4991 * __ROR4__(v1136 ^ 0xAB69605E, 12)) ^ v1135;
                            v1138 = (v1137 >> 10) ^ (43881 * (v1137 ^ 0x7F1)) ^ v1136;
                            v1139 = (2033 * (__ROR4__(~v1138, 5) + 24670)) ^ v1137;
                            v1140 = v1138 ^ (v1139 - 2033) ^ 0xAB69605E;
                            v1141 = ((v1140 >> 2) + 4991 * __ROL4__(v1138 ^ (v1139 - 2033) ^ 0xAB6967AF, 2)) ^ v1139;
                            v1142 = (__ROL4__(v1141, 7) + 43881 * __ROR4__(v1141 - 133239679, 6)) ^ v1140;
                            v1143 = (24670 * (v1142 ^ 0x137F) + __ROR4__(v1142, 9)) ^ v1141;
                            v1144 = (__ROL4__(v1143, 7) + 2033 * __ROL4__(v1143 ^ 0xAB69, 5)) ^ v1142;
                            v1145 = v1144 ^ v1143 ^ 0xAC987321;
                            v1146 = (4991 * (__ROR4__(v1145, 3) - 43881)) ^ v1144;
                            v1147 = (24670 * __ROR4__(v1146 - 133239679, 1) - __ROR4__(v1146, 6)) ^ v1145;
                            v1148 = (__ROL4__(v1147, 14) + 2033 * __ROL4__(v1147 - 1419157410, 3)) ^ v1146;
                            v1149 = (4991 * __ROL4__(v1148 - 1419157410, 15) - __ROR4__(v1148, 14)) ^ v1147;
                            v1150 = (v1149 >> 3) ^ (43881 * (v1149 ^ 0x605E)) ^ v1148;
                            v1583 = v1111 ^ v1150;
                            v1111 = v1127;
                            v1151 = v1119 ^ v1149 ^ __ROL4__(v1150, 2) ^ (24670 * __ROL4__(v1150 ^ 0x7F1137F, 4));
                            v1119 = v1125;
                            v1591 = v1151;
                            *(v1120 - 4) = v1151;
                            v1591 = __ROR4__(v1591, 8);
                            *v1120 = v1583;
                            v1583 = __ROR4__(v1583, 8);
                            *(v1120 - 5) = v1591;
                            v1591 = __ROR4__(v1591, 8);
                            *(v1120 - 1) = v1583;
                            v1583 = __ROR4__(v1583, 8);
                            *(v1120 - 6) = v1591;
                            v1591 = __ROR4__(v1591, 8);
                            *(v1120 - 2) = v1583;
                            v1583 = __ROR4__(v1583, 8);
                            *(v1120 - 7) = v1591;
                            *(v1120 - 3) = v1583;
                            v1120 += 8;
                            v1109 = __ROR4__(v1591, 8);
                            v1117 = (unsigned int)__ROR4__(v1583, 8);
                            v1591 = v1109;
                            v1583 = v1117;
                            --v1118;
                          }
                          while ( v1118 );
                          v1106 = v1573;
                          v774 = 0LL;
                          v4 = v1851;
                          v1105 = (DirectUI *)v1599;
                        }
                        v1152 = 0LL;
                        if ( v1103 )
                        {
                          do
                            v1106 ^= *((_BYTE *)v1105 + v1152++);
                          while ( v1152 < (unsigned __int64)v1103 );
                        }
                        if ( v1106 == *(_QWORD *)((char *)v1103 + v1593) )
                        {
                          v1153 = (int)v1566;
                          v1100 = v1105;
                          v1665 = v1105;
                          v1105 = 0LL;
                          v1749 = v1103;
                        }
                        else
                        {
                          v1100 = v1665;
                          v1153 = -1073425151;
                        }
                        if ( v1105 )
                        {
                          DirectUI::HFree(v1105, (void *)v1117);
                          v1100 = v1665;
                          v774 = 0LL;
                        }
                        if ( v1153 >= 0 )
                        {
                          v17 = 0x10000000;
                          v1602 = v1100;
                          v1100 = 0LL;
                          v1665 = 0LL;
                          v1624 = (unsigned int)v1749;
                          goto LABEL_1556;
                        }
LABEL_1555:
                        v17 = -805306367;
LABEL_1556:
                        if ( v1100 )
                        {
                          v1154 = GetProcessHeap();
                          HeapFree(v1154, 0, v1100);
                          v774 = 0LL;
                          v1665 = 0LL;
                        }
LABEL_1558:
                        if ( v17 < 0 )
                          goto LABEL_1593;
                        LODWORD(dwBytes) = 0;
                        v1593 = (SIZE_T)v1602;
                        if ( v1624 >= 4 )
                        {
                          v1574 = *(_DWORD *)v1602;
                          v1156 = RtlULongLongAdd((unsigned __int64)v1602, 4LL, &v1593);
                          if ( v1156 < 0 )
                            goto LABEL_1592;
                          v1156 = RtlUIntAdd(0, v1155, &dwBytes);
                          if ( v1156 < 0 )
                            goto LABEL_1592;
                          if ( v1624 - (unsigned int)dwBytes >= v1158 )
                          {
                            v1159 = *(unsigned int *)v1593;
                            v1156 = RtlULongLongAdd(v1593, v1157, &v1593);
                            if ( v1156 < 0 )
                              goto LABEL_1592;
                            v1156 = RtlUIntAdd(dwBytes, v1160, &dwBytes);
                            if ( v1156 < 0 )
                              goto LABEL_1592;
                            if ( v1624 - (unsigned int)dwBytes >= (unsigned int)v1159 )
                            {
                              v1156 = RtlUIntAdd(dwBytes, v1159, &dwBytes);
                              if ( v1156 < 0 )
                                goto LABEL_1592;
                              v1163 = (const void *)v1593;
                              if ( (unsigned __int64)v1624 + v1161 >= v1593 + v1159 && v1161 + v1624 - v1593 - v1159 < 8 )
                              {
                                v1164 = v1162;
                                v1156 = (int)v1162;
                                v1165 = (unsigned int)v1162;
                                if ( !v1593 )
                                  goto LABEL_1581;
                                v1156 = RtlULongLongAdd(v1593, (unsigned int)v1159, &v1599);
                                if ( v1156 < 0 )
                                  goto LABEL_1589;
                                v1167 = v1599;
                                if ( (unsigned __int64)v1163 < v1599 )
                                {
                                  do
                                  {
                                    v1156 = RtlULongLongAdd(v1166, 4LL, &v1599);
                                    if ( v1156 < 0 )
                                      goto LABEL_1592;
                                    if ( v1599 > v1169 )
                                      goto LABEL_1584;
                                    v1170 = RtlUIntAdd(4u, *v1168, &v1566);
                                    v1156 = v1170;
                                    if ( v1170 >= 0 )
                                      v1172 = (unsigned int)v1566;
                                    v1744 = v1172;
                                    if ( v1170 < 0 )
                                      goto LABEL_1592;
                                    v1156 = RtlULongLongAdd(v1171, v1172, &v1593);
                                    if ( v1156 < 0 )
                                      goto LABEL_1592;
                                    v1166 = v1593;
                                    if ( v1593 > v1167 )
                                      goto LABEL_1584;
                                    ++v1165;
                                  }
                                  while ( v1593 < v1167 );
                                }
                                if ( v1166 == v1167 )
                                {
LABEL_1581:
                                  if ( (_DWORD)v1159 )
                                  {
                                    v1173 = GetProcessHeap();
                                    v1164 = HeapAlloc(v1173, 8u, v1159);
                                    if ( !v1164 )
                                    {
                                      v1156 = -1073741801;
                                      goto LABEL_1589;
                                    }
                                    v1156 = 0;
                                  }
                                  if ( v1163 )
                                    memcpy_0(v1164, v1163, v1159);
                                  v1627 = v1164;
                                  v1626 = __PAIR64__(v1159, v1165);
LABEL_1589:
                                  if ( v1156 < 0 || v1574 == (_DWORD)v1626 )
                                    goto LABEL_1592;
                                  goto LABEL_1591;
                                }
LABEL_1584:
                                v1156 = -1073741811;
LABEL_1592:
                                v17 = v1156 | 0x10000000;
                                v774 = 0LL;
                                goto LABEL_1593;
                              }
                            }
                          }
                        }
LABEL_1591:
                        v1156 = -1073741762;
                        goto LABEL_1592;
                      }
                      v1117 = v1114 >> (8 * (4 - v1116)) << (8 * (4 - v1116));
                    }
                    else
                    {
                      LODWORD(v1575) = 0;
                      v1111 = -1;
                      v1117 = 0LL;
                    }
                    v1583 = v1117;
                    goto LABEL_1541;
                  }
                  v1093 = (void *)v1092[1];
                  if ( v1093 )
                  {
                    v1094 = GetProcessHeap();
                    HeapFree(v1094, 0, v1093);
                    v1092[1] = 0LL;
                  }
                  v1095 = (void *)v1092[3];
                  if ( v1095 )
                  {
                    v1096 = GetProcessHeap();
                    HeapFree(v1096, 0, v1095);
                    v1092[3] = 0LL;
                  }
                  v1097 = (void *)v1092[5];
                  if ( v1097 )
                  {
                    v1098 = GetProcessHeap();
                    HeapFree(v1098, 0, v1097);
                    v1092[5] = 0LL;
                  }
                  v1099 = GetProcessHeap();
                  HeapFree(v1099, 0, v1092);
                  goto LABEL_1514;
                }
                if ( v1057 )
                {
                  *(_DWORD *)v1074 = v1056;
                  v1076 = GetProcessHeap();
                  v1077 = HeapAlloc(v1076, 8u, v1056);
                  v774 = 0LL;
                  if ( !v1077 )
                  {
LABEL_1482:
                    v1055 = -1073741801;
                    goto LABEL_1494;
                  }
                  *(_QWORD *)(v1075 + 8) = v1077;
                  memcpy_0(v1077, (const void *)v1057, v1056);
                  v774 = 0LL;
                }
                else
                {
                  *(_DWORD *)v1074 = 0;
                  v1074[1] = 0LL;
                }
                if ( v1061 )
                {
                  *(_DWORD *)(v1075 + 16) = (_DWORD)v1566;
                  v1078 = GetProcessHeap();
                  v1079 = v1593;
                  v1080 = HeapAlloc(v1078, 8u, v1593);
                  v774 = 0LL;
                  if ( !v1080 )
                    goto LABEL_1482;
                  *(_QWORD *)(v1075 + 24) = v1080;
                  memcpy_0(v1080, (const void *)v1061, v1079);
                  v774 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v1075 + 16) = 0;
                  *(_QWORD *)(v1075 + 24) = 0LL;
                }
                v1081 = (const void *)k;
                if ( k )
                {
                  *(_DWORD *)(v1075 + 32) = v1067;
                  v1082 = GetProcessHeap();
                  v1083 = HeapAlloc(v1082, 8u, v1067);
                  v774 = 0LL;
                  if ( !v1083 )
                    goto LABEL_1482;
                  *(_QWORD *)(v1075 + 40) = v1083;
                  memcpy_0(v1083, v1081, v1067);
                  v774 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v1075 + 32) = 0;
                  *(_QWORD *)(v1075 + 40) = 0LL;
                }
                v1599 = v1075;
                v1055 = 0;
                v1075 = 0LL;
LABEL_1494:
                if ( v1075 )
                {
                  v1084 = *(void **)(v1075 + 8);
                  if ( v1084 )
                  {
                    v1085 = GetProcessHeap();
                    HeapFree(v1085, 0, v1084);
                    *(_QWORD *)(v1075 + 8) = 0LL;
                  }
                  v1086 = *(void **)(v1075 + 24);
                  if ( v1086 )
                  {
                    v1087 = GetProcessHeap();
                    HeapFree(v1087, 0, v1086);
                    *(_QWORD *)(v1075 + 24) = 0LL;
                  }
                  v1088 = *(void **)(v1075 + 40);
                  if ( v1088 )
                  {
                    v1089 = GetProcessHeap();
                    HeapFree(v1089, 0, v1088);
                    *(_QWORD *)(v1075 + 40) = 0LL;
                  }
                  v1090 = GetProcessHeap();
                  HeapFree(v1090, 0, (LPVOID)v1075);
                  v774 = 0LL;
                }
                goto LABEL_1502;
              }
            }
          }
        }
        v1055 = -1073741762;
      }
    }
LABEL_1514:
    v774 = 0LL;
    goto LABEL_1515;
  }
  v17 = -2147024809;
LABEL_1593:
  v1174 = v1598;
  if ( v1598 )
  {
    v1175 = GetProcessHeap();
    HeapFree(v1175, 0, v1174);
    v774 = 0LL;
  }
  v1176 = v1696;
  if ( v1696 )
  {
    v1177 = (void *)*((_QWORD *)v1696 + 1);
    if ( v1177 )
    {
      v1178 = GetProcessHeap();
      HeapFree(v1178, 0, v1177);
      v1176[1] = 0LL;
    }
    v1179 = (void *)v1176[3];
    if ( v1179 )
    {
      v1180 = GetProcessHeap();
      HeapFree(v1180, 0, v1179);
      v1176[3] = 0LL;
    }
    v1181 = (void *)v1176[5];
    if ( v1181 )
    {
      v1182 = GetProcessHeap();
      HeapFree(v1182, 0, v1181);
      v1176[5] = 0LL;
    }
    v1183 = GetProcessHeap();
    HeapFree(v1183, 0, v1176);
    v774 = 0LL;
    v1696 = 0LL;
  }
  v1184 = v1601;
  if ( v1601 )
  {
    v1185 = GetProcessHeap();
    HeapFree(v1185, 0, v1184);
    v774 = 0LL;
  }
  v1186 = (void *)v1572;
  if ( v1572 )
  {
    v1187 = GetProcessHeap();
    HeapFree(v1187, 0, v1186);
    v774 = 0LL;
  }
  v1188 = v1570;
  if ( v1570 )
  {
    v1189 = (void *)*((_QWORD *)v1570 + 1);
    if ( v1189 )
    {
      v1190 = GetProcessHeap();
      HeapFree(v1190, 0, v1189);
      v1188[1] = 0LL;
    }
    v1191 = (void *)v1188[3];
    if ( v1191 )
    {
      v1192 = GetProcessHeap();
      HeapFree(v1192, 0, v1191);
      v1188[3] = 0LL;
    }
    v1193 = (void *)v1188[5];
    if ( v1193 )
    {
      v1194 = GetProcessHeap();
      HeapFree(v1194, 0, v1193);
      v1188[5] = 0LL;
    }
    v1195 = GetProcessHeap();
    HeapFree(v1195, 0, v1188);
    v774 = 0LL;
  }
  v1196 = v1602;
  if ( v1602 )
  {
    v1197 = GetProcessHeap();
    HeapFree(v1197, 0, v1196);
    v774 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_1620;
  if ( !(_DWORD)v1626 )
    goto LABEL_1619;
  if ( v1627 == v774 || (unsigned int)v1626 <= (unsigned int)v774 )
  {
    v17 = -1073741811;
  }
  else
  {
    v1599 = (size_t)v1627;
    v17 = RtlULongLongAdd((unsigned __int64)v1627, 4LL, &v1599);
    if ( v17 < 0 )
    {
      v1198 = v1720;
      v1199 = v1807;
    }
    else
    {
      v1199 = (int *)v1599;
      v1720 = v1198;
      if ( !v1198 )
        v1199 = (int *)v774;
      v1807 = v1199;
    }
    if ( v17 < 0 )
      goto LABEL_1620;
    if ( v1198 != 4 )
      goto LABEL_1631;
    v1632 = *v1199;
  }
  if ( v17 < 0 )
    goto LABEL_1620;
  v17 = v1632;
  if ( v1632 == -805306333 )
    v17 = -2147024774;
  v1632 = v17;
  if ( v17 != -2147024774 && v17 < 0 )
    goto LABEL_1620;
  if ( (_DWORD)v1626 != 6 )
  {
LABEL_1619:
    v17 = -1073425151;
    goto LABEL_1620;
  }
  if ( v1627 == v774 )
  {
    v17 = -1073741811;
    goto LABEL_1654;
  }
  v1200 = (unsigned __int64)v1627;
  k = (SIZE_T)v1627;
  do
  {
    v17 = RtlULongLongAdd(v1200, 4LL, &k);
    if ( v17 < 0 )
    {
      v774 = 0LL;
      goto LABEL_1650;
    }
    v1202 = RtlULongLongAdd(k, v1201, &k);
    v774 = 0LL;
    v17 = v1202;
    if ( v1202 < 0 )
      goto LABEL_1650;
    v1200 = k;
  }
  while ( v1203 == -1 );
  v17 = RtlULongLongAdd(k, 4LL, &k);
  if ( v17 < 0 )
  {
LABEL_1650:
    v1204 = v1721;
    v1205 = v1808;
    goto LABEL_1651;
  }
  v1205 = (_QWORD *)k;
  v1721 = v1204;
  if ( !v1204 )
    v1205 = v774;
  v1808 = v1205;
LABEL_1651:
  if ( v17 < 0 )
    goto LABEL_1620;
  if ( v1204 != 8 )
    goto LABEL_1631;
  v1813 = *v1205;
LABEL_1654:
  if ( v17 < 0 )
    goto LABEL_1620;
  if ( v1627 == v774 )
  {
    v17 = -1073741811;
    goto LABEL_1670;
  }
  v1206 = (unsigned __int64)v1627;
  k = (SIZE_T)v1627;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1206, 4LL, &k);
    if ( v17 < 0 )
    {
      v774 = 0LL;
      goto LABEL_1666;
    }
    v1208 = RtlULongLongAdd(k, v1207, &k);
    v774 = 0LL;
    v17 = v1208;
    if ( v1208 < 0 )
      goto LABEL_1666;
    v1206 = k;
    if ( (unsigned int)(v1209 + 1) < 2 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(k, 4LL, &k);
  if ( v17 < 0 )
  {
LABEL_1666:
    v1210 = v1723;
    v1211 = v1809;
    goto LABEL_1667;
  }
  v1211 = (_DWORD *)k;
  v1723 = v1210;
  if ( !v1210 )
    v1211 = v774;
  v1809 = v1211;
LABEL_1667:
  if ( v17 < 0 )
    goto LABEL_1620;
  if ( v1210 != 4 )
    goto LABEL_1631;
  v1701 = *v1211;
LABEL_1670:
  if ( v17 < 0 )
    goto LABEL_1620;
  if ( v1627 == v774 )
  {
    v17 = -1073741811;
    goto LABEL_1620;
  }
  v1212 = (unsigned __int64)v1627;
  k = (SIZE_T)v1627;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1212, 4LL, &k);
    if ( v17 < 0 )
    {
      v774 = 0LL;
      goto LABEL_1682;
    }
    v1214 = RtlULongLongAdd(k, v1213, &k);
    v774 = 0LL;
    v17 = v1214;
    if ( v1214 < 0 )
      goto LABEL_1682;
    v1212 = k;
    if ( (unsigned int)(v1215 + 1) < 3 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(k, 4LL, &k);
  if ( v17 < 0 )
  {
LABEL_1682:
    v1217 = v1810;
    goto LABEL_1683;
  }
  v1217 = (const void *)k;
  v1727 = v1216;
  if ( !v1216 )
    v1217 = v774;
  v1810 = v1217;
LABEL_1683:
  if ( v17 < 0 )
    goto LABEL_1620;
  v1218 = (unsigned __int64)v1627;
  k = (SIZE_T)v1627;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1218, 4LL, &k);
    if ( v17 < 0 )
    {
      v774 = 0LL;
      goto LABEL_1693;
    }
    v1220 = RtlULongLongAdd(k, v1219, &k);
    v774 = 0LL;
    v17 = v1220;
    if ( v1220 < 0 )
      goto LABEL_1693;
    v1218 = k;
    if ( (unsigned int)(v1221 + 1) < 4 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(k, 4LL, &k);
  if ( v17 < 0 )
  {
LABEL_1693:
    v1222 = v1698;
    v1223 = v1811;
    goto LABEL_1694;
  }
  v1223 = (_DWORD *)k;
  v1698 = v1222;
  if ( !v1222 )
    v1223 = v774;
  v1811 = v1223;
LABEL_1694:
  if ( v17 < 0 )
  {
LABEL_1697:
    if ( v17 >= 0 )
    {
      v1224 = (unsigned int *)v1627;
      k = (SIZE_T)v1627;
      do
      {
        v1225 = *v1224;
        v17 = RtlULongLongAdd((unsigned __int64)v1224, 4LL, &k);
        if ( v17 < 0 )
          goto LABEL_1706;
        v17 = RtlULongLongAdd(k, v1225, &k);
        if ( v17 < 0 )
          goto LABEL_1706;
        v1224 = (unsigned int *)k;
      }
      while ( (unsigned int)(v1228 + 1) < 5 );
      v17 = RtlULongLongAdd(k, 4LL, &k);
      if ( v17 < 0 )
      {
LABEL_1706:
        v1229 = v1700;
        v1230 = v1812;
        goto LABEL_1707;
      }
      v1230 = (_DWORD *)k;
      v1700 = v1229;
      if ( !v1229 )
        v1230 = 0LL;
      v1812 = v1230;
LABEL_1707:
      if ( v17 < 0 )
      {
        v1231 = v1674;
      }
      else
      {
        if ( v1229 != 4 )
        {
          v17 = -1073741789;
          goto LABEL_1710;
        }
        v1231 = *v1230;
        v1674 = *v1230;
      }
      if ( v17 >= 0 )
      {
        if ( v1750 == v1813 )
        {
          v1681 = v1701;
          v1680 = v1226;
          v1654 = v1231;
          if ( v1226 <= 4 && v1227 <= 4 )
          {
            memcpy_0((void *)pcchLength, v1217, v1227);
            v774 = 0LL;
            if ( v1632 )
              v17 = v1632;
            goto LABEL_1620;
          }
          v17 = -2147024774;
        }
        else
        {
          v17 = -1073425151;
        }
      }
    }
LABEL_1710:
    v770 = v1568;
    v774 = 0LL;
    goto LABEL_1167;
  }
  if ( v1222 == 4 )
  {
    v1699 = *v1223;
    goto LABEL_1697;
  }
LABEL_1631:
  v17 = -1073741789;
LABEL_1620:
  v770 = v1568;
LABEL_1167:
  v771 = v1567;
LABEL_1168:
  v843 = v1580;
  HIDWORD(v1579) = (_DWORD)v774;
  LODWORD(v1579) = (_DWORD)v774;
  if ( v1580 )
  {
    v844 = GetProcessHeap();
    HeapFree(v844, 0, v843);
    v774 = 0LL;
    v1580 = 0LL;
  }
  v845 = v1627;
  HIDWORD(v1626) = (_DWORD)v774;
  LODWORD(v1626) = (_DWORD)v774;
  if ( v1627 )
  {
    v846 = GetProcessHeap();
    HeapFree(v846, 0, v845);
    v774 = 0LL;
    v1627 = 0LL;
  }
  if ( v770 )
  {
    v847 = GetProcessHeap();
    HeapFree(v847, 0, v770);
    v774 = 0LL;
  }
  if ( v771 )
  {
    v848 = GetProcessHeap();
    HeapFree(v848, 0, v771);
    v774 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_2130;
  if ( v1654 == (_DWORD)v774 )
    goto LABEL_2127;
  v1568 = v774;
  v1606 = 0LL;
  v849 = v774;
  v1607 = 0LL;
  v850 = v774;
  v1678 = 0LL;
  v1679 = 0LL;
  v1663 = (int)v774;
  v1814 = &unk_1805EF7B0;
  v1751 = 160LL;
  v851 = GetProcessHeap();
  v852 = (unsigned __int8 *)HeapAlloc(v851, 8u, 0xA0uLL);
  v774 = 0LL;
  v853 = v852;
  if ( !v852 )
    goto LABEL_2119;
  memcpy_0(v852, v1814, v1751);
  v854 = (unsigned int)v1751;
  v849 = v853;
  v1567 = v853;
  v1752 = 8LL;
  v1815 = &unk_1805EF7A0;
  v855 = GetProcessHeap();
  v856 = (unsigned __int8 *)HeapAlloc(v855, 8u, 8uLL);
  v774 = 0LL;
  v857 = v856;
  if ( !v856 )
    goto LABEL_2118;
  memcpy_0(v856, v1815, v1752);
  v858 = v1752;
  v1568 = v857;
  v1816 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1566) < 0 )
    goto LABEL_1744;
  v1634 = (int)v1566;
  if ( (int)RtlUIntAdd(0, (int)v1566, &dwBytes) < 0 )
    goto LABEL_1744;
  if ( (int)RtlUIntAdd(v859, v854, &v1566) < 0 )
    goto LABEL_1744;
  v1634 = (int)v1566;
  v860 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes);
  if ( (v862 | v860) < 0 )
    goto LABEL_1744;
  if ( (int)RtlUIntAdd(v861, v858, &v1566) < 0 )
    goto LABEL_1744;
  v1634 = (int)v1566;
  v863 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes);
  if ( (v865 | v863) < 0 )
    goto LABEL_1744;
  if ( (int)RtlUIntAdd(v864, (int)v774 + 8, &v1566) < 0 )
    goto LABEL_1744;
  v1634 = (int)v1566;
  v866 = RtlUIntAdd(dwBytes, (int)v1566, &dwBytes);
  if ( (v867 | v866) < 0 )
    goto LABEL_1744;
  HIDWORD(v1606) = dwBytes;
  v868 = dwBytes;
  v869 = GetProcessHeap();
  v870 = HeapAlloc(v869, 8u, v868);
  v774 = 0LL;
  if ( !v870 )
    goto LABEL_1744;
  v1607 = v870;
  LODWORD(v1606) = 0;
  v1702 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v870, 4LL, &v1600) < 0
    || v871 + 2 > (unsigned int *)((char *)v871 + HIDWORD(v1606)) )
  {
    goto LABEL_1744;
  }
  v873 = v1600;
  *v871 = v872;
  *v873 = v1702;
  v874 = v1606 + 1;
  LODWORD(v1606) = v1606 + 1;
  if ( !(_DWORD)v854 )
  {
    v1237 = -1073741811;
    goto LABEL_1730;
  }
  if ( v1607 != v774 )
  {
    v1232 = (int *)v1607;
    v1602 = v1607;
    if ( v874 )
    {
      while ( (int)RtlUIntAdd(4u, *v1232, &v1566) >= 0 )
      {
        v1703 = (int)v1566;
        v1234 = RtlULongLongAdd(v1233, (unsigned int)v1566, &v1602);
        v774 = 0LL;
        if ( v1234 < 0 )
          goto LABEL_1744;
        v1232 = (int *)v1602;
        if ( v1236 + 1 >= v1235 )
          goto LABEL_1726;
      }
      goto LABEL_1743;
    }
LABEL_1726:
    v1237 = RtlULongLongAdd((unsigned __int64)v1232, 4LL, &v1600);
    if ( v1237 < 0 )
      goto LABEL_1743;
    if ( (char *)v1238 + v854 + 4 > (char *)v1607 + HIDWORD(v1606) )
      goto LABEL_2129;
    v1239 = v1600;
    *v1238 = v854;
    memcpy_0(v1239, v853, v854);
    v874 = v1606 + 1;
    v774 = 0LL;
    LODWORD(v1606) = v1606 + 1;
    v872 = 4;
LABEL_1730:
    if ( v1237 < 0 )
      goto LABEL_1744;
LABEL_1731:
    if ( !v858 )
    {
      v1246 = -1073741811;
LABEL_1746:
      if ( v1246 < 0 )
        goto LABEL_1744;
      v1240 = 4;
LABEL_1748:
      v1817 = v1816;
      if ( v1607 == v774 )
      {
        if ( (int)RtlUIntAdd(v1240, 8, &v1566) < 0 )
          goto LABEL_1744;
        v1705 = (int)v1566;
        if ( (int)RtlUIntAdd(HIDWORD(v1606), (int)v1566, (_DWORD *)&v1606 + 1) < 0 )
          goto LABEL_1744;
        LODWORD(v1606) = v1606 + 1;
LABEL_1759:
        if ( (int)RtlUIntAdd(v1249, v1249, &v1566) < 0 )
          goto LABEL_1744;
        v1706 = (int)v1566;
        if ( (int)RtlUIntAdd(v1257, 8, &v1574) < 0 )
          goto LABEL_1744;
        v1706 = v1574;
        if ( (int)RtlUIntAdd(v1258, v1574, &v1566) < 0 )
          goto LABEL_1744;
        k = (SIZE_T)v774;
        v1259 = (unsigned int)v774;
        v1693 = v774;
        v1571 = v774;
        v1260 = v774;
        v1574 = (int)v774;
        v1593 = (SIZE_T)v774;
        v1610 = (unsigned int)v774;
        v1570 = v774;
        v1602 = v774;
        v1625 = (unsigned int)v774;
        v1753 = __rdtsc();
        v1617 = 8;
        v1261 = RtlUIntAdd(8u, SHIDWORD(v1606), &v1617);
        if ( v1261 >= 0 )
        {
          v1263 = (v1617 + 7) & 0xFFFFFFF8;
          if ( v1263 >= v1617 )
          {
            v1617 = (v1617 + 7) & 0xFFFFFFF8;
            v1264 = v1263;
            v1265 = GetProcessHeap();
            v1266 = (char *)HeapAlloc(v1265, 8u, v1264);
            v774 = 0LL;
            v1267 = v1266;
            if ( v1266 )
            {
              v1601 = v1266;
              *(_DWORD *)v1266 = v1606;
              v1261 = RtlULongLongAdd((unsigned __int64)v1266, 4LL, &v1601);
              if ( v1261 < 0
                || (v1269 = v1601,
                    *(_DWORD *)v1601 = HIDWORD(v1606),
                    v1261 = RtlULongLongAdd((unsigned __int64)v1269, v1268, &v1601),
                    v1261 < 0) )
              {
                v1262 = (SIZE_T)v1260;
              }
              else
              {
                *(_QWORD *)&v1267[v1617 - 8] = v1753;
                memcpy_0(v1601, v1607, HIDWORD(v1606));
                v1259 = v1617;
                v774 = 0LL;
                v1262 = (SIZE_T)v1267;
                k = (SIZE_T)v1267;
                v1267 = 0LL;
              }
              if ( v1267 )
              {
                v1270 = GetProcessHeap();
                HeapFree(v1270, 0, v1267);
                v1262 = k;
                v774 = 0LL;
              }
            }
            else
            {
              v1261 = -1073741801;
              v1262 = (SIZE_T)v1260;
            }
          }
          else
          {
            v1261 = -1073741675;
          }
        }
        v1271 = v1261 | 0x10000000;
        if ( v1271 < 0 )
        {
          v1360 = v1260;
          goto LABEL_2073;
        }
        v1819 = (__int64 *)v774;
        v1272 = v774;
        v1820 = (__int64)v774;
        v1821 = v774;
        v1822 = (__int64)v774;
        v1734 = v774;
        v1818 = v774;
        v1599 = (size_t)v774;
        if ( v1262 )
        {
          v1274 = v1259;
          v1572 = v1259;
          if ( v1259
            && (v1275 = DirectUI::HAlloc((DirectUI *)(v1259 + 8LL)),
                v774 = 0LL,
                v1576 = (size_t)v1275,
                (v1276 = v1275) != 0LL) )
          {
            v1277 = (unsigned __int8 *)k;
            v1278 = 0;
            for ( ii = 0LL; ii < v1259; ++ii )
              v1278 ^= *(_BYTE *)(ii + k);
            v1280 = -1;
            LODWORD(v1575) = 0;
            v1281 = v1276;
            v1588 = -1;
            LODWORD(dwBytes) = 0;
            v1282 = 0;
            v1594 = 0;
            v1283 = v1259 & 7;
            if ( (v1259 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v1284 = 0;
              LODWORD(v1575) = 0;
              v1285 = 0;
              v1286 = 56;
              do
              {
                v1287 = *v1277;
                if ( (int)v774 >= 4 )
                  v1284 |= v1287 << v1286;
                else
                  v1285 |= v1287 << (v1286 - 32);
                LODWORD(v774) = (_DWORD)v774 + 1;
                v1286 -= 8;
                ++v1277;
              }
              while ( (int)v774 < v1283 );
              LODWORD(dwBytes) = v1285;
              LODWORD(v1575) = v1284;
              v1288 = v1284 ^ 0x42F6B18D;
              v1588 = v1288;
              v1282 = v1285 ^ 0xB17A307A;
              v1289 = 0;
              v1594 = v1285 ^ 0xB17A307A;
              if ( (v1274 & 7) != 0 )
              {
                do
                {
                  if ( v1289 >= 4 )
                  {
                    v1288 = __ROL4__(v1288, 8);
                    *v1281 = v1288;
                  }
                  else
                  {
                    v1282 = __ROL4__(v1282, 8);
                    *v1281 = v1282;
                  }
                  ++v1289;
                  ++v1281;
                }
                while ( v1289 < v1283 );
                v1282 = v1594;
                v1288 = v1588;
              }
              v1290 = v1283 - 4;
              if ( v1290 <= 0 )
              {
                v1280 = 0;
                v1588 = 0;
                if ( v1290 < 0 )
                {
                  v1282 = v1282 >> (-8 * v1290) << (-8 * v1290);
                  v1594 = v1282;
                }
              }
              else
              {
                v1280 = v1288 >> (8 * (4 - v1290)) << (8 * (4 - v1290));
                v1588 = v1280;
              }
            }
            v1291 = v1274 >> 3;
            if ( v1274 >> 3 )
            {
              v1292 = v1575;
              v1293 = v1281 + 7;
              v1294 = dwBytes;
              v1295 = v1277 + 2;
              do
              {
                v1296 = *(v1295 - 1) | (*(v1295 - 2) << 8);
                v1297 = v1295[2] << 8;
                v1298 = *v1295;
                v1295 += 8;
                v1299 = *(v1295 - 7) | ((v1298 | (v1296 << 8)) << 8);
                v1300 = *(v1295 - 3) | ((*(v1295 - 4) | ((*(v1295 - 5) | v1297) << 8)) << 8);
                v1301 = v1300 ^ v1280;
                v1302 = v1282 ^ v1299 ^ (v1301 - 19032) ^ 0xC81ECB17;
                v1303 = (__ROR4__(v1302, 7) + 45493 * __ROR4__(v1282 ^ v1299 ^ (v1301 - 19032), 15)) ^ v1301;
                v1304 = (51991 * __ROR4__(v1303 - 1313519016, 9) - __ROR4__(v1303, 10)) ^ v1302;
                v1305 = (__ROL4__(v1304, 5) + 51230 * __ROL4__(v1304 ^ 0xCB17, 4)) ^ v1303;
                v1306 = (-937506025 - (v1305 ^ 0xB1B54A58)) ^ v1304;
                v1307 = (45493 * v1306 - (v1306 >> 6) - 865822776) ^ v1305;
                v1308 = (19032 * (__ROR4__(v1307, 15) ^ 0xCB17)) ^ v1306;
                v1309 = (51991 * (__ROR4__(~v1308, 3) + 51230)) ^ v1307;
                v1310 = (v1309 + 937486993) ^ v1308;
                v1311 = (45493 * (v1310 ^ 0xC81E)) ^ __ROR4__(v1310, 10) ^ v1309;
                v1312 = __ROR4__(v1311, 3) ^ (51991 * __ROL4__(v1311 ^ 0x4A58, 6)) ^ v1310;
                v1313 = (19032 * (__ROR4__(v1312, 15) - 51230)) ^ v1311;
                v1314 = (v1313 >> 15) ^ (19032 * __ROL4__(v1313 - 51991, 3)) ^ (v1313 >> 1) ^ (19032 * (v1313 ^ 0xC81E)) ^ v1312;
                v1315 = (45493 * v1314 - (v1314 >> 13) + 1929740733) ^ v1313;
                v1316 = __ROR4__(v1315, 11) ^ (51991 * __ROR4__(-1313519016 - v1315, 9)) ^ v1314;
                v1317 = (v1316 + 1313467786) ^ v1315;
                v1318 = (19032 * (v1317 ^ 0xB1B5) - __ROR4__(v1317, 7)) ^ v1316;
                v1319 = (45493 * __ROL4__(v1318 ^ 0xC81E, 4) - __ROR4__(v1318, 16)) ^ v1317;
                v1320 = (__ROR4__(v1319, 4) + 51991 * __ROR4__(-1313519016 - v1319, 10)) ^ v1318;
                v1321 = __ROR4__(v1320, 9) ^ (51230 * __ROR4__(v1320 + 1313519016, 4)) ^ v1319;
                v1322 = (19032 * __ROL4__(v1321 ^ 0xC81ECB17, 8) - __ROL4__(v1321, 2)) ^ v1320;
                v1323 = (45493 * __ROR4__(-937506025 - v1322, 11) - __ROR4__(v1322, 12)) ^ v1321;
                v1324 = (v1323 >> 8) ^ (51991 * (v1323 ^ 0xB1B5)) ^ v1322;
                v1594 = v1294 ^ v1324;
                v1294 = v1299;
                v1325 = v1292 ^ v1323 ^ v1324 ^ 0x79AB814F;
                v1292 = v1300;
                v1588 = v1325;
                *(v1293 - 4) = v1594;
                v1594 = __ROR4__(v1594, 8);
                *v1293 = v1588;
                v1293 += 8;
                v1588 = __ROR4__(v1588, 8);
                *(v1293 - 13) = v1594;
                v1594 = __ROR4__(v1594, 8);
                *(v1293 - 9) = v1588;
                v1588 = __ROR4__(v1588, 8);
                *(v1293 - 14) = v1594;
                v1594 = __ROR4__(v1594, 8);
                *(v1293 - 10) = v1588;
                v1588 = __ROR4__(v1588, 8);
                *(v1293 - 15) = v1594;
                *(v1293 - 11) = v1588;
                v1282 = __ROR4__(v1594, 8);
                v1280 = __ROR4__(v1588, 8);
                v1594 = v1282;
                v1588 = v1280;
                --v1291;
              }
              while ( v1291 );
              v4 = v1851;
              v1272 = (_QWORD *)v1599;
              v1274 = v1572;
            }
            v1326 = (void *)v1576;
            v1327 = v1274 + 8;
            *(_QWORD *)(v1576 + v1274) = v1278;
            v1734 = v1326;
            v1818 = (unsigned __int8 *)(v1274 + 8);
            v1819 = &qword_1805EF7A8;
            v1820 = 8LL;
            v1822 = 160LL;
            v1821 = (unsigned __int8 *)xmmword_1805EF700;
            v1328 = GetProcessHeap();
            v1329 = HeapAlloc(v1328, 8u, 0x30uLL);
            v774 = 0LL;
            v1330 = v1329;
            if ( v1329 )
            {
              *v1329 = v1327;
              v1331 = GetProcessHeap();
              v1332 = HeapAlloc(v1331, 8u, v1327);
              v774 = 0LL;
              if ( !v1332 )
                goto LABEL_1803;
              *((_QWORD *)v1330 + 1) = v1332;
              memcpy_0(v1332, v1326, v1327);
              v1330[4] = 160;
              v1333 = GetProcessHeap();
              v1334 = HeapAlloc(v1333, 8u, 0xA0uLL);
              v774 = 0LL;
              if ( !v1334 )
                goto LABEL_1803;
              *((_QWORD *)v1330 + 3) = v1334;
              *v1334 = xmmword_1805EF700[0];
              v1334[1] = xmmword_1805EF700[1];
              v1334[2] = xmmword_1805EF700[2];
              v1334[3] = xmmword_1805EF700[3];
              v1334[4] = xmmword_1805EF700[4];
              v1334[5] = xmmword_1805EF700[5];
              v1334[6] = xmmword_1805EF700[6];
              v1334[7] = xmmword_1805EF700[7];
              v1334[8] = xmmword_1805EF700[8];
              v1334[9] = xmmword_1805EF700[9];
              v1330[8] = 8;
              v1335 = GetProcessHeap();
              v1336 = HeapAlloc(v1335, 8u, 8uLL);
              v774 = 0LL;
              if ( v1336 )
              {
                *((_QWORD *)v1330 + 5) = v1336;
                v1272 = v1330;
                *v1336 = qword_1805EF7A8;
                v1273 = 0;
                v1330 = 0LL;
              }
              else
              {
LABEL_1803:
                v1273 = -1073741801;
              }
              if ( v1330 )
              {
                v1337 = (void *)*((_QWORD *)v1330 + 1);
                if ( v1337 )
                {
                  v1338 = GetProcessHeap();
                  HeapFree(v1338, 0, v1337);
                  *((_QWORD *)v1330 + 1) = 0LL;
                }
                v1339 = (void *)*((_QWORD *)v1330 + 3);
                if ( v1339 )
                {
                  v1340 = GetProcessHeap();
                  HeapFree(v1340, 0, v1339);
                  *((_QWORD *)v1330 + 3) = 0LL;
                }
                v1341 = (void *)*((_QWORD *)v1330 + 5);
                if ( v1341 )
                {
                  v1342 = GetProcessHeap();
                  HeapFree(v1342, 0, v1341);
                  *((_QWORD *)v1330 + 5) = 0LL;
                }
                v1343 = GetProcessHeap();
                HeapFree(v1343, 0, v1330);
                v774 = 0LL;
              }
            }
            else
            {
              v1273 = -1073741801;
            }
            v1260 = (_DWORD *)v1593;
            if ( v1273 >= 0 )
            {
              v1693 = v1272;
              v1272 = 0LL;
            }
          }
          else
          {
            v1273 = -1073741823;
          }
          v1344 = v1734;
          if ( v1734 )
          {
            v1345 = GetProcessHeap();
            HeapFree(v1345, 0, v1344);
            v774 = 0LL;
            v1734 = 0LL;
          }
          if ( v1272 )
          {
            v1346 = (void *)v1272[1];
            if ( v1346 )
            {
              v1347 = GetProcessHeap();
              HeapFree(v1347, 0, v1346);
              v1272[1] = 0LL;
            }
            v1348 = (void *)v1272[3];
            if ( v1348 )
            {
              v1349 = GetProcessHeap();
              HeapFree(v1349, 0, v1348);
              v1272[3] = 0LL;
            }
            v1350 = (void *)v1272[5];
            if ( v1350 )
            {
              v1351 = GetProcessHeap();
              HeapFree(v1351, 0, v1350);
              v1272[5] = 0LL;
            }
            v1352 = GetProcessHeap();
            HeapFree(v1352, 0, v1272);
            v774 = 0LL;
          }
        }
        else
        {
          v1273 = -1073741811;
        }
        v1271 = v1273 | 0x10000000;
        if ( v1271 < 0 )
          goto LABEL_2072;
        v1353 = (const void **)v1693;
        LODWORD(dwBytes) = 4;
        v1354 = RtlUIntAdd(4u, *(_DWORD *)v1693, &dwBytes);
        if ( v1354 < 0
          || (v1354 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1354 < 0)
          || (v1354 = RtlUIntAdd(dwBytes, *((_DWORD *)v1353 + 4), &dwBytes), v1354 < 0)
          || (v1354 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1354 < 0) )
        {
          v1355 = v1635;
        }
        else
        {
          v1354 = RtlUIntAdd(dwBytes, *((_DWORD *)v1353 + 8), &dwBytes);
          v1355 = v1635;
          if ( v1354 >= 0 )
            v1355 = dwBytes;
          v1635 = v1355;
        }
        if ( v1354 >= 0 )
        {
          v1356 = v1355;
          v1357 = GetProcessHeap();
          v1358 = HeapAlloc(v1357, 8u, v1356);
          v774 = 0LL;
          v1359 = v1358;
          if ( v1358 )
          {
            *v1358 = *(_DWORD *)v1353;
            v1575 = (SIZE_T)v1358;
            v1354 = RtlULongLongAdd((unsigned __int64)v1358, 4LL, &v1575);
            if ( v1354 < 0 )
              goto LABEL_1852;
            memcpy_0((void *)v1575, v1353[1], *(unsigned int *)v1353);
            v1365 = RtlULongLongAdd(v1575, *(unsigned int *)v1353, &v1575);
            v774 = 0LL;
            v1354 = v1365;
            if ( v1365 < 0 )
              goto LABEL_1852;
            v1366 = v1575;
            *(_DWORD *)v1575 = *((_DWORD *)v1353 + 4);
            v1354 = RtlULongLongAdd(v1366, 4LL, &v1575);
            if ( v1354 < 0 )
              goto LABEL_1852;
            memcpy_0((void *)v1575, v1353[3], *((unsigned int *)v1353 + 4));
            v1367 = RtlULongLongAdd(v1575, *((unsigned int *)v1353 + 4), &v1575);
            v774 = 0LL;
            v1354 = v1367;
            if ( v1367 < 0
              || (v1368 = v1575,
                  *(_DWORD *)v1575 = *((_DWORD *)v1353 + 8),
                  v1354 = RtlULongLongAdd(v1368, 4LL, &v1575),
                  v1354 < 0)
              || (memcpy_0((void *)v1575, v1353[5], *((unsigned int *)v1353 + 8)),
                  v1369 = RtlULongLongAdd(v1575, *((unsigned int *)v1353 + 8), &v1575),
                  v774 = 0LL,
                  v1354 = v1369,
                  v1369 < 0) )
            {
LABEL_1852:
              v1360 = v1571;
            }
            else
            {
              v1360 = v1359;
              v1571 = v1359;
              v1359 = 0LL;
              v1574 = v1635;
            }
            if ( v1359 )
            {
              v1370 = GetProcessHeap();
              HeapFree(v1370, 0, v1359);
              v774 = 0LL;
            }
LABEL_1841:
            v1271 = v1354 | 0x10000000;
            if ( v1271 < 0 )
            {
LABEL_2073:
              v1517 = (void *)k;
              if ( k )
              {
                v1518 = GetProcessHeap();
                HeapFree(v1518, 0, v1517);
                v774 = 0LL;
              }
              v1519 = v1693;
              if ( v1693 )
              {
                v1520 = (void *)*((_QWORD *)v1693 + 1);
                if ( v1520 )
                {
                  v1521 = GetProcessHeap();
                  HeapFree(v1521, 0, v1520);
                  v1519[1] = 0LL;
                }
                v1522 = (void *)v1519[3];
                if ( v1522 )
                {
                  v1523 = GetProcessHeap();
                  HeapFree(v1523, 0, v1522);
                  v1519[3] = 0LL;
                }
                v1524 = (void *)v1519[5];
                if ( v1524 )
                {
                  v1525 = GetProcessHeap();
                  HeapFree(v1525, 0, v1524);
                  v1519[5] = 0LL;
                }
                v1526 = GetProcessHeap();
                HeapFree(v1526, 0, v1519);
                v774 = 0LL;
                v1693 = 0LL;
              }
              if ( v1360 )
              {
                v1527 = GetProcessHeap();
                HeapFree(v1527, 0, v1360);
                v774 = 0LL;
              }
              v1528 = (void *)v1593;
              if ( v1593 )
              {
                v1529 = GetProcessHeap();
                HeapFree(v1529, 0, v1528);
                v774 = 0LL;
              }
              v1530 = v1570;
              if ( v1570 )
              {
                v1531 = (void *)*((_QWORD *)v1570 + 1);
                if ( v1531 )
                {
                  v1532 = GetProcessHeap();
                  HeapFree(v1532, 0, v1531);
                  v1530[1] = 0LL;
                }
                v1533 = (void *)v1530[3];
                if ( v1533 )
                {
                  v1534 = GetProcessHeap();
                  HeapFree(v1534, 0, v1533);
                  v1530[3] = 0LL;
                }
                v1535 = (void *)v1530[5];
                if ( v1535 )
                {
                  v1536 = GetProcessHeap();
                  HeapFree(v1536, 0, v1535);
                  v1530[5] = 0LL;
                }
                v1537 = GetProcessHeap();
                HeapFree(v1537, 0, v1530);
                v774 = 0LL;
              }
              v1538 = v1602;
              if ( v1602 )
              {
                v1539 = GetProcessHeap();
                HeapFree(v1539, 0, v1538);
                v774 = 0LL;
              }
              if ( v1271 >= 0 )
              {
                if ( (_DWORD)v1678 )
                {
                  v1540 = (unsigned int *)v1679;
                  if ( v1679 )
                  {
                    v1599 = (size_t)v1679;
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1679, 4LL, &v1599) < 0 )
                      goto LABEL_2128;
                    v1544 = (int *)v1599;
                    v1827 = v1542;
                    if ( !v1542 )
                      v1544 = 0LL;
                    v1849 = v1544;
                    if ( v1542 != (_DWORD)v1543 )
                    {
LABEL_2128:
                      v849 = v1567;
                      v774 = 0LL;
                      goto LABEL_2118;
                    }
                    v1663 = *v1544;
                    v774 = 0LL;
                    if ( v1663 >= 0 && v1541 > 1 )
                    {
                      for ( k = (SIZE_T)v1540;
                            (int)RtlULongLongAdd((unsigned __int64)v1540, v1543, &k) >= 0
                         && (int)RtlULongLongAdd(k, *v1540, &k) >= 0;
                            v1540 = (unsigned int *)k )
                      {
                        if ( v1545 != -1 )
                        {
                          if ( (int)RtlULongLongAdd(k, v1543, &k) >= 0 )
                          {
                            v1547 = (_QWORD *)k;
                            v1828 = v1546;
                            if ( !v1546 )
                              v1547 = v774;
                            v1850 = v1547;
                            if ( v1546 == 8 )
                              v1845 = *v1547;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
              }
              v849 = v1567;
LABEL_2118:
              v850 = v1568;
              goto LABEL_2119;
            }
            v1823 = v774;
            v1707 = (int)v774;
            v1361 = (int)v774;
            v1824 = v774;
            v1708 = (int)v774;
            v1636 = 8;
            v1362 = RtlUIntAdd(8u, (int)v1566, &v1636);
            v1271 = v1362 | 0x10000000;
            if ( v1362 >= 0 )
            {
              v1364 = (v1636 + 7) & 0xFFFFFFF8;
              if ( v1364 >= v1636 )
              {
                v1675 = (v1636 + 7) & 0xFFFFFFF8;
                v1371 = RtlUIntAdd(v1364, v1363, &v1675);
                v1372 = v1676;
                v1271 = v1371;
                if ( v1371 >= 0 )
                  v1372 = v1675;
                v1676 = v1372;
              }
              else
              {
                v1271 = -1073741675;
              }
              if ( v1271 < 0 )
                goto LABEL_2073;
              if ( v1607 == v774 || (unsigned int)v1606 <= 1 )
                goto LABEL_1860;
              v1373 = (unsigned int *)v1607;
              v1566 = (unsigned int *)v1607;
              do
              {
                v1374 = *v1373;
                v1271 = RtlULongLongAdd((unsigned __int64)v1373, 4LL, &v1566);
                if ( v1271 < 0 )
                  goto LABEL_1870;
                v1271 = RtlULongLongAdd((unsigned __int64)v1566, v1374, &v1566);
                if ( v1271 < 0 )
                  goto LABEL_1870;
                v1373 = v1566;
              }
              while ( v1375 == -1 );
              v1271 = RtlULongLongAdd((unsigned __int64)v1566, 4LL, &v1566);
              if ( v1271 < 0 )
              {
LABEL_1870:
                v774 = 0LL;
                goto LABEL_1871;
              }
              v1377 = (unsigned __int8 *)v1566;
              v1707 = v1376;
              if ( !v1376 )
                v1377 = 0LL;
              v774 = 0LL;
              v1823 = v1377;
LABEL_1871:
              if ( v1271 < 0 )
                goto LABEL_2073;
              if ( (unsigned int)v1606 <= 2 )
              {
LABEL_1860:
                v1271 = -1073741811;
              }
              else
              {
                v1378 = (unsigned int *)v1607;
                v1566 = (unsigned int *)v1607;
                do
                {
                  v1379 = *v1378;
                  v1271 = RtlULongLongAdd((unsigned __int64)v1378, 4LL, &v1566);
                  if ( v1271 < 0 )
                    goto LABEL_1881;
                  v1271 = RtlULongLongAdd((unsigned __int64)v1566, v1379, &v1566);
                  if ( v1271 < 0 )
                    goto LABEL_1881;
                  v1378 = v1566;
                }
                while ( (unsigned int)(v1381 + 1) < 2 );
                v1271 = RtlULongLongAdd((unsigned __int64)v1566, 4LL, &v1566);
                if ( v1271 < 0 )
                {
LABEL_1881:
                  v774 = 0LL;
                  goto LABEL_1882;
                }
                v1383 = (unsigned __int8 *)v1566;
                v1361 = v1382;
                v1708 = v1382;
                if ( !v1382 )
                  v1383 = 0LL;
                v774 = 0LL;
                v1824 = v1383;
LABEL_1882:
                if ( v1271 < 0 )
                  goto LABEL_2073;
                LODWORD(dwBytes) = 4;
                v1271 = RtlUIntAdd(4u, v1380, &dwBytes);
                if ( v1271 < 0
                  || (v1271 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1271 < 0)
                  || (v1271 = RtlUIntAdd(dwBytes, v1384, &dwBytes), v1271 < 0)
                  || (v1271 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1271 < 0) )
                {
                  v1385 = v1677;
                }
                else
                {
                  v1271 = RtlUIntAdd(dwBytes, v1361, &dwBytes);
                  v1385 = v1677;
                  if ( v1271 >= 0 )
                    v1385 = dwBytes;
                  v1677 = v1385;
                }
                if ( v1271 < 0 )
                  goto LABEL_2073;
                if ( v1385 > 0x400000 )
                {
                  v1271 = -2147418113;
                  goto LABEL_2073;
                }
                v1610 = v1385;
              }
            }
            if ( v1271 < 0 )
              goto LABEL_2073;
            v1386 = v1610;
            v1387 = GetProcessHeap();
            v1388 = HeapAlloc(v1387, 8u, v1386);
            v774 = 0LL;
            if ( v1388 )
            {
              v1260 = v1388;
              v1593 = (SIZE_T)v1388;
              v1271 = 0x10000000;
            }
            else
            {
              v1271 = -805306345;
            }
            if ( v1271 < 0 )
              goto LABEL_2073;
            v1389 = v1571;
            if ( !v1571 || !v1260 )
            {
              v1271 = -2147024809;
LABEL_1915:
              v1360 = v1389;
              goto LABEL_2073;
            }
            v1842 = v1574;
            v1843 = v1610;
            v1841[0] = v1571;
            v1841[1] = v1260;
            v1844 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1825)
              && (v1392 = GetProcAddress(v1825, "NtQuerySystemInformation")) != 0LL )
            {
              v1393 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1392)(134LL, v1841);
              v1391 = v1610;
              v1271 = v1393 | 0x10000000;
              if ( v1393 >= 0 )
                v1391 = v1843;
              v1610 = v1391;
            }
            else
            {
              v1390 = GetLastError();
              v1271 = v1390;
              if ( v1390 > 0 )
                v1271 = (unsigned __int16)v1390 | 0x80070000;
              if ( v1271 >= 0 )
                v1271 = -2147467259;
              v1391 = v1610;
            }
            v774 = 0LL;
            if ( v1271 == -805306333 )
            {
              v1271 = -2147024774;
              goto LABEL_1915;
            }
            if ( v1271 < 0 )
              goto LABEL_1915;
            v1599 = 0LL;
            if ( v1391 < 4 )
            {
              v1394 = -1073741762;
LABEL_1994:
              v1432 = v1570;
              goto LABEL_1995;
            }
            v1395 = (unsigned int)*v1260;
            LODWORD(v1566) = *v1260;
            v1396 = -1LL;
            if ( v1260 + 1 >= v1260 )
              v1396 = (unsigned __int64)(v1260 + 1);
            v1394 = v1260 + 1 < v1260 ? 0xC0000095 : 0;
            if ( v1260 + 1 >= v1260 )
            {
              if ( v1391 - 4 >= (unsigned int)v1395 )
              {
                v1397 = -1LL;
                v1572 = v1395;
                if ( v1396 + v1395 >= v1396 )
                  v1397 = v1396 + v1395;
                v1394 = v1396 + v1395 < v1396 ? 0xC0000095 : 0;
                if ( v1396 + v1395 < v1396 )
                  goto LABEL_1993;
                v1398 = -1;
                if ( (unsigned int)v1395 < 0xFFFFFFFC )
                  v1398 = v1395 + 4;
                v1394 = (unsigned int)v1395 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( (unsigned int)(v1395 + 4) < 4 )
                  goto LABEL_1993;
                if ( v1391 - v1398 >= 4 )
                {
                  v1399 = *(_DWORD *)v1397;
                  v1574 = *(_DWORD *)v1397;
                  v1400 = -1LL;
                  if ( v1397 + 4 >= v1397 )
                    v1400 = v1397 + 4;
                  v1394 = v1397 + 4 < v1397 ? 0xC0000095 : 0;
                  if ( v1397 + 4 < v1397 )
                    goto LABEL_1993;
                  v1401 = v1398 + 4;
                  v1402 = -1;
                  if ( v1398 + 4 >= v1398 )
                    v1402 = v1398 + 4;
                  v1394 = v1401 < v1398 ? 0xC0000095 : 0;
                  if ( v1401 < v1398 )
                    goto LABEL_1993;
                  if ( v1391 - v1402 >= v1399 )
                  {
                    v1403 = -1LL;
                    v1576 = v1399;
                    v1404 = v1400 + v1399;
                    if ( v1404 >= v1400 )
                      v1403 = v1400 + v1399;
                    v1394 = v1404 < v1400 ? 0xC0000095 : 0;
                    if ( v1404 < v1400 )
                      goto LABEL_1993;
                    v1405 = v1399 + v1402;
                    v1406 = -1;
                    if ( v1399 + v1402 >= v1402 )
                      v1406 = v1399 + v1402;
                    v1394 = v1405 < v1402 ? 0xC0000095 : 0;
                    if ( v1405 < v1402 )
                      goto LABEL_1993;
                    if ( v1391 - v1406 >= 4 )
                    {
                      v1407 = *(unsigned int *)v1403;
                      v1408 = -1LL;
                      if ( v1403 + 4 >= v1403 )
                        v1408 = v1403 + 4;
                      v1601 = (LPVOID)v1408;
                      v1394 = v1403 + 4 < v1403 ? 0xC0000095 : 0;
                      if ( v1403 + 4 < v1403 )
                        goto LABEL_1993;
                      v1409 = v1406 + 4;
                      v1410 = -1;
                      if ( v1406 + 4 >= v1406 )
                        v1410 = v1406 + 4;
                      v1394 = v1409 < v1406 ? 0xC0000095 : 0;
                      if ( v1409 < v1406 )
                        goto LABEL_1993;
                      if ( v1391 - v1410 >= (unsigned int)v1407 )
                      {
                        v1411 = v1410 + v1407;
                        v1412 = -1;
                        if ( v1410 + (unsigned int)v1407 >= v1410 )
                          v1412 = v1410 + v1407;
                        v1394 = v1411 < v1410 ? 0xC0000095 : 0;
                        if ( v1411 < v1410 )
                          goto LABEL_1993;
                        if ( v1391 == v1412 && (unsigned int)v1395 + v1399 + (_DWORD)v1407 + 12LL == v1391 )
                        {
                          v1413 = GetProcessHeap();
                          v1414 = HeapAlloc(v1413, 8u, 0x30uLL);
                          v774 = 0LL;
                          v1415 = (size_t)v1414;
                          if ( !v1414 )
                          {
                            v1394 = -1073741801;
LABEL_1981:
                            v1432 = v1570;
                            if ( v1394 >= 0 )
                              v1432 = (_DWORD *)v1599;
                            v1570 = v1432;
                            v1433 = 0LL;
                            if ( v1394 < 0 )
                              v1433 = (_QWORD *)v1599;
                            if ( !v1433 )
                            {
LABEL_1995:
                              v1271 = v1394 | 0x10000000;
                              if ( v1271 < 0 )
                                goto LABEL_2072;
                              v1666 = 0LL;
                              v1441 = 0LL;
                              v1754 = 0LL;
                              if ( !v1432
                                || (v1442 = (unsigned __int8 *)*((_QWORD *)v1432 + 1), (v1601 = v1442) == 0LL)
                                || !*v1432 )
                              {
                                v1271 = -805306355;
                                goto LABEL_2037;
                              }
                              v1443 = (unsigned int)*v1432;
                              LODWORD(v1566) = 0;
                              if ( !v1443 )
                                goto LABEL_2034;
                              v1444 = v1443 - 8;
                              v1572 = v1444;
                              v1445 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1444);
                              v774 = 0LL;
                              v1576 = (size_t)v1445;
                              v1446 = v1445;
                              if ( !v1445 )
                              {
                                v1441 = v1666;
                                goto LABEL_2034;
                              }
                              v1447 = 0;
                              v1573 = 0;
                              v1448 = v1442;
                              v1449 = v1446;
                              v1450 = v1444 & 7;
                              if ( (v1444 & 7) != 0 )
                              {
                                v1584 = -1;
                                v1451 = 0;
                                v1590 = 0;
                                v1452 = 0;
                                v1631 = 0;
                                v1453 = 0;
                                v1454 = 56;
                                do
                                {
                                  v1455 = *v1448;
                                  if ( v1453 >= 4 )
                                    v1451 |= v1455 << v1454;
                                  else
                                    v1452 |= v1455 << (v1454 - 32);
                                  ++v1453;
                                  v1454 -= 8;
                                  ++v1448;
                                }
                                while ( v1453 < v1450 );
                                v4 = v1851;
                                v1631 = v1451;
                                v1456 = v1451 ^ 0x699A899C;
                                v1457 = v1452 ^ 0x92F65A5;
                                v1584 = v1631 ^ 0x699A899C;
                                v1590 = v1452 ^ 0x92F65A5;
                                v1458 = 0;
                                if ( (v1444 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v1458 >= 4 )
                                    {
                                      v1456 = __ROL4__(v1456, 8);
                                      *(_BYTE *)v1449 = v1456;
                                    }
                                    else
                                    {
                                      v1457 = __ROL4__(v1457, 8);
                                      *(_BYTE *)v1449 = v1457;
                                    }
                                    ++v1458;
                                    v1449 = (DirectUI *)((char *)v1449 + 1);
                                  }
                                  while ( v1458 < v1450 );
                                  v1457 = v1590;
                                  v1456 = v1584;
                                }
                                v1459 = v1450 - 4;
                                if ( v1459 <= 0 )
                                {
                                  v1460 = 0LL;
                                  v1584 = 0;
                                  if ( v1459 < 0 )
                                  {
                                    v1457 = v1457 >> (-8 * v1459) << (-8 * v1459);
                                    v1590 = v1457;
                                  }
LABEL_2020:
                                  v1461 = v1444 >> 3;
                                  if ( v1444 >> 3 )
                                  {
                                    v1462 = v1631;
                                    v1463 = (char *)v1449 + 7;
                                    v1464 = v1448 + 2;
                                    v1465 = v1461;
                                    do
                                    {
                                      v1466 = *(v1464 - 1) | (*(v1464 - 2) << 8);
                                      v1467 = v1464[2] << 8;
                                      v1468 = *v1464;
                                      v1464 += 8;
                                      v1469 = *(v1464 - 7) | ((v1468 | (v1466 << 8)) << 8);
                                      v1470 = v1469 ^ v1457;
                                      v1471 = *(v1464 - 3) | ((*(v1464 - 4) | ((*(v1464 - 5) | v1467) << 8)) << 8);
                                      v1472 = v1471 ^ v1460 ^ v1470 ^ 0xAC987321;
                                      v1473 = (__ROL4__(v1472, 10) + 4991 * __ROL4__(v1472 + 1419157410, 5)) ^ v1470;
                                      v1474 = (43881 * __ROR4__(v1473 + 133239679, 9) - __ROL4__(v1473, 2)) ^ v1472;
                                      v1475 = (24670 * v1474 - (v1474 >> 13) - 123127970) ^ v1473;
                                      v1476 = (2033 * __ROL4__(v1475 ^ 0xAB69, 6) - __ROL4__(v1475, 2)) ^ v1474;
                                      v1477 = (133239679 - (v1476 ^ 0xAB69605E)) ^ v1475;
                                      v1478 = (43881 * (v1477 ^ 0x137F)) ^ __ROR4__(v1477, 6) ^ v1476;
                                      v1479 = (__ROL4__(v1478, 2) + 24670 * __ROR4__(v1478 + 133239679, 15)) ^ v1477;
                                      v1480 = (2033 * __ROR4__(v1479 + 1419157410, 14) - __ROL4__(v1479, 8)) ^ v1478;
                                      v1481 = __ROR4__(v1480, 10) ^ (4991 * __ROR4__(v1480 ^ 0xAB69605E, 12)) ^ v1479;
                                      v1482 = (v1481 >> 10) ^ (43881 * (v1481 ^ 0x7F1)) ^ v1480;
                                      v1483 = (2033 * (__ROR4__(~v1482, 5) + 24670)) ^ v1481;
                                      v1484 = v1482 ^ (v1483 - 2033) ^ 0xAB69605E;
                                      v1485 = ((v1484 >> 2) + 4991 * __ROL4__(v1482 ^ (v1483 - 2033) ^ 0xAB6967AF, 2)) ^ v1483;
                                      v1486 = (__ROL4__(v1485, 7) + 43881 * __ROR4__(v1485 - 133239679, 6)) ^ v1484;
                                      v1487 = (24670 * (v1486 ^ 0x137F) + __ROR4__(v1486, 9)) ^ v1485;
                                      v1488 = (__ROL4__(v1487, 7) + 2033 * __ROL4__(v1487 ^ 0xAB69, 5)) ^ v1486;
                                      v1489 = v1487 ^ v1488 ^ 0xAC987321;
                                      v1490 = (4991 * (__ROR4__(v1489, 3) - 43881)) ^ v1488;
                                      v1491 = (24670 * __ROR4__(v1490 - 133239679, 1) - __ROR4__(v1490, 6)) ^ v1489;
                                      v1492 = (__ROL4__(v1491, 14) + 2033 * __ROL4__(v1491 - 1419157410, 3)) ^ v1490;
                                      v1493 = (4991 * __ROL4__(v1492 - 1419157410, 15) - __ROR4__(v1492, 14)) ^ v1491;
                                      v1494 = (v1493 >> 3) ^ (43881 * (v1493 ^ 0x605E)) ^ v1492;
                                      v1584 = v1462 ^ v1494;
                                      v1462 = v1471;
                                      v1495 = v1452 ^ __ROL4__(v1494, 2) ^ (24670 * __ROL4__(v1494 ^ 0x7F1137F, 4));
                                      v1452 = v1469;
                                      v1590 = v1495 ^ v1493;
                                      *(v1463 - 4) = v1495 ^ v1493;
                                      v1590 = __ROR4__(v1590, 8);
                                      *v1463 = v1584;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v1463 - 5) = v1590;
                                      v1590 = __ROR4__(v1590, 8);
                                      *(v1463 - 1) = v1584;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v1463 - 6) = v1590;
                                      v1590 = __ROR4__(v1590, 8);
                                      *(v1463 - 2) = v1584;
                                      v1584 = __ROR4__(v1584, 8);
                                      *(v1463 - 7) = v1590;
                                      *(v1463 - 3) = v1584;
                                      v1463 += 8;
                                      v1457 = __ROR4__(v1590, 8);
                                      v1460 = (unsigned int)__ROR4__(v1584, 8);
                                      v1590 = v1457;
                                      v1584 = v1460;
                                      --v1465;
                                    }
                                    while ( v1465 );
                                    v1447 = v1573;
                                    v4 = v1851;
                                    v1444 = v1572;
                                    v1446 = (DirectUI *)v1576;
                                    v1442 = (unsigned __int8 *)v1601;
                                  }
                                  v774 = 0LL;
                                  for ( jj = 0LL; jj < v1444; ++jj )
                                    v1447 ^= *((_BYTE *)v1446 + jj);
                                  if ( v1447 == *(_QWORD *)&v1442[v1444] )
                                  {
                                    v1497 = (int)v1566;
                                    v1441 = v1446;
                                    v1666 = v1446;
                                    v1446 = 0LL;
                                    v1754 = v1444;
                                  }
                                  else
                                  {
                                    v1441 = v1666;
                                    v1497 = -1073425151;
                                  }
                                  if ( v1446 )
                                  {
                                    DirectUI::HFree(v1446, (void *)v1460);
                                    v1441 = v1666;
                                    v774 = 0LL;
                                  }
                                  if ( v1497 >= 0 )
                                  {
                                    v1271 = 0x10000000;
                                    v1602 = v1441;
                                    v1441 = 0LL;
                                    v1625 = v1754;
                                    v1666 = 0LL;
                                    goto LABEL_2035;
                                  }
LABEL_2034:
                                  v1271 = -805306367;
LABEL_2035:
                                  if ( v1441 )
                                  {
                                    v1498 = GetProcessHeap();
                                    HeapFree(v1498, 0, v1441);
                                    v774 = 0LL;
                                    v1666 = 0LL;
                                  }
LABEL_2037:
                                  if ( v1271 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v1601 = v1602;
                                    if ( v1625 >= 4 )
                                    {
                                      v1574 = *(_DWORD *)v1602;
                                      v1500 = RtlULongLongAdd((unsigned __int64)v1602, 4LL, &v1601);
                                      if ( v1500 < 0 )
                                        goto LABEL_2071;
                                      v1500 = RtlUIntAdd(0, v1499, &dwBytes);
                                      if ( v1500 < 0 )
                                        goto LABEL_2071;
                                      if ( v1625 - (unsigned int)dwBytes >= v1502 )
                                      {
                                        v1503 = *(unsigned int *)v1601;
                                        v1500 = RtlULongLongAdd((unsigned __int64)v1601, v1501, &v1601);
                                        if ( v1500 < 0 )
                                          goto LABEL_2071;
                                        v1500 = RtlUIntAdd(dwBytes, v1504, &dwBytes);
                                        if ( v1500 < 0 )
                                          goto LABEL_2071;
                                        if ( v1625 - (unsigned int)dwBytes >= (unsigned int)v1503 )
                                        {
                                          v1500 = RtlUIntAdd(dwBytes, v1503, &dwBytes);
                                          if ( v1500 < 0 )
                                            goto LABEL_2071;
                                          v1507 = v1601;
                                          if ( v1505 + (unsigned __int64)v1625 >= (unsigned __int64)v1601 + v1503
                                            && v1625 + v1505 - v1503 - (unsigned __int64)v1601 < 8 )
                                          {
                                            LODWORD(v1575) = (_DWORD)v1506;
                                            v1508 = v1506;
                                            v1500 = (int)v1506;
                                            if ( !v1601 )
                                              goto LABEL_2060;
                                            v1500 = RtlULongLongAdd(
                                                      (unsigned __int64)v1601,
                                                      (unsigned int)v1503,
                                                      &v1599);
                                            if ( v1500 < 0 )
                                              goto LABEL_2068;
                                            v1510 = v1599;
                                            if ( (unsigned __int64)v1507 < v1599 )
                                            {
                                              do
                                              {
                                                v1500 = RtlULongLongAdd(v1509, 4LL, &v1599);
                                                if ( v1500 < 0 )
                                                  goto LABEL_2071;
                                                if ( v1599 > v1512 )
                                                  goto LABEL_2063;
                                                v1513 = RtlUIntAdd(4u, *v1511, &v1566);
                                                v1500 = v1513;
                                                if ( v1513 >= 0 )
                                                  v1515 = (unsigned int)v1566;
                                                v1709 = v1515;
                                                if ( v1513 < 0 )
                                                  goto LABEL_2071;
                                                v1500 = RtlULongLongAdd(v1514, v1515, &v1572);
                                                if ( v1500 < 0 )
                                                  goto LABEL_2071;
                                                v1509 = v1572;
                                                if ( v1572 > v1510 )
                                                  goto LABEL_2063;
                                                LODWORD(v1575) = v1575 + 1;
                                              }
                                              while ( v1572 < v1510 );
                                            }
                                            if ( v1509 == v1510 )
                                            {
LABEL_2060:
                                              if ( (_DWORD)v1503 )
                                              {
                                                v1516 = GetProcessHeap();
                                                v1508 = HeapAlloc(v1516, 8u, v1503);
                                                if ( !v1508 )
                                                {
                                                  v1500 = -1073741801;
                                                  goto LABEL_2068;
                                                }
                                                v1500 = 0;
                                              }
                                              if ( v1507 )
                                                memcpy_0(v1508, v1507, v1503);
                                              v1678 = __PAIR64__(v1503, v1575);
                                              v1679 = v1508;
LABEL_2068:
                                              if ( v1500 < 0 || v1574 == (_DWORD)v1678 )
                                                goto LABEL_2071;
                                              goto LABEL_2070;
                                            }
LABEL_2063:
                                            v1500 = -1073741811;
LABEL_2071:
                                            v1271 = v1500 | 0x10000000;
                                            v774 = 0LL;
                                            goto LABEL_2072;
                                          }
                                        }
                                      }
                                    }
LABEL_2070:
                                    v1500 = -1073741762;
                                    goto LABEL_2071;
                                  }
LABEL_2072:
                                  v1360 = v1571;
                                  goto LABEL_2073;
                                }
                                v1460 = v1456 >> (8 * (4 - v1459)) << (8 * (4 - v1459));
                              }
                              else
                              {
                                v1452 = 0;
                                v1590 = 0;
                                v1460 = 0LL;
                                v1457 = 0;
                              }
                              v1584 = v1460;
                              goto LABEL_2020;
                            }
                            v1434 = (void *)v1433[1];
                            if ( v1434 )
                            {
                              v1435 = GetProcessHeap();
                              HeapFree(v1435, 0, v1434);
                              v1433[1] = 0LL;
                            }
                            v1436 = (void *)v1433[3];
                            if ( v1436 )
                            {
                              v1437 = GetProcessHeap();
                              HeapFree(v1437, 0, v1436);
                              v1433[3] = 0LL;
                            }
                            v1438 = (void *)v1433[5];
                            if ( v1438 )
                            {
                              v1439 = GetProcessHeap();
                              HeapFree(v1439, 0, v1438);
                              v1433[5] = 0LL;
                            }
                            v1440 = GetProcessHeap();
                            HeapFree(v1440, 0, v1433);
                            goto LABEL_1993;
                          }
                          if ( v1396 )
                          {
                            *(_DWORD *)v1414 = (_DWORD)v1566;
                            v1416 = GetProcessHeap();
                            v1417 = v1572;
                            v1418 = HeapAlloc(v1416, 8u, v1572);
                            v774 = 0LL;
                            if ( !v1418 )
                            {
LABEL_1961:
                              v1394 = -1073741801;
                              goto LABEL_1973;
                            }
                            *(_QWORD *)(v1415 + 8) = v1418;
                            memcpy_0(v1418, (const void *)v1396, v1417);
                            v774 = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v1414 = 0;
                            v1414[1] = 0LL;
                          }
                          if ( v1400 )
                          {
                            *(_DWORD *)(v1415 + 16) = v1574;
                            v1419 = GetProcessHeap();
                            v1420 = v1576;
                            v1421 = HeapAlloc(v1419, 8u, v1576);
                            v774 = 0LL;
                            if ( !v1421 )
                              goto LABEL_1961;
                            *(_QWORD *)(v1415 + 24) = v1421;
                            memcpy_0(v1421, (const void *)v1400, v1420);
                            v774 = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)(v1415 + 16) = 0;
                            *(_QWORD *)(v1415 + 24) = 0LL;
                          }
                          v1422 = v1601;
                          if ( v1601 )
                          {
                            *(_DWORD *)(v1415 + 32) = v1407;
                            v1423 = GetProcessHeap();
                            v1424 = HeapAlloc(v1423, 8u, v1407);
                            v774 = 0LL;
                            if ( !v1424 )
                              goto LABEL_1961;
                            *(_QWORD *)(v1415 + 40) = v1424;
                            memcpy_0(v1424, v1422, v1407);
                            v774 = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)(v1415 + 32) = 0;
                            *(_QWORD *)(v1415 + 40) = 0LL;
                          }
                          v1599 = v1415;
                          v1394 = 0;
                          v1415 = 0LL;
LABEL_1973:
                          if ( v1415 )
                          {
                            v1425 = *(void **)(v1415 + 8);
                            if ( v1425 )
                            {
                              v1426 = GetProcessHeap();
                              HeapFree(v1426, 0, v1425);
                              *(_QWORD *)(v1415 + 8) = 0LL;
                            }
                            v1427 = *(void **)(v1415 + 24);
                            if ( v1427 )
                            {
                              v1428 = GetProcessHeap();
                              HeapFree(v1428, 0, v1427);
                              *(_QWORD *)(v1415 + 24) = 0LL;
                            }
                            v1429 = *(void **)(v1415 + 40);
                            if ( v1429 )
                            {
                              v1430 = GetProcessHeap();
                              HeapFree(v1430, 0, v1429);
                              *(_QWORD *)(v1415 + 40) = 0LL;
                            }
                            v1431 = GetProcessHeap();
                            HeapFree(v1431, 0, (LPVOID)v1415);
                            v774 = 0LL;
                          }
                          goto LABEL_1981;
                        }
                      }
                    }
                  }
                }
              }
              v1394 = -1073741762;
            }
LABEL_1993:
            v774 = 0LL;
            goto LABEL_1994;
          }
          v1354 = -1073741801;
        }
        v1360 = v1571;
        goto LABEL_1841;
      }
      v1250 = (int *)v1607;
      v1602 = v1607;
      if ( v874 )
      {
        while ( (int)RtlUIntAdd(4u, *v1250, &v1566) >= 0 )
        {
          v1705 = (int)v1566;
          v1252 = RtlULongLongAdd(v1251, (unsigned int)v1566, &v1602);
          v774 = 0LL;
          if ( v1252 < 0 )
            goto LABEL_1744;
          v1250 = (int *)v1602;
          if ( v1254 + 1 >= v1253 )
            goto LABEL_1756;
        }
        goto LABEL_1743;
      }
LABEL_1756:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1250, 4LL, &v1600) >= 0
        && v1255 + 3 <= (_DWORD *)((char *)v1607 + HIDWORD(v1606)) )
      {
        v1256 = v1600;
        *v1255 = 8;
        *v1256 = v1817;
        LODWORD(v1606) = v1606 + 1;
        goto LABEL_1759;
      }
LABEL_2129:
      v849 = v853;
      v850 = v857;
      v774 = 0LL;
      goto LABEL_2119;
    }
    if ( v1607 == v774 )
    {
      if ( (int)RtlUIntAdd(v872, v858, &v1566) < 0 )
        goto LABEL_1744;
      v1745 = (int)v1566;
      if ( (int)RtlUIntAdd(HIDWORD(v1606), (int)v1566, (_DWORD *)&v1606 + 1) < 0 )
        goto LABEL_1744;
      v874 = v1606 + 1;
      LODWORD(v1606) = v1606 + 1;
      goto LABEL_1748;
    }
    v1241 = (int *)v1607;
    v1602 = v1607;
    if ( v874 )
    {
      while ( (int)RtlUIntAdd(4u, *v1241, &v1566) >= 0 )
      {
        v1745 = (int)v1566;
        v1243 = RtlULongLongAdd(v1242, (unsigned int)v1566, &v1602);
        v774 = 0LL;
        if ( v1243 < 0 )
          goto LABEL_1744;
        v1241 = (int *)v1602;
        if ( v1245 + 1 >= v1244 )
          goto LABEL_1740;
      }
      goto LABEL_1743;
    }
LABEL_1740:
    v1246 = RtlULongLongAdd((unsigned __int64)v1241, 4LL, &v1600);
    if ( v1246 >= 0 )
    {
      if ( (char *)v1247 + v858 + 4 > (char *)v1607 + HIDWORD(v1606) )
        goto LABEL_2129;
      v1248 = v1600;
      *v1247 = v858;
      memcpy_0(v1248, v857, v858);
      v874 = v1606 + 1;
      LODWORD(v1606) = v1606 + 1;
      v774 = 0LL;
      goto LABEL_1746;
    }
LABEL_1743:
    v774 = 0LL;
    goto LABEL_1744;
  }
  if ( (int)RtlUIntAdd(v872, v854, &v1566) >= 0 )
  {
    v1703 = (int)v1566;
    if ( (int)RtlUIntAdd(HIDWORD(v1606), (int)v1566, (_DWORD *)&v1606 + 1) >= 0 )
    {
      v874 = v1606 + 1;
      LODWORD(v1606) = v1606 + 1;
      goto LABEL_1731;
    }
  }
LABEL_1744:
  v849 = v853;
  v850 = v857;
LABEL_2119:
  v1548 = v1607;
  HIDWORD(v1606) = (_DWORD)v774;
  LODWORD(v1606) = (_DWORD)v774;
  if ( v1607 )
  {
    v1549 = GetProcessHeap();
    HeapFree(v1549, 0, v1548);
    v774 = 0LL;
    v1607 = 0LL;
  }
  v1550 = v1679;
  HIDWORD(v1678) = (_DWORD)v774;
  LODWORD(v1678) = (_DWORD)v774;
  if ( v1679 )
  {
    v1551 = GetProcessHeap();
    HeapFree(v1551, 0, v1550);
    v774 = 0LL;
    v1679 = 0LL;
  }
  if ( v849 )
  {
    v1552 = GetProcessHeap();
    HeapFree(v1552, 0, v849);
    v774 = 0LL;
  }
  if ( v850 )
  {
    v1553 = GetProcessHeap();
    HeapFree(v1553, 0, v850);
    v774 = 0LL;
  }
LABEL_2127:
  v1554 = v1681;
  v1829 = v1680;
  v1735 = pcchLength;
  v1576 = (size_t)v774;
LABEL_2131:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1576);
  if ( v17 >= 0 && v1554 == 4 )
    v1684 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1735);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1735);
  v1555 = v1682;
  if ( (v1682 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1556 = v1697;
    if ( v1683 )
      *((_BYTE *)v1697 + 40) = 1;
    if ( v1684 )
      *((_BYTE *)v1556 + 41) = 1;
  }
  v1557 = v1697;
  if ( (v1555 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1697 + 161) + 660LL) = 1;
  *((_BYTE *)v1557 + 42) = 0;
  if ( *((_BYTE *)v1557 + 40) || *((_BYTE *)v1557 + 41) || *(_DWORD *)(*((_QWORD *)v1557 + 161) + 660LL) )
    *((_BYTE *)v1557 + 42) = 1;
  if ( *((_DWORD *)v1557 + 331) && pv && (int)EdpCheckAccess(pv, 0LL, &v1854) >= 0 && v1854 == 2 )
  {
    *((_BYTE *)v1557 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1557 + 161) + 660LL) = 0;
  }
  if ( v1637 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1856, 128);
    StringCchPrintfW(Buffer, 384LL, v1856, v1857);
  }
  SetDlgItemTextW(*((HWND *)v1557 + 2), 13059, Buffer);
  if ( v1638 )
  {
    LoadStringW(g_hinst, 0x2202u, v1856, 128);
    v1558 = &pszStart;
    v1559 = &pszStart;
    if ( v4 )
      v1559 = v4;
    StringCchPrintfW(Buffer, 384LL, v1856, v1559);
    if ( v4 )
      v1558 = v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)v1557 + 3,
      (__int64)v1558);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1557 + 2));
  if ( *((_DWORD *)v1557 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1557 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1557 + 2), 13075, *((_DWORD *)v1557 + 333));
  if ( *((_DWORD *)v1557 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1557 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1557 + 2), 13076, *((_DWORD *)v1557 + 334));
  if ( (v1630 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1557 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1561 = (HWND)*((_QWORD *)v1557 + 2);
  if ( *((_BYTE *)v1557 + 42) )
  {
    v1562 = GetDlgItem(v1561, 13077);
    DestroyWindow(v1562);
  }
  else
  {
    v1563 = GetDlgItem(v1561, 13154);
    DestroyWindow(v1563);
    if ( *((_DWORD *)v1557 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1557 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1557 + 2), 13077, *((_DWORD *)v1557 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1557, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  if ( v4 )
    CoTaskMemFree(v4);
  return 1LL;
}
