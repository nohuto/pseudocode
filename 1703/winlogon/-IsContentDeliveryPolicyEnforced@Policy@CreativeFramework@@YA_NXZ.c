/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14005267C
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002398 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x1400288E0 (WlSecureDesktop_midl_user_allocate.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14002D2D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x14002D31C (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     sub_14002D340 @ 0x14002D340 (sub_14002D340.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14002D5F4 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x14002D614 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x14002D630 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x14002D64C (StringCchLengthW.c)
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     wcscmp_0 @ 0x14002D8C2 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14002D9B0 (_alloca_probe.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14005DAEC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1400673F8 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1400673FC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400683E0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x14006E954 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  __int64 v1; // rsi
  int v2; // eax
  int v3; // ebx
  __int64 v4; // r14
  int v5; // eax
  _BYTE *v6; // r12
  int v7; // r11d
  unsigned __int8 *v8; // r13
  int v9; // r15d
  int v10; // r10d
  int v11; // r9d
  int v12; // ecx
  int v13; // r10d
  int v14; // r11d
  int v15; // r9d
  unsigned int v16; // ebx
  int v17; // r11d
  unsigned int v18; // ebx
  int v19; // r11d
  int v20; // ebx
  unsigned int v21; // r11d
  int v22; // ebx
  int v23; // r11d
  int v24; // ebx
  unsigned int v25; // r11d
  int v26; // ebx
  int v27; // r11d
  unsigned int v28; // r8d
  int v29; // r11d
  int v30; // r8d
  int v31; // r11d
  int v32; // r8d
  unsigned int v33; // edi
  int v34; // r8d
  int v35; // edi
  int v36; // r8d
  unsigned int v37; // edi
  int v38; // r8d
  int v39; // edx
  void *v40; // r15
  unsigned __int64 v41; // rcx
  char v42; // al
  int v43; // r14d
  int v44; // edi
  LPCWSTR i; // rdi
  unsigned int v46; // r12d
  const WCHAR *v47; // rdx
  __int64 v48; // rax
  const WCHAR *v49; // rdi
  char *v50; // rbx
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned int v53; // r13d
  unsigned int v54; // r15d
  char *v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  HANDLE ProcessHeap; // rax
  __int64 v59; // rbx
  HMODULE *v60; // rdi
  int v61; // r14d
  signed int v62; // edi
  __int64 v63; // r15
  signed __int32 LastError; // eax
  void *v65; // rbx
  __int64 j; // r9
  signed __int32 v67; // eax
  DWORD CurrentThreadId; // eax
  __int64 v69; // r15
  void *v70; // rbx
  __int64 k; // r9
  signed __int32 v72; // eax
  int v73; // eax
  HLOCAL v74; // rax
  int v75; // r14d
  unsigned __int16 *v76; // r12
  void *v77; // rbx
  HANDLE v78; // rax
  unsigned __int16 *v79; // rax
  unsigned __int16 *v80; // r15
  size_t v81; // rbx
  HANDLE v82; // rax
  void *v83; // rax
  void *v84; // r13
  unsigned int v85; // r12d
  int v86; // eax
  int v87; // edi
  int v88; // eax
  unsigned int v89; // r11d
  int v90; // eax
  int v91; // eax
  unsigned int v92; // r11d
  int v93; // r10d
  int v94; // eax
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r10d
  int v98; // eax
  int v99; // eax
  int v100; // r10d
  unsigned int v101; // r11d
  int v102; // eax
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // eax
  int v106; // eax
  unsigned int v107; // r11d
  int v108; // r10d
  int v109; // eax
  int v110; // eax
  int v111; // r10d
  unsigned int v112; // edi
  HANDLE v113; // rax
  unsigned int *v114; // rax
  unsigned int *v115; // rdi
  unsigned int v116; // r11d
  _DWORD *v117; // rcx
  int v118; // eax
  int v119; // edx
  int *v120; // rdi
  int v121; // eax
  unsigned int v122; // ecx
  unsigned int v123; // r10d
  int v124; // r11d
  void *v125; // rcx
  int v126; // eax
  int v127; // edx
  int *v128; // rdi
  int v129; // eax
  unsigned int v130; // ecx
  unsigned int v131; // r10d
  int v132; // r11d
  void *v133; // rcx
  int v134; // eax
  int v135; // edx
  int *v136; // rdi
  int v137; // eax
  unsigned int v138; // r10d
  int v139; // r11d
  unsigned __int64 *v140; // rax
  int v141; // eax
  int v142; // edx
  int v143; // ebx
  int *v144; // rdi
  int v145; // eax
  unsigned int v146; // r10d
  __int64 v147; // r11
  void *v148; // rcx
  int v149; // eax
  unsigned int v150; // r11d
  int v151; // edx
  int *v152; // rdi
  int v153; // eax
  unsigned int v154; // r10d
  int v155; // r11d
  void *v156; // rdi
  HANDLE v157; // rax
  void *v158; // rdi
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  DWORD ModuleFileNameW; // eax
  int *v163; // rcx
  int v164; // eax
  unsigned int v165; // r11d
  int v166; // edx
  int *v167; // rdi
  int v168; // eax
  unsigned int v169; // ecx
  unsigned int v170; // r10d
  int v171; // r11d
  unsigned int *v172; // rcx
  int v173; // eax
  unsigned int v174; // ecx
  int v175; // r10d
  int v176; // eax
  unsigned int v177; // r10d
  int v178; // edi
  unsigned int v179; // r11d
  int v180; // eax
  unsigned int v181; // r11d
  int v182; // eax
  unsigned int v183; // r11d
  int v184; // eax
  unsigned int v185; // r11d
  int v186; // eax
  int v187; // eax
  unsigned __int8 *v188; // rdi
  unsigned int v189; // r15d
  _DWORD *v190; // r13
  int v191; // r12d
  int v192; // r14d
  unsigned int v193; // eax
  unsigned int v194; // edi
  HANDLE v195; // rax
  _DWORD *v196; // rdi
  __int64 v197; // rdx
  void *v198; // rcx
  HANDLE v199; // rax
  _QWORD *v200; // rbx
  int v201; // r14d
  SIZE_T v202; // r14
  char *v203; // r13
  unsigned __int8 v204; // dl
  unsigned __int64 m; // rcx
  int v206; // r11d
  unsigned __int8 *v207; // r10
  _BYTE *v208; // r15
  unsigned int v209; // edi
  int v210; // r8d
  int v211; // r11d
  int v212; // r9d
  char v213; // di
  int v214; // eax
  unsigned int v215; // r11d
  int v216; // eax
  int v217; // eax
  SIZE_T v218; // r12
  int v219; // ebx
  unsigned __int8 *v220; // r14
  int v221; // r13d
  _BYTE *v222; // r15
  int v223; // r10d
  int v224; // r9d
  int v225; // eax
  int v226; // r10d
  int v227; // r9d
  int v228; // r11d
  unsigned int v229; // r8d
  int v230; // r11d
  int v231; // r8d
  int v232; // r11d
  unsigned int v233; // r8d
  int v234; // r11d
  int v235; // r8d
  int v236; // r11d
  int v237; // r8d
  int v238; // r11d
  int v239; // r8d
  unsigned int v240; // r11d
  unsigned int v241; // r8d
  int v242; // r11d
  int v243; // r8d
  int v244; // r11d
  int v245; // r8d
  int v246; // r11d
  int v247; // r8d
  int v248; // r11d
  int v249; // r8d
  unsigned int v250; // r11d
  int v251; // r8d
  unsigned int v252; // r14d
  HANDLE v253; // rax
  _DWORD *v254; // rax
  _DWORD *v255; // rdi
  HANDLE v256; // rax
  void *v257; // rax
  HANDLE v258; // rax
  _OWORD *v259; // rax
  HANDLE v260; // rax
  _QWORD *v261; // rax
  void *v262; // r15
  HANDLE v263; // rax
  void *v264; // r15
  HANDLE v265; // rax
  void *v266; // r15
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // rdi
  HANDLE v270; // rax
  void *v271; // rdi
  HANDLE v272; // rax
  void *v273; // rdi
  HANDLE v274; // rax
  void *v275; // rdi
  HANDLE v276; // rax
  HANDLE v277; // rax
  const void **v278; // rbx
  int v279; // r14d
  unsigned int v280; // eax
  unsigned int v281; // edi
  HANDLE v282; // rax
  _DWORD *v283; // rdi
  void *v284; // rcx
  void *v285; // rcx
  HANDLE v286; // rax
  int v287; // ebx
  int v288; // eax
  int v289; // ecx
  unsigned int v290; // eax
  int v291; // edi
  int v292; // eax
  unsigned int *v293; // rcx
  unsigned int v294; // r15d
  __int64 v295; // rdx
  int v296; // r10d
  int v297; // r10d
  unsigned int *v298; // rax
  unsigned int *v299; // rcx
  unsigned int v300; // r15d
  int v301; // r10d
  int v302; // r10d
  unsigned int *v303; // rax
  int v304; // r11d
  unsigned int v305; // eax
  unsigned int v306; // edi
  int v307; // r14d
  HANDLE v308; // rax
  unsigned __int16 *v309; // rax
  unsigned __int16 *v310; // r15
  signed __int32 v311; // eax
  unsigned int v312; // edi
  FARPROC ProcAddress; // rax
  int v314; // eax
  _QWORD *v315; // rbx
  int v316; // r14d
  SIZE_T v317; // r13
  int v318; // edx
  int v319; // edx
  __int64 v320; // r10
  SIZE_T v321; // r12
  int v322; // edx
  int v323; // edx
  __int64 v324; // r10
  SIZE_T v325; // r15
  int v326; // edx
  HANDLE v327; // rax
  _QWORD *v328; // rax
  _QWORD *v329; // rdi
  HANDLE v330; // rax
  void *v331; // rax
  const void *v332; // r13
  HANDLE v333; // rax
  void *v334; // rax
  HANDLE v335; // rax
  void *v336; // rax
  void *v337; // r15
  HANDLE v338; // rax
  void *v339; // r15
  HANDLE v340; // rax
  void *v341; // r15
  HANDLE v342; // rax
  HANDLE v343; // rax
  void *v344; // rdi
  HANDLE v345; // rax
  void *v346; // rdi
  HANDLE v347; // rax
  void *v348; // rdi
  HANDLE v349; // rax
  HANDLE v350; // rax
  void *v351; // rdi
  int v352; // r14d
  unsigned __int8 *v353; // rbx
  __int64 v354; // r15
  SIZE_T v355; // r15
  void *v356; // rax
  _BYTE *v357; // r12
  unsigned __int8 v358; // dl
  unsigned __int8 *v359; // r10
  _BYTE *v360; // r13
  int v361; // ebx
  unsigned int v362; // r11d
  int v363; // edi
  int v364; // r9d
  char v365; // r8
  int v366; // eax
  unsigned int v367; // ebx
  int v368; // eax
  int v369; // eax
  SIZE_T v370; // rax
  int v371; // edx
  _BYTE *v372; // r15
  int v373; // r12d
  unsigned __int8 *v374; // rsi
  SIZE_T v375; // r13
  int v376; // r10d
  int v377; // r9d
  int v378; // eax
  int v379; // r10d
  int v380; // r11d
  int v381; // r9d
  unsigned int v382; // ebx
  int v383; // r11d
  unsigned int v384; // ebx
  int v385; // r11d
  int v386; // ebx
  unsigned int v387; // r11d
  int v388; // ebx
  int v389; // r11d
  int v390; // ebx
  unsigned int v391; // r11d
  int v392; // ebx
  int v393; // r11d
  unsigned int v394; // r8d
  int v395; // r11d
  int v396; // r8d
  int v397; // r11d
  int v398; // r8d
  unsigned int v399; // edi
  int v400; // r8d
  int v401; // edi
  int v402; // r8d
  unsigned int v403; // edi
  int v404; // r8d
  int v405; // ecx
  SIZE_T n; // rax
  int v407; // ebx
  HANDLE v408; // rax
  char *v409; // rbx
  int v410; // edx
  int v411; // r14d
  __int64 v412; // rdx
  SIZE_T v413; // r12
  int v414; // edx
  void *v415; // rdi
  unsigned int v416; // ebx
  void *v417; // r13
  unsigned __int64 v418; // r10
  unsigned __int64 v419; // rbx
  int *v420; // r10
  int v421; // eax
  unsigned __int64 v422; // r10
  unsigned int v423; // r11d
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  _QWORD *v427; // rbx
  void *v428; // rdi
  HANDLE v429; // rax
  void *v430; // rdi
  HANDLE v431; // rax
  void *v432; // rdi
  HANDLE v433; // rax
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  _QWORD *v437; // rbx
  void *v438; // rdi
  HANDLE v439; // rax
  void *v440; // rdi
  HANDLE v441; // rax
  void *v442; // rdi
  HANDLE v443; // rax
  HANDLE v444; // rax
  void *v445; // rdi
  HANDLE v446; // rax
  __int64 v447; // r11
  int v448; // r10d
  int *v449; // rax
  _DWORD *v450; // rcx
  int v451; // edi
  unsigned int v452; // r10d
  int v453; // edi
  _DWORD *v454; // rax
  _DWORD *v455; // rcx
  unsigned int v456; // edi
  unsigned int v457; // r10d
  int v458; // edi
  _DWORD *v459; // rax
  _DWORD *v460; // rcx
  unsigned int v461; // edi
  unsigned int v462; // r10d
  unsigned int v463; // ebx
  _DWORD *v464; // r10
  _DWORD *v465; // rcx
  unsigned int v466; // edi
  unsigned int v467; // r11d
  int v468; // r11d
  int v469; // edi
  _DWORD *v470; // rax
  unsigned int *v471; // rcx
  unsigned int v472; // edi
  unsigned int v473; // r15d
  const void *v474; // r10
  unsigned int v475; // r11d
  unsigned int v476; // edi
  unsigned int *v477; // rax
  int v478; // ecx
  __int64 v479; // rax
  unsigned int v480; // edi
  int v481; // eax
  char *v482; // rax
  _BYTE *v483; // rdi
  __int64 v484; // rcx
  int v485; // r12d
  int v486; // r13d
  int v487; // ebx
  unsigned __int8 *v488; // r15
  int v489; // esi
  int v490; // r11d
  int v491; // r10d
  int v492; // eax
  int v493; // r11d
  int v494; // r13d
  int v495; // r10d
  unsigned int v496; // r12d
  int v497; // r13d
  unsigned int v498; // r12d
  int v499; // r13d
  int v500; // r12d
  unsigned int v501; // r13d
  int v502; // r12d
  int v503; // r13d
  int v504; // r12d
  unsigned int v505; // r13d
  int v506; // r12d
  int v507; // r13d
  unsigned int v508; // r9d
  int v509; // r13d
  int v510; // r9d
  int v511; // r13d
  int v512; // r9d
  unsigned int v513; // r8d
  int v514; // r9d
  int v515; // r8d
  int v516; // r9d
  unsigned int v517; // r8d
  int v518; // r9d
  int v519; // edx
  char v520; // cl
  unsigned __int64 v521; // rax
  int v522; // r15d
  void *v523; // rbx
  int v524; // r12d
  LPCWSTR v525; // rbx
  const WCHAR *v526; // rdx
  __int64 v527; // rax
  const WCHAR *v528; // rbx
  char *v529; // r12
  __int64 v530; // rcx
  unsigned __int64 v531; // rcx
  int v532; // eax
  unsigned int v533; // r13d
  char *v534; // rcx
  __int64 v535; // rax
  int v536; // eax
  HANDLE v537; // rax
  HMODULE *v538; // rbx
  __int64 v539; // r15
  int v540; // eax
  char *v541; // rax
  _BYTE *v542; // rdi
  __int64 v543; // rcx
  int v544; // r12d
  int v545; // r13d
  int v546; // ebx
  unsigned __int8 *v547; // r15
  int v548; // esi
  int v549; // r11d
  int v550; // r10d
  int v551; // eax
  int v552; // r11d
  int v553; // r13d
  int v554; // r10d
  unsigned int v555; // r12d
  int v556; // r13d
  unsigned int v557; // r12d
  int v558; // r13d
  int v559; // r12d
  unsigned int v560; // r13d
  int v561; // r12d
  int v562; // r13d
  int v563; // r12d
  unsigned int v564; // r13d
  int v565; // r12d
  int v566; // r13d
  unsigned int v567; // r9d
  int v568; // r13d
  int v569; // r9d
  int v570; // r13d
  int v571; // r9d
  unsigned int v572; // r8d
  int v573; // r9d
  int v574; // r8d
  int v575; // r9d
  unsigned int v576; // r8d
  int v577; // r9d
  int v578; // edx
  char v579; // cl
  unsigned __int64 v580; // rax
  int v581; // r15d
  void *v582; // rbx
  int v583; // r12d
  LPCWSTR v584; // rbx
  const WCHAR *v585; // rdx
  __int64 v586; // rax
  const WCHAR *v587; // rbx
  char *v588; // r12
  __int64 v589; // rcx
  unsigned __int64 v590; // rcx
  int v591; // eax
  unsigned int v592; // r13d
  char *v593; // rcx
  __int64 v594; // rax
  int v595; // eax
  HANDLE v596; // rax
  HMODULE *v597; // rbx
  __int64 v598; // r15
  int v599; // r12d
  signed __int32 v600; // eax
  signed int v601; // r15d
  _DWORD *v602; // rbx
  signed __int32 v603; // eax
  LPVOID v604; // rax
  char *v605; // r12
  LPVOID v606; // rax
  _DWORD *v607; // rdi
  _DWORD *v608; // rbx
  unsigned int v609; // r13d
  __int64 v610; // rax
  unsigned int v611; // r9d
  unsigned int v612; // r8d
  __int64 v613; // rdi
  unsigned int v614; // ecx
  unsigned int *v615; // rdx
  __int64 v616; // rdi
  const wchar_t *v617; // rcx
  __int64 v618; // r8
  const wchar_t **v619; // rdx
  __int64 v620; // rax
  unsigned __int16 *v621; // rbx
  __int64 v622; // rax
  unsigned __int16 *v623; // r13
  __int64 v624; // rax
  size_t *v625; // r12
  char *v626; // rax
  int v627; // ebx
  _BYTE *v628; // r12
  int v629; // r15d
  unsigned __int8 *v630; // r13
  int v631; // r11d
  __int64 v632; // r10
  int v633; // r9d
  int v634; // r8d
  int v635; // eax
  int v636; // r9d
  int v637; // r11d
  int v638; // r8d
  unsigned int v639; // ebx
  int v640; // r11d
  unsigned int v641; // ebx
  int v642; // r11d
  int v643; // ebx
  unsigned int v644; // r11d
  int v645; // ebx
  int v646; // r11d
  int v647; // ebx
  unsigned int v648; // r11d
  int v649; // ebx
  int v650; // r11d
  unsigned int v651; // edi
  int v652; // r11d
  int v653; // edi
  int v654; // r11d
  int v655; // edi
  unsigned int v656; // edx
  int v657; // edi
  int v658; // edx
  int v659; // edi
  unsigned int v660; // edx
  int v661; // edi
  int v662; // ecx
  unsigned __int64 v663; // rax
  void *v664; // r10
  __m128i v665; // xmm1
  __m128i v666; // xmm0
  __m128i v667; // xmm0
  __m128i v668; // xmm1
  __m128i v669; // xmm1
  __m128i v670; // xmm1
  _BYTE *v671; // rdx
  _QWORD *v672; // rdi
  int v673; // r9d
  __int64 v674; // r8
  unsigned int ii; // ecx
  __int64 v676; // rax
  LPVOID v677; // rax
  _QWORD *v678; // rbx
  __int16 *v679; // r13
  unsigned int v680; // edi
  _QWORD *v681; // rdx
  _WORD *v682; // rcx
  __int64 v683; // rax
  __int64 v684; // rdi
  __int64 v685; // rax
  int v686; // eax
  int v687; // r12d
  LPVOID v688; // rax
  __int64 v689; // rcx
  void **v690; // rax
  signed __int32 v691; // eax
  __int64 v692; // r12
  _WORD *v693; // rdi
  __int64 v694; // rcx
  int v695; // edi
  signed __int32 v696; // eax
  unsigned int v697; // r15d
  unsigned int v698; // r13d
  size_t *v699; // rdi
  __int64 v700; // rbx
  signed __int32 v701; // eax
  int v702; // eax
  HMODULE *v703; // rdi
  __int64 v704; // rbx
  unsigned int v705; // edi
  LPVOID v706; // r15
  int v707; // ebx
  __int64 v708; // rax
  int v709; // eax
  void *v710; // r13
  int v711; // r12d
  __int64 v712; // rax
  int v713; // eax
  __int64 v714; // rax
  signed __int32 v715; // eax
  __int64 v716; // rdi
  int v717; // eax
  __int64 v718; // rax
  signed __int32 v719; // eax
  int v720; // ebx
  unsigned int v721; // edx
  int v722; // eax
  int v723; // r12d
  unsigned int arg2_low; // ebx
  void *v725; // rdi
  SIZE_T v726; // rax
  void *v727; // rdx
  LPVOID v728; // rdi
  void *v729; // rdi
  SIZE_T v730; // rax
  void *v731; // rdx
  LPVOID v732; // rdi
  __int64 v733; // rdx
  __int64 v734; // rdi
  signed __int32 v735; // eax
  int v736; // eax
  __int64 v737; // rax
  signed __int32 v738; // eax
  void *v739; // rdi
  __int64 v740; // rax
  void *v741; // rdx
  LPVOID v742; // rdi
  __int64 v743; // rbx
  int v744; // eax
  int v745; // r15d
  int v746; // ebx
  int v747; // edi
  __int64 v748; // rax
  int v749; // edx
  int v750; // ecx
  __int64 v751; // rax
  unsigned __int16 *v752; // r15
  signed int v753; // ebx
  __int64 v754; // rdi
  signed __int32 v755; // eax
  int v756; // eax
  void *v757; // rcx
  __int64 v758; // rax
  signed int v759; // eax
  int v760; // r13d
  int v761; // r8d
  int v762; // edi
  int v763; // edx
  int v764; // ecx
  int v765; // r11d
  int v766; // r10d
  int v767; // r12d
  char *v768; // rax
  SIZE_T v769; // rbx
  int v770; // edi
  _BYTE *v771; // r9
  SIZE_T v772; // r12
  int v773; // r8d
  int v774; // ecx
  int v775; // edi
  int v776; // edx
  int v777; // ecx
  int v778; // edi
  int v779; // edx
  int v780; // r8d
  void *v781; // rdi
  int v782; // r13d
  int v783; // r12d
  LPVOID v784; // r15
  __int64 v785; // rax
  unsigned __int16 *v786; // r15
  signed int v787; // ebx
  __int64 v788; // rax
  signed __int32 v789; // eax
  int v790; // eax
  void *v791; // rcx
  __int64 v792; // rax
  int v793; // eax
  int v794; // r8d
  int v795; // edi
  int v796; // edx
  int v797; // ecx
  int v798; // r11d
  int v799; // r12d
  int v800; // r10d
  char *v801; // r13
  SIZE_T v802; // rbx
  char v803; // r15
  int v804; // edi
  _BYTE *v805; // r9
  SIZE_T v806; // r12
  int v807; // r8d
  int v808; // ecx
  int v809; // edi
  int v810; // edx
  int v811; // ecx
  int v812; // edi
  int v813; // edx
  int v814; // edx
  LPVOID v815; // rdi
  char v816; // al
  int v817; // edx
  int v818; // ecx
  int type; // edi
  int arg1_low; // ebx
  int v821; // eax
  int arg1_high; // r15d
  unsigned int name; // r12d
  int v824; // r13d
  SIZE_T v825; // rax
  void *v826; // r13
  __int64 v827; // rax
  int v828; // r12d
  SIZE_T v829; // rax
  signed __int32 v830; // eax
  bool v831; // sf
  int v832; // eax
  SIZE_T v833; // rcx
  __int64 v834; // rax
  void *v835; // rdx
  LPVOID v836; // r13
  int v837; // edx
  int v838; // ecx
  int v839; // edx
  int v840; // ecx
  __int64 v841; // r9
  int v842; // r11d
  int v843; // r10d
  char *v844; // rax
  char v845; // r13
  SIZE_T v846; // r15
  int v847; // edi
  _BYTE *v848; // r9
  SIZE_T v849; // r12
  int v850; // r8d
  int v851; // ecx
  int v852; // edi
  int v853; // edx
  int v854; // ecx
  int v855; // edi
  int v856; // edx
  int v857; // r12d
  void *v858; // rdi
  LPVOID v859; // r12
  __int64 v860; // rax
  __int64 v861; // r13
  signed int v862; // r12d
  void *v863; // rax
  signed __int32 v864; // eax
  int v865; // eax
  SIZE_T v866; // rcx
  __int64 v867; // rax
  int v868; // eax
  int v869; // edx
  int v870; // ecx
  int v871; // edx
  int v872; // ecx
  int v873; // r11d
  int v874; // r10d
  char *v875; // rdx
  SIZE_T v876; // r15
  char v877; // r12
  int v878; // edi
  _BYTE *v879; // r9
  char *v880; // rbx
  int v881; // r8d
  int v882; // ecx
  int v883; // edi
  int v884; // edx
  int v885; // ecx
  int v886; // edi
  int v887; // edx
  int v888; // r9d
  __int64 v889; // rcx
  __int64 v890; // rcx
  __int64 v891; // rcx
  int v892; // eax
  __int64 v893; // rbx
  HMODULE *v894; // rdi
  int v895; // eax
  int v896; // eax
  char *v897; // rax
  _BYTE *v898; // r12
  int v899; // ebx
  int v900; // r13d
  int v901; // r11d
  unsigned __int8 *v902; // r15
  int v903; // ecx
  int v904; // r10d
  int v905; // r9d
  int v906; // eax
  int v907; // r10d
  int v908; // r11d
  int v909; // r9d
  unsigned int v910; // r13d
  int v911; // r11d
  unsigned int v912; // r13d
  int v913; // r11d
  int v914; // r13d
  unsigned int v915; // r11d
  int v916; // r13d
  int v917; // r11d
  int v918; // r13d
  unsigned int v919; // r11d
  int v920; // r13d
  int v921; // r11d
  unsigned int v922; // r8d
  int v923; // r11d
  int v924; // r8d
  int v925; // r11d
  int v926; // r8d
  unsigned int v927; // edi
  int v928; // r8d
  int v929; // edi
  int v930; // r8d
  unsigned int v931; // edi
  int v932; // r8d
  int v933; // edx
  char v934; // cl
  unsigned __int64 v935; // rax
  int v936; // ebx
  void *v937; // r15
  int v938; // edi
  LPCWSTR jj; // rdi
  const WCHAR *v940; // rdx
  __int64 v941; // rax
  const WCHAR *v942; // rdi
  char *v943; // r15
  __int64 v944; // rcx
  unsigned __int64 v945; // rcx
  unsigned int v946; // r13d
  unsigned int v947; // r12d
  char *v948; // rcx
  __int64 v949; // rax
  int v950; // eax
  HANDLE v951; // rax
  HMODULE *v952; // rdi
  __int64 v953; // rbx
  int v954; // eax
  HMODULE *v955; // rdi
  __int64 v956; // rbx
  void *v957; // r15
  unsigned __int16 *v958; // rbx
  HANDLE v959; // rax
  void *v960; // rax
  void *v961; // r13
  size_t v962; // rbx
  HANDLE v963; // rax
  void *v964; // rax
  unsigned __int16 *v965; // r12
  unsigned int v966; // r15d
  unsigned int v967; // r11d
  int v968; // eax
  unsigned int v969; // r11d
  int v970; // r10d
  int v971; // eax
  unsigned int v972; // r11d
  int v973; // r10d
  int v974; // eax
  int v975; // r10d
  unsigned int v976; // edi
  HANDLE v977; // rax
  unsigned int *v978; // rax
  unsigned int *v979; // rdi
  unsigned int v980; // r11d
  int *v981; // rcx
  unsigned int v982; // edi
  int v983; // r13d
  int *v984; // r10
  unsigned __int64 v985; // r10
  int v986; // r11d
  _DWORD *v987; // r10
  int v988; // r12d
  void *v989; // rcx
  unsigned int v990; // r11d
  int *v991; // r10
  unsigned __int64 v992; // r10
  int v993; // r11d
  int v994; // ebx
  unsigned int *v995; // r10
  void *v996; // rcx
  unsigned int v997; // r11d
  int *v998; // r10
  unsigned __int64 v999; // r10
  int v1000; // r11d
  _DWORD *v1001; // r10
  unsigned __int64 *v1002; // rax
  unsigned int v1003; // ecx
  unsigned int v1004; // edi
  unsigned __int8 *v1005; // rdi
  unsigned int v1006; // r12d
  int *v1007; // r13
  int v1008; // ebx
  unsigned int v1009; // eax
  unsigned int v1010; // edi
  HANDLE v1011; // rax
  _DWORD *v1012; // rdi
  __int64 v1013; // rdx
  void *v1014; // rcx
  HANDLE v1015; // rax
  int v1016; // ebx
  _QWORD *v1017; // r15
  int v1018; // ebx
  unsigned __int64 v1019; // rbx
  char *v1020; // r13
  unsigned __int8 v1021; // dl
  unsigned __int64 kk; // rcx
  int v1023; // r11d
  unsigned __int8 *v1024; // r10
  _BYTE *v1025; // r9
  unsigned int v1026; // edi
  int v1027; // r8d
  int v1028; // r12d
  int v1029; // r11d
  char v1030; // di
  int v1031; // eax
  int v1032; // ecx
  unsigned int v1033; // r11d
  int v1034; // eax
  int v1035; // eax
  unsigned __int64 v1036; // r12
  int v1037; // r15d
  _BYTE *v1038; // rbx
  unsigned int v1039; // r13d
  unsigned __int8 *v1040; // rsi
  int v1041; // r10d
  int v1042; // r9d
  int v1043; // eax
  int v1044; // r10d
  int v1045; // r9d
  int v1046; // r11d
  unsigned int v1047; // r8d
  int v1048; // r11d
  int v1049; // r8d
  int v1050; // r11d
  unsigned int v1051; // r8d
  int v1052; // r11d
  int v1053; // r8d
  int v1054; // r11d
  int v1055; // r8d
  int v1056; // r11d
  int v1057; // r8d
  unsigned int v1058; // r11d
  unsigned int v1059; // r8d
  int v1060; // r11d
  int v1061; // r8d
  int v1062; // r11d
  int v1063; // r8d
  int v1064; // r11d
  int v1065; // r8d
  int v1066; // r11d
  int v1067; // r8d
  unsigned int v1068; // r11d
  int v1069; // r8d
  unsigned int v1070; // ebx
  HANDLE v1071; // rax
  _DWORD *v1072; // rax
  _DWORD *v1073; // rdi
  HANDLE v1074; // rax
  void *v1075; // rax
  HANDLE v1076; // rax
  _OWORD *v1077; // rax
  HANDLE v1078; // rax
  _QWORD *v1079; // rax
  void *v1080; // r12
  HANDLE v1081; // rax
  void *v1082; // r12
  HANDLE v1083; // rax
  void *v1084; // r12
  HANDLE v1085; // rax
  HANDLE v1086; // rax
  void *v1087; // rdi
  HANDLE v1088; // rax
  void *v1089; // rdi
  HANDLE v1090; // rax
  void *v1091; // rdi
  HANDLE v1092; // rax
  void *v1093; // rdi
  HANDLE v1094; // rax
  HANDLE v1095; // rax
  const void **v1096; // r15
  int v1097; // ebx
  unsigned int v1098; // eax
  unsigned int v1099; // edi
  HANDLE v1100; // rax
  _DWORD *v1101; // rdi
  void *v1102; // rcx
  void *v1103; // rcx
  HANDLE v1104; // rax
  int v1105; // r15d
  int v1106; // eax
  int v1107; // ecx
  unsigned int v1108; // eax
  int v1109; // edi
  int v1110; // eax
  unsigned int *v1111; // rcx
  unsigned int v1112; // r12d
  int v1113; // r10d
  int v1114; // r10d
  unsigned int *v1115; // rax
  unsigned int *v1116; // rcx
  unsigned int v1117; // r12d
  int v1118; // r10d
  int v1119; // r10d
  unsigned int *v1120; // rax
  int v1121; // r11d
  unsigned int v1122; // eax
  unsigned int v1123; // edi
  int v1124; // ebx
  HANDLE v1125; // rax
  int *v1126; // rax
  signed __int32 v1127; // eax
  unsigned int v1128; // edi
  FARPROC v1129; // rax
  int v1130; // eax
  _QWORD *v1131; // r15
  int v1132; // ebx
  int v1133; // edx
  SIZE_T v1134; // r10
  int v1135; // edx
  SIZE_T v1136; // r13
  int v1137; // edx
  int v1138; // edx
  SIZE_T v1139; // r12
  int v1140; // edx
  int v1141; // r10d
  HANDLE v1142; // rax
  _QWORD *v1143; // rax
  _QWORD *v1144; // rdi
  HANDLE v1145; // rax
  void *v1146; // rax
  HANDLE v1147; // rax
  void *v1148; // rax
  HANDLE v1149; // rax
  void *v1150; // rax
  void *v1151; // r12
  HANDLE v1152; // rax
  void *v1153; // r12
  HANDLE v1154; // rax
  void *v1155; // r12
  HANDLE v1156; // rax
  HANDLE v1157; // rax
  void *v1158; // rdi
  HANDLE v1159; // rax
  void *v1160; // rdi
  HANDLE v1161; // rax
  void *v1162; // rdi
  HANDLE v1163; // rax
  HANDLE v1164; // rax
  int v1165; // ebx
  unsigned __int8 *v1166; // r15
  unsigned __int64 v1167; // r12
  _BYTE *v1168; // rax
  _BYTE *v1169; // r13
  unsigned __int8 v1170; // dl
  unsigned __int8 *v1171; // r9
  _BYTE *v1172; // r8
  int v1173; // r11d
  int v1174; // edi
  int v1175; // r15d
  int v1176; // r10d
  char v1177; // dl
  int v1178; // eax
  unsigned int v1179; // r15d
  int v1180; // eax
  int v1181; // eax
  int v1182; // r15d
  unsigned __int64 v1183; // rax
  int v1184; // edx
  _BYTE *v1185; // r12
  int v1186; // ebx
  unsigned __int8 *v1187; // rsi
  unsigned __int64 v1188; // r13
  int v1189; // r10d
  int v1190; // r9d
  int v1191; // eax
  int v1192; // r10d
  int v1193; // r11d
  int v1194; // r9d
  unsigned int v1195; // r15d
  int v1196; // r11d
  unsigned int v1197; // r15d
  int v1198; // r11d
  int v1199; // r15d
  unsigned int v1200; // r11d
  int v1201; // r15d
  int v1202; // r11d
  int v1203; // r15d
  unsigned int v1204; // r11d
  int v1205; // r15d
  int v1206; // r11d
  unsigned int v1207; // r8d
  int v1208; // r11d
  int v1209; // r8d
  int v1210; // r11d
  int v1211; // r8d
  unsigned int v1212; // edi
  int v1213; // r8d
  int v1214; // edi
  int v1215; // r8d
  unsigned int v1216; // edi
  int v1217; // r8d
  int v1218; // ecx
  unsigned __int64 mm; // rax
  void *v1220; // rdi
  int v1221; // r15d
  HANDLE v1222; // rax
  char *v1223; // r15
  int v1224; // edx
  int v1225; // ebx
  __int64 v1226; // rdx
  SIZE_T v1227; // r13
  int v1228; // edx
  void *v1229; // rdi
  void *v1230; // r15
  unsigned __int64 v1231; // r10
  unsigned __int64 v1232; // r15
  int *v1233; // r10
  int v1234; // eax
  unsigned __int64 v1235; // r10
  unsigned int v1236; // r11d
  HANDLE v1237; // rax
  void *v1238; // r15
  HANDLE v1239; // rax
  _QWORD *v1240; // r15
  void *v1241; // rdi
  HANDLE v1242; // rax
  void *v1243; // rdi
  HANDLE v1244; // rax
  void *v1245; // rdi
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  void *v1248; // rdi
  HANDLE v1249; // rax
  void *v1250; // rdi
  HANDLE v1251; // rax
  _QWORD *v1252; // r15
  void *v1253; // rdi
  HANDLE v1254; // rax
  void *v1255; // rdi
  HANDLE v1256; // rax
  void *v1257; // rdi
  HANDLE v1258; // rax
  HANDLE v1259; // rax
  void *v1260; // rdi
  HANDLE v1261; // rax
  __int64 *v1262; // rdi
  unsigned int v1263; // edx
  unsigned int v1264; // r10d
  int v1265; // r11d
  _DWORD *v1266; // rax
  __int64 v1267; // r11
  int v1268; // r10d
  int v1269; // edi
  __int64 *v1270; // rax
  void *v1271; // rdi
  HANDLE v1272; // rax
  void *v1273; // rdi
  HANDLE v1274; // rax
  HANDLE v1275; // rax
  HANDLE v1276; // rax
  int v1277; // ebx
  int v1278; // eax
  HMODULE *v1279; // rdi
  __int64 v1280; // r15
  int v1281; // edi
  int v1283; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v1284; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v1285; // [rsp+68h] [rbp-98h]
  unsigned int v1286; // [rsp+68h] [rbp-98h]
  int v1287; // [rsp+68h] [rbp-98h]
  int v1288; // [rsp+68h] [rbp-98h]
  void *v1289; // [rsp+70h] [rbp-90h]
  size_t *v1290; // [rsp+70h] [rbp-90h]
  __int64 v1291; // [rsp+70h] [rbp-90h]
  __int64 v1292; // [rsp+70h] [rbp-90h]
  int v1293; // [rsp+70h] [rbp-90h]
  int v1294; // [rsp+70h] [rbp-90h]
  void *v1295; // [rsp+78h] [rbp-88h]
  int v1296; // [rsp+78h] [rbp-88h]
  int v1297; // [rsp+78h] [rbp-88h]
  int v1298; // [rsp+78h] [rbp-88h]
  int v1299; // [rsp+78h] [rbp-88h]
  LPVOID v1300; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v1301; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1302; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1303; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1304; // [rsp+80h] [rbp-80h]
  int v1305; // [rsp+80h] [rbp-80h]
  int v1306; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v1307; // [rsp+80h] [rbp-80h]
  int v1308; // [rsp+88h] [rbp-78h]
  int v1309; // [rsp+88h] [rbp-78h]
  int v1310; // [rsp+88h] [rbp-78h]
  unsigned int v1311; // [rsp+88h] [rbp-78h]
  int v1312; // [rsp+88h] [rbp-78h]
  int v1313; // [rsp+88h] [rbp-78h]
  int v1314; // [rsp+88h] [rbp-78h]
  int v1315; // [rsp+88h] [rbp-78h]
  unsigned int v1316; // [rsp+88h] [rbp-78h]
  __int64 v1317; // [rsp+88h] [rbp-78h]
  unsigned int v1318; // [rsp+88h] [rbp-78h]
  unsigned int v1319; // [rsp+90h] [rbp-70h]
  unsigned int v1320; // [rsp+94h] [rbp-6Ch] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  unsigned int v1322; // [rsp+A0h] [rbp-60h]
  _QWORD *v1323; // [rsp+A8h] [rbp-58h]
  __int64 v1324; // [rsp+B0h] [rbp-50h]
  unsigned int v1325; // [rsp+B8h] [rbp-48h]
  signed int v1326; // [rsp+BCh] [rbp-44h]
  LPVOID v1327; // [rsp+C0h] [rbp-40h]
  int v1328; // [rsp+C8h] [rbp-38h]
  int v1329; // [rsp+CCh] [rbp-34h]
  int v1330; // [rsp+D0h] [rbp-30h]
  int v1331; // [rsp+D4h] [rbp-2Ch]
  unsigned int v1332; // [rsp+D8h] [rbp-28h] BYREF
  int v1333; // [rsp+DCh] [rbp-24h]
  unsigned int v1334; // [rsp+E0h] [rbp-20h] BYREF
  int v1335; // [rsp+E4h] [rbp-1Ch]
  SIZE_T v1336; // [rsp+E8h] [rbp-18h]
  unsigned int v1337; // [rsp+F0h] [rbp-10h]
  unsigned int v1338; // [rsp+F4h] [rbp-Ch]
  unsigned int v1339; // [rsp+F8h] [rbp-8h]
  __int64 v1340; // [rsp+100h] [rbp+0h]
  unsigned int dwBytes; // [rsp+108h] [rbp+8h] BYREF
  int dwBytes_4; // [rsp+10Ch] [rbp+Ch]
  int v1343; // [rsp+110h] [rbp+10h]
  int v1344; // [rsp+114h] [rbp+14h]
  int v1345; // [rsp+118h] [rbp+18h]
  int v1346; // [rsp+11Ch] [rbp+1Ch]
  int v1347; // [rsp+120h] [rbp+20h]
  int v1348; // [rsp+124h] [rbp+24h]
  int v1349; // [rsp+128h] [rbp+28h]
  int v1350; // [rsp+12Ch] [rbp+2Ch]
  size_t v1351; // [rsp+130h] [rbp+30h] BYREF
  void *v1352; // [rsp+138h] [rbp+38h]
  int v1353; // [rsp+140h] [rbp+40h]
  void *v1354; // [rsp+148h] [rbp+48h]
  __int64 v1355; // [rsp+150h] [rbp+50h]
  unsigned int v1356; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1357; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1358; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1359; // [rsp+164h] [rbp+64h] BYREF
  SIZE_T v1360; // [rsp+168h] [rbp+68h] BYREF
  SIZE_T v1361; // [rsp+170h] [rbp+70h]
  unsigned int v1362; // [rsp+178h] [rbp+78h]
  unsigned int v1363; // [rsp+17Ch] [rbp+7Ch] BYREF
  SIZE_T v1364; // [rsp+180h] [rbp+80h]
  LPVOID v1365; // [rsp+188h] [rbp+88h]
  void *v1366; // [rsp+190h] [rbp+90h]
  int v1367; // [rsp+198h] [rbp+98h]
  int v1368; // [rsp+19Ch] [rbp+9Ch]
  int v1369; // [rsp+1A0h] [rbp+A0h]
  void *v1370; // [rsp+1A8h] [rbp+A8h]
  int v1371; // [rsp+1B0h] [rbp+B0h]
  LPVOID v1372; // [rsp+1B8h] [rbp+B8h]
  void *v1373; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v1374; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1375; // [rsp+1D0h] [rbp+D0h] BYREF
  int v1376; // [rsp+1D4h] [rbp+D4h]
  unsigned int v1377; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1378; // [rsp+1DCh] [rbp+DCh] BYREF
  int v1379; // [rsp+1E0h] [rbp+E0h]
  void *v1380; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1381; // [rsp+1F0h] [rbp+F0h] BYREF
  SIZE_T v1382; // [rsp+1F8h] [rbp+F8h]
  void *v1383; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v1384; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v1385; // [rsp+20Ch] [rbp+10Ch]
  int v1386; // [rsp+210h] [rbp+110h]
  unsigned int v1387; // [rsp+214h] [rbp+114h]
  void *v1388; // [rsp+218h] [rbp+118h] BYREF
  unsigned __int64 v1389; // [rsp+220h] [rbp+120h]
  LPVOID v1390; // [rsp+228h] [rbp+128h]
  LPVOID v1391; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v1392; // [rsp+238h] [rbp+138h] BYREF
  unsigned int *v1393; // [rsp+240h] [rbp+140h] BYREF
  unsigned int *v1394; // [rsp+248h] [rbp+148h] BYREF
  __int64 *v1395; // [rsp+250h] [rbp+150h] BYREF
  _DWORD *v1396; // [rsp+258h] [rbp+158h] BYREF
  _DWORD *v1397; // [rsp+260h] [rbp+160h] BYREF
  _DWORD *v1398; // [rsp+268h] [rbp+168h] BYREF
  _DWORD *v1399; // [rsp+270h] [rbp+170h] BYREF
  unsigned int *v1400; // [rsp+278h] [rbp+178h] BYREF
  unsigned int *v1401; // [rsp+280h] [rbp+180h] BYREF
  __int64 v1402; // [rsp+288h] [rbp+188h]
  unsigned __int64 v1403; // [rsp+290h] [rbp+190h]
  unsigned int v1404; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1405; // [rsp+2A4h] [rbp+1A4h] BYREF
  int v1406; // [rsp+2A8h] [rbp+1A8h]
  int v1407; // [rsp+2ACh] [rbp+1ACh]
  int v1408; // [rsp+2B0h] [rbp+1B0h]
  int v1409; // [rsp+2B4h] [rbp+1B4h]
  int v1410; // [rsp+2B8h] [rbp+1B8h]
  int v1411; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1412; // [rsp+2C0h] [rbp+1C0h]
  int v1413; // [rsp+2C4h] [rbp+1C4h]
  unsigned int v1414; // [rsp+2C8h] [rbp+1C8h] BYREF
  int v1415; // [rsp+2CCh] [rbp+1CCh]
  __int64 v1416; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v1417; // [rsp+2D8h] [rbp+1D8h]
  int v1418; // [rsp+2DCh] [rbp+1DCh] BYREF
  __int64 v1419; // [rsp+2E0h] [rbp+1E0h]
  void *v1420; // [rsp+2E8h] [rbp+1E8h]
  void *v1421; // [rsp+2F0h] [rbp+1F0h]
  int v1422; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v1423; // [rsp+2FCh] [rbp+1FCh] BYREF
  void *v1424; // [rsp+300h] [rbp+200h] BYREF
  void *v1425; // [rsp+308h] [rbp+208h] BYREF
  _DWORD *v1426; // [rsp+310h] [rbp+210h] BYREF
  int v1427; // [rsp+318h] [rbp+218h] BYREF
  int v1428; // [rsp+31Ch] [rbp+21Ch]
  unsigned int v1429; // [rsp+320h] [rbp+220h] BYREF
  unsigned int v1430; // [rsp+324h] [rbp+224h] BYREF
  unsigned int v1431; // [rsp+328h] [rbp+228h]
  int v1432; // [rsp+32Ch] [rbp+22Ch]
  int v1433; // [rsp+330h] [rbp+230h]
  int v1434; // [rsp+334h] [rbp+234h]
  unsigned int v1435; // [rsp+338h] [rbp+238h]
  unsigned int v1436; // [rsp+33Ch] [rbp+23Ch] BYREF
  int v1437; // [rsp+340h] [rbp+240h]
  __int128 v1438; // [rsp+348h] [rbp+248h]
  unsigned __int64 v1439; // [rsp+358h] [rbp+258h]
  LPVOID v1440; // [rsp+360h] [rbp+260h]
  __int128 v1441; // [rsp+368h] [rbp+268h]
  LPVOID v1442; // [rsp+378h] [rbp+278h]
  LPCWSTR v1443; // [rsp+380h] [rbp+280h]
  LPCWSTR v1444; // [rsp+388h] [rbp+288h]
  _QWORD *v1445; // [rsp+390h] [rbp+290h] BYREF
  _BYTE *v1446; // [rsp+398h] [rbp+298h] BYREF
  LPCWSTR lpModuleName; // [rsp+3A0h] [rbp+2A0h]
  void *v1448; // [rsp+3A8h] [rbp+2A8h] BYREF
  void *v1449; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *v1450; // [rsp+3B8h] [rbp+2B8h] BYREF
  LPVOID v1451; // [rsp+3C0h] [rbp+2C0h]
  void *v1452; // [rsp+3C8h] [rbp+2C8h] BYREF
  LPCWSTR v1453; // [rsp+3D0h] [rbp+2D0h]
  int v1454[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  int v1455; // [rsp+3E0h] [rbp+2E0h]
  int v1456; // [rsp+3E4h] [rbp+2E4h]
  int v1457; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v1458; // [rsp+3ECh] [rbp+2ECh]
  int v1459; // [rsp+3F0h] [rbp+2F0h]
  int v1460; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1461; // [rsp+3F8h] [rbp+2F8h]
  int v1462; // [rsp+3FCh] [rbp+2FCh]
  int v1463; // [rsp+400h] [rbp+300h] BYREF
  int v1464; // [rsp+404h] [rbp+304h] BYREF
  int v1465; // [rsp+408h] [rbp+308h] BYREF
  int v1466; // [rsp+410h] [rbp+310h]
  unsigned int v1467; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1468; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1469; // [rsp+420h] [rbp+320h]
  unsigned int v1470; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1471; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1472; // [rsp+42Ch] [rbp+32Ch]
  unsigned int v1473; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v1474; // [rsp+434h] [rbp+334h] BYREF
  unsigned int v1475; // [rsp+438h] [rbp+338h]
  int v1476; // [rsp+43Ch] [rbp+33Ch] BYREF
  int v1477; // [rsp+440h] [rbp+340h] BYREF
  int v1478; // [rsp+444h] [rbp+344h]
  int v1479; // [rsp+448h] [rbp+348h]
  int v1480; // [rsp+44Ch] [rbp+34Ch]
  int v1481[2]; // [rsp+450h] [rbp+350h] BYREF
  int v1482; // [rsp+458h] [rbp+358h] BYREF
  int v1483; // [rsp+45Ch] [rbp+35Ch] BYREF
  int v1484; // [rsp+460h] [rbp+360h] BYREF
  int v1485; // [rsp+464h] [rbp+364h] BYREF
  int v1486; // [rsp+468h] [rbp+368h] BYREF
  int v1487; // [rsp+46Ch] [rbp+36Ch] BYREF
  int v1488; // [rsp+470h] [rbp+370h] BYREF
  int v1489; // [rsp+474h] [rbp+374h] BYREF
  int v1490; // [rsp+478h] [rbp+378h]
  int v1491; // [rsp+480h] [rbp+380h] BYREF
  unsigned int v1492; // [rsp+484h] [rbp+384h] BYREF
  int v1493; // [rsp+488h] [rbp+388h] BYREF
  unsigned int v1494; // [rsp+48Ch] [rbp+38Ch] BYREF
  int v1495; // [rsp+490h] [rbp+390h] BYREF
  unsigned int v1496; // [rsp+494h] [rbp+394h] BYREF
  int v1497; // [rsp+498h] [rbp+398h] BYREF
  wchar_t *v1498; // [rsp+4A0h] [rbp+3A0h] BYREF
  wchar_t *String1; // [rsp+4A8h] [rbp+3A8h] BYREF
  int *v1500; // [rsp+4B0h] [rbp+3B0h] BYREF
  int *v1501; // [rsp+4B8h] [rbp+3B8h] BYREF
  int *v1502; // [rsp+4C0h] [rbp+3C0h] BYREF
  size_t v1503; // [rsp+4C8h] [rbp+3C8h] BYREF
  int *v1504; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v1505; // [rsp+4D8h] [rbp+3D8h] BYREF
  int *v1506; // [rsp+4E0h] [rbp+3E0h] BYREF
  LPVOID v1507; // [rsp+4E8h] [rbp+3E8h]
  int *v1508; // [rsp+4F0h] [rbp+3F0h] BYREF
  char *v1509; // [rsp+4F8h] [rbp+3F8h] BYREF
  void **v1510; // [rsp+500h] [rbp+400h] BYREF
  unsigned int v1511; // [rsp+508h] [rbp+408h] BYREF
  int *v1512; // [rsp+510h] [rbp+410h] BYREF
  int *v1513; // [rsp+518h] [rbp+418h] BYREF
  int *v1514; // [rsp+520h] [rbp+420h] BYREF
  LPVOID v1515; // [rsp+528h] [rbp+428h]
  _DWORD *v1516; // [rsp+530h] [rbp+430h] BYREF
  void *v1517; // [rsp+538h] [rbp+438h] BYREF
  int v1518; // [rsp+540h] [rbp+440h] BYREF
  unsigned int v1519; // [rsp+544h] [rbp+444h] BYREF
  int v1520; // [rsp+548h] [rbp+448h]
  int v1521; // [rsp+550h] [rbp+450h] BYREF
  unsigned int v1522; // [rsp+554h] [rbp+454h] BYREF
  unsigned int v1523; // [rsp+558h] [rbp+458h]
  int v1524; // [rsp+560h] [rbp+460h] BYREF
  int v1525; // [rsp+564h] [rbp+464h] BYREF
  int v1526; // [rsp+568h] [rbp+468h] BYREF
  int v1527; // [rsp+56Ch] [rbp+46Ch] BYREF
  int v1528; // [rsp+570h] [rbp+470h] BYREF
  int v1529; // [rsp+574h] [rbp+474h]
  int v1530; // [rsp+578h] [rbp+478h]
  __int64 v1531; // [rsp+580h] [rbp+480h]
  __int64 v1532; // [rsp+588h] [rbp+488h]
  __int64 (__fastcall *v1533)(); // [rsp+598h] [rbp+498h] BYREF
  unsigned __int64 v1534; // [rsp+5A0h] [rbp+4A0h]
  __int64 (__fastcall *v1535)(); // [rsp+5A8h] [rbp+4A8h] BYREF
  unsigned __int64 v1536; // [rsp+5B0h] [rbp+4B0h]
  void *v1537; // [rsp+5B8h] [rbp+4B8h] BYREF
  __int64 v1538; // [rsp+5C0h] [rbp+4C0h]
  unsigned __int64 v1539; // [rsp+5C8h] [rbp+4C8h]
  size_t Size; // [rsp+5D0h] [rbp+4D0h]
  __int64 (__fastcall *v1541)(); // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 v1542; // [rsp+5E0h] [rbp+4E0h]
  __int64 (__fastcall *v1543)(); // [rsp+5E8h] [rbp+4E8h] BYREF
  size_t v1544; // [rsp+5F0h] [rbp+4F0h]
  size_t v1545; // [rsp+5F8h] [rbp+4F8h]
  unsigned __int64 v1546; // [rsp+600h] [rbp+500h]
  unsigned __int64 v1547; // [rsp+608h] [rbp+508h]
  size_t v1548; // [rsp+610h] [rbp+510h]
  size_t pcchLength; // [rsp+618h] [rbp+518h] BYREF
  unsigned __int64 v1550; // [rsp+620h] [rbp+520h]
  SIZE_T v1551; // [rsp+628h] [rbp+528h]
  unsigned __int64 v1552; // [rsp+630h] [rbp+530h]
  unsigned __int64 v1553; // [rsp+638h] [rbp+538h]
  unsigned __int16 *v1554; // [rsp+640h] [rbp+540h]
  unsigned __int16 *v1555; // [rsp+648h] [rbp+548h]
  size_t *v1556; // [rsp+650h] [rbp+550h]
  int v1557; // [rsp+658h] [rbp+558h] BYREF
  __int64 v1558; // [rsp+65Ch] [rbp+55Ch]
  int v1559; // [rsp+664h] [rbp+564h]
  __int64 v1560; // [rsp+668h] [rbp+568h]
  unsigned int *v1561; // [rsp+670h] [rbp+570h]
  unsigned int *v1562; // [rsp+678h] [rbp+578h]
  HMODULE phModule; // [rsp+680h] [rbp+580h] BYREF
  unsigned __int64 v1564; // [rsp+688h] [rbp+588h] BYREF
  unsigned __int64 v1565; // [rsp+690h] [rbp+590h] BYREF
  unsigned __int64 v1566; // [rsp+698h] [rbp+598h] BYREF
  int *v1567; // [rsp+6A0h] [rbp+5A0h]
  _DWORD *v1568; // [rsp+6A8h] [rbp+5A8h]
  _DWORD *v1569; // [rsp+6B0h] [rbp+5B0h]
  _DWORD *v1570; // [rsp+6B8h] [rbp+5B8h]
  _DWORD *v1571; // [rsp+6C0h] [rbp+5C0h]
  unsigned int *v1572; // [rsp+6C8h] [rbp+5C8h]
  __int64 v1573; // [rsp+6D0h] [rbp+5D0h]
  __int64 v1574; // [rsp+6D8h] [rbp+5D8h] BYREF
  __int64 v1575; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v1576; // [rsp+6E8h] [rbp+5E8h] BYREF
  __int64 v1577; // [rsp+6F0h] [rbp+5F0h] BYREF
  int v1578; // [rsp+6F8h] [rbp+5F8h]
  __int64 v1579; // [rsp+700h] [rbp+600h] BYREF
  __int64 v1580; // [rsp+708h] [rbp+608h] BYREF
  void *v1581; // [rsp+710h] [rbp+610h]
  void *v1582; // [rsp+718h] [rbp+618h]
  unsigned __int64 v1583; // [rsp+720h] [rbp+620h]
  unsigned __int64 v1584; // [rsp+728h] [rbp+628h]
  SIZE_T v1585; // [rsp+730h] [rbp+630h]
  __int64 *v1586; // [rsp+738h] [rbp+638h]
  __int64 v1587; // [rsp+740h] [rbp+640h]
  _OWORD *v1588; // [rsp+748h] [rbp+648h]
  __int64 v1589; // [rsp+750h] [rbp+650h]
  unsigned int *v1590; // [rsp+758h] [rbp+658h]
  unsigned int *v1591; // [rsp+760h] [rbp+660h]
  HMODULE hModule; // [rsp+768h] [rbp+668h] BYREF
  unsigned __int64 v1593; // [rsp+770h] [rbp+670h] BYREF
  unsigned __int64 v1594; // [rsp+778h] [rbp+678h] BYREF
  unsigned __int64 v1595; // [rsp+780h] [rbp+680h] BYREF
  int v1596; // [rsp+788h] [rbp+688h]
  unsigned int v1597; // [rsp+78Ch] [rbp+68Ch]
  void *Src; // [rsp+790h] [rbp+690h]
  void *v1599; // [rsp+798h] [rbp+698h]
  unsigned __int64 v1600; // [rsp+7A0h] [rbp+6A0h]
  SIZE_T v1601; // [rsp+7A8h] [rbp+6A8h]
  __int64 *v1602; // [rsp+7B0h] [rbp+6B0h]
  __int64 v1603; // [rsp+7B8h] [rbp+6B8h]
  _OWORD *v1604; // [rsp+7C0h] [rbp+6C0h]
  _QWORD v1605[2]; // [rsp+7C8h] [rbp+6C8h] BYREF
  int v1606; // [rsp+7D8h] [rbp+6D8h]
  unsigned int v1607; // [rsp+7DCh] [rbp+6DCh]
  int v1608; // [rsp+7E0h] [rbp+6E0h]
  _QWORD v1609[2]; // [rsp+7E8h] [rbp+6E8h] BYREF
  int v1610; // [rsp+7F8h] [rbp+6F8h]
  unsigned int v1611; // [rsp+7FCh] [rbp+6FCh]
  int v1612; // [rsp+800h] [rbp+700h]
  __int64 v1613[3]; // [rsp+810h] [rbp+710h] BYREF
  unsigned int *v1614; // [rsp+828h] [rbp+728h] BYREF
  void *v1615; // [rsp+838h] [rbp+738h] BYREF
  void *v1616; // [rsp+848h] [rbp+748h] BYREF
  unsigned __int64 *v1617; // [rsp+858h] [rbp+758h] BYREF
  void *v1618; // [rsp+868h] [rbp+768h] BYREF
  int *v1619; // [rsp+878h] [rbp+778h] BYREF
  int *v1620; // [rsp+888h] [rbp+788h] BYREF
  void *v1621; // [rsp+898h] [rbp+798h] BYREF
  void *v1622; // [rsp+8A8h] [rbp+7A8h] BYREF
  __int64 v1623[3]; // [rsp+8B8h] [rbp+7B8h] BYREF
  int v1624; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v1625; // [rsp+8D4h] [rbp+7D4h]
  void *v1626; // [rsp+8D8h] [rbp+7D8h]
  void *v1627; // [rsp+8E0h] [rbp+7E0h]
  void *v1628; // [rsp+8E8h] [rbp+7E8h]
  SIZE_T v1629; // [rsp+8F0h] [rbp+7F0h]
  void *v1630; // [rsp+8F8h] [rbp+7F8h]
  __int64 v1631; // [rsp+900h] [rbp+800h]
  int v1632; // [rsp+908h] [rbp+808h]
  struct _exception v1633; // [rsp+90Ch] [rbp+80Ch] BYREF
  unsigned int v1634; // [rsp+934h] [rbp+834h]
  unsigned int v1635; // [rsp+938h] [rbp+838h]
  _BYTE v1636[4]; // [rsp+940h] [rbp+840h] BYREF
  int v1637; // [rsp+944h] [rbp+844h]
  int v1638; // [rsp+948h] [rbp+848h]
  __int16 v1639; // [rsp+952h] [rbp+852h]
  __int64 v1640; // [rsp+958h] [rbp+858h]
  _BYTE v1641[4]; // [rsp+9B0h] [rbp+8B0h] BYREF
  int v1642; // [rsp+9B4h] [rbp+8B4h]
  int v1643; // [rsp+9B8h] [rbp+8B8h]
  void *v1644; // [rsp+9C8h] [rbp+8C8h]
  _BYTE v1645[4]; // [rsp+A20h] [rbp+920h] BYREF
  int v1646; // [rsp+A24h] [rbp+924h]
  int v1647; // [rsp+A28h] [rbp+928h]
  SIZE_T v1648; // [rsp+A38h] [rbp+938h]
  _BYTE v1649[4]; // [rsp+A90h] [rbp+990h] BYREF
  int v1650; // [rsp+A94h] [rbp+994h]
  int v1651; // [rsp+A98h] [rbp+998h]
  void *v1652; // [rsp+AA8h] [rbp+9A8h]
  _BYTE v1653[4]; // [rsp+B00h] [rbp+A00h] BYREF
  int v1654; // [rsp+B04h] [rbp+A04h]
  int v1655; // [rsp+B08h] [rbp+A08h]
  void *v1656; // [rsp+B18h] [rbp+A18h]
  _BYTE v1657[24]; // [rsp+B70h] [rbp+A70h] BYREF
  void *v1658; // [rsp+B88h] [rbp+A88h]
  _BYTE v1659[24]; // [rsp+BE0h] [rbp+AE0h] BYREF
  SIZE_T v1660; // [rsp+BF8h] [rbp+AF8h]
  _BYTE v1661[24]; // [rsp+C50h] [rbp+B50h] BYREF
  SIZE_T v1662; // [rsp+C68h] [rbp+B68h]
  _BYTE v1663[24]; // [rsp+CC0h] [rbp+BC0h] BYREF
  void *v1664; // [rsp+CD8h] [rbp+BD8h]
  __int64 v1665; // [rsp+D30h] [rbp+C30h] BYREF
  __int64 v1666; // [rsp+D38h] [rbp+C38h]
  __int64 v1667; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v1668; // [rsp+D48h] [rbp+C48h]
  __int64 v1669; // [rsp+D50h] [rbp+C50h] BYREF
  __int64 v1670; // [rsp+D58h] [rbp+C58h]
  __int64 v1671; // [rsp+D60h] [rbp+C60h] BYREF
  __int64 v1672; // [rsp+D68h] [rbp+C68h]
  __int64 v1673; // [rsp+D70h] [rbp+C70h] BYREF
  int v1674; // [rsp+D78h] [rbp+C78h]
  unsigned int v1675; // [rsp+D7Ch] [rbp+C7Ch]
  _DWORD v1676[5]; // [rsp+D80h] [rbp+C80h] BYREF
  int v1677; // [rsp+D94h] [rbp+C94h] BYREF
  _DWORD v1678[3]; // [rsp+D9Ch] [rbp+C9Ch] BYREF
  _DWORD v1679[12]; // [rsp+DA8h] [rbp+CA8h] BYREF
  _DWORD v1680[12]; // [rsp+DD8h] [rbp+CD8h] BYREF
  _DWORD v1681[12]; // [rsp+E08h] [rbp+D08h] BYREF
  _DWORD v1682[12]; // [rsp+E38h] [rbp+D38h] BYREF
  _DWORD v1683[12]; // [rsp+E68h] [rbp+D68h] BYREF
  _DWORD v1684[5]; // [rsp+E98h] [rbp+D98h] BYREF
  char v1685[8]; // [rsp+EACh] [rbp+DACh] BYREF
  _DWORD v1686[3]; // [rsp+EB4h] [rbp+DB4h] BYREF
  _DWORD v1687[6]; // [rsp+EC0h] [rbp+DC0h] BYREF
  char v1688; // [rsp+EDAh] [rbp+DDAh]
  unsigned __int16 v1689[34]; // [rsp+EDCh] [rbp+DDCh] BYREF
  _DWORD v1690[6]; // [rsp+F20h] [rbp+E20h] BYREF
  char v1691; // [rsp+F3Ah] [rbp+E3Ah]
  unsigned __int16 v1692[34]; // [rsp+F3Ch] [rbp+E3Ch] BYREF
  _DWORD v1693[6]; // [rsp+F80h] [rbp+E80h] BYREF
  char v1694; // [rsp+F9Ah] [rbp+E9Ah]
  unsigned __int16 v1695[34]; // [rsp+F9Ch] [rbp+E9Ch] BYREF
  char v1696[12]; // [rsp+FE0h] [rbp+EE0h] BYREF
  unsigned int v1697; // [rsp+FECh] [rbp+EECh]
  _BYTE v1698[68]; // [rsp+1000h] [rbp+F00h] BYREF
  __int16 v1699; // [rsp+1044h] [rbp+F44h]
  unsigned __int16 v1700; // [rsp+10A6h] [rbp+FA6h]
  __int64 v1701; // [rsp+10ACh] [rbp+FACh]
  int v1702; // [rsp+10E0h] [rbp+FE0h] BYREF
  _DWORD v1703[14]; // [rsp+10E8h] [rbp+FE8h] BYREF
  _QWORD v1704[6]; // [rsp+1120h] [rbp+1020h] BYREF
  _QWORD v1705[20]; // [rsp+1150h] [rbp+1050h] BYREF
  __int16 v1706; // [rsp+11F0h] [rbp+10F0h] BYREF
  int v1707; // [rsp+11F2h] [rbp+10F2h]
  _BYTE v1708[176]; // [rsp+1200h] [rbp+1100h] BYREF
  WCHAR Filename[264]; // [rsp+12B0h] [rbp+11B0h] BYREF

  LODWORD(v1) = 0;
  v1434 = 0;
  v1517 = 0LL;
  v1432 = 0;
  v1412 = 0;
  v1391 = 0LL;
  v1367 = 0;
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v2 = dword_1400969C0;
  v1368 = -1;
  if ( dword_1400969C0 )
    goto LABEL_49;
  v1308 = 0;
  lpModuleName = 0LL;
  v1539 = 0LL;
  v1361 = (SIZE_T)WlSecureDesktop_midl_user_allocate(0x338uLL);
  if ( v1361 )
  {
    v3 = 0;
    v1353 = 0;
    v4 = 103LL;
    v1345 = 0;
    v5 = 0;
    v6 = (_BYTE *)(v1361 + 7);
    v7 = 0;
    v8 = (unsigned __int8 *)&unk_14007ACB2;
    v9 = -1;
    do
    {
      v10 = *(v8 - 1) | (*(v8 - 2) << 8);
      v11 = v8[2] << 8;
      v12 = *v8;
      v8 += 8;
      v13 = *(v8 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v13 ^ v7;
      v15 = *(v8 - 3) | ((*(v8 - 4) | ((*(v8 - 5) | v11) << 8)) << 8);
      v16 = v14 ^ v15 ^ v3 ^ 0xAC987321;
      v17 = (__ROL4__(v16, 10) + 4991 * __ROL4__(v16 + 1419157410, 5)) ^ v14;
      v18 = (43881 * __ROR4__(v17 + 133239679, 9) - __ROL4__(v17, 2)) ^ v16;
      v19 = (24670 * (v18 - 4991) - (v18 >> 13)) ^ v17;
      v20 = (2033 * __ROL4__(v19 ^ 0xAB69, 6) - __ROL4__(v19, 2)) ^ v18;
      v21 = (133239679 - (v20 ^ 0xAB69605E)) ^ v19;
      v22 = (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6) ^ v20;
      v23 = (__ROL4__(v22, 2) + 24670 * __ROR4__(v22 + 133239679, 15)) ^ v21;
      v24 = (2033 * __ROR4__(v23 + 1419157410, 14) - __ROL4__(v23, 8)) ^ v22;
      v25 = __ROR4__(v24, 10) ^ (4991 * __ROR4__(v24 ^ 0xAB69605E, 12)) ^ v23;
      v26 = (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1)) ^ v24;
      v27 = (2033 * (__ROR4__(~v26, 5) + 24670)) ^ v25;
      v28 = v26 ^ (v27 - 2033) ^ 0xAB69605E;
      v29 = ((v28 >> 2) + 4991 * __ROL4__(v26 ^ (v27 - 2033) ^ 0xAB6967AF, 2)) ^ v27;
      v30 = (__ROL4__(v29, 7) + 43881 * __ROR4__(v29 - 133239679, 6)) ^ v28;
      v31 = (24670 * (v30 ^ 0x137F) + __ROR4__(v30, 9)) ^ v29;
      v32 = (__ROL4__(v31, 7) + 2033 * __ROL4__(v31 ^ 0xAB69, 5)) ^ v30;
      v33 = v31 ^ v32 ^ 0xAC987321;
      v34 = (4991 * (__ROR4__(v33, 3) - 43881)) ^ v32;
      v35 = (24670 * __ROR4__(v34 - 133239679, 1) - __ROR4__(v34, 6)) ^ v33;
      v36 = (__ROL4__(v35, 14) + 2033 * __ROL4__(v35 - 1419157410, 3)) ^ v34;
      v37 = (4991 * __ROL4__(v36 - 1419157410, 15) - __ROR4__(v36, 14)) ^ v35;
      v38 = (v37 >> 3) ^ (43881 * (v37 ^ 0x605E)) ^ v36;
      v1345 = v9 ^ v38;
      v9 = v15;
      v39 = v5 ^ __ROL4__(v38, 2) ^ (24670 * __ROL4__(v38 ^ 0x7F1137F, 4));
      v5 = v13;
      v1353 = v39 ^ v37;
      *(v6 - 4) = v39 ^ v37;
      v1353 = __ROR4__(v1353, 8);
      *v6 = v1345;
      v6 += 8;
      v1345 = __ROR4__(v1345, 8);
      *(v6 - 13) = v1353;
      v1353 = __ROR4__(v1353, 8);
      *(v6 - 9) = v1345;
      v1345 = __ROR4__(v1345, 8);
      *(v6 - 14) = v1353;
      v1353 = __ROR4__(v1353, 8);
      *(v6 - 10) = v1345;
      v1345 = __ROR4__(v1345, 8);
      *(v6 - 15) = v1353;
      *(v6 - 11) = v1345;
      v7 = __ROR4__(v1353, 8);
      v3 = __ROR4__(v1345, 8);
      v1353 = v7;
      v1345 = v3;
      --v4;
    }
    while ( v4 );
    v40 = (void *)v1361;
    LODWORD(v1) = 0;
    v41 = 0LL;
    v42 = 0;
    v43 = 0;
    do
    {
      v42 ^= *(_BYTE *)(v41 + v1361);
      ++v41;
    }
    while ( v41 < 0x338 );
    if ( v42 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1361;
      v44 = 0;
      v40 = 0LL;
      v1539 = 824LL;
    }
    else
    {
      v44 = -1073425151;
    }
    if ( v40 )
      MemoryFree(v40);
    if ( v44 >= 0 )
    {
      i = lpModuleName;
      HIBYTE(lpModuleName[v1539 / 2 - 1]) = 0;
      memset_0(&unk_140097720, 0, 0x60uLL);
      if ( !*(_BYTE *)i )
        goto LABEL_40;
      v46 = 0;
      while ( 1 )
      {
        v47 = i;
        v48 = -1LL;
        do
          ++v48;
        while ( i[v48] );
        v49 = &i[v48];
        v50 = (char *)&unk_140097720 + 24 * v46;
        if ( !GetModuleHandleExW(0, v47, (HMODULE *)v50) )
          break;
        v43 = 0;
        if ( **(_WORD **)v50 == 23117
          && (v51 = *(int *)(*(_QWORD *)v50 + 60LL), (unsigned int)v51 < 0x10000000)
          && (v52 = *(_QWORD *)v50 + v51, v52 >= *(_QWORD *)v50)
          && *(_DWORD *)v52 == 17744 )
        {
          if ( ((*(_WORD *)(v52 + 24) - 267) & 0xFEFF) != 0 )
          {
            v43 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v50 + 12) = *(_QWORD *)(v52 + 136);
            *((_DWORD *)v50 + 2) = *(_DWORD *)(v52 + 80);
          }
        }
        else
        {
          v43 = -1073741701;
        }
        v53 = *(_DWORD *)(v49 + 1);
        v54 = 0;
        for ( i = v49 + 3; v54 < v53; v1308 = v57 + 1 )
        {
          v1541 = 0LL;
          v55 = (char *)i;
          v56 = -1LL;
          do
            ++v56;
          while ( *((_BYTE *)i + v56) );
          i = (LPCWSTR)((char *)i + v56 + 1);
          if ( v43 < 0 )
          {
            v57 = v1308;
          }
          else
          {
            v43 = sub_14002D340(v55, 0, (__int64)v50, (const char **)&v1541);
            if ( v43 < 0 )
              goto LABEL_40;
            v57 = v1308;
            off_140092000[v1308] = v1541;
          }
          ++v54;
        }
        ++v46;
        if ( !*(_BYTE *)i )
          goto LABEL_40;
      }
    }
  }
  v43 = -1073741702;
LABEL_40:
  if ( lpModuleName )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpModuleName);
  }
  if ( v43 >= 0 )
  {
    v2 = dword_1400969C0;
LABEL_49:
    dword_1400969C0 = v2 + 1;
    goto LABEL_50;
  }
  v59 = 4LL;
  v60 = (HMODULE *)&unk_140097720;
  do
  {
    if ( *v60 )
      FreeLibrary(*v60);
    v60 += 3;
    --v59;
  }
  while ( v59 );
  memset_0(&unk_140097720, 0, 0x60uLL);
  memcpy_0(off_140092000, off_140075670, 0x170uLL);
LABEL_50:
  v61 = 0;
  _InterlockedExchange(&dword_1400977A8, 0);
  v62 = 0;
  String1 = 0LL;
  v1498 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_92:
    v1367 = v61;
    goto LABEL_93;
  }
  v63 = off_140092110[0]();
  if ( !v63 )
  {
LABEL_52:
    LastError = GetLastError();
    v62 = LastError;
    if ( LastError > 0 )
      v62 = (unsigned __int16)LastError | 0x80070000;
    if ( v62 >= 0 )
      v62 = -2147467259;
    goto LABEL_93;
  }
  v65 = 0LL;
  for ( j = 0LL; ; j = v1423 )
  {
    v1424 = v65;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_140092130[0])(
           v63,
           2LL,
           v65,
           j,
           &v1423) )
    {
      String1 = (wchar_t *)v65;
      goto LABEL_69;
    }
    v67 = GetLastError();
    if ( v67 != 122 )
      break;
    if ( v65 )
      goto LABEL_63;
    v65 = WlSecureDesktop_midl_user_allocate(v1423);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1424);
    if ( !v65 )
    {
      v62 = -2147024882;
LABEL_69:
      v1424 = 0LL;
      goto LABEL_70;
    }
  }
  if ( !v67 )
  {
LABEL_63:
    v62 = -2147467259;
    goto LABEL_70;
  }
  if ( v67 > 0 )
    v62 = (unsigned __int16)v67 | 0x80070000;
  else
    v62 = v67;
LABEL_70:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1424);
  if ( v62 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v69 = ((__int64 (__fastcall *)(_QWORD))off_140092128[0])(CurrentThreadId);
    if ( !v69 )
      goto LABEL_52;
    v70 = 0LL;
    v62 = 0;
    for ( k = 0LL; ; k = v1436 )
    {
      v1425 = v70;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_140092130[0])(
             v69,
             2LL,
             v70,
             k,
             &v1436) )
      {
        v1498 = (wchar_t *)v70;
        goto LABEL_85;
      }
      v72 = GetLastError();
      if ( v72 != 122 )
        break;
      if ( v70 )
        goto LABEL_79;
      v70 = WlSecureDesktop_midl_user_allocate(v1436);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1425);
      if ( !v70 )
      {
        v62 = -2147024882;
LABEL_85:
        v1425 = 0LL;
        goto LABEL_86;
      }
    }
    if ( !v72 )
    {
LABEL_79:
      v62 = -2147467259;
      goto LABEL_86;
    }
    v62 = v72 > 0 ? (unsigned __int16)v72 | 0x80070000 : v72;
LABEL_86:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1425);
    if ( v62 >= 0 )
    {
      if ( String1
        && !wcscmp_0(String1, (const wchar_t *)L"WinSta0")
        && v1498
        && !wcscmp_0(v1498, (const wchar_t *)L"Default") )
      {
        v61 = 1;
      }
      goto LABEL_92;
    }
  }
LABEL_93:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1498);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v73 = v1367;
  if ( v62 < 0 )
    v73 = 0;
  v1367 = v73;
  v1412 = 0;
  v74 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1391, v74);
  v1380 = v1391;
  if ( !v1391 )
  {
    v75 = -2147024882;
LABEL_1684:
    v1277 = v1371;
    goto LABEL_1685;
  }
  v1437 = 0;
  v1320 = 0;
  lpMem = 0LL;
  v76 = 0LL;
  v1389 = 0LL;
  v77 = 0LL;
  v1390 = 0LL;
  Src = &unk_140094600;
  v1386 = 0;
  Size = 160LL;
  v78 = GetProcessHeap();
  v79 = (unsigned __int16 *)HeapAlloc(v78, 8u, 0xA0uLL);
  v80 = v79;
  if ( !v79 )
  {
    v75 = -1073741801;
    v1283 = -1073741801;
    goto LABEL_235;
  }
  memcpy_0(v79, Src, Size);
  v81 = (unsigned int)Size;
  v76 = v80;
  v1284 = v80;
  v1599 = &unk_140094540;
  v1548 = 8LL;
  v82 = GetProcessHeap();
  v83 = HeapAlloc(v82, 8u, 8uLL);
  v84 = v83;
  if ( !v83 )
  {
    v75 = -1073741801;
    v1283 = -1073741801;
    v77 = 0LL;
    goto LABEL_235;
  }
  memcpy_0(v83, v1599, v1548);
  v85 = v1548;
  v1289 = v84;
  v1552 = __rdtsc();
  dwBytes = 0;
  v86 = RtlUIntAdd(4u, 4, &v1483);
  v87 = v1369;
  v75 = v86;
  v1283 = v86;
  if ( v86 >= 0 )
    v87 = v1483;
  v1369 = v87;
  if ( v86 < 0 )
    goto LABEL_120;
  v88 = RtlUIntAdd(0, v87, (int *)&dwBytes);
  v75 = v88 | 0x10000000;
  v1283 = v88 | 0x10000000;
  if ( v88 < 0 )
    goto LABEL_120;
  v90 = RtlUIntAdd(v89, v81, &v1484);
  v1283 = v90;
  v75 = v90;
  if ( v90 >= 0 )
    v87 = v1484;
  v1369 = v87;
  if ( v90 < 0 )
    goto LABEL_120;
  v91 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v93 | v91;
  v1283 = v93 | v91;
  if ( (v93 | v91) < 0 )
    goto LABEL_120;
  v94 = RtlUIntAdd(v92, v85, &v1485);
  v1283 = v94;
  v75 = v94;
  if ( v94 >= 0 )
    v87 = v1485;
  v1369 = v87;
  if ( v94 < 0 )
    goto LABEL_120;
  v95 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v97 | v95;
  v1283 = v97 | v95;
  if ( (v97 | v95) < 0 )
    goto LABEL_120;
  v98 = RtlUIntAdd(v96, v96 + 4, &v1486);
  v1283 = v98;
  v75 = v98;
  if ( v98 >= 0 )
    v87 = v1486;
  v1369 = v87;
  if ( v98 < 0 )
    goto LABEL_120;
  v99 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v100 | v99;
  v1283 = v100 | v99;
  if ( (v100 | v99) < 0 )
    goto LABEL_120;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
    goto LABEL_118;
  v102 = RtlUIntAdd(v101, 2 * (int)++pcchLength, &v1487);
  v1283 = v102;
  v75 = v102;
  if ( v102 >= 0 )
    v87 = v1487;
  v1369 = v87;
  if ( v102 < 0 )
    goto LABEL_120;
  v103 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v103 | 0x10000000;
  v1283 = v103 | 0x10000000;
  if ( v103 < 0 )
    goto LABEL_120;
  v105 = RtlUIntAdd(v104, v104, &v1488);
  v1283 = v105;
  v75 = v105;
  if ( v105 >= 0 )
    v87 = v1488;
  v1369 = v87;
  if ( v105 < 0 )
    goto LABEL_120;
  v106 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v108 | v106;
  v1283 = v108 | v106;
  if ( (v108 | v106) < 0 )
    goto LABEL_120;
  v109 = RtlUIntAdd(v107, v107, &v1489);
  v1283 = v109;
  v75 = v109;
  if ( v109 >= 0 )
    v87 = v1489;
  v1369 = v87;
  if ( v109 < 0 )
    goto LABEL_120;
  v110 = RtlUIntAdd(dwBytes, v87, (int *)&dwBytes);
  v75 = v111 | v110;
  v1283 = v111 | v110;
  if ( (v111 | v110) < 0 )
    goto LABEL_120;
  v1320 = dwBytes;
  v112 = dwBytes;
  v113 = GetProcessHeap();
  v114 = (unsigned int *)HeapAlloc(v113, 8u, v112);
  v115 = v114;
  if ( !v114 )
  {
    v75 = -1073741801;
    goto LABEL_119;
  }
  lpMem = v114;
  v1319 = 0;
  v1490 = 0;
  v1283 = RtlULongLongAdd((unsigned __int64)v114, 4LL, v1613);
  v75 = v1283;
  if ( v1283 >= 0 )
  {
    if ( v115 + 2 > (unsigned int *)((char *)v115 + v1320) )
    {
LABEL_137:
      v75 = -1073741789;
      goto LABEL_119;
    }
    v117 = (_DWORD *)v1613[0];
    *v115 = v116;
    *v117 = v1490;
    v1319 = 1;
  }
  if ( v1283 < 0 )
    goto LABEL_120;
  if ( (_DWORD)v81 )
  {
    if ( lpMem )
    {
      v120 = (int *)lpMem;
      v1500 = (int *)lpMem;
      if ( v1319 )
      {
        while ( 1 )
        {
          v121 = RtlUIntAdd(4u, *v120, (int *)&v1492);
          v1283 = v121;
          v75 = v121;
          if ( v121 >= 0 )
            v123 = v1492;
          v1413 = v123;
          if ( v121 < 0 )
            break;
          v1283 = RtlULongLongAdd((unsigned __int64)v120, v123, (__int64 *)&v1500);
          v75 = v1283;
          if ( v1283 < 0 )
          {
            v116 = 4;
            goto LABEL_159;
          }
          v120 = v1500;
          if ( v124 + 1 >= v1319 )
            goto LABEL_153;
        }
        v116 = v122;
      }
      else
      {
LABEL_153:
        v1283 = RtlULongLongAdd((unsigned __int64)v120, 4LL, (__int64 *)&v1615);
        v75 = v1283;
        if ( v1283 >= 0 )
        {
          if ( (char *)v120 + v81 + 4 > (char *)lpMem + v1320 )
            goto LABEL_137;
          v125 = v1615;
          *v120 = v81;
          memcpy_0(v125, v80, v81);
          ++v1319;
          v116 = 4;
        }
      }
    }
    else
    {
      v118 = RtlUIntAdd(v116, v81, &v1491);
      v119 = v1413;
      v75 = v118;
      v1283 = v118;
      if ( v118 >= 0 )
        v119 = v1491;
      v1413 = v119;
      if ( v118 >= 0 )
      {
        v1283 = RtlUIntAdd(v1320, v119, (int *)&v1320);
        v75 = v1283;
        if ( v1283 >= 0 )
        {
          ++v1319;
          goto LABEL_160;
        }
      }
    }
  }
  else
  {
    v75 = -1073741811;
    v1283 = -1073741811;
  }
LABEL_159:
  if ( v75 < 0 )
    goto LABEL_120;
LABEL_160:
  if ( v85 )
  {
    if ( lpMem )
    {
      v128 = (int *)lpMem;
      v1501 = (int *)lpMem;
      if ( v1319 )
      {
        while ( 1 )
        {
          v129 = RtlUIntAdd(4u, *v128, (int *)&v1494);
          v1283 = v129;
          v75 = v129;
          if ( v129 >= 0 )
            v131 = v1494;
          v1411 = v131;
          if ( v129 < 0 )
            break;
          v1283 = RtlULongLongAdd((unsigned __int64)v128, v131, (__int64 *)&v1501);
          v75 = v1283;
          if ( v1283 < 0 )
            goto LABEL_176;
          v128 = v1501;
          if ( v132 + 1 >= v1319 )
            goto LABEL_173;
        }
        v116 = v130;
      }
      else
      {
LABEL_173:
        v1283 = RtlULongLongAdd((unsigned __int64)v128, 4LL, (__int64 *)&v1616);
        v75 = v1283;
        if ( v1283 >= 0 )
        {
          if ( (char *)v128 + v85 + 4 > (char *)lpMem + v1320 )
            goto LABEL_137;
          v133 = v1616;
          *v128 = v85;
          memcpy_0(v133, v84, v85);
          ++v1319;
LABEL_176:
          v116 = 4;
        }
      }
    }
    else
    {
      v126 = RtlUIntAdd(v116, v85, &v1493);
      v127 = v1411;
      v75 = v126;
      v1283 = v126;
      if ( v126 >= 0 )
        v127 = v1493;
      v1411 = v127;
      if ( v126 >= 0 )
      {
        v1283 = RtlUIntAdd(v1320, v127, (int *)&v1320);
        v75 = v1283;
        if ( v1283 >= 0 )
        {
          ++v1319;
          goto LABEL_180;
        }
      }
    }
  }
  else
  {
    v75 = -1073741811;
    v1283 = -1073741811;
  }
  if ( v75 < 0 )
    goto LABEL_120;
LABEL_180:
  v1600 = v1552;
  if ( lpMem )
  {
    v136 = (int *)lpMem;
    v1502 = (int *)lpMem;
    if ( v1319 )
    {
      while ( 1 )
      {
        v137 = RtlUIntAdd(4u, *v136, (int *)&v1496);
        v1283 = v137;
        v75 = v137;
        if ( v137 >= 0 )
          v138 = v1496;
        v1410 = v138;
        if ( v137 < 0 )
          break;
        v1283 = RtlULongLongAdd((unsigned __int64)v136, v138, (__int64 *)&v1502);
        v75 = v1283;
        if ( v1283 < 0 )
          break;
        v136 = v1502;
        if ( v139 + 1 >= v1319 )
          goto LABEL_192;
      }
    }
    else
    {
LABEL_192:
      v1283 = RtlULongLongAdd((unsigned __int64)v136, 4LL, (__int64 *)&v1617);
      v75 = v1283;
      if ( v1283 >= 0 )
      {
        if ( v136 + 3 > (int *)((char *)lpMem + v1320) )
          goto LABEL_137;
        v140 = v1617;
        *v136 = 8;
        *v140 = v1600;
        ++v1319;
      }
    }
  }
  else
  {
    v134 = RtlUIntAdd(v116, 8, &v1495);
    v135 = v1410;
    v75 = v134;
    v1283 = v134;
    if ( v134 >= 0 )
      v135 = v1495;
    v1410 = v135;
    if ( v134 >= 0 )
    {
      v1283 = RtlUIntAdd(v1320, v135, (int *)&v1320);
      v75 = v1283;
      if ( v1283 >= 0 )
      {
        ++v1319;
        goto LABEL_196;
      }
    }
  }
  if ( v75 < 0 )
    goto LABEL_120;
LABEL_196:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1503) < 0 )
  {
LABEL_118:
    v75 = -1073741762;
LABEL_119:
    v1283 = v75;
LABEL_120:
    v76 = v80;
LABEL_234:
    v77 = v84;
    goto LABEL_235;
  }
  v1283 = RtlULongLongAdd(v1503, 1LL, (__int64 *)&v1503);
  v75 = v1283;
  if ( v1283 >= 0 )
  {
    if ( 2 * (_DWORD)v1503 )
    {
      if ( lpMem )
      {
        v143 = 0;
        v144 = (int *)lpMem;
        v1504 = (int *)lpMem;
        if ( v1319 )
        {
          while ( 1 )
          {
            v145 = RtlUIntAdd(4u, *v144, (int *)&v1511);
            v1283 = v145;
            v75 = v145;
            if ( v145 >= 0 )
              v146 = v1511;
            v1409 = v146;
            if ( v145 < 0 )
              break;
            v1283 = RtlULongLongAdd((unsigned __int64)v144, v146, (__int64 *)&v1504);
            v75 = v1283;
            if ( v1283 < 0 )
              break;
            v144 = v1504;
            if ( ++v143 >= v1319 )
              goto LABEL_211;
          }
        }
        else
        {
LABEL_211:
          v1283 = RtlULongLongAdd((unsigned __int64)v144, 4LL, (__int64 *)&v1618);
          v75 = v1283;
          if ( v1283 >= 0 )
          {
            if ( (char *)v144 + v147 + 4 <= (char *)lpMem + v1320 )
            {
              v148 = v1618;
              *v144 = v147;
              memcpy_0(v148, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v147);
              ++v1319;
            }
            else
            {
              v75 = -1073741789;
              v1283 = -1073741789;
            }
          }
        }
      }
      else
      {
        v141 = RtlUIntAdd(4u, 2 * (int)v1503, &v1497);
        v142 = v1409;
        v75 = v141;
        v1283 = v141;
        if ( v141 >= 0 )
          v142 = v1497;
        v1409 = v142;
        if ( v141 >= 0 )
        {
          v1283 = RtlUIntAdd(v1320, v142, (int *)&v1320);
          v75 = v1283;
          if ( v1283 >= 0 )
          {
            ++v1319;
            v75 = 0;
            v1283 = 0;
          }
        }
      }
    }
    else
    {
      v75 = -1073741811;
      v1283 = -1073741811;
    }
  }
  if ( v75 < 0 )
  {
LABEL_233:
    v76 = v80;
    goto LABEL_234;
  }
  v1520 = v1367;
  if ( lpMem )
  {
    v152 = (int *)lpMem;
    v1505 = (int *)lpMem;
    if ( v1319 )
    {
      while ( 1 )
      {
        v153 = RtlUIntAdd(4u, *v152, (int *)&v1519);
        v1283 = v153;
        v75 = v153;
        if ( v153 >= 0 )
          v154 = v1519;
        v1408 = v154;
        if ( v153 < 0 )
          break;
        v1283 = RtlULongLongAdd((unsigned __int64)v152, v154, (__int64 *)&v1505);
        v75 = v1283;
        if ( v1283 < 0 )
          break;
        v152 = v1505;
        if ( v155 + 1 >= v1319 )
          goto LABEL_230;
      }
      v150 = 4;
    }
    else
    {
LABEL_230:
      v1283 = RtlULongLongAdd((unsigned __int64)v152, 4LL, (__int64 *)&v1619);
      v75 = v1283;
      if ( v1283 >= 0 )
      {
        if ( v152 + 2 > (int *)((char *)lpMem + v1320) )
        {
LABEL_232:
          v75 = -1073741789;
          v1283 = -1073741789;
          goto LABEL_233;
        }
        v163 = v1619;
        *v152 = v150;
        *v163 = v1520;
        ++v1319;
      }
    }
  }
  else
  {
    v149 = RtlUIntAdd(4u, 4, &v1518);
    v151 = v1408;
    v75 = v149;
    v1283 = v149;
    if ( v149 >= 0 )
      v151 = v1518;
    v1408 = v151;
    if ( v149 >= 0 )
    {
      v1283 = RtlUIntAdd(v1320, v151, (int *)&v1320);
      v75 = v1283;
      if ( v1283 >= 0 )
      {
        ++v1319;
        goto LABEL_253;
      }
    }
  }
  if ( v75 < 0 )
    goto LABEL_233;
LABEL_253:
  v1523 = v150;
  if ( lpMem )
  {
    v167 = (int *)lpMem;
    v1506 = (int *)lpMem;
    if ( v1319 )
    {
      while ( 1 )
      {
        v168 = RtlUIntAdd(4u, *v167, (int *)&v1522);
        v1283 = v168;
        v75 = v168;
        if ( v168 >= 0 )
          v170 = v1522;
        v1407 = v170;
        if ( v168 < 0 )
          break;
        v1283 = RtlULongLongAdd((unsigned __int64)v167, v170, (__int64 *)&v1506);
        v75 = v1283;
        if ( v1283 < 0 )
        {
          v165 = 4;
          goto LABEL_270;
        }
        v167 = v1506;
        if ( v171 + 1 >= v1319 )
          goto LABEL_265;
      }
      v165 = v169;
      goto LABEL_270;
    }
LABEL_265:
    v1283 = RtlULongLongAdd((unsigned __int64)v167, 4LL, (__int64 *)&v1614);
    v75 = v1283;
    if ( v1283 < 0 )
      goto LABEL_270;
    if ( v167 + 2 <= (int *)((char *)lpMem + v1320) )
    {
      v172 = v1614;
      *v167 = v165;
      *v172 = v1523;
      ++v1319;
      goto LABEL_270;
    }
    goto LABEL_232;
  }
  v164 = RtlUIntAdd(v150, v150, &v1521);
  v166 = v1407;
  v75 = v164;
  v1283 = v164;
  if ( v164 >= 0 )
    v166 = v1521;
  v1407 = v166;
  if ( v164 >= 0 )
  {
    v1283 = RtlUIntAdd(v1320, v166, (int *)&v1320);
    v75 = v1283;
    if ( v1283 >= 0 )
    {
      ++v1319;
      goto LABEL_271;
    }
  }
LABEL_270:
  if ( v75 < 0 )
    goto LABEL_233;
LABEL_271:
  v173 = RtlUIntAdd(v165, v165, &v1524);
  v175 = v1379;
  v75 = v173;
  v1283 = v173;
  if ( v173 >= 0 )
    v175 = v1524;
  v1379 = v175;
  if ( v173 < 0 )
    goto LABEL_296;
  v1356 = v175;
  v176 = RtlUIntAdd(v174, 8, &v1525);
  v1283 = v176;
  v178 = v177;
  v75 = v176;
  if ( v176 >= 0 )
    v178 = v1525;
  v1379 = v178;
  if ( v176 < 0 )
    goto LABEL_296;
  v1283 = RtlUIntAdd(v177, v178, (int *)&v1356);
  v75 = v1283;
  if ( v1283 < 0 )
    goto LABEL_296;
  v180 = RtlUIntAdd(v179, v179, &v1526);
  v1283 = v180;
  v75 = v180;
  if ( v180 >= 0 )
    v178 = v1526;
  v1379 = v178;
  if ( v180 < 0 )
    goto LABEL_296;
  v1283 = RtlUIntAdd(v1356, v178, (int *)&v1356);
  v75 = v1283;
  if ( v1283 < 0 )
    goto LABEL_296;
  v182 = RtlUIntAdd(v181, v181, &v1527);
  v1283 = v182;
  v75 = v182;
  if ( v182 >= 0 )
    v178 = v1527;
  v1379 = v178;
  if ( v182 < 0 )
    goto LABEL_296;
  v1283 = RtlUIntAdd(v1356, v178, (int *)&v1356);
  v75 = v1283;
  if ( v1283 < 0 )
    goto LABEL_296;
  v184 = RtlUIntAdd(v183, v183, &v1528);
  v1283 = v184;
  v75 = v184;
  if ( v184 >= 0 )
    v178 = v1528;
  v1379 = v178;
  if ( v184 < 0 )
    goto LABEL_296;
  v1283 = RtlUIntAdd(v1356, v178, (int *)&v1356);
  v75 = v1283;
  if ( v1283 < 0 )
    goto LABEL_296;
  v186 = RtlUIntAdd(v185, v185, &v1418);
  v1283 = v186;
  v75 = v186;
  if ( v186 >= 0 )
    v178 = v1418;
  v1379 = v178;
  if ( v186 < 0 )
  {
LABEL_296:
    v187 = v1418;
  }
  else
  {
    v75 = RtlUIntAdd(v1356, v178, (int *)&v1356);
    v1283 = v75;
    v187 = v1418;
    if ( v75 >= 0 )
      v187 = v1356;
  }
  LODWORD(v1340) = v187;
  if ( v75 < 0 )
    goto LABEL_233;
  v188 = 0LL;
  v1372 = 0LL;
  v189 = 0;
  v1442 = 0LL;
  v190 = 0LL;
  v1295 = 0LL;
  v191 = 0;
  LODWORD(v1324) = 0;
  v1301 = 0LL;
  v1362 = 0;
  v1327 = 0LL;
  v1365 = 0LL;
  v1387 = 0;
  v1550 = __rdtsc();
  v1378 = 8;
  v192 = RtlUIntAdd(8u, v1320, (int *)&v1378);
  if ( v192 >= 0 )
  {
    v193 = (v1378 + 7) & 0xFFFFFFF8;
    if ( v193 >= v1378 )
    {
      v1378 = (v1378 + 7) & 0xFFFFFFF8;
      v194 = v193;
      v195 = GetProcessHeap();
      v196 = HeapAlloc(v195, 8u, v194);
      if ( v196 )
      {
        v1448 = v196;
        *v196 = v1319;
        v192 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (__int64 *)&v1448);
        if ( v192 >= 0 )
        {
          v198 = v1448;
          *(_DWORD *)v1448 = v1320;
          v192 = RtlULongLongAdd((unsigned __int64)v198, v197, (__int64 *)&v1448);
          if ( v192 >= 0 )
          {
            *(_QWORD *)((char *)v196 + v1378 - 8) = v1550;
            memcpy_0(v1448, lpMem, v1320);
            v189 = v1378;
            v1372 = v196;
            v196 = 0LL;
          }
        }
        if ( v196 )
        {
          v199 = GetProcessHeap();
          HeapFree(v199, 0, v196);
        }
        v188 = (unsigned __int8 *)v1372;
      }
      else
      {
        v192 = -1073741801;
        v188 = 0LL;
      }
    }
    else
    {
      v192 = -1073741675;
    }
  }
  v75 = v192 | 0x10000000;
  v1283 = v75;
  if ( v75 < 0 )
    goto LABEL_584;
  v1602 = 0LL;
  v200 = 0LL;
  v1603 = 0LL;
  v1604 = 0LL;
  v1560 = 0LL;
  v1507 = 0LL;
  v1601 = 0LL;
  if ( v188 )
  {
    v202 = v189;
    v1361 = v189;
    if ( v189 && (v1336 = v189 + 8LL, v1366 = WlSecureDesktop_midl_user_allocate(v1336), (v203 = (char *)v1366) != 0LL) )
    {
      v204 = 0;
      for ( m = 0LL; m < v189; ++m )
        v204 ^= v188[m];
      v206 = -1;
      v1338 = 0;
      v1330 = -1;
      v1309 = 0;
      v207 = v188;
      LODWORD(v1355) = 0;
      v208 = v1366;
      v209 = 0;
      v210 = v202 & 7;
      if ( (v202 & 7) != 0 )
      {
        v211 = 0;
        LODWORD(v1355) = 0;
        v212 = 0;
        v213 = 56;
        do
        {
          v214 = *v207;
          if ( v212 >= 4 )
            v211 |= v214 << v213;
          else
            v191 |= v214 << (v213 - 32);
          v213 -= 8;
          ++v212;
          ++v207;
        }
        while ( v212 < v210 );
        LODWORD(v1355) = v191;
        v1309 = v211;
        v215 = v211 ^ 0x42F6B18D;
        v209 = v191 ^ 0xB17A307A;
        v1330 = v215;
        v1338 = v191 ^ 0xB17A307A;
        v216 = 0;
        if ( (v202 & 7) != 0 )
        {
          do
          {
            if ( v216 >= 4 )
            {
              v215 = __ROL4__(v215, 8);
              *v208 = v215;
            }
            else
            {
              v209 = __ROL4__(v209, 8);
              *v208 = v209;
            }
            ++v216;
            ++v208;
          }
          while ( v216 < v210 );
          v209 = v1338;
          v215 = v1330;
        }
        v217 = v210 - 4;
        if ( v210 - 4 <= 0 )
        {
          v1330 = 0;
          v206 = 0;
          if ( v217 < 0 )
          {
            v209 = v209 >> (-8 * v217) << (-8 * v217);
            v1338 = v209;
          }
        }
        else
        {
          v206 = v215 >> (8 * (4 - v217)) << (8 * (4 - v217));
          v1330 = v206;
        }
      }
      v218 = v202 >> 3;
      if ( v202 >> 3 )
      {
        v219 = v1309;
        v220 = v207 + 2;
        v221 = v1355;
        v222 = v208 + 7;
        do
        {
          v223 = *(v220 - 1) | (*(v220 - 2) << 8);
          v224 = v220[2] << 8;
          v225 = *v220;
          v220 += 8;
          v226 = *(v220 - 7) | ((v225 | (v223 << 8)) << 8);
          v227 = *(v220 - 3) | ((*(v220 - 4) | ((*(v220 - 5) | v224) << 8)) << 8);
          v228 = v227 ^ v206;
          v229 = v209 ^ v226 ^ (v228 - 19032) ^ 0xC81ECB17;
          v230 = (__ROR4__(v229, 7) + 45493 * __ROR4__(v209 ^ v226 ^ (v228 - 19032), 15)) ^ v228;
          v231 = (51991 * __ROR4__(v230 - 1313519016, 9) - __ROR4__(v230, 10)) ^ v229;
          v232 = (__ROL4__(v231, 5) + 51230 * __ROL4__(v231 ^ 0xCB17, 4)) ^ v230;
          v233 = (-937506025 - (v232 ^ 0xB1B54A58)) ^ v231;
          v234 = (45493 * (v233 - 19032) - (v233 >> 6)) ^ v232;
          v235 = (19032 * (__ROR4__(v234, 15) ^ 0xCB17)) ^ v233;
          v236 = (51991 * (__ROR4__(~v235, 3) + 51230)) ^ v234;
          v237 = (v236 + 937486993) ^ v235;
          v238 = (45493 * (v237 ^ 0xC81E)) ^ __ROR4__(v237, 10) ^ v236;
          v239 = __ROR4__(v238, 3) ^ (51991 * __ROL4__(v238 ^ 0x4A58, 6)) ^ v237;
          v240 = (19032 * (__ROR4__(v239, 15) - 51230)) ^ v238;
          v241 = (v240 >> 15) ^ (19032 * __ROL4__(v240 - 51991, 3)) ^ (v240 >> 1) ^ (19032 * (v240 ^ 0xC81E)) ^ v239;
          v242 = (45493 * (v241 - 51991) - (v241 >> 13)) ^ v240;
          v243 = __ROR4__(v242, 11) ^ (51991 * __ROR4__(-1313519016 - v242, 9)) ^ v241;
          v244 = (v243 + 1313467786) ^ v242;
          v245 = (19032 * (v244 ^ 0xB1B5) - __ROR4__(v244, 7)) ^ v243;
          v246 = (45493 * __ROL4__(v245 ^ 0xC81E, 4) - __ROR4__(v245, 16)) ^ v244;
          v247 = (__ROR4__(v246, 4) + 51991 * __ROR4__(-1313519016 - v246, 10)) ^ v245;
          v248 = __ROR4__(v247, 9) ^ (51230 * __ROR4__(v247 + 1313519016, 4)) ^ v246;
          v249 = (19032 * __ROL4__(v248 ^ 0xC81ECB17, 8) - __ROL4__(v248, 2)) ^ v247;
          v250 = (45493 * __ROR4__(-937506025 - v249, 11) - __ROR4__(v249, 12)) ^ v248;
          v251 = (v250 >> 8) ^ (51991 * (v250 ^ 0xB1B5)) ^ v249;
          v1338 = v221 ^ v251;
          v221 = v226;
          v1330 = v219 ^ v251 ^ v250 ^ 0x79AB814F;
          v219 = v227;
          *(v222 - 4) = v1338;
          v1338 = __ROR4__(v1338, 8);
          *v222 = v1330;
          v222 += 8;
          v1330 = __ROR4__(v1330, 8);
          *(v222 - 13) = v1338;
          v1338 = __ROR4__(v1338, 8);
          *(v222 - 9) = v1330;
          v1330 = __ROR4__(v1330, 8);
          *(v222 - 14) = v1338;
          v1338 = __ROR4__(v1338, 8);
          *(v222 - 10) = v1330;
          v1330 = __ROR4__(v1330, 8);
          *(v222 - 15) = v1338;
          *(v222 - 11) = v1330;
          v209 = __ROR4__(v1338, 8);
          v206 = __ROR4__(v1330, 8);
          v1338 = v209;
          v1330 = v206;
          --v218;
        }
        while ( v218 );
        v202 = v1361;
        LODWORD(v1) = 0;
        v203 = (char *)v1366;
        v200 = 0LL;
      }
      *(_QWORD *)&v203[v202] = v204;
      v252 = v1336;
      v1601 = v1336;
      v1507 = v203;
      v1602 = &qword_1400945F0;
      v1603 = 8LL;
      v1560 = 160LL;
      v1604 = xmmword_140094550;
      v253 = GetProcessHeap();
      v254 = HeapAlloc(v253, 8u, 0x30uLL);
      v255 = v254;
      if ( v254 )
      {
        *v254 = v252;
        v256 = GetProcessHeap();
        v257 = HeapAlloc(v256, 8u, v252);
        if ( !v257 )
          goto LABEL_339;
        *((_QWORD *)v255 + 1) = v257;
        memcpy_0(v257, v203, v252);
        v255[4] = 160;
        v258 = GetProcessHeap();
        v259 = HeapAlloc(v258, 8u, 0xA0uLL);
        if ( !v259 )
          goto LABEL_339;
        *((_QWORD *)v255 + 3) = v259;
        *v259 = xmmword_140094550[0];
        v259[1] = xmmword_140094550[1];
        v259[2] = xmmword_140094550[2];
        v259[3] = xmmword_140094550[3];
        v259[4] = xmmword_140094550[4];
        v259[5] = xmmword_140094550[5];
        v259[6] = xmmword_140094550[6];
        v259[7] = xmmword_140094550[7];
        v259[8] = xmmword_140094550[8];
        v259[9] = xmmword_140094550[9];
        v255[8] = 8;
        v260 = GetProcessHeap();
        v261 = HeapAlloc(v260, 8u, 8uLL);
        if ( v261 )
        {
          *((_QWORD *)v255 + 5) = v261;
          v200 = v255;
          *v261 = qword_1400945F0;
          v201 = 0;
          v255 = 0LL;
        }
        else
        {
LABEL_339:
          v201 = -1073741801;
        }
        if ( v255 )
        {
          v262 = (void *)*((_QWORD *)v255 + 1);
          if ( v262 )
          {
            v263 = GetProcessHeap();
            HeapFree(v263, 0, v262);
            *((_QWORD *)v255 + 1) = 0LL;
          }
          v264 = (void *)*((_QWORD *)v255 + 3);
          if ( v264 )
          {
            v265 = GetProcessHeap();
            HeapFree(v265, 0, v264);
            *((_QWORD *)v255 + 3) = 0LL;
          }
          v266 = (void *)*((_QWORD *)v255 + 5);
          if ( v266 )
          {
            v267 = GetProcessHeap();
            HeapFree(v267, 0, v266);
            *((_QWORD *)v255 + 5) = 0LL;
          }
          v268 = GetProcessHeap();
          HeapFree(v268, 0, v255);
        }
      }
      else
      {
        v201 = -1073741801;
      }
      v191 = v1324;
      if ( v201 >= 0 )
      {
        v1442 = v200;
        v200 = 0LL;
      }
    }
    else
    {
      v201 = -1073741823;
    }
    v269 = v1507;
    if ( v1507 )
    {
      v270 = GetProcessHeap();
      HeapFree(v270, 0, v269);
      v1507 = 0LL;
    }
    if ( v200 )
    {
      v271 = (void *)v200[1];
      if ( v271 )
      {
        v272 = GetProcessHeap();
        HeapFree(v272, 0, v271);
        v200[1] = 0LL;
      }
      v273 = (void *)v200[3];
      if ( v273 )
      {
        v274 = GetProcessHeap();
        HeapFree(v274, 0, v273);
        v200[3] = 0LL;
      }
      v275 = (void *)v200[5];
      if ( v275 )
      {
        v276 = GetProcessHeap();
        HeapFree(v276, 0, v275);
        v200[5] = 0LL;
      }
      v277 = GetProcessHeap();
      HeapFree(v277, 0, v200);
    }
    v190 = 0LL;
  }
  else
  {
    v201 = -1073741811;
  }
  v75 = v201 | 0x10000000;
  v1283 = v75;
  if ( v75 < 0 )
    goto LABEL_584;
  v278 = (const void **)v1442;
  LODWORD(v1360) = 4;
  v279 = RtlUIntAdd(4u, *(_DWORD *)v1442, (int *)&v1360);
  if ( v279 < 0
    || (v279 = RtlUIntAdd(v1360, 4, (int *)&v1360), v279 < 0)
    || (v279 = RtlUIntAdd(v1360, *((_DWORD *)v278 + 4), (int *)&v1360), v279 < 0)
    || (v279 = RtlUIntAdd(v1360, 4, (int *)&v1360), v279 < 0) )
  {
    v280 = v1406;
  }
  else
  {
    v279 = RtlUIntAdd(v1360, *((_DWORD *)v278 + 8), (int *)&v1360);
    v280 = v1406;
    if ( v279 >= 0 )
      v280 = v1360;
    v1406 = v280;
  }
  if ( v279 >= 0 )
  {
    v281 = v280;
    v282 = GetProcessHeap();
    v283 = HeapAlloc(v282, 8u, v281);
    if ( v283 )
    {
      *v283 = *(_DWORD *)v278;
      v1374 = v283;
      v279 = RtlULongLongAdd((unsigned __int64)v283, 4LL, (__int64 *)&v1374);
      if ( v279 >= 0 )
      {
        memcpy_0(v1374, v278[1], *(unsigned int *)v278);
        v279 = RtlULongLongAdd((unsigned __int64)v1374, *(unsigned int *)v278, (__int64 *)&v1374);
        if ( v279 >= 0 )
        {
          v284 = v1374;
          *(_DWORD *)v1374 = *((_DWORD *)v278 + 4);
          v279 = RtlULongLongAdd((unsigned __int64)v284, 4LL, (__int64 *)&v1374);
          if ( v279 >= 0 )
          {
            memcpy_0(v1374, v278[3], *((unsigned int *)v278 + 4));
            v279 = RtlULongLongAdd((unsigned __int64)v1374, *((unsigned int *)v278 + 4), (__int64 *)&v1374);
            if ( v279 >= 0 )
            {
              v285 = v1374;
              *(_DWORD *)v1374 = *((_DWORD *)v278 + 8);
              v279 = RtlULongLongAdd((unsigned __int64)v285, 4LL, (__int64 *)&v1374);
              if ( v279 >= 0 )
              {
                memcpy_0(v1374, v278[5], *((unsigned int *)v278 + 8));
                v279 = RtlULongLongAdd((unsigned __int64)v1374, *((unsigned int *)v278 + 8), (__int64 *)&v1374);
                if ( v279 >= 0 )
                {
                  v191 = v1406;
                  v190 = v283;
                  v1295 = v283;
                  v283 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v283 )
      {
        v286 = GetProcessHeap();
        HeapFree(v286, 0, v283);
      }
    }
    else
    {
      v279 = -1073741801;
    }
  }
  v75 = v279 | 0x10000000;
  v1283 = v75;
  if ( v75 < 0 )
    goto LABEL_584;
  v287 = 0;
  v1561 = 0LL;
  v1530 = 0;
  v1529 = 0;
  v1562 = 0LL;
  v1405 = 8;
  v288 = RtlUIntAdd(8u, v1340, (int *)&v1405);
  v75 = v288 | 0x10000000;
  v1283 = v288 | 0x10000000;
  if ( v288 >= 0 )
  {
    v290 = (v1405 + 7) & 0xFFFFFFF8;
    if ( v290 >= v1405 )
    {
      v1430 = (v1405 + 7) & 0xFFFFFFF8;
      v292 = RtlUIntAdd(v290, v289, (int *)&v1430);
      v291 = v1433;
      v75 = v292;
      v1283 = v292;
      if ( v292 >= 0 )
        v291 = v1430;
      v1433 = v291;
    }
    else
    {
      v291 = v1433;
      v75 = -1073741675;
      v1283 = -1073741675;
    }
    if ( v75 < 0 )
      goto LABEL_584;
    if ( !lpMem || v1319 <= 1 )
      goto LABEL_395;
    v293 = (unsigned int *)lpMem;
    v1401 = (unsigned int *)lpMem;
    while ( 1 )
    {
      v294 = *v293;
      v1283 = RtlULongLongAdd((unsigned __int64)v293, 4LL, (__int64 *)&v1401);
      v75 = v1283;
      if ( v1283 < 0 )
        break;
      v1283 = RtlULongLongAdd((unsigned __int64)v1401, v294, (__int64 *)&v1401);
      v75 = v1283;
      if ( v1283 < 0 )
      {
        v295 = 4LL;
        break;
      }
      v293 = v1401;
      if ( v296 != -1 )
      {
        v1283 = RtlULongLongAdd((unsigned __int64)v1401, 4LL, (__int64 *)&v1401);
        v75 = v1283;
        if ( v1283 >= 0 )
        {
          v298 = v1401;
          v1529 = v297;
          if ( !v297 )
            v298 = 0LL;
          v1401 = v298;
          v1561 = v298;
        }
        break;
      }
    }
    if ( v75 < 0 )
      goto LABEL_584;
    if ( v1319 > 2 )
    {
      v299 = (unsigned int *)lpMem;
      v1400 = (unsigned int *)lpMem;
      while ( 1 )
      {
        v300 = *v299;
        v1283 = RtlULongLongAdd((unsigned __int64)v299, v295, (__int64 *)&v1400);
        v75 = v1283;
        if ( v1283 < 0 )
          break;
        v1283 = RtlULongLongAdd((unsigned __int64)v1400, v300, (__int64 *)&v1400);
        v75 = v1283;
        if ( v1283 < 0 )
          break;
        v299 = v1400;
        if ( (unsigned int)(v301 + 1) >= 2 )
        {
          v1283 = RtlULongLongAdd((unsigned __int64)v1400, 4LL, (__int64 *)&v1400);
          v75 = v1283;
          if ( v1283 >= 0 )
          {
            v303 = v1400;
            v287 = v302;
            if ( !v302 )
              v303 = 0LL;
            v1530 = v302;
            v1400 = v303;
            v1562 = v303;
          }
          break;
        }
        v295 = 4LL;
      }
      if ( v75 < 0 )
        goto LABEL_584;
      v1357 = 4;
      v1283 = RtlUIntAdd(4u, v291, (int *)&v1357);
      v75 = v1283;
      if ( v1283 < 0
        || (v1283 = RtlUIntAdd(v1357, 4, (int *)&v1357), v75 = v1283, v1283 < 0)
        || (v1283 = RtlUIntAdd(v1357, v304, (int *)&v1357), v75 = v1283, v1283 < 0)
        || (v1283 = RtlUIntAdd(v1357, 4, (int *)&v1357), v75 = v1283, v1283 < 0) )
      {
        v305 = v1435;
      }
      else
      {
        v75 = RtlUIntAdd(v1357, v287, (int *)&v1357);
        v1283 = v75;
        v305 = v1435;
        if ( v75 >= 0 )
          v305 = v1357;
        v1435 = v305;
      }
      if ( v75 < 0 )
        goto LABEL_584;
      if ( v305 > 0x400000 )
      {
        v75 = -2147418113;
LABEL_583:
        v1283 = v75;
        goto LABEL_584;
      }
      v1362 = v305;
    }
    else
    {
LABEL_395:
      v75 = -1073741811;
      v1283 = -1073741811;
    }
  }
  if ( v75 < 0 )
    goto LABEL_584;
  v306 = v1362;
  v307 = 0;
  v308 = GetProcessHeap();
  v309 = (unsigned __int16 *)HeapAlloc(v308, 8u, v306);
  if ( v309 )
  {
    v310 = v309;
    v1301 = v309;
  }
  else
  {
    v307 = -1073741801;
    v310 = 0LL;
  }
  v75 = v307 | 0x10000000;
  v1283 = v75;
  if ( v75 < 0 )
    goto LABEL_584;
  if ( !v190 || !v310 )
  {
    v75 = -2147024809;
    goto LABEL_583;
  }
  v1607 = v1362;
  v1605[0] = v190;
  v1606 = v191;
  v1605[1] = v310;
  v1608 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v314 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1605);
      v75 = v314 | 0x10000000;
      v312 = v1362;
      if ( v314 >= 0 )
        v312 = v1607;
      v1362 = v312;
      goto LABEL_447;
    }
  }
  v311 = GetLastError();
  v1283 = v311;
  v75 = v311;
  if ( v311 > 0 )
  {
    v75 = (unsigned __int16)v311 | 0x80070000;
    v1283 = v75;
  }
  v312 = v1362;
  if ( v75 >= 0 )
  {
    v75 = -2147467259;
LABEL_447:
    v1283 = v75;
  }
  if ( v75 != -805306333 )
  {
    if ( v75 < 0 )
      goto LABEL_584;
    v1332 = 0;
    v1388 = v310;
    v315 = 0LL;
    if ( v312 < 4 )
      goto LABEL_452;
    v317 = *(unsigned int *)v310;
    v316 = RtlULongLongAdd((unsigned __int64)v310, 4LL, (__int64 *)&v1388);
    if ( v316 < 0 || (v316 = RtlUIntAdd(0, v318, (int *)&v1332), v316 < 0) )
    {
LABEL_505:
      v75 = v316 | 0x10000000;
      v1283 = v75;
      if ( v75 < 0 )
        goto LABEL_584;
      v351 = 0LL;
      v1420 = 0LL;
      v352 = 0;
      v1551 = 0LL;
      if ( !v1327 || (v353 = (unsigned __int8 *)*((_QWORD *)v1327 + 1), (v1366 = v353) == 0LL) || !*(_DWORD *)v1327 )
      {
        v352 = -1073741811;
        goto LABEL_547;
      }
      v354 = *(unsigned int *)v1327;
      LODWORD(v1323) = 0;
      if ( !v354 )
        goto LABEL_544;
      v355 = v354 - 8;
      v1336 = v355;
      v356 = WlSecureDesktop_midl_user_allocate(v355);
      v1354 = v356;
      v357 = v356;
      if ( !v356 )
      {
        v351 = v1420;
        goto LABEL_544;
      }
      v1333 = 0;
      v358 = 0;
      v359 = v353;
      v360 = v356;
      v361 = 0;
      v362 = 0;
      v363 = v355 & 7;
      if ( (v355 & 7) != 0 )
      {
        v1328 = -1;
        v364 = 0;
        LODWORD(v1355) = 0;
        v365 = 56;
        do
        {
          v366 = *v359;
          if ( v364 >= 4 )
            v361 |= v366 << v365;
          else
            v362 |= v366 << (v365 - 32);
          v365 -= 8;
          ++v364;
          ++v359;
        }
        while ( v364 < v363 );
        LODWORD(v1355) = v362;
        v358 = 0;
        v1310 = v361;
        v362 ^= 0x92F65A5u;
        v367 = v361 ^ 0x699A899C;
        v1333 = v362;
        v368 = 0;
        v1328 = v367;
        if ( (v355 & 7) != 0 )
        {
          do
          {
            if ( v368 >= 4 )
            {
              v367 = __ROL4__(v367, 8);
              *v360 = v367;
            }
            else
            {
              v362 = __ROL4__(v362, 8);
              *v360 = v362;
            }
            ++v368;
            ++v360;
          }
          while ( v368 < v363 );
          v362 = v1333;
          v367 = v1328;
        }
        v369 = v363 - 4;
        if ( v363 - 4 <= 0 )
        {
          v361 = 0;
          v1328 = 0;
          if ( v369 < 0 )
          {
            v362 = v362 >> (-8 * v369) << (-8 * v369);
            v1333 = v362;
          }
LABEL_530:
          v370 = v355 >> 3;
          if ( v355 >> 3 )
          {
            v371 = v1310;
            v372 = v360 + 7;
            v373 = v1355;
            v374 = v359 + 2;
            v375 = v370;
            do
            {
              v376 = *(v374 - 1) | (*(v374 - 2) << 8);
              v377 = v374[2] << 8;
              v378 = *v374;
              v374 += 8;
              v379 = *(v374 - 7) | ((v378 | (v376 << 8)) << 8);
              v380 = v379 ^ v362;
              v381 = *(v374 - 3) | ((*(v374 - 4) | ((*(v374 - 5) | v377) << 8)) << 8);
              v382 = v380 ^ v381 ^ v361 ^ 0xAC987321;
              v383 = (__ROL4__(v382, 10) + 4991 * __ROL4__(v382 + 1419157410, 5)) ^ v380;
              v384 = (43881 * __ROR4__(v383 + 133239679, 9) - __ROL4__(v383, 2)) ^ v382;
              v385 = (24670 * (v384 - 4991) - (v384 >> 13)) ^ v383;
              v386 = (2033 * __ROL4__(v385 ^ 0xAB69, 6) - __ROL4__(v385, 2)) ^ v384;
              v387 = (133239679 - (v386 ^ 0xAB69605E)) ^ v385;
              v388 = (43881 * (v387 ^ 0x137F)) ^ __ROR4__(v387, 6) ^ v386;
              v389 = (__ROL4__(v388, 2) + 24670 * __ROR4__(v388 + 133239679, 15)) ^ v387;
              v390 = (2033 * __ROR4__(v389 + 1419157410, 14) - __ROL4__(v389, 8)) ^ v388;
              v391 = __ROR4__(v390, 10) ^ (4991 * __ROR4__(v390 ^ 0xAB69605E, 12)) ^ v389;
              v392 = (v391 >> 10) ^ (43881 * (v391 ^ 0x7F1)) ^ v390;
              v393 = (2033 * (__ROR4__(~v392, 5) + 24670)) ^ v391;
              v394 = v392 ^ (v393 - 2033) ^ 0xAB69605E;
              v395 = ((v394 >> 2) + 4991 * __ROL4__(v392 ^ (v393 - 2033) ^ 0xAB6967AF, 2)) ^ v393;
              v396 = (__ROL4__(v395, 7) + 43881 * __ROR4__(v395 - 133239679, 6)) ^ v394;
              v397 = (24670 * (v396 ^ 0x137F) + __ROR4__(v396, 9)) ^ v395;
              v398 = (__ROL4__(v397, 7) + 2033 * __ROL4__(v397 ^ 0xAB69, 5)) ^ v396;
              v399 = v397 ^ v398 ^ 0xAC987321;
              v400 = (4991 * (__ROR4__(v399, 3) - 43881)) ^ v398;
              v401 = (24670 * __ROR4__(v400 - 133239679, 1) - __ROR4__(v400, 6)) ^ v399;
              v402 = (__ROL4__(v401, 14) + 2033 * __ROL4__(v401 - 1419157410, 3)) ^ v400;
              v403 = (4991 * __ROL4__(v402 - 1419157410, 15) - __ROR4__(v402, 14)) ^ v401;
              v404 = (v403 >> 3) ^ (43881 * (v403 ^ 0x605E)) ^ v402;
              v1328 = v371 ^ v404;
              v371 = v381;
              v405 = v373 ^ __ROL4__(v404, 2) ^ (24670 * __ROL4__(v404 ^ 0x7F1137F, 4));
              v373 = v379;
              v1333 = v405 ^ v403;
              *(v372 - 4) = v405 ^ v403;
              v1333 = __ROR4__(v1333, 8);
              *v372 = v1328;
              v372 += 8;
              v1328 = __ROR4__(v1328, 8);
              *(v372 - 13) = v1333;
              v1333 = __ROR4__(v1333, 8);
              *(v372 - 9) = v1328;
              v1328 = __ROR4__(v1328, 8);
              *(v372 - 14) = v1333;
              v1333 = __ROR4__(v1333, 8);
              *(v372 - 10) = v1328;
              v1328 = __ROR4__(v1328, 8);
              *(v372 - 15) = v1333;
              *(v372 - 11) = v1328;
              v362 = __ROR4__(v1333, 8);
              v361 = __ROR4__(v1328, 8);
              v1333 = v362;
              v1328 = v361;
              --v375;
            }
            while ( v375 );
            v358 = 0;
            LODWORD(v1) = 0;
            v352 = 0;
            v355 = v1336;
            v357 = v1354;
          }
          for ( n = 0LL; n < v355; ++n )
            v358 ^= v357[n];
          if ( v358 == *(_QWORD *)((char *)v1366 + v355) )
          {
            v407 = (int)v1323;
            v351 = v357;
            v1420 = v357;
            v357 = 0LL;
            v1551 = v355;
          }
          else
          {
            v351 = v1420;
            v407 = -1073425151;
          }
          if ( v357 )
          {
            MemoryFree(v357);
            v351 = v1420;
          }
          if ( v407 >= 0 )
          {
            v1365 = v351;
            v351 = 0LL;
            v1387 = v1551;
            v1420 = 0LL;
            goto LABEL_545;
          }
LABEL_544:
          v352 = -1073741823;
LABEL_545:
          if ( v351 )
          {
            v408 = GetProcessHeap();
            HeapFree(v408, 0, v351);
            v1420 = 0LL;
          }
LABEL_547:
          v75 = v352 | 0x10000000;
          v1283 = v75;
          if ( v75 < 0 )
            goto LABEL_584;
          v409 = (char *)v1365;
          v1377 = 0;
          v1452 = v1365;
          if ( v1387 >= 4 )
          {
            LODWORD(v1323) = *(_DWORD *)v1365;
            v411 = RtlULongLongAdd((unsigned __int64)v1365, 4LL, (__int64 *)&v1452);
            if ( v411 < 0 )
              goto LABEL_582;
            v411 = RtlUIntAdd(0, v410, (int *)&v1377);
            if ( v411 < 0 )
              goto LABEL_582;
            if ( v1387 - v1377 >= 4 )
            {
              v413 = *(unsigned int *)v1452;
              v411 = RtlULongLongAdd((unsigned __int64)v1452, v412, (__int64 *)&v1452);
              if ( v411 < 0 )
                goto LABEL_582;
              v411 = RtlUIntAdd(v1377, v414, (int *)&v1377);
              if ( v411 < 0 )
                goto LABEL_582;
              if ( v1387 - v1377 >= (unsigned int)v413 )
              {
                v411 = RtlUIntAdd(v1377, v413, (int *)&v1377);
                if ( v411 < 0 )
                  goto LABEL_582;
                v415 = v1452;
                if ( &v409[v1387] >= (char *)v1452 + v413 && (unsigned __int64)v1387 + &v409[-v413] - (_BYTE *)v1452 < 8 )
                {
                  v416 = 0;
                  v417 = 0LL;
                  v1311 = 0;
                  v411 = 0;
                  if ( !v1452 )
                  {
LABEL_571:
                    if ( (_DWORD)v413 )
                    {
                      v424 = GetProcessHeap();
                      v417 = HeapAlloc(v424, 8u, v413);
                      if ( !v417 )
                      {
                        v411 = -1073741801;
                        goto LABEL_579;
                      }
                      v411 = 0;
                    }
                    if ( v415 )
                      memcpy_0(v417, v415, v413);
                    v1390 = v417;
                    v1389 = __PAIR64__(v413, v416);
LABEL_579:
                    if ( v411 < 0 || (_DWORD)v1323 == (_DWORD)v1389 )
                      goto LABEL_582;
                    goto LABEL_581;
                  }
                  v411 = RtlULongLongAdd((unsigned __int64)v1452, (unsigned int)v413, (__int64 *)&v1564);
                  if ( v411 < 0 )
                    goto LABEL_579;
                  v419 = v1564;
                  if ( (unsigned __int64)v415 < v1564 )
                  {
                    do
                    {
                      v411 = RtlULongLongAdd(v418, 4LL, (__int64 *)&v1565);
                      if ( v411 < 0 )
                        goto LABEL_579;
                      if ( v1565 > v419 )
                        goto LABEL_574;
                      v421 = RtlUIntAdd(4u, *v420, v1454);
                      v411 = v421;
                      if ( v421 >= 0 )
                        v423 = v1454[0];
                      v1454[1] = v423;
                      if ( v421 < 0 )
                        goto LABEL_579;
                      v411 = RtlULongLongAdd(v422, v423, (__int64 *)&v1566);
                      if ( v411 < 0 )
                        goto LABEL_579;
                      v418 = v1566;
                      if ( v1566 > v419 )
                        goto LABEL_574;
                      ++v1311;
                    }
                    while ( v1566 < v419 );
                  }
                  if ( v418 == v419 )
                  {
                    v416 = v1311;
                    goto LABEL_571;
                  }
LABEL_574:
                  v411 = -1073741811;
LABEL_582:
                  v75 = v411 | 0x10000000;
                  goto LABEL_583;
                }
              }
            }
          }
LABEL_581:
          v411 = -1073741762;
          goto LABEL_582;
        }
        v361 = v367 >> (8 * (4 - v369)) << (8 * (4 - v369));
      }
      else
      {
        v1310 = -1;
        LODWORD(v1355) = 0;
      }
      v1328 = v361;
      goto LABEL_530;
    }
    if ( v312 - v1332 < (unsigned int)v317 )
      goto LABEL_452;
    v1366 = v1388;
    v316 = RtlULongLongAdd((unsigned __int64)v1388, (unsigned int)v317, (__int64 *)&v1388);
    if ( v316 < 0 )
      goto LABEL_505;
    v316 = RtlUIntAdd(v1332, v319, (int *)&v1332);
    if ( v316 < 0 )
      goto LABEL_505;
    if ( v312 - v1332 < (unsigned int)v320 )
      goto LABEL_452;
    v321 = *(unsigned int *)v1388;
    v316 = RtlULongLongAdd((unsigned __int64)v1388, v320, (__int64 *)&v1388);
    if ( v316 < 0 )
      goto LABEL_505;
    v316 = RtlUIntAdd(v1332, v322, (int *)&v1332);
    if ( v316 < 0 )
      goto LABEL_505;
    if ( v312 - v1332 < (unsigned int)v321 )
      goto LABEL_452;
    v1336 = (SIZE_T)v1388;
    v316 = RtlULongLongAdd((unsigned __int64)v1388, (unsigned int)v321, (__int64 *)&v1388);
    if ( v316 < 0 )
      goto LABEL_505;
    v316 = RtlUIntAdd(v1332, v323, (int *)&v1332);
    if ( v316 < 0 )
      goto LABEL_505;
    if ( v312 - v1332 < (unsigned int)v324 )
      goto LABEL_452;
    v325 = *(unsigned int *)v1388;
    v316 = RtlULongLongAdd((unsigned __int64)v1388, v324, (__int64 *)&v1388);
    if ( v316 < 0 )
      goto LABEL_505;
    v316 = RtlUIntAdd(v1332, v326, (int *)&v1332);
    if ( v316 < 0 )
      goto LABEL_505;
    if ( v312 - v1332 < (unsigned int)v325 )
      goto LABEL_452;
    v316 = RtlUIntAdd(v1332, v325, (int *)&v1332);
    if ( v316 < 0 )
      goto LABEL_505;
    if ( v312 != v1332 || (unsigned int)(v317 + v325 + v321) + 12LL != v312 )
    {
LABEL_452:
      v316 = -1073741762;
      goto LABEL_505;
    }
    v327 = GetProcessHeap();
    v328 = HeapAlloc(v327, 8u, 0x30uLL);
    v329 = v328;
    if ( !v328 )
    {
      v316 = -1073741801;
LABEL_495:
      if ( v316 >= 0 )
      {
        v1327 = v315;
        v315 = 0LL;
      }
      if ( v315 )
      {
        v344 = (void *)v315[1];
        if ( v344 )
        {
          v345 = GetProcessHeap();
          HeapFree(v345, 0, v344);
          v315[1] = 0LL;
        }
        v346 = (void *)v315[3];
        if ( v346 )
        {
          v347 = GetProcessHeap();
          HeapFree(v347, 0, v346);
          v315[3] = 0LL;
        }
        v348 = (void *)v315[5];
        if ( v348 )
        {
          v349 = GetProcessHeap();
          HeapFree(v349, 0, v348);
          v315[5] = 0LL;
        }
        v350 = GetProcessHeap();
        HeapFree(v350, 0, v315);
      }
      goto LABEL_505;
    }
    v316 = 0;
    if ( v1366 )
    {
      *(_DWORD *)v328 = v317;
      v330 = GetProcessHeap();
      v331 = HeapAlloc(v330, 8u, v317);
      if ( !v331 )
      {
LABEL_475:
        v316 = -1073741801;
        goto LABEL_487;
      }
      v329[1] = v331;
      memcpy_0(v331, v1366, v317);
    }
    else
    {
      *(_DWORD *)v328 = 0;
      v328[1] = 0LL;
    }
    v332 = (const void *)v1336;
    if ( v1336 )
    {
      *((_DWORD *)v329 + 4) = v321;
      v333 = GetProcessHeap();
      v334 = HeapAlloc(v333, 8u, v321);
      if ( !v334 )
        goto LABEL_475;
      v329[3] = v334;
      v316 = 0;
      memcpy_0(v334, v332, v321);
    }
    else
    {
      *((_DWORD *)v329 + 4) = 0;
      v329[3] = 0LL;
    }
    if ( v1388 )
    {
      *((_DWORD *)v329 + 8) = v325;
      v335 = GetProcessHeap();
      v336 = HeapAlloc(v335, 8u, v325);
      if ( !v336 )
        goto LABEL_475;
      v329[5] = v336;
      v316 = 0;
      memcpy_0(v336, v1388, v325);
    }
    else
    {
      *((_DWORD *)v329 + 8) = 0;
      v329[5] = 0LL;
    }
    v315 = v329;
    v329 = 0LL;
LABEL_487:
    if ( v329 )
    {
      v337 = (void *)v329[1];
      if ( v337 )
      {
        v338 = GetProcessHeap();
        HeapFree(v338, 0, v337);
        v329[1] = 0LL;
      }
      v339 = (void *)v329[3];
      if ( v339 )
      {
        v340 = GetProcessHeap();
        HeapFree(v340, 0, v339);
        v329[3] = 0LL;
      }
      v341 = (void *)v329[5];
      if ( v341 )
      {
        v342 = GetProcessHeap();
        HeapFree(v342, 0, v341);
        v329[5] = 0LL;
      }
      v343 = GetProcessHeap();
      HeapFree(v343, 0, v329);
    }
    goto LABEL_495;
  }
  v75 = -2147024774;
  v1283 = -2147024774;
LABEL_584:
  v425 = v1372;
  if ( v1372 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
  }
  v427 = v1442;
  if ( v1442 )
  {
    v428 = (void *)*((_QWORD *)v1442 + 1);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v427[1] = 0LL;
    }
    v430 = (void *)v427[3];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v427[3] = 0LL;
    }
    v432 = (void *)v427[5];
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v427[5] = 0LL;
    }
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v427);
    v1442 = 0LL;
  }
  if ( v1295 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v1295);
  }
  if ( v1301 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v1301);
  }
  v437 = v1327;
  if ( v1327 )
  {
    v438 = (void *)*((_QWORD *)v1327 + 1);
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v437[1] = 0LL;
    }
    v440 = (void *)v437[3];
    if ( v440 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v440);
      v437[3] = 0LL;
    }
    v442 = (void *)v437[5];
    if ( v442 )
    {
      v443 = GetProcessHeap();
      HeapFree(v443, 0, v442);
      v437[5] = 0LL;
    }
    v444 = GetProcessHeap();
    HeapFree(v444, 0, v437);
  }
  v445 = v1365;
  if ( v1365 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v445);
  }
  if ( v75 < 0 )
    goto LABEL_695;
  if ( !(_DWORD)v1389 )
    goto LABEL_700;
  v447 = 4LL;
  if ( v1390 )
  {
    v1508 = (int *)v1390;
    v1283 = RtlULongLongAdd((unsigned __int64)v1390, 4LL, (__int64 *)&v1508);
    v75 = v1283;
    if ( v1283 < 0 )
    {
      v448 = v1455;
      v449 = v1567;
    }
    else
    {
      v449 = v1508;
      v1455 = v448;
      if ( !v448 )
        v449 = 0LL;
      v1508 = v449;
      v1567 = v449;
    }
    if ( v1283 < 0 )
      goto LABEL_695;
    if ( v448 != (_DWORD)v447 )
      goto LABEL_693;
    v1386 = *v449;
  }
  else
  {
    v75 = -1073741811;
    v1283 = -1073741811;
  }
  if ( v75 < 0 )
    goto LABEL_695;
  v75 = v1386;
  if ( v1386 == -805306333 )
    v75 = -2147024774;
  v1283 = v75;
  v1386 = v75;
  if ( v75 != -2147024774 && v75 < 0 )
    goto LABEL_695;
  if ( (_DWORD)v1389 != 6 )
    goto LABEL_700;
  if ( v1390 )
  {
    v450 = v1390;
    v451 = 0;
    v1399 = v1390;
    do
    {
      v1283 = RtlULongLongAdd((unsigned __int64)v450, v447, (__int64 *)&v1399);
      v75 = v1283;
      if ( v1283 < 0 )
        goto LABEL_636;
      v1283 = RtlULongLongAdd((unsigned __int64)v1399, v452, (__int64 *)&v1399);
      v75 = v1283;
      if ( v1283 < 0 )
        goto LABEL_636;
      v450 = v1399;
      ++v451;
    }
    while ( !v451 );
    v453 = *v1399;
    v1283 = RtlULongLongAdd((unsigned __int64)v1399, v447, (__int64 *)&v1399);
    v75 = v1283;
    if ( v1283 < 0 )
    {
LABEL_636:
      v453 = v1456;
      v454 = v1568;
      goto LABEL_637;
    }
    v454 = v1399;
    v1456 = v453;
    if ( !v453 )
      v454 = 0LL;
    v1399 = v454;
    v1568 = v454;
LABEL_637:
    if ( v75 < 0 )
      goto LABEL_695;
    if ( v453 != 8 )
      goto LABEL_693;
    v1573 = *(_QWORD *)v454;
  }
  else
  {
    v75 = -1073741811;
    v1283 = -1073741811;
  }
  if ( v75 < 0 )
    goto LABEL_695;
  if ( v1390 )
  {
    v455 = v1390;
    v456 = 0;
    v1398 = v1390;
    do
    {
      v1283 = RtlULongLongAdd((unsigned __int64)v455, v447, (__int64 *)&v1398);
      v75 = v1283;
      if ( v1283 < 0 )
        goto LABEL_651;
      v1283 = RtlULongLongAdd((unsigned __int64)v1398, v457, (__int64 *)&v1398);
      v75 = v1283;
      if ( v1283 < 0 )
        goto LABEL_651;
      v455 = v1398;
      ++v456;
    }
    while ( v456 < 2 );
    v458 = *v1398;
    v1283 = RtlULongLongAdd((unsigned __int64)v1398, v447, (__int64 *)&v1398);
    v75 = v1283;
    if ( v1283 < 0 )
    {
LABEL_651:
      v458 = v1457;
      v459 = v1569;
      goto LABEL_652;
    }
    v459 = v1398;
    v1457 = v458;
    if ( !v458 )
      v459 = 0LL;
    v1398 = v459;
    v1569 = v459;
LABEL_652:
    if ( v75 < 0 )
      goto LABEL_695;
    if ( v458 != (_DWORD)v447 )
      goto LABEL_693;
    v1462 = *v459;
  }
  else
  {
    v75 = -1073741811;
    v1283 = -1073741811;
  }
  if ( v75 < 0 )
    goto LABEL_695;
  if ( !v1390 )
  {
    v75 = -1073741811;
    goto LABEL_694;
  }
  v460 = v1390;
  v461 = 0;
  v1397 = v1390;
  do
  {
    v1283 = RtlULongLongAdd((unsigned __int64)v460, v447, (__int64 *)&v1397);
    v75 = v1283;
    if ( v1283 < 0 )
      goto LABEL_666;
    v1283 = RtlULongLongAdd((unsigned __int64)v1397, v462, (__int64 *)&v1397);
    v75 = v1283;
    if ( v1283 < 0 )
      goto LABEL_666;
    v460 = v1397;
    ++v461;
  }
  while ( v461 < 3 );
  v463 = *v1397;
  v1283 = RtlULongLongAdd((unsigned __int64)v1397, v447, (__int64 *)&v1397);
  v75 = v1283;
  if ( v1283 < 0 )
  {
LABEL_666:
    v463 = v1458;
    goto LABEL_667;
  }
  v464 = v1397;
  v1458 = v463;
  if ( !v463 )
    v464 = 0LL;
  v1397 = v464;
  v1570 = v464;
LABEL_667:
  if ( v75 < 0 )
    goto LABEL_695;
  v465 = v1390;
  v466 = 0;
  v1396 = v1390;
  do
  {
    v1283 = RtlULongLongAdd((unsigned __int64)v465, 4LL, (__int64 *)&v1396);
    v75 = v1283;
    if ( v1283 < 0 )
    {
      v468 = 4;
      goto LABEL_677;
    }
    v1283 = RtlULongLongAdd((unsigned __int64)v1396, v467, (__int64 *)&v1396);
    v75 = v1283;
    v468 = 4;
    if ( v1283 < 0 )
      goto LABEL_677;
    v465 = v1396;
    ++v466;
  }
  while ( v466 < 4 );
  v469 = *v1396;
  v1283 = RtlULongLongAdd((unsigned __int64)v1396, 4LL, (__int64 *)&v1396);
  v75 = v1283;
  if ( v1283 < 0 )
  {
LABEL_677:
    v469 = v1459;
    v470 = v1571;
    goto LABEL_678;
  }
  v470 = v1396;
  v1459 = v469;
  if ( !v469 )
    v470 = 0LL;
  v1396 = v470;
  v1571 = v470;
LABEL_678:
  if ( v75 >= 0 )
  {
    if ( v469 == v468 )
    {
      v1460 = *v470;
      goto LABEL_681;
    }
LABEL_693:
    v75 = -1073741789;
LABEL_694:
    v1283 = v75;
    goto LABEL_695;
  }
LABEL_681:
  if ( v75 < 0 )
    goto LABEL_695;
  v471 = (unsigned int *)v1390;
  v472 = 0;
  v1394 = (unsigned int *)v1390;
  do
  {
    v473 = *v471;
    v1283 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (__int64 *)&v1394);
    v75 = v1283;
    if ( v1283 < 0 )
      goto LABEL_690;
    v1283 = RtlULongLongAdd((unsigned __int64)v1394, v473, (__int64 *)&v1394);
    v75 = v1283;
    if ( v1283 < 0 )
      goto LABEL_690;
    v471 = v1394;
    ++v472;
  }
  while ( v472 < 5 );
  v476 = *v1394;
  v1283 = RtlULongLongAdd((unsigned __int64)v1394, 4LL, (__int64 *)&v1394);
  v75 = v1283;
  if ( v1283 < 0 )
  {
LABEL_690:
    v476 = v1461;
    v477 = v1572;
    goto LABEL_691;
  }
  v477 = v1394;
  v1461 = v476;
  if ( !v476 )
    v477 = 0LL;
  v1394 = v477;
  v1572 = v477;
LABEL_691:
  if ( v75 < 0 )
  {
    v478 = v1437;
  }
  else
  {
    if ( v476 != 4 )
      goto LABEL_693;
    v478 = *v477;
    v1437 = *v477;
  }
  if ( v75 < 0 )
    goto LABEL_695;
  if ( v1552 != v1573 )
  {
LABEL_700:
    v75 = -1073425151;
    goto LABEL_694;
  }
  v1432 = v1462;
  v1412 = v475;
  v1367 = v478;
  if ( v475 <= 4 && v463 <= 4 )
  {
    memcpy_0(v1380, v474, v463);
    if ( v1386 )
      v75 = v1386;
    goto LABEL_694;
  }
  v75 = -2147024774;
  v1283 = -2147024774;
LABEL_695:
  v76 = v1284;
  v77 = v1289;
LABEL_235:
  v1320 = 0;
  v156 = lpMem;
  if ( lpMem )
  {
    v157 = GetProcessHeap();
    HeapFree(v157, 0, v156);
    lpMem = 0LL;
  }
  v1389 = 0LL;
  v158 = v1390;
  if ( v1390 )
  {
    v159 = GetProcessHeap();
    HeapFree(v159, 0, v158);
    v1390 = 0LL;
  }
  if ( v76 )
  {
    v160 = GetProcessHeap();
    HeapFree(v160, 0, v76);
  }
  if ( v77 )
  {
    v161 = GetProcessHeap();
    HeapFree(v161, 0, v77);
  }
  if ( v75 < 0 )
    goto LABEL_1684;
  if ( !v1367 )
    goto LABEL_1683;
  v1580 = 0LL;
  dword_140096934 = v1367;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    goto LABEL_1289;
  v1372 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920F8[0])(0LL, 0LL, 1027LL);
  if ( !v1372 )
  {
    GetLastError();
    goto LABEL_1289;
  }
  v479 = off_140092098[0]();
  v480 = dword_140096934;
  qword_1400969B8 = v479;
  LODWORD(v1324) = dword_140096934;
  memset_0(&v1624, 0, 0x70uLL);
  v1422 = 1;
  v1402 = 0LL;
  v1403 = 0LL;
  v1365 = 0LL;
  v1361 = 0LL;
  memset_0(v1683, 0, 0x2CuLL);
  v1366 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v481 = dword_1400969C0;
  if ( dword_1400969C0 )
  {
LABEL_754:
    dword_1400969C0 = v481 + 1;
    goto LABEL_755;
  }
  v1312 = 0;
  LODWORD(v1355) = 0;
  v1443 = 0LL;
  v1553 = 0LL;
  v482 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
  v1336 = (SIZE_T)v482;
  if ( !v482 )
    goto LABEL_744;
  v483 = v482 + 7;
  v484 = 103LL;
  v485 = 0;
  v1344 = 0;
  v486 = 0;
  v1347 = 0;
  v487 = 0;
  v488 = (unsigned __int8 *)&unk_14007ACB2;
  v489 = -1;
  do
  {
    v490 = *(v488 - 1) | (*(v488 - 2) << 8);
    v491 = v488[2] << 8;
    v492 = *v488;
    v488 += 8;
    v493 = *(v488 - 7) | ((v492 | (v490 << 8)) << 8);
    v494 = v493 ^ v486;
    v495 = *(v488 - 3) | ((*(v488 - 4) | ((*(v488 - 5) | v491) << 8)) << 8);
    v496 = v494 ^ v495 ^ v485 ^ 0xAC987321;
    v497 = (__ROL4__(v496, 10) + 4991 * __ROL4__(v496 + 1419157410, 5)) ^ v494;
    v498 = (43881 * __ROR4__(v497 + 133239679, 9) - __ROL4__(v497, 2)) ^ v496;
    v499 = (24670 * (v498 - 4991) - (v498 >> 13)) ^ v497;
    v500 = (2033 * __ROL4__(v499 ^ 0xAB69, 6) - __ROL4__(v499, 2)) ^ v498;
    v501 = (133239679 - (v500 ^ 0xAB69605E)) ^ v499;
    v502 = (43881 * (v501 ^ 0x137F)) ^ __ROR4__(v501, 6) ^ v500;
    v503 = (__ROL4__(v502, 2) + 24670 * __ROR4__(v502 + 133239679, 15)) ^ v501;
    v504 = (2033 * __ROR4__(v503 + 1419157410, 14) - __ROL4__(v503, 8)) ^ v502;
    v505 = __ROR4__(v504, 10) ^ (4991 * __ROR4__(v504 ^ 0xAB69605E, 12)) ^ v503;
    v506 = (v505 >> 10) ^ (43881 * (v505 ^ 0x7F1)) ^ v504;
    v507 = (2033 * (__ROR4__(~v506, 5) + 24670)) ^ v505;
    v508 = v506 ^ (v507 - 2033) ^ 0xAB69605E;
    v509 = ((v508 >> 2) + 4991 * __ROL4__(v506 ^ (v507 - 2033) ^ 0xAB6967AF, 2)) ^ v507;
    v510 = (__ROL4__(v509, 7) + 43881 * __ROR4__(v509 - 133239679, 6)) ^ v508;
    v511 = (24670 * (v510 ^ 0x137F) + __ROR4__(v510, 9)) ^ v509;
    v512 = (__ROL4__(v511, 7) + 2033 * __ROL4__(v511 ^ 0xAB69, 5)) ^ v510;
    v513 = v511 ^ v512 ^ 0xAC987321;
    v514 = (4991 * (__ROR4__(v513, 3) - 43881)) ^ v512;
    v515 = (24670 * __ROR4__(v514 - 133239679, 1) - __ROR4__(v514, 6)) ^ v513;
    v516 = (__ROL4__(v515, 14) + 2033 * __ROL4__(v515 - 1419157410, 3)) ^ v514;
    v517 = (4991 * __ROL4__(v516 - 1419157410, 15) - __ROR4__(v516, 14)) ^ v515;
    v518 = (v517 >> 3) ^ (43881 * (v517 ^ 0x605E)) ^ v516;
    v1344 = v489 ^ v518;
    v489 = v495;
    v519 = v487 ^ __ROL4__(v518, 2) ^ (24670 * __ROL4__(v518 ^ 0x7F1137F, 4));
    v487 = v493;
    v1347 = v519 ^ v517;
    *(v483 - 4) = v519 ^ v517;
    v1347 = __ROR4__(v1347, 8);
    *v483 = v1344;
    v483 += 8;
    v1344 = __ROR4__(v1344, 8);
    *(v483 - 13) = v1347;
    v1347 = __ROR4__(v1347, 8);
    *(v483 - 9) = v1344;
    v1344 = __ROR4__(v1344, 8);
    *(v483 - 14) = v1347;
    v1347 = __ROR4__(v1347, 8);
    *(v483 - 10) = v1344;
    v1344 = __ROR4__(v1344, 8);
    *(v483 - 15) = v1347;
    *(v483 - 11) = v1344;
    v486 = __ROR4__(v1347, 8);
    v485 = __ROR4__(v1344, 8);
    v1347 = v486;
    v1344 = v485;
    --v484;
  }
  while ( v484 );
  v520 = 0;
  LODWORD(v1) = 0;
  v480 = v1324;
  v521 = 0LL;
  v75 = v1283;
  v522 = 0;
  v523 = (void *)v1336;
  do
  {
    v520 ^= *(_BYTE *)(v521 + v1336);
    ++v521;
  }
  while ( v521 < 0x338 );
  if ( v520 == 64LL )
  {
    v1443 = (LPCWSTR)v1336;
    v524 = 0;
    v523 = 0LL;
    v1553 = 824LL;
  }
  else
  {
    v524 = -1073425151;
  }
  if ( v523 )
    MemoryFree(v523);
  if ( v524 >= 0 )
  {
    v525 = v1443;
    HIBYTE(v1443[v1553 / 2 - 1]) = 0;
    memset_0(&unk_140097720, 0, 0x60uLL);
    while ( *(_BYTE *)v525 )
    {
      v526 = v525;
      v527 = -1LL;
      do
        ++v527;
      while ( v525[v527] );
      v528 = &v525[v527];
      v529 = (char *)&unk_140097720 + 24 * (unsigned int)v1355;
      if ( !GetModuleHandleExW(0, v526, (HMODULE *)v529) )
        goto LABEL_744;
      v522 = 0;
      if ( **(_WORD **)v529 == 23117
        && (v530 = *(int *)(*(_QWORD *)v529 + 60LL), (unsigned int)v530 < 0x10000000)
        && (v531 = *(_QWORD *)v529 + v530, v531 >= *(_QWORD *)v529)
        && *(_DWORD *)v531 == 17744 )
      {
        if ( ((*(_WORD *)(v531 + 24) - 267) & 0xFEFF) != 0 )
        {
          v522 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v529 + 12) = *(_QWORD *)(v531 + 136);
          *((_DWORD *)v529 + 2) = *(_DWORD *)(v531 + 80);
        }
      }
      else
      {
        v522 = -1073741701;
      }
      v532 = *(_DWORD *)(v528 + 1);
      v533 = 0;
      v525 = v528 + 3;
      LODWORD(v1323) = v532;
      if ( v532 )
      {
        do
        {
          v1533 = 0LL;
          v534 = (char *)v525;
          v535 = -1LL;
          do
            ++v535;
          while ( *((_BYTE *)v525 + v535) );
          v525 = (LPCWSTR)((char *)v525 + v535 + 1);
          if ( v522 < 0 )
          {
            v536 = v1312;
          }
          else
          {
            v522 = sub_14002D340(v534, 0, (__int64)v529, (const char **)&v1533);
            if ( v522 < 0 )
              goto LABEL_745;
            v536 = v1312;
            off_140092000[v1312] = v1533;
          }
          ++v533;
          v1312 = v536 + 1;
        }
        while ( v533 < (unsigned int)v1323 );
      }
      LODWORD(v1355) = v1355 + 1;
    }
  }
  else
  {
LABEL_744:
    v522 = -1073741702;
  }
LABEL_745:
  if ( v1443 )
  {
    v537 = GetProcessHeap();
    HeapFree(v537, 0, (LPVOID)v1443);
  }
  if ( v522 >= 0 )
  {
    v481 = dword_1400969C0;
    goto LABEL_754;
  }
  v538 = (HMODULE *)&unk_140097720;
  v539 = 4LL;
  do
  {
    if ( *v538 )
      FreeLibrary(*v538);
    v538 += 3;
    --v539;
  }
  while ( v539 );
  memset_0(&unk_140097720, 0, 0x60uLL);
  memcpy_0(off_140092000, off_140075670, 0x170uLL);
LABEL_755:
  v1322 = 0;
  _InterlockedExchange(&dword_1400977A8, 0);
  v1339 = 0;
  v1707 = 0;
  v1554 = 0LL;
  v1555 = 0LL;
  v1556 = 0LL;
  v1531 = 0LL;
  v1532 = 0LL;
  v1510 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v540 = dword_1400969C0;
  if ( dword_1400969C0 )
    goto LABEL_802;
  v1313 = 0;
  LODWORD(v1355) = 0;
  v1444 = 0LL;
  v1534 = 0LL;
  v541 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
  v1336 = (SIZE_T)v541;
  if ( !v541 )
    goto LABEL_792;
  v542 = v541 + 7;
  v543 = 103LL;
  v544 = 0;
  v1346 = 0;
  v545 = 0;
  v1348 = 0;
  v546 = 0;
  v547 = (unsigned __int8 *)&unk_14007ACB2;
  v548 = -1;
  do
  {
    v549 = *(v547 - 1) | (*(v547 - 2) << 8);
    v550 = v547[2] << 8;
    v551 = *v547;
    v547 += 8;
    v552 = *(v547 - 7) | ((v551 | (v549 << 8)) << 8);
    v553 = v552 ^ v545;
    v554 = *(v547 - 3) | ((*(v547 - 4) | ((*(v547 - 5) | v550) << 8)) << 8);
    v555 = v553 ^ v554 ^ v544 ^ 0xAC987321;
    v556 = (__ROL4__(v555, 10) + 4991 * __ROL4__(v555 + 1419157410, 5)) ^ v553;
    v557 = (43881 * __ROR4__(v556 + 133239679, 9) - __ROL4__(v556, 2)) ^ v555;
    v558 = (24670 * (v557 - 4991) - (v557 >> 13)) ^ v556;
    v559 = (2033 * __ROL4__(v558 ^ 0xAB69, 6) - __ROL4__(v558, 2)) ^ v557;
    v560 = (133239679 - (v559 ^ 0xAB69605E)) ^ v558;
    v561 = (43881 * (v560 ^ 0x137F)) ^ __ROR4__(v560, 6) ^ v559;
    v562 = (__ROL4__(v561, 2) + 24670 * __ROR4__(v561 + 133239679, 15)) ^ v560;
    v563 = (2033 * __ROR4__(v562 + 1419157410, 14) - __ROL4__(v562, 8)) ^ v561;
    v564 = __ROR4__(v563, 10) ^ (4991 * __ROR4__(v563 ^ 0xAB69605E, 12)) ^ v562;
    v565 = (v564 >> 10) ^ (43881 * (v564 ^ 0x7F1)) ^ v563;
    v566 = (2033 * (__ROR4__(~v565, 5) + 24670)) ^ v564;
    v567 = v565 ^ (v566 - 2033) ^ 0xAB69605E;
    v568 = ((v567 >> 2) + 4991 * __ROL4__(v565 ^ (v566 - 2033) ^ 0xAB6967AF, 2)) ^ v566;
    v569 = (__ROL4__(v568, 7) + 43881 * __ROR4__(v568 - 133239679, 6)) ^ v567;
    v570 = (24670 * (v569 ^ 0x137F) + __ROR4__(v569, 9)) ^ v568;
    v571 = (__ROL4__(v570, 7) + 2033 * __ROL4__(v570 ^ 0xAB69, 5)) ^ v569;
    v572 = v570 ^ v571 ^ 0xAC987321;
    v573 = (4991 * (__ROR4__(v572, 3) - 43881)) ^ v571;
    v574 = (24670 * __ROR4__(v573 - 133239679, 1) - __ROR4__(v573, 6)) ^ v572;
    v575 = (__ROL4__(v574, 14) + 2033 * __ROL4__(v574 - 1419157410, 3)) ^ v573;
    v576 = (4991 * __ROL4__(v575 - 1419157410, 15) - __ROR4__(v575, 14)) ^ v574;
    v577 = (v576 >> 3) ^ (43881 * (v576 ^ 0x605E)) ^ v575;
    v1346 = v548 ^ v577;
    v548 = v554;
    v578 = v546 ^ __ROL4__(v577, 2) ^ (24670 * __ROL4__(v577 ^ 0x7F1137F, 4));
    v546 = v552;
    v1348 = v578 ^ v576;
    *(v542 - 4) = v578 ^ v576;
    v1348 = __ROR4__(v1348, 8);
    *v542 = v1346;
    v542 += 8;
    v1346 = __ROR4__(v1346, 8);
    *(v542 - 13) = v1348;
    v1348 = __ROR4__(v1348, 8);
    *(v542 - 9) = v1346;
    v1346 = __ROR4__(v1346, 8);
    *(v542 - 14) = v1348;
    v1348 = __ROR4__(v1348, 8);
    *(v542 - 10) = v1346;
    v1346 = __ROR4__(v1346, 8);
    *(v542 - 15) = v1348;
    *(v542 - 11) = v1346;
    v545 = __ROR4__(v1348, 8);
    v544 = __ROR4__(v1346, 8);
    v1348 = v545;
    v1346 = v544;
    --v543;
  }
  while ( v543 );
  v579 = 0;
  LODWORD(v1) = 0;
  v480 = v1324;
  v580 = 0LL;
  v75 = v1283;
  v581 = 0;
  v582 = (void *)v1336;
  do
  {
    v579 ^= *(_BYTE *)(v580 + v1336);
    ++v580;
  }
  while ( v580 < 0x338 );
  if ( v579 == 64LL )
  {
    v1444 = (LPCWSTR)v1336;
    v583 = 0;
    v582 = 0LL;
    v1534 = 824LL;
  }
  else
  {
    v583 = -1073425151;
  }
  if ( v582 )
    MemoryFree(v582);
  if ( v583 >= 0 )
  {
    v584 = v1444;
    HIBYTE(v1444[v1534 / 2 - 1]) = 0;
    memset_0(&unk_140097720, 0, 0x60uLL);
    while ( *(_BYTE *)v584 )
    {
      v585 = v584;
      v586 = -1LL;
      do
        ++v586;
      while ( v584[v586] );
      v587 = &v584[v586];
      v588 = (char *)&unk_140097720 + 24 * (unsigned int)v1355;
      if ( !GetModuleHandleExW(0, v585, (HMODULE *)v588) )
        goto LABEL_792;
      v581 = 0;
      if ( **(_WORD **)v588 == 23117
        && (v589 = *(int *)(*(_QWORD *)v588 + 60LL), (unsigned int)v589 < 0x10000000)
        && (v590 = *(_QWORD *)v588 + v589, v590 >= *(_QWORD *)v588)
        && *(_DWORD *)v590 == 17744 )
      {
        if ( ((*(_WORD *)(v590 + 24) - 267) & 0xFEFF) != 0 )
        {
          v581 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v588 + 12) = *(_QWORD *)(v590 + 136);
          *((_DWORD *)v588 + 2) = *(_DWORD *)(v590 + 80);
        }
      }
      else
      {
        v581 = -1073741701;
      }
      v591 = *(_DWORD *)(v587 + 1);
      v592 = 0;
      v584 = v587 + 3;
      LODWORD(v1323) = v591;
      if ( v591 )
      {
        do
        {
          v1535 = 0LL;
          v593 = (char *)v584;
          v594 = -1LL;
          do
            ++v594;
          while ( *((_BYTE *)v584 + v594) );
          v584 = (LPCWSTR)((char *)v584 + v594 + 1);
          if ( v581 < 0 )
          {
            v595 = v1313;
          }
          else
          {
            v581 = sub_14002D340(v593, 0, (__int64)v588, (const char **)&v1535);
            if ( v581 < 0 )
              goto LABEL_793;
            v595 = v1313;
            off_140092000[v1313] = v1535;
          }
          ++v592;
          v1313 = v595 + 1;
        }
        while ( v592 < (unsigned int)v1323 );
      }
      LODWORD(v1355) = v1355 + 1;
    }
  }
  else
  {
LABEL_792:
    v581 = -1073741702;
  }
LABEL_793:
  if ( v1444 )
  {
    v596 = GetProcessHeap();
    HeapFree(v596, 0, (LPVOID)v1444);
  }
  if ( v581 >= 0 )
  {
    v540 = dword_1400969C0;
LABEL_802:
    dword_1400969C0 = v540 + 1;
    goto LABEL_803;
  }
  v597 = (HMODULE *)&unk_140097720;
  v598 = 4LL;
  do
  {
    if ( *v597 )
      FreeLibrary(*v597);
    v597 += 3;
    --v598;
  }
  while ( v598 );
  memset_0(&unk_140097720, 0, 0x60uLL);
  memcpy_0(off_140092000, off_140075670, 0x170uLL);
LABEL_803:
  _InterlockedExchange(&dword_1400977A8, 0);
  memset_0(&v1624, 0, 0x70uLL);
  v1402 = 0LL;
  v599 = v480 & 0xF;
  v1325 = v599;
  v1706 = (v480 >> 4) & 0xF;
  LOWORD(v1707) = (v480 >> 8) & 0xF;
  HIWORD(v1707) = (v480 >> 12) & 0xF;
  v1327 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920F8[0])(0LL, 0LL, 1027LL);
  v1376 = 0xFFFFFF;
  if ( v1327 )
  {
    v1446 = 0LL;
    v602 = 0LL;
    v1536 = 0LL;
    v1537 = 0LL;
    v1445 = 0LL;
    v601 = 0;
    v1509 = 0LL;
    v1426 = 0LL;
    v1404 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400920A0[0])(
            8LL,
            &v1384,
            0LL,
            &v1404) )
      goto LABEL_809;
    v604 = WlSecureDesktop_midl_user_allocate(2LL * v1404);
    SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1509, (__int64)v604);
    v605 = v1509;
    if ( !v1509
      || (v606 = WlSecureDesktop_midl_user_allocate(4LL * (v1384 + 1)),
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1426, (__int64)v606),
          (v607 = v1426) == 0LL) )
    {
      v601 = -2147024882;
      goto LABEL_823;
    }
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_1400920A0[0])(
           8LL,
           &v1384,
           v605,
           &v1404) )
    {
      v608 = v607;
      v609 = 0;
      if ( v1384 )
      {
        do
        {
          *v608 = ((__int64 (__fastcall *)(char *, _QWORD))off_1400920B0[0])(v605, 0LL);
          v610 = -1LL;
          do
            ++v610;
          while ( *(_WORD *)&v605[2 * v610] );
          ++v608;
          v605 += 2 * v610 + 2;
          ++v609;
        }
        while ( v609 < v1384 );
        v607 = v1426;
        v75 = v1283;
      }
      *v608 = 1033;
      v602 = v607;
      v1426 = 0LL;
      LODWORD(v1324) = v1384 + 1;
      v1537 = v607;
    }
    else
    {
LABEL_809:
      v603 = GetLastError();
      v601 = v603;
      if ( v603 > 0 )
        v601 = (unsigned __int16)v603 | 0x80070000;
      if ( v601 >= 0 )
        v601 = -2147467259;
    }
LABEL_823:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1426);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1509);
    if ( v601 < 0 )
    {
      v621 = v1554;
      v625 = v1556;
      v1302 = v1555;
      v1285 = v1554;
    }
    else
    {
      v611 = 0;
      v612 = 0;
      LODWORD(v1340) = 0;
      if ( (_DWORD)v1324 )
      {
        v613 = 0LL;
        while ( 2 )
        {
          v614 = 0;
          v615 = dword_140083970;
          do
          {
            if ( v602[v613] == *v615 )
            {
              v611 = v614;
              LODWORD(v1340) = v614;
              goto LABEL_832;
            }
            ++v614;
            ++v615;
          }
          while ( v614 < 0x26 );
          ++v612;
          ++v613;
          if ( v612 < (unsigned int)v1324 )
            continue;
          break;
        }
      }
LABEL_832:
      v616 = v611;
      v1314 = 0;
      if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400920A8[0])(dword_140083970[v611], v1708, 85LL)
        && ((int (__fastcall *)(_BYTE *, __int64, char *))off_140092090[0])(v1708, 88LL, v1696) > 0 )
      {
        v1314 = (v1697 >> 27) & 1;
      }
      v617 = L"Segoe UI Light";
      v618 = 19LL;
      v619 = (const wchar_t **)v1705;
      do
      {
        *v619 = v617;
        v620 = -1LL;
        do
          ++v620;
        while ( v617[v620] );
        ++v619;
        v617 += v620 + 1;
        --v618;
      }
      while ( v618 );
      v621 = (unsigned __int16 *)v1705[byte_14007E430[3 * v616]];
      v622 = byte_14007E430[3 * v616 + 1];
      v1285 = v621;
      v1554 = v621;
      v623 = (unsigned __int16 *)v1705[v622];
      v624 = byte_14007E430[3 * v616 + 2];
      v1302 = v623;
      v1555 = v623;
      v625 = (size_t *)v1705[v624];
      v1290 = v625;
      v1556 = v625;
      v626 = (char *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
      v1336 = (SIZE_T)v626;
      if ( !v626 )
      {
        v601 = -2147024882;
        goto LABEL_891;
      }
      v627 = 0;
      v1349 = 0;
      dwBytes_4 = 0;
      v628 = v626 + 7;
      v629 = -1;
      v630 = (unsigned __int8 *)&unk_140081CD2;
      v631 = 0;
      v632 = 914LL;
      do
      {
        v633 = *(v630 - 1) | (*(v630 - 2) << 8);
        v634 = v630[2] << 8;
        v635 = *v630;
        v630 += 8;
        v636 = *(v630 - 7) | ((v635 | (v633 << 8)) << 8);
        v637 = v636 ^ v631;
        v638 = *(v630 - 3) | ((*(v630 - 4) | ((*(v630 - 5) | v634) << 8)) << 8);
        v639 = v637 ^ v638 ^ v627 ^ 0xAC987321;
        v640 = (__ROL4__(v639, 10) + 4991 * __ROL4__(v639 + 1419157410, 5)) ^ v637;
        v641 = (43881 * __ROR4__(v640 + 133239679, 9) - __ROL4__(v640, 2)) ^ v639;
        v642 = (24670 * (v641 - 4991) - (v641 >> 13)) ^ v640;
        v643 = (2033 * __ROL4__(v642 ^ 0xAB69, 6) - __ROL4__(v642, 2)) ^ v641;
        v644 = (133239679 - (v643 ^ 0xAB69605E)) ^ v642;
        v645 = (43881 * (v644 ^ 0x137F)) ^ __ROR4__(v644, 6) ^ v643;
        v646 = (__ROL4__(v645, 2) + 24670 * __ROR4__(v645 + 133239679, 15)) ^ v644;
        v647 = (2033 * __ROR4__(v646 + 1419157410, 14) - __ROL4__(v646, 8)) ^ v645;
        v648 = __ROR4__(v647, 10) ^ (4991 * __ROR4__(v647 ^ 0xAB69605E, 12)) ^ v646;
        v649 = (v648 >> 10) ^ (43881 * (v648 ^ 0x7F1)) ^ v647;
        v650 = (2033 * (__ROR4__(~v649, 5) + 24670)) ^ v648;
        v651 = v649 ^ (v650 - 2033) ^ 0xAB69605E;
        v652 = ((v651 >> 2) + 4991 * __ROL4__(v649 ^ (v650 - 2033) ^ 0xAB6967AF, 2)) ^ v650;
        v653 = (__ROL4__(v652, 7) + 43881 * __ROR4__(v652 - 133239679, 6)) ^ v651;
        v654 = (24670 * (v653 ^ 0x137F) + __ROR4__(v653, 9)) ^ v652;
        v655 = (__ROL4__(v654, 7) + 2033 * __ROL4__(v654 ^ 0xAB69, 5)) ^ v653;
        v656 = v654 ^ v655 ^ 0xAC987321;
        v657 = (4991 * (__ROR4__(v656, 3) - 43881)) ^ v655;
        v658 = (24670 * __ROR4__(v657 - 133239679, 1) - __ROR4__(v657, 6)) ^ v656;
        v659 = (__ROL4__(v658, 14) + 2033 * __ROL4__(v658 - 1419157410, 3)) ^ v657;
        v660 = (4991 * __ROL4__(v659 - 1419157410, 15) - __ROR4__(v659, 14)) ^ v658;
        v661 = (v660 >> 3) ^ (43881 * (v660 ^ 0x605E)) ^ v659;
        dwBytes_4 = v629 ^ v661;
        v629 = v638;
        v662 = v1 ^ __ROL4__(v661, 2) ^ (24670 * __ROL4__(v661 ^ 0x7F1137F, 4));
        LODWORD(v1) = v636;
        v1349 = v662 ^ v660;
        *(v628 - 4) = v662 ^ v660;
        v1349 = __ROR4__(v1349, 8);
        *v628 = dwBytes_4;
        v628 += 8;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v628 - 13) = v1349;
        v1349 = __ROR4__(v1349, 8);
        *(v628 - 9) = dwBytes_4;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v628 - 14) = v1349;
        v1349 = __ROR4__(v1349, 8);
        *(v628 - 10) = dwBytes_4;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v628 - 15) = v1349;
        *(v628 - 11) = dwBytes_4;
        v631 = __ROR4__(v1349, 8);
        v627 = __ROR4__(dwBytes_4, 8);
        v1349 = v631;
        dwBytes_4 = v627;
        --v632;
      }
      while ( v632 );
      v75 = v1283;
      LOBYTE(v1) = 0;
      v601 = 0;
      v663 = 0LL;
      v664 = (void *)v1336;
      v665 = 0LL;
      do
      {
        v666 = _mm_loadu_si128((const __m128i *)(v663 + v1336));
        v663 += 16LL;
        v667 = _mm_xor_si128(v666, v665);
        v665 = v667;
      }
      while ( v663 < 0x1C90 );
      v668 = _mm_xor_si128(v667, _mm_srli_si128(v667, 8));
      v669 = _mm_xor_si128(v668, _mm_srli_si128(v668, 4));
      v670 = _mm_xor_si128(v669, _mm_srli_si128(v669, 2));
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v670, _mm_srli_si128(v670, 1))) == 127LL )
      {
        v1446 = (_BYTE *)v1336;
        v664 = 0LL;
        v1536 = 7312LL;
      }
      else
      {
        v601 = -1073425151;
      }
      if ( v664 )
        MemoryFree(v664);
      if ( v601 < 0 )
        goto LABEL_861;
      v671 = v1446;
      v672 = v1704;
      v673 = v1340;
      v674 = 6LL;
      do
      {
        for ( ii = 0; ii < 0x26; ++ii )
        {
          if ( v673 == ii )
            *v672 = v671;
          v676 = -1LL;
          do
            ++v676;
          while ( v671[v676] );
          v671 += v676 + 1;
        }
        ++v672;
        --v674;
      }
      while ( v674 );
      v677 = WlSecureDesktop_midl_user_allocate(0x18uLL);
      SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1445, (__int64)v677);
      v678 = v1445;
      if ( !v1445 )
      {
        v601 = -2147024882;
LABEL_861:
        v625 = v1290;
        v621 = v1285;
        goto LABEL_891;
      }
      LODWORD(v1324) = 0;
      *v1445 = 0LL;
      v679 = &v1706;
      v678[1] = 0LL;
      v680 = 0;
      v678[2] = 0LL;
      v681 = v678;
      v1323 = v678;
      while ( 2 )
      {
        v682 = &unk_140083A08;
        v683 = 0LL;
        while ( *v679 != *v682 )
        {
          v683 = (unsigned int)(v683 + 1);
          ++v682;
          if ( (unsigned int)v683 >= 6 )
            goto LABEL_875;
        }
        v684 = v1704[v683];
        v685 = -1LL;
        do
          ++v685;
        while ( *(_BYTE *)(v684 + v685) );
        v686 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400920C0[0])(
                 65001LL,
                 0LL,
                 v684,
                 (unsigned int)(v685 + 1),
                 0LL,
                 0);
        v687 = v686;
        if ( !v686 )
          goto LABEL_878;
        v688 = WlSecureDesktop_midl_user_allocate(2LL * v686);
        *v1323 = v688;
        if ( !v688 )
        {
          v601 = -2147024882;
          goto LABEL_882;
        }
        v689 = -1LL;
        do
          ++v689;
        while ( *(_BYTE *)(v684 + v689) );
        if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_1400920C0[0])(
                65001LL,
                0LL,
                v684,
                (unsigned int)(v689 + 1),
                v688,
                v687) )
        {
LABEL_878:
          v691 = GetLastError();
          v601 = v691;
          if ( v691 > 0 )
            v601 = (unsigned __int16)v691 | 0x80070000;
          if ( v601 >= 0 )
            v601 = -2147467259;
          goto LABEL_882;
        }
        v681 = v1323;
        v680 = v1324;
LABEL_875:
        ++v680;
        ++v681;
        ++v679;
        LODWORD(v1324) = v680;
        v1323 = v681;
        if ( v680 < 3 )
          continue;
        break;
      }
      v690 = (void **)v678;
      v678 = 0LL;
      v1510 = v690;
      v1624 = v1314;
      v1445 = 0LL;
LABEL_882:
      if ( v678 )
      {
        v692 = 3LL;
        do
        {
          v693 = (_WORD *)*v678;
          if ( *v678 )
          {
            v694 = -1LL;
            do
              ++v694;
            while ( v693[v694] );
            memset(v693, 0, 2 * v694 + 2);
            MemoryFree((void *)*v678);
          }
          ++v678;
          --v692;
        }
        while ( v692 );
      }
      v625 = v1290;
      v621 = v1285;
    }
LABEL_891:
    if ( v1446 )
      memset(v1446, 0, v1536);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1445);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1446);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1537);
    if ( v601 < 0 )
      goto LABEL_918;
    v695 = 0;
    v601 = 0;
    v1626 = *v1510;
    v1627 = v1510[1];
    v1628 = v1510[2];
    v1558 = 0LL;
    v1559 = 0;
    v1557 = 16;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_140092168)(66LL, 0LL, &v1557, 0LL) )
    {
      v695 = v1558 & 1;
    }
    else
    {
      v696 = GetLastError();
      v601 = v696;
      if ( v696 > 0 )
        v601 = (unsigned __int16)v696 | 0x80070000;
      if ( v601 >= 0 )
        v601 = -2147467259;
    }
    v1625 = v695;
    if ( v601 < 0 )
      goto LABEL_918;
    v697 = v1325;
    v1326 = 42;
    if ( v1325 == 1 )
    {
      v1322 = 42;
    }
    else
    {
      if ( v1325 != 2 )
      {
        if ( v1325 == 3 )
        {
          v1322 = 225;
          v1339 = 225;
        }
        goto LABEL_908;
      }
      v1322 = 15;
    }
    v1339 = 11;
LABEL_908:
    v698 = 96;
    memset_0(v1698, 0, 0xDCuLL);
    v1699 = 220;
    if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400920E0[0])(0LL, 0xFFFFFFFFLL, v1698) )
    {
      v698 = v1700;
      v1531 = 0LL;
      v1532 = v1701;
      if ( v1700 < 0x60u )
        v698 = 96;
    }
    v699 = v625;
    if ( v697 == 1 )
      v699 = (size_t *)v621;
    memset_0(v1687, 0, 0x5CuLL);
    v601 = 0;
    v700 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920F8[0])(0LL, 0LL, 1027LL);
    if ( !v700 )
      goto LABEL_914;
    v713 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(v1322, v698, 72LL);
    v1687[4] = 400;
    v1688 = 5;
    v1687[0] = -v713;
    StringCchCopyW(v1689, 0x20uLL, v699);
    v714 = ((__int64 (__fastcall *)(_DWORD *))off_140092020[0])(v1687);
    if ( v714 )
    {
      v1629 = v714;
    }
    else
    {
      v715 = GetLastError();
      v601 = v715;
      if ( v715 > 0 )
        v601 = (unsigned __int16)v715 | 0x80070000;
      if ( v601 >= 0 )
        v601 = -2147467259;
    }
    ((void (__fastcall *)(_QWORD, __int64))off_140092160[0])(0LL, v700);
    if ( v601 < 0 )
      goto LABEL_918;
    if ( v1325 == 1 )
      v625 = (size_t *)v1285;
    memset_0(v1690, 0, 0x5CuLL);
    v601 = 0;
    v716 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920F8[0])(0LL, 0LL, 1027LL);
    if ( !v716 )
    {
LABEL_914:
      v701 = GetLastError();
      v601 = v701;
      if ( v701 > 0 )
        v601 = (unsigned __int16)v701 | 0x80070000;
      if ( v601 >= 0 )
        v601 = -2147467259;
      goto LABEL_918;
    }
    v717 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(v1339, v698, 72LL);
    v1690[4] = 400;
    v1691 = 5;
    v1690[0] = -v717;
    StringCchCopyW(v1692, 0x20uLL, v625);
    v718 = ((__int64 (__fastcall *)(_DWORD *))off_140092020[0])(v1690);
    if ( v718 )
    {
      v1630 = (void *)v718;
    }
    else
    {
      v719 = GetLastError();
      v601 = v719;
      if ( v719 > 0 )
        v601 = (unsigned __int16)v719 | 0x80070000;
      if ( v601 >= 0 )
        v601 = -2147467259;
    }
    ((void (__fastcall *)(_QWORD, __int64))off_140092160[0])(0LL, v716);
    if ( v601 < 0 )
      goto LABEL_918;
    v720 = 0;
    v721 = 0;
    if ( v1325 != 1 )
    {
      if ( v1325 == 2 )
      {
        v721 = 0;
        v720 = (int)v1532 / 4;
LABEL_967:
        v1403 = __PAIR64__(v721, v720);
        if ( v1325 == 1 )
        {
          v722 = 150;
          v1322 = 32;
        }
        else
        {
          if ( v1325 <= 1 || v1325 > 3 )
          {
            v723 = v1371;
            v1322 = v1371;
            v1326 = v1371;
            v722 = v1371;
            goto LABEL_975;
          }
          v722 = 0;
          v1326 = 0;
          v1322 = 0;
        }
        v723 = 0;
LABEL_975:
        v1316 = v722;
        arg2_low = v720 - v722 - v723;
        v601 = 0;
        v725 = v1626;
        LODWORD(v1633.arg2) = arg2_low;
        LODWORD(v1633.name) = arg2_low;
        v726 = ((__int64 (__fastcall *)(LPVOID, SIZE_T))off_140092078[0])(v1327, v1629);
        v727 = v725;
        v728 = v1327;
        v1336 = v726;
        if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, struct _exception *, int, _QWORD))off_1400920D8[0])(
                v1327,
                v727,
                0xFFFFFFFFLL,
                &v1633,
                3152,
                0LL) )
          v601 = -2147467259;
        if ( v1336 )
          ((void (__fastcall *)(LPVOID, SIZE_T))off_140092078[0])(v728, v1336);
        if ( v601 >= 0 )
        {
          v601 = 0;
          v729 = v1627;
          v730 = ((__int64 (__fastcall *)(LPVOID, void *))off_140092078[0])(v1327, v1630);
          v731 = v729;
          v732 = v1327;
          v1336 = v730;
          if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_1400920D8[0])(
                  v1327,
                  v731,
                  0xFFFFFFFFLL,
                  &v1633.arg1,
                  3152,
                  0LL) )
            v601 = -2147467259;
          if ( v1336 )
            ((void (__fastcall *)(LPVOID, SIZE_T))off_140092078[0])(v732, v1336);
          if ( v601 >= 0 )
          {
            if ( v1325 - 2 <= 1 )
            {
              arg2_low = LODWORD(v1633.arg2);
              if ( SLODWORD(v1633.name) > SLODWORD(v1633.arg2) )
                arg2_low = (unsigned int)v1633.name;
            }
            if ( v1624 )
            {
              off_140092150(&v1633);
              v733 = arg2_low + v723 - LODWORD(v1633.arg2);
            }
            else
            {
              off_140092150(&v1633);
              v733 = v1316;
            }
            ((void (__fastcall *)(double *, __int64, _QWORD))off_140092150)(
              &v1633.arg1,
              v733,
              v1322 + HIDWORD(v1633.name));
            v599 = v1325;
            if ( v1325 - 2 <= 1 )
            {
              v1403 = __PAIR64__(HIDWORD(v1633.arg2), arg2_low);
              v1632 = -5723992;
            }
            else if ( v1325 == 1 )
            {
              v1632 = 0xFFFFFF;
              memset_0(v1693, 0, 0x5CuLL);
              v601 = 0;
              v734 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920F8[0])(0LL, 0LL, 1027LL);
              if ( !v734 )
              {
                v735 = GetLastError();
                v601 = v735;
                if ( v735 > 0 )
                  v601 = (unsigned __int16)v735 | 0x80070000;
                if ( v601 >= 0 )
                  v601 = -2147467259;
                goto LABEL_919;
              }
              v736 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400920B8[0])(11LL, v698);
              v1693[4] = 400;
              v1693[0] = -v736;
              v1694 = 5;
              StringCchCopyW(v1695, 0x20uLL, (size_t *)v1302);
              v737 = ((__int64 (__fastcall *)(_DWORD *))off_140092020[0])(v1693);
              if ( v737 )
              {
                v1631 = v737;
              }
              else
              {
                v738 = GetLastError();
                v601 = v738;
                if ( v738 > 0 )
                  v601 = (unsigned __int16)v738 | 0x80070000;
                if ( v601 >= 0 )
                  v601 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, __int64))off_140092160[0])(0LL, v734);
              if ( v601 < 0 )
                goto LABEL_919;
              v601 = 0;
              v739 = v1628;
              v1634 = arg2_low;
              v740 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092078[0])(v1327, v1631);
              v741 = v739;
              v742 = v1327;
              v743 = v740;
              if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_1400920D8[0])(
                      v1327,
                      v741,
                      0xFFFFFFFFLL,
                      &v1633.retval,
                      1120,
                      0LL) )
                v601 = -2147467259;
              if ( v743 )
                ((void (__fastcall *)(LPVOID, __int64))off_140092078[0])(v742, v743);
              if ( v601 < 0 )
                goto LABEL_919;
              v744 = v1634 + 24;
              if ( (int)(v1634 + 24) < 90 )
                v744 = 90;
              v1634 = v744;
              v1635 = 32;
              LODWORD(v1633.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(
                                        LODWORD(v1633.retval),
                                        v698,
                                        96LL);
              HIDWORD(v1633.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(
                                        HIDWORD(v1633.retval),
                                        v698,
                                        96LL);
              v1634 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(v1634, v698, 96LL);
              v1635 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400920B8[0])(v1635, v698, 96LL);
              off_140092150((struct _exception *)&v1633.retval);
            }
            v745 = v1624;
            v746 = HIDWORD(v1403);
            v747 = v1403;
            switch ( v599 )
            {
              case 1:
                v1402 = 0LL;
                goto LABEL_1026;
              case 2:
                memset_0(v1676, 0, 0x28uLL);
                v751 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140092148[0])(0LL, 1LL);
                v1676[0] = 40;
                if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_140092108[0])(v751, v1676) )
                {
LABEL_1026:
                  v601 = 0;
                  goto LABEL_919;
                }
                ((void (__fastcall *)(_QWORD, int *))off_140092140[0])(0LL, &v1677);
                ((void (__fastcall *)(_QWORD, _DWORD *))off_140092140[0])(0LL, v1678);
                if ( v745 )
                  v749 = v1677 + 5 * v1678[0] / 100;
                else
                  v749 = 95 * (v1678[0] - v747) / 100;
                v750 = 95 * (v1678[1] - v746);
                break;
              case 3:
                memset_0(v1684, 0, 0x28uLL);
                v748 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140092148[0])(0LL, 1LL);
                v1684[0] = 40;
                if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_140092108[0])(v748, v1684) )
                  goto LABEL_1026;
                ((void (__fastcall *)(_QWORD, char *))off_140092140[0])(0LL, v1685);
                ((void (__fastcall *)(_QWORD, _DWORD *))off_140092140[0])(0LL, v1686);
                v749 = 50 * (v1686[0] - v747) / 100;
                v750 = 50 * (v1686[1] - v746);
                break;
              default:
                goto LABEL_1026;
            }
            LODWORD(v1402) = v749;
            HIDWORD(v1402) = v750 / 100;
            goto LABEL_1026;
          }
        }
LABEL_918:
        v599 = v1325;
LABEL_919:
        ((void (__fastcall *)(_QWORD, LPVOID))off_140092160[0])(0LL, v1327);
        goto LABEL_920;
      }
      if ( v1325 != 3 )
        goto LABEL_967;
    }
    v720 = v1532;
    v721 = HIDWORD(v1532);
    goto LABEL_967;
  }
  v600 = GetLastError();
  v601 = v600;
  if ( v600 > 0 )
    v601 = (unsigned __int16)v600 | 0x80070000;
  if ( v601 >= 0 )
    v601 = -2147467259;
LABEL_920:
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v702 = dword_1400969C0;
  if ( dword_1400969C0 > 0 )
  {
    --dword_1400969C0;
    if ( v702 == 1 )
    {
      v703 = (HMODULE *)&unk_140097720;
      v704 = 4LL;
      do
      {
        if ( *v703 )
          FreeLibrary(*v703);
        v703 += 3;
        --v704;
      }
      while ( v704 );
      memset_0(&unk_140097720, 0, 0x60uLL);
      memcpy_0(off_140092000, off_140075670, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400977A8, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1510);
  if ( v601 < 0 )
    goto LABEL_1206;
  v705 = v1402;
  v1538 = v1402;
  memset_0(v1636, 0, 0x68uLL);
  v706 = v1372;
  v707 = 1;
  v708 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092050[0])(v1372, 7LL);
  if ( !v708
    || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v708, 104LL, v1636)
    || v1639 != 32
    || !v1640
    || v1637 <= 0
    || v1638 <= 0 )
  {
    v707 = 0;
  }
  v1422 = v707;
  if ( v707 || v599 == 1 )
  {
    ((void (__fastcall *)(struct _exception *, _QWORD, _QWORD))off_140092150)(&v1633, v705, HIDWORD(v1538));
    ((void (__fastcall *)(double *, _QWORD, _QWORD))off_140092150)(&v1633.arg1, v705, HIDWORD(v1538));
    if ( v599 == 1 )
      v1366 = (void *)((__int64 (__fastcall *)(_QWORD))off_140092028[0])(v1625 == 0 ? 0xB26720 : 0);
  }
  v1286 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092080[0])(v706, 1LL);
  v709 = 2064;
  if ( v1624 )
    v709 = 133138;
  LODWORD(v1380) = v709;
  if ( !v1422 )
  {
    if ( v1625 || (v816 = -64, v599 == 1) )
      v816 = -1;
    LOWORD(v1355) = 0;
    BYTE2(v1355) = v816;
    v1441 = 0uLL;
    v1438 = 0uLL;
    BYTE3(v1355) = 1;
    v1365 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_140092010[0])(v706);
    if ( !v1365 )
      goto LABEL_1106;
    if ( v599 == 1 )
    {
      v817 = LODWORD(v1633.name) - v1633.type;
      v818 = LODWORD(v1633.arg2) - LODWORD(v1633.arg1);
      if ( LODWORD(v1633.arg2) - LODWORD(v1633.arg1) > LODWORD(v1633.name) - v1633.type )
        v817 = LODWORD(v1633.arg2) - LODWORD(v1633.arg1);
      v1318 = v817;
      v1322 = HIDWORD(v1633.arg2) - *(&v1633.type + 1);
      if ( v1624 )
      {
        type = v817 + v1633.type - LODWORD(v1633.name);
        arg1_low = v817 + LODWORD(v1633.arg1) - LODWORD(v1633.arg2);
        LODWORD(v1441) = type;
        LODWORD(v1438) = arg1_low;
      }
      else
      {
        type = v1441;
        arg1_low = v1438;
      }
      v821 = arg1_low + v818;
      v1339 = type + LODWORD(v1633.name) - v1633.type;
      arg1_high = HIDWORD(v1633.arg1) - *(&v1633.type + 1);
      LODWORD(v1340) = HIDWORD(v1633.name) - *(&v1633.type + 1);
      HIDWORD(v1441) = HIDWORD(v1633.name) - *(&v1633.type + 1);
      name = v1339;
      LODWORD(v1324) = HIDWORD(v1633.arg2) - *(&v1633.type + 1);
      HIDWORD(v1438) = HIDWORD(v1633.arg2) - *(&v1633.type + 1);
      v824 = v817;
      DWORD2(v1441) = v1339;
      DWORD2(v1438) = arg1_low + v818;
      DWORD1(v1438) = HIDWORD(v1633.arg1) - *(&v1633.type + 1);
    }
    else
    {
      v824 = v1403;
      v1322 = HIDWORD(v1403);
      v1441 = *(_OWORD *)&v1633.type;
      name = (unsigned int)v1633.name;
      type = v1633.type;
      v1438 = *(_OWORD *)&v1633.arg1;
      arg1_high = HIDWORD(v1633.arg1);
      arg1_low = LODWORD(v1633.arg1);
      LODWORD(v1340) = HIDWORD(v1633.name);
      LODWORD(v1324) = HIDWORD(v1633.arg2);
      v821 = LODWORD(v1633.arg2);
      v1318 = v1403;
    }
    LODWORD(v1323) = arg1_high;
    LODWORD(v1419) = v821;
    v1576 = 0LL;
    memset_0(v1683, 0, 0x2CuLL);
    v1683[2] = -v1322;
    v1683[0] = 40;
    v1683[1] = v824;
    v1683[3] = 2097153;
    v825 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140092018[0])(
             v1365,
             v1683,
             0LL,
             &v1576,
             0LL,
             0);
    v1361 = v825;
    if ( !v825 )
    {
      GetLastError();
LABEL_1202:
      if ( v1365 )
        ((void (__fastcall *)(LPVOID))off_140092030[0])(v1365);
      goto LABEL_1204;
    }
    ((void (__fastcall *)(LPVOID, SIZE_T))off_140092078[0])(v1365, v825);
    if ( v1325 == 1 && v1366 )
    {
      v1673 = 0LL;
      v1675 = v1322;
      v1674 = v824;
      ((void (__fastcall *)(LPVOID, __int64 *))off_1400920E8[0])(v1365, &v1673);
    }
    v826 = v1626;
    v1293 = v1625;
    v1416 = v1629;
    memset_0(v1649, 0, 0x68uLL);
    memset_0(v1661, 0, 0x68uLL);
    v1354 = 0LL;
    v1305 = 0;
    v1296 = 0;
    memset_0(v1679, 0, 0x2CuLL);
    v1667 = 0LL;
    v1668 = 0LL;
    if ( v826 )
    {
      v827 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092050[0])(v1365, 7LL);
      if ( v827 )
      {
        if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v827, 104LL, v1649) )
        {
          v1354 = v1652;
          v1305 = v1650;
          v1296 = v1651;
        }
        v1327 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_140092010[0])(v1365);
        if ( v1327 )
        {
          v1577 = 0LL;
          v1326 = 0;
          memset_0(v1679, 0, 0x2CuLL);
          v1679[1] = name - type;
          v1339 = name - type;
          v828 = DWORD1(v1441);
          v1679[2] = DWORD1(v1441) - v1340;
          v1679[0] = 40;
          v1679[3] = 2097153;
          v829 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140092018[0])(
                   v1327,
                   v1679,
                   0LL,
                   &v1577,
                   0LL,
                   0);
          v1336 = v829;
          if ( v829 )
          {
            v832 = ((__int64 (__fastcall *)(SIZE_T, __int64, _BYTE *))off_140092068[0])(v829, 104LL, v1661);
            v833 = 0LL;
            LODWORD(v1668) = v1339;
            if ( v832 )
              v833 = v1662;
            HIDWORD(v1668) = v1340 - v828;
            v1382 = v833;
            ((void (__fastcall *)(LPVOID, SIZE_T))off_140092078[0])(v1327, v1336);
            ((void (__fastcall *)(LPVOID, __int64))off_140092080[0])(v1327, 1LL);
            v1370 = (void *)((__int64 (__fastcall *)(LPVOID, __int64))off_140092078[0])(v1327, v1416);
            v834 = ((__int64 (__fastcall *)(_QWORD))off_140092070[0])(0LL);
            ((void (__fastcall *)(LPVOID, __int64 *, __int64))off_1400920E8[0])(v1327, &v1667, v834);
            v835 = v826;
            v836 = v1327;
            ((void (__fastcall *)(LPVOID, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400920D8[0])(
              v1327,
              v835,
              0xFFFFFFFFLL,
              &v1667,
              (_DWORD)v1380,
              0LL);
            if ( v1325 == 1 )
            {
              if ( v1293 )
                v1339 = ((__int64 (__fastcall *)(__int64))off_140092118[0])(8LL);
              else
                v1339 = 0xFFFFFF;
            }
            else
            {
              v1339 = -5723992;
            }
            v837 = 0;
            v838 = 0;
            if ( type < 0 )
            {
              v839 = type;
              type = 0;
              v837 = -v839;
            }
            if ( v828 < 0 )
            {
              v840 = v828;
              v828 = 0;
              v838 = -v840;
            }
            v841 = v1305;
            v842 = v1668 - v837;
            if ( (int)v1668 - v837 >= v1305 - type )
              v842 = v1305 - type;
            v843 = HIDWORD(v1668) - v838;
            if ( HIDWORD(v1668) - v838 >= v1296 - v828 )
              v843 = v1296 - v828;
            if ( v842 > 0 && v843 > 0 )
            {
              v1306 = 0;
              v1382 += 4 * (v837 + (__int64)((int)v1668 * v838));
              v844 = (char *)v1354 + 4 * type + 4 * (__int64)((int)v841 * v828);
              v1354 = v844;
              v845 = v1339;
              v846 = v1382;
              v1340 = 4 * v841;
              v1416 = 4LL * (int)v1668;
              do
              {
                v1297 = 0;
                v847 = 0;
                v848 = v844 + 2;
                v849 = v846 - (_QWORD)v844;
                do
                {
                  if ( (unsigned __int8)(((unsigned __int8)v848[v849]
                                        + (unsigned __int8)v848[v849 - 2]
                                        + 2 * (unsigned int)(unsigned __int8)v848[v849 - 1]) >> 2) != 0xFF )
                  {
                    v850 = (unsigned __int8)~(((unsigned __int8)v848[v849]
                                             + (unsigned __int8)v848[v849 - 2]
                                             + 2 * (unsigned int)(unsigned __int8)v848[v849 - 1]) >> 2);
                    v851 = BYTE1(v1339);
                    *v848 -= ~(((unsigned __int8)v848[v849]
                              + (unsigned __int8)v848[v849 - 2]
                              + 2 * (unsigned int)(unsigned __int8)v848[v849 - 1]) >> 2)
                           * (v845 - *v848);
                    v852 = (unsigned __int8)*(v848 - 1);
                    v853 = (unsigned __int64)(2155905153LL * v850 * (v851 - v852)) >> 32;
                    v854 = BYTE2(v1339);
                    *(v848 - 1) = v852 + (v853 >> 7 < 0) + (v853 >> 7);
                    v855 = (unsigned __int8)*(v848 - 2);
                    v856 = (unsigned __int64)(2155905153LL * v850 * (v854 - v855)) >> 32;
                    *(v848 - 2) = v855 + (v856 >> 7 < 0) + (v856 >> 7);
                    v847 = v1297;
                    v848[1] += v850 * (255 - (unsigned __int8)v848[1]) / 255;
                  }
                  ++v847;
                  v848 += 4;
                  v1297 = v847;
                }
                while ( v847 < v842 );
                v857 = v1306;
                v844 = (char *)v1354 + v1340;
                v846 += v1416;
                v1354 = (char *)v1354 + v1340;
                ++v1306;
              }
              while ( v857 + 1 < v843 );
              v75 = v1283;
              arg1_high = (int)v1323;
              v836 = v1327;
            }
            ((void (__fastcall *)(SIZE_T))off_140092038[0])(v1336);
            if ( v1370 )
              ((void (__fastcall *)(LPVOID, void *))off_140092078[0])(v836, v1370);
          }
          else
          {
            v830 = GetLastError();
            v1326 = v830;
            v831 = v830 < 0;
            if ( v830 > 0 )
            {
              v1326 = (unsigned __int16)v830 | 0x80070000;
              v831 = 1;
            }
            if ( !v831 )
              v1326 = -2147467259;
          }
          ((void (__fastcall *)(LPVOID))off_140092030[0])(v1327);
          if ( v1326 < 0 )
            goto LABEL_1200;
          v858 = v1627;
          v1294 = v1625;
          v1370 = v1630;
          memset_0(v1645, 0, 0x68uLL);
          memset_0(v1659, 0, 0x68uLL);
          v1336 = 0LL;
          LODWORD(v1323) = 0;
          v1298 = 0;
          memset_0(v1680, 0, 0x2CuLL);
          v1671 = 0LL;
          v1672 = 0LL;
          if ( !v858 )
            goto LABEL_1200;
          v859 = v1365;
          v860 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092050[0])(v1365, 7LL);
          if ( v860 )
          {
            if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v860, 104LL, v1645) )
            {
              v1336 = v1648;
              LODWORD(v1323) = v1646;
              v1298 = v1647;
            }
            v1416 = ((__int64 (__fastcall *)(LPVOID))off_140092010[0])(v859);
            v861 = v1416;
            if ( v1416 )
            {
              v1579 = 0LL;
              v862 = 0;
              memset_0(v1680, 0, 0x2CuLL);
              LODWORD(v1419) = v1419 - arg1_low;
              v1680[1] = v1419;
              v1680[0] = 40;
              v1680[2] = arg1_high - v1324;
              v1680[3] = 2097153;
              v863 = (void *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140092018[0])(
                               v861,
                               v1680,
                               0LL,
                               &v1579,
                               0LL,
                               0);
              v1327 = v863;
              if ( !v863 )
              {
                v864 = GetLastError();
                v862 = v864;
                if ( v864 > 0 )
                  v862 = (unsigned __int16)v864 | 0x80070000;
                if ( v862 >= 0 )
                  v862 = -2147467259;
                goto LABEL_1195;
              }
              v865 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_140092068[0])(v863, 104LL, v1659);
              v866 = 0LL;
              LODWORD(v1672) = v1419;
              if ( v865 )
                v866 = v1660;
              v1382 = v866;
              HIDWORD(v1672) = v1324 - arg1_high;
              ((void (__fastcall *)(__int64, LPVOID))off_140092078[0])(v861, v1327);
              ((void (__fastcall *)(__int64, __int64))off_140092080[0])(v861, 1LL);
              v1324 = ((__int64 (__fastcall *)(__int64, void *))off_140092078[0])(v861, v1370);
              v867 = ((__int64 (__fastcall *)(_QWORD))off_140092070[0])(0LL);
              ((void (__fastcall *)(__int64, __int64 *, __int64))off_1400920E8[0])(v861, &v1671, v867);
              ((void (__fastcall *)(__int64, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400920D8[0])(
                v861,
                v858,
                0xFFFFFFFFLL,
                &v1671,
                (_DWORD)v1380,
                0LL);
              if ( v1325 == 1 )
              {
                if ( !v1294 )
                {
                  LODWORD(v1380) = 0xFFFFFF;
LABEL_1176:
                  v869 = 0;
                  v870 = 0;
                  if ( arg1_low < 0 )
                  {
                    v871 = arg1_low;
                    arg1_low = 0;
                    v869 = -v871;
                  }
                  if ( arg1_high < 0 )
                  {
                    v872 = arg1_high;
                    arg1_high = 0;
                    v870 = -v872;
                  }
                  v873 = v1672 - v869;
                  if ( (int)v1672 - v869 >= (int)v1323 - arg1_low )
                    v873 = (_DWORD)v1323 - arg1_low;
                  v874 = HIDWORD(v1672) - v870;
                  if ( HIDWORD(v1672) - v870 >= v1298 - arg1_high )
                    v874 = v1298 - arg1_high;
                  if ( v873 > 0 && v874 > 0 )
                  {
                    v1299 = 0;
                    v875 = (char *)(v1382 + 4 * (v869 + (__int64)((int)v1672 * v870)));
                    v1354 = v875;
                    v876 = v1336 + 4 * (arg1_low + (__int64)((int)v1323 * arg1_high));
                    v877 = v1376;
                    v1370 = (void *)(4LL * (int)v1672);
                    v1382 = 4LL * (int)v1323;
                    do
                    {
                      LODWORD(v1323) = 0;
                      v878 = 0;
                      v879 = (_BYTE *)(v876 + 2);
                      v880 = &v875[-v876];
                      do
                      {
                        if ( (unsigned __int8)(((unsigned __int8)v880[(_QWORD)v879]
                                              + (unsigned __int8)v880[(_QWORD)v879 - 2]
                                              + 2 * (unsigned int)(unsigned __int8)v880[(_QWORD)v879 - 1]) >> 2) != 0xFF )
                        {
                          v881 = (unsigned __int8)~(((unsigned __int8)v880[(_QWORD)v879]
                                                   + (unsigned __int8)v880[(_QWORD)v879 - 2]
                                                   + 2 * (unsigned int)(unsigned __int8)v880[(_QWORD)v879 - 1]) >> 2);
                          v882 = BYTE1(v1380);
                          *v879 -= ~(((unsigned __int8)v880[(_QWORD)v879]
                                    + (unsigned __int8)v880[(_QWORD)v879 - 2]
                                    + 2 * (unsigned int)(unsigned __int8)v880[(_QWORD)v879 - 1]) >> 2)
                                 * (v877 - *v879);
                          v883 = (unsigned __int8)*(v879 - 1);
                          v884 = (unsigned __int64)(2155905153LL * v881 * (v882 - v883)) >> 32;
                          v885 = BYTE2(v1380);
                          *(v879 - 1) = v883 + (v884 >> 7 < 0) + (v884 >> 7);
                          v886 = (unsigned __int8)*(v879 - 2);
                          v887 = (unsigned __int64)(2155905153LL * v881 * (v885 - v886)) >> 32;
                          *(v879 - 2) = v886 + (v887 >> 7 < 0) + (v887 >> 7);
                          v878 = (int)v1323;
                          v879[1] += v881 * (255 - (unsigned __int8)v879[1]) / 255;
                        }
                        ++v878;
                        v879 += 4;
                        LODWORD(v1323) = v878;
                      }
                      while ( v878 < v873 );
                      v888 = v1299;
                      v875 = (char *)v1354 + (_QWORD)v1370;
                      v876 += v1382;
                      v1354 = (char *)v1354 + (_QWORD)v1370;
                      ++v1299;
                    }
                    while ( v888 + 1 < v874 );
                    v75 = v1283;
                    v862 = 0;
                    v861 = v1416;
                  }
                  ((void (__fastcall *)(LPVOID))off_140092038[0])(v1327);
                  if ( v1324 )
                    ((void (__fastcall *)(__int64, __int64))off_140092078[0])(v861, v1324);
LABEL_1195:
                  ((void (__fastcall *)(__int64))off_140092030[0])(v861);
                  if ( v862 >= 0 )
                  {
                    v815 = v1372;
                    if ( v1325 == 1 )
                      ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, unsigned int, LPVOID, _DWORD, _DWORD, int))off_140092000[0])(
                        v1372,
                        (unsigned int)v1633.type,
                        *((unsigned int *)&v1633.type + 1),
                        v1318,
                        v1322,
                        v1365,
                        0,
                        0,
                        13369376);
                    else
                      ((void (__fastcall *)(LPVOID, _QWORD, _QWORD))off_140092040[0])(
                        v1372,
                        (unsigned int)v1402,
                        HIDWORD(v1402));
LABEL_1199:
                    ((void (__fastcall *)(LPVOID, _QWORD))off_140092080[0])(v815, v1286);
                  }
                  goto LABEL_1200;
                }
                v868 = ((__int64 (__fastcall *)(__int64))off_140092118[0])(8LL);
              }
              else
              {
                v868 = -5723992;
              }
              LODWORD(v1380) = v868;
              v1376 = v868;
              goto LABEL_1176;
            }
          }
        }
      }
      GetLastError();
    }
LABEL_1200:
    if ( v1361 )
      ((void (__fastcall *)(SIZE_T))off_140092038[0])(v1361);
    goto LABEL_1202;
  }
  v710 = v1626;
  LODWORD(v1323) = v1625;
  v1336 = v1629;
  memset_0(v1641, 0, 0x68uLL);
  memset_0(v1663, 0, 0x68uLL);
  v1327 = 0LL;
  v1315 = 0;
  v711 = 0;
  memset_0(v1681, 0, 0x2CuLL);
  v1669 = 0LL;
  v1670 = 0LL;
  if ( !v710 )
    goto LABEL_1204;
  v712 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092050[0])(v706, 7LL);
  if ( !v712 )
    goto LABEL_1106;
  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v712, 104LL, v1641) )
  {
    v711 = v1643;
    v1327 = v1644;
    v1315 = v1642;
  }
  v1303 = (unsigned __int16 *)((__int64 (__fastcall *)(LPVOID))off_140092010[0])(v706);
  v752 = v1303;
  if ( !v1303 )
    goto LABEL_1106;
  v1574 = 0LL;
  v753 = 0;
  memset_0(v1681, 0, 0x2CuLL);
  v1681[1] = LODWORD(v1633.name) - v1633.type;
  v1681[2] = *(&v1633.type + 1) - HIDWORD(v1633.name);
  v1681[0] = 40;
  v1681[3] = 2097153;
  v1355 = ((__int64 (__fastcall *)(unsigned __int16 *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140092018[0])(
            v1303,
            v1681,
            0LL,
            &v1574,
            0LL,
            0);
  v754 = v1355;
  if ( !v1355 )
  {
    v755 = GetLastError();
    v753 = v755;
    if ( v755 > 0 )
      v753 = (unsigned __int16)v755 | 0x80070000;
    if ( v753 >= 0 )
      v753 = -2147467259;
    goto LABEL_1062;
  }
  v756 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v1355, 104LL, v1663);
  v757 = 0LL;
  if ( v756 )
    v757 = v1664;
  LODWORD(v1670) = LODWORD(v1633.name) - v1633.type;
  HIDWORD(v1670) = HIDWORD(v1633.name) - *(&v1633.type + 1);
  v1354 = v757;
  ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092078[0])(v1303, v754);
  ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092080[0])(v1303, 1LL);
  v1419 = ((__int64 (__fastcall *)(unsigned __int16 *, SIZE_T))off_140092078[0])(v1303, v1336);
  v758 = ((__int64 (__fastcall *)(_QWORD))off_140092070[0])(0LL);
  ((void (__fastcall *)(unsigned __int16 *, __int64 *, __int64))off_1400920E8[0])(v1303, &v1669, v758);
  ((void (__fastcall *)(unsigned __int16 *, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400920D8[0])(
    v1303,
    v710,
    0xFFFFFFFFLL,
    &v1669,
    (_DWORD)v1380,
    0LL);
  if ( v1325 != 1 )
  {
    v760 = -5723992;
    goto LABEL_1042;
  }
  if ( !(_DWORD)v1323 )
  {
    v760 = 0xFFFFFF;
LABEL_1042:
    v1326 = v760;
    goto LABEL_1043;
  }
  v759 = ((__int64 (__fastcall *)(__int64))off_140092118[0])(8LL);
  LOBYTE(v760) = v759;
  v1326 = v759;
LABEL_1043:
  v761 = v1633.type;
  v762 = 0;
  v763 = *(&v1633.type + 1);
  v764 = 0;
  if ( v1633.type < 0 )
  {
    v761 = 0;
    v762 = -v1633.type;
  }
  if ( *(&v1633.type + 1) < 0 )
  {
    v763 = 0;
    v764 = -*(&v1633.type + 1);
  }
  v765 = v1670 - v762;
  if ( (int)v1670 - v762 >= v1315 - v761 )
    v765 = v1315 - v761;
  v766 = HIDWORD(v1670) - v764;
  v767 = v711 - v763;
  if ( HIDWORD(v1670) - v764 >= v767 )
    v766 = v767;
  if ( v765 > 0 && v766 > 0 )
  {
    LODWORD(v1340) = 0;
    v1336 = (SIZE_T)v1354 + 4 * v762 + 4 * (__int64)((int)v1670 * v764);
    v768 = (char *)v1327 + 4 * v761 + 4 * (__int64)(v1315 * v763);
    v1327 = v768;
    v769 = v1336;
    v1354 = (void *)(4LL * (int)v1670);
    v1291 = 4LL * v1315;
    do
    {
      LODWORD(v1324) = 0;
      v770 = 0;
      v771 = v768 + 2;
      v772 = v769 - (_QWORD)v768;
      do
      {
        if ( (unsigned __int8)(((unsigned __int8)v771[v772]
                              + (unsigned __int8)v771[v772 - 2]
                              + 2 * (unsigned int)(unsigned __int8)v771[v772 - 1]) >> 2) != 0xFF )
        {
          v773 = (unsigned __int8)~(((unsigned __int8)v771[v772]
                                   + (unsigned __int8)v771[v772 - 2]
                                   + 2 * (unsigned int)(unsigned __int8)v771[v772 - 1]) >> 2);
          v774 = BYTE1(v1326);
          *v771 -= ~(((unsigned __int8)v771[v772]
                    + (unsigned __int8)v771[v772 - 2]
                    + 2 * (unsigned int)(unsigned __int8)v771[v772 - 1]) >> 2)
                 * (v760 - *v771);
          v775 = (unsigned __int8)*(v771 - 1);
          v776 = (unsigned __int64)(2155905153LL * v773 * (v774 - v775)) >> 32;
          v777 = BYTE2(v1326);
          *(v771 - 1) = v775 + (v776 >> 7 < 0) + (v776 >> 7);
          v778 = (unsigned __int8)*(v771 - 2);
          v779 = (unsigned __int64)(2155905153LL * v773 * (v777 - v778)) >> 32;
          *(v771 - 2) = v778 + (v779 >> 7 < 0) + (v779 >> 7);
          v770 = v1324;
          v771[1] += v773 * (255 - (unsigned __int8)v771[1]) / 255;
        }
        ++v770;
        v771 += 4;
        LODWORD(v1324) = v770;
      }
      while ( v770 < v765 );
      v780 = v1340;
      v768 = (char *)v1327 + v1291;
      v769 += (SIZE_T)v1354;
      v1327 = (char *)v1327 + v1291;
      LODWORD(v1340) = v1340 + 1;
    }
    while ( v780 + 1 < v766 );
    v75 = v1283;
    v753 = 0;
    v752 = v1303;
  }
  ((void (__fastcall *)(__int64))off_140092038[0])(v1355);
  if ( v1419 )
    ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092078[0])(v752, v1419);
LABEL_1062:
  ((void (__fastcall *)(unsigned __int16 *))off_140092030[0])(v752);
  if ( v753 < 0 )
    goto LABEL_1204;
  v781 = v1627;
  LODWORD(v1323) = v1625;
  v1336 = (SIZE_T)v1630;
  memset_0(v1653, 0, 0x68uLL);
  memset_0(v1657, 0, 0x68uLL);
  v1327 = 0LL;
  LODWORD(v1324) = 0;
  v782 = 0;
  v783 = 0;
  memset_0(v1682, 0, 0x2CuLL);
  v1665 = 0LL;
  v1666 = 0LL;
  if ( !v781 )
    goto LABEL_1204;
  v784 = v1372;
  v785 = ((__int64 (__fastcall *)(LPVOID, __int64))off_140092050[0])(v1372, 7LL);
  if ( !v785 )
    goto LABEL_1106;
  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v785, 104LL, v1653) )
  {
    v782 = v1654;
    v783 = v1655;
    v1327 = v1656;
    LODWORD(v1324) = v1654;
  }
  v1304 = (unsigned __int16 *)((__int64 (__fastcall *)(LPVOID))off_140092010[0])(v784);
  v786 = v1304;
  if ( !v1304 )
  {
LABEL_1106:
    GetLastError();
    goto LABEL_1204;
  }
  v1575 = 0LL;
  v787 = 0;
  memset_0(v1682, 0, 0x2CuLL);
  v1682[1] = LODWORD(v1633.arg2) - LODWORD(v1633.arg1);
  v1682[2] = HIDWORD(v1633.arg1) - HIDWORD(v1633.arg2);
  v1682[0] = 40;
  v1682[3] = 2097153;
  v788 = ((__int64 (__fastcall *)(unsigned __int16 *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140092018[0])(
           v1304,
           v1682,
           0LL,
           &v1575,
           0LL,
           0);
  v1292 = v788;
  if ( !v788 )
  {
    v789 = GetLastError();
    v787 = v789;
    if ( v789 > 0 )
      v787 = (unsigned __int16)v789 | 0x80070000;
    if ( v787 >= 0 )
      v787 = -2147467259;
    goto LABEL_1100;
  }
  v790 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_140092068[0])(v788, 104LL, v1657);
  v791 = 0LL;
  if ( v790 )
    v791 = v1658;
  LODWORD(v1666) = LODWORD(v1633.arg2) - LODWORD(v1633.arg1);
  HIDWORD(v1666) = HIDWORD(v1633.arg2) - HIDWORD(v1633.arg1);
  v1354 = v791;
  ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092078[0])(v1304, v1292);
  ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092080[0])(v1304, 1LL);
  v1317 = ((__int64 (__fastcall *)(unsigned __int16 *, SIZE_T))off_140092078[0])(v1304, v1336);
  v792 = ((__int64 (__fastcall *)(_QWORD))off_140092070[0])(0LL);
  ((void (__fastcall *)(unsigned __int16 *, __int64 *, __int64))off_1400920E8[0])(v1304, &v1665, v792);
  ((void (__fastcall *)(unsigned __int16 *, void *, __int64, __int64 *, _DWORD, _QWORD))off_1400920D8[0])(
    v1304,
    v781,
    0xFFFFFFFFLL,
    &v1665,
    (_DWORD)v1380,
    0LL);
  if ( v1325 == 1 )
  {
    if ( (_DWORD)v1323 )
    {
      v793 = ((__int64 (__fastcall *)(__int64))off_140092118[0])(8LL);
      goto LABEL_1080;
    }
    v1326 = 0xFFFFFF;
  }
  else
  {
    v793 = -5723992;
LABEL_1080:
    v1326 = v793;
    v1376 = v793;
  }
  v794 = LODWORD(v1633.arg1);
  v795 = 0;
  v796 = HIDWORD(v1633.arg1);
  v797 = 0;
  if ( SLODWORD(v1633.arg1) < 0 )
  {
    v794 = 0;
    v795 = -LODWORD(v1633.arg1);
  }
  if ( v1633.arg1 < 0.0 )
  {
    v796 = 0;
    v797 = -HIDWORD(v1633.arg1);
  }
  v798 = v1666 - v795;
  if ( (int)v1666 - v795 >= v782 - v794 )
    v798 = v782 - v794;
  v799 = v783 - v796;
  v800 = HIDWORD(v1666) - v797;
  if ( HIDWORD(v1666) - v797 >= v799 )
    v800 = v799;
  LODWORD(v1323) = v800;
  if ( v798 > 0 && v800 > 0 )
  {
    v1336 = (SIZE_T)v1354 + 4 * v795 + 4 * (__int64)((int)v1666 * v797);
    LODWORD(v1340) = 0;
    v801 = (char *)v1327 + 4 * v794 + 4 * (__int64)(v796 * v782);
    v802 = v1336;
    v803 = v1376;
    v1327 = (LPVOID)(4LL * (int)v1324);
    v1354 = (void *)(4LL * (int)v1666);
    do
    {
      LODWORD(v1324) = 0;
      v804 = 0;
      v805 = v801 + 2;
      v806 = v802 - (_QWORD)v801;
      do
      {
        if ( (unsigned __int8)(((unsigned __int8)v805[v806]
                              + (unsigned __int8)v805[v806 - 2]
                              + 2 * (unsigned int)(unsigned __int8)v805[v806 - 1]) >> 2) != 0xFF )
        {
          v807 = (unsigned __int8)~(((unsigned __int8)v805[v806]
                                   + (unsigned __int8)v805[v806 - 2]
                                   + 2 * (unsigned int)(unsigned __int8)v805[v806 - 1]) >> 2);
          v808 = BYTE1(v1326);
          *v805 -= ~(((unsigned __int8)v805[v806]
                    + (unsigned __int8)v805[v806 - 2]
                    + 2 * (unsigned int)(unsigned __int8)v805[v806 - 1]) >> 2)
                 * (v803 - *v805);
          v809 = (unsigned __int8)*(v805 - 1);
          v810 = (unsigned __int64)(2155905153LL * v807 * (v808 - v809)) >> 32;
          v811 = BYTE2(v1326);
          *(v805 - 1) = v809 + (v810 >> 7 < 0) + (v810 >> 7);
          v812 = (unsigned __int8)*(v805 - 2);
          v813 = (unsigned __int64)(2155905153LL * v807 * (v811 - v812)) >> 32;
          *(v805 - 2) = v812 + (v813 >> 7 < 0) + (v813 >> 7);
          v804 = v1324;
          v805[1] += v807 * (255 - (unsigned __int8)v805[1]) / 255;
        }
        ++v804;
        v805 += 4;
        LODWORD(v1324) = v804;
      }
      while ( v804 < v798 );
      v814 = v1340;
      v802 += (SIZE_T)v1354;
      v801 = &v801[(_QWORD)v1327];
      LODWORD(v1340) = v1340 + 1;
    }
    while ( v814 + 1 < (int)v1323 );
    v75 = v1283;
    v787 = 0;
    v786 = v1304;
  }
  ((void (__fastcall *)(__int64))off_140092038[0])(v1292);
  if ( v1317 )
    ((void (__fastcall *)(unsigned __int16 *, __int64))off_140092078[0])(v786, v1317);
LABEL_1100:
  ((void (__fastcall *)(unsigned __int16 *))off_140092030[0])(v786);
  if ( v787 >= 0 )
  {
    v815 = v1372;
    goto LABEL_1199;
  }
LABEL_1204:
  if ( v1366 )
    ((void (__fastcall *)(void *))off_140092038[0])(v1366);
LABEL_1206:
  if ( v1626 )
  {
    v889 = -1LL;
    do
      ++v889;
    while ( *((_WORD *)v1626 + v889) );
    memset(v1626, 0, 2 * v889 + 2);
    MemoryFree(v1626);
    v1626 = 0LL;
  }
  if ( v1627 )
  {
    v890 = -1LL;
    do
      ++v890;
    while ( *((_WORD *)v1627 + v890) );
    memset(v1627, 0, 2 * v890 + 2);
    MemoryFree(v1627);
    v1627 = 0LL;
  }
  if ( v1628 )
  {
    v891 = -1LL;
    do
      ++v891;
    while ( *((_WORD *)v1628 + v891) );
    memset(v1628, 0, 2 * v891 + 2);
    MemoryFree(v1628);
    v1628 = 0LL;
  }
  if ( v1629 )
  {
    off_140092038[0]();
    v1629 = 0LL;
  }
  if ( v1630 )
  {
    off_140092038[0]();
    v1630 = 0LL;
  }
  if ( v1631 )
  {
    off_140092038[0]();
    v1631 = 0LL;
  }
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v892 = dword_1400969C0;
  if ( dword_1400969C0 > 0 )
  {
    --dword_1400969C0;
    if ( v892 == 1 )
    {
      v893 = 4LL;
      v894 = (HMODULE *)&unk_140097720;
      do
      {
        if ( *v894 )
          FreeLibrary(*v894);
        v894 += 3;
        --v893;
      }
      while ( v893 );
      memset_0(&unk_140097720, 0, 0x60uLL);
      memcpy_0(off_140092000, off_140075670, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400977A8, 0);
  LODWORD(v1323) = dword_140096934;
  v895 = off_140092098[0]();
  v1702 = 0;
  v1382 = (unsigned int)(v895 - qword_1400969B8);
  memset_0(v1703, 0, sizeof(v1703));
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v896 = dword_1400969C0;
  if ( dword_1400969C0 )
    goto LABEL_1278;
  LODWORD(v1324) = 0;
  LODWORD(v1340) = 0;
  v1453 = 0LL;
  v1542 = 0LL;
  v897 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
  v1370 = v897;
  if ( !v897 )
    goto LABEL_1268;
  v898 = v897 + 7;
  v899 = 0;
  v1343 = 0;
  v900 = 0;
  v1350 = 0;
  v901 = 0;
  v902 = (unsigned __int8 *)&unk_14007ACB2;
  v1 = 103LL;
  v903 = -1;
  do
  {
    v904 = *(v902 - 1) | (*(v902 - 2) << 8);
    v905 = v902[2] << 8;
    v906 = *v902;
    v902 += 8;
    v907 = *(v902 - 7) | ((v906 | (v904 << 8)) << 8);
    v908 = v907 ^ v901;
    v909 = *(v902 - 3) | ((*(v902 - 4) | ((*(v902 - 5) | v905) << 8)) << 8);
    v910 = v908 ^ v909 ^ v900 ^ 0xAC987321;
    v911 = (__ROL4__(v910, 10) + 4991 * __ROL4__(v910 + 1419157410, 5)) ^ v908;
    v912 = (43881 * __ROR4__(v911 + 133239679, 9) - __ROL4__(v911, 2)) ^ v910;
    v913 = (24670 * (v912 - 4991) - (v912 >> 13)) ^ v911;
    v914 = (2033 * __ROL4__(v913 ^ 0xAB69, 6) - __ROL4__(v913, 2)) ^ v912;
    v915 = (133239679 - (v914 ^ 0xAB69605E)) ^ v913;
    v916 = (43881 * (v915 ^ 0x137F)) ^ __ROR4__(v915, 6) ^ v914;
    v917 = (__ROL4__(v916, 2) + 24670 * __ROR4__(v916 + 133239679, 15)) ^ v915;
    v918 = (2033 * __ROR4__(v917 + 1419157410, 14) - __ROL4__(v917, 8)) ^ v916;
    v919 = __ROR4__(v918, 10) ^ (4991 * __ROR4__(v918 ^ 0xAB69605E, 12)) ^ v917;
    v920 = (v919 >> 10) ^ (43881 * (v919 ^ 0x7F1)) ^ v918;
    v921 = (2033 * (__ROR4__(~v920, 5) + 24670)) ^ v919;
    v922 = v920 ^ (v921 - 2033) ^ 0xAB69605E;
    v923 = ((v922 >> 2) + 4991 * __ROL4__(v920 ^ (v921 - 2033) ^ 0xAB6967AF, 2)) ^ v921;
    v924 = (__ROL4__(v923, 7) + 43881 * __ROR4__(v923 - 133239679, 6)) ^ v922;
    v925 = (24670 * (v924 ^ 0x137F) + __ROR4__(v924, 9)) ^ v923;
    v926 = (__ROL4__(v925, 7) + 2033 * __ROL4__(v925 ^ 0xAB69, 5)) ^ v924;
    v927 = v925 ^ v926 ^ 0xAC987321;
    v928 = (4991 * (__ROR4__(v927, 3) - 43881)) ^ v926;
    v929 = (24670 * __ROR4__(v928 - 133239679, 1) - __ROR4__(v928, 6)) ^ v927;
    v930 = (__ROL4__(v929, 14) + 2033 * __ROL4__(v929 - 1419157410, 3)) ^ v928;
    v931 = (4991 * __ROL4__(v930 - 1419157410, 15) - __ROR4__(v930, 14)) ^ v929;
    v932 = (v931 >> 3) ^ (43881 * (v931 ^ 0x605E)) ^ v930;
    v1343 = v903 ^ v932;
    v903 = v909;
    v933 = v899 ^ __ROL4__(v932, 2) ^ (24670 * __ROL4__(v932 ^ 0x7F1137F, 4));
    v899 = v907;
    v1350 = v933 ^ v931;
    *(v898 - 4) = v933 ^ v931;
    v1350 = __ROR4__(v1350, 8);
    *v898 = v1343;
    v898 += 8;
    v1343 = __ROR4__(v1343, 8);
    *(v898 - 13) = v1350;
    v1350 = __ROR4__(v1350, 8);
    *(v898 - 9) = v1343;
    v1343 = __ROR4__(v1343, 8);
    *(v898 - 14) = v1350;
    v1350 = __ROR4__(v1350, 8);
    *(v898 - 10) = v1343;
    v1343 = __ROR4__(v1343, 8);
    *(v898 - 15) = v1350;
    *(v898 - 11) = v1343;
    v901 = __ROR4__(v1350, 8);
    v900 = __ROR4__(v1343, 8);
    v1350 = v901;
    v1343 = v900;
    --v1;
  }
  while ( v1 );
  v934 = 0;
  v75 = v1283;
  v935 = 0LL;
  v936 = 0;
  v937 = v1370;
  do
    v934 ^= *((_BYTE *)v1370 + v935++);
  while ( v935 < 0x338 );
  if ( v934 == 64LL )
  {
    v1453 = (LPCWSTR)v1370;
    v937 = 0LL;
    v1542 = 824LL;
    v938 = 0;
  }
  else
  {
    v938 = -1073425151;
  }
  if ( v937 )
    MemoryFree(v937);
  if ( v938 < 0 )
    goto LABEL_1268;
  jj = v1453;
  HIBYTE(v1453[v1542 / 2 - 1]) = 0;
  memset_0(&unk_140097720, 0, 0x60uLL);
  if ( *(_BYTE *)jj )
  {
    while ( 1 )
    {
      v940 = jj;
      v941 = -1LL;
      do
        ++v941;
      while ( jj[v941] );
      v942 = &jj[v941];
      v943 = (char *)&unk_140097720 + 24 * (unsigned int)v1340;
      if ( !GetModuleHandleExW(0, v940, (HMODULE *)v943) )
        break;
      v936 = 0;
      if ( **(_WORD **)v943 == 23117
        && (v944 = *(int *)(*(_QWORD *)v943 + 60LL), (unsigned int)v944 < 0x10000000)
        && (v945 = *(_QWORD *)v943 + v944, v945 >= *(_QWORD *)v943)
        && *(_DWORD *)v945 == 17744 )
      {
        if ( ((*(_WORD *)(v945 + 24) - 267) & 0xFEFF) != 0 )
        {
          v936 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v943 + 12) = *(_QWORD *)(v945 + 136);
          *((_DWORD *)v943 + 2) = *(_DWORD *)(v945 + 80);
        }
      }
      else
      {
        v936 = -1073741701;
      }
      v946 = *(_DWORD *)(v942 + 1);
      v947 = 0;
      for ( jj = v942 + 3; v947 < v946; LODWORD(v1324) = v950 + 1 )
      {
        v1543 = 0LL;
        v948 = (char *)jj;
        v949 = -1LL;
        do
          ++v949;
        while ( *((_BYTE *)jj + v949) );
        jj = (LPCWSTR)((char *)jj + v949 + 1);
        if ( v936 < 0 )
        {
          v950 = v1324;
        }
        else
        {
          v936 = sub_14002D340(v948, 0, (__int64)v943, (const char **)&v1543);
          if ( v936 < 0 )
            goto LABEL_1269;
          v950 = v1324;
          off_140092000[(unsigned int)v1324] = v1543;
        }
        ++v947;
      }
      LODWORD(v1340) = v1340 + 1;
      if ( !*(_BYTE *)jj )
        goto LABEL_1269;
    }
LABEL_1268:
    v936 = -1073741702;
  }
LABEL_1269:
  if ( v1453 )
  {
    v951 = GetProcessHeap();
    HeapFree(v951, 0, (LPVOID)v1453);
  }
  if ( v936 >= 0 )
  {
    v896 = dword_1400969C0;
LABEL_1278:
    dword_1400969C0 = v896 + 1;
    goto LABEL_1279;
  }
  v952 = (HMODULE *)&unk_140097720;
  v953 = 4LL;
  do
  {
    if ( *v952 )
      FreeLibrary(*v952);
    v952 += 3;
    --v953;
  }
  while ( v953 );
  memset_0(&unk_140097720, 0, 0x60uLL);
  memcpy_0(off_140092000, off_140075670, 0x170uLL);
LABEL_1279:
  _InterlockedExchange(&dword_1400977A8, 0);
  v1703[12] = (_DWORD)v1323;
  v1703[0] = v1382;
  v1702 = 1;
  v1703[4] = -1721306479;
  v1703[2] = 1;
  v1703[8] = 1;
  v1703[6] = 1;
  v1703[10] = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400920D0)(0LL, 8225LL, 4LL, &v1702);
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v954 = dword_1400969C0;
  if ( dword_1400969C0 > 0 )
  {
    --dword_1400969C0;
    if ( v954 == 1 )
    {
      v955 = (HMODULE *)&unk_140097720;
      v956 = 4LL;
      do
      {
        if ( *v955 )
          FreeLibrary(*v955);
        v955 += 3;
        --v956;
      }
      while ( v956 );
      memset_0(&unk_140097720, 0, 0x60uLL);
      memcpy_0(off_140092000, off_140075670, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400977A8, 0);
  ((void (__fastcall *)(_QWORD, LPVOID))off_140092160[0])(0LL, v1372);
  v1380 = v1391;
LABEL_1289:
  SH<void *,SH_HANDLE>::Reset(&v1580);
  if ( !v1367 )
    goto LABEL_1683;
  v1371 = 0;
  v1351 = 0LL;
  v1352 = 0LL;
  v957 = 0LL;
  v1439 = 0LL;
  v958 = 0LL;
  v1440 = 0LL;
  v1581 = &unk_140094600;
  v1544 = 160LL;
  v959 = GetProcessHeap();
  v960 = HeapAlloc(v959, 8u, 0xA0uLL);
  v961 = v960;
  if ( !v960 )
    goto LABEL_1675;
  memcpy_0(v960, v1581, v1544);
  v962 = (unsigned int)v1544;
  v957 = v961;
  v1300 = v961;
  v1545 = 8LL;
  v1582 = &unk_140094540;
  v963 = GetProcessHeap();
  v964 = HeapAlloc(v963, 8u, 8uLL);
  v1370 = v964;
  v965 = (unsigned __int16 *)v964;
  if ( !v964 )
  {
    v958 = 0LL;
    goto LABEL_1675;
  }
  memcpy_0(v964, v1582, v1545);
  v966 = v1545;
  v1307 = v965;
  v1583 = __rdtsc();
  v1363 = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1482) < 0 )
    goto LABEL_1308;
  v1415 = v1482;
  if ( (int)RtlUIntAdd(0, v1482, (int *)&v1363) < 0 )
    goto LABEL_1308;
  if ( (int)RtlUIntAdd(v967, v962, &v1463) < 0 )
    goto LABEL_1308;
  v1415 = v1463;
  v968 = RtlUIntAdd(v1363, v1463, (int *)&v1363);
  if ( (v970 | v968) < 0 )
    goto LABEL_1308;
  if ( (int)RtlUIntAdd(v969, v966, &v1464) < 0 )
    goto LABEL_1308;
  v1415 = v1464;
  v971 = RtlUIntAdd(v1363, v1464, (int *)&v1363);
  if ( (v973 | v971) < 0 )
    goto LABEL_1308;
  if ( (int)RtlUIntAdd(v972, 8, &v1465) < 0 )
    goto LABEL_1308;
  v1415 = v1465;
  v974 = RtlUIntAdd(v1363, v1465, (int *)&v1363);
  if ( (v975 | v974) < 0 )
    goto LABEL_1308;
  HIDWORD(v1351) = v1363;
  v976 = v1363;
  v977 = GetProcessHeap();
  v978 = (unsigned int *)HeapAlloc(v977, 8u, v976);
  v979 = v978;
  if ( !v978 )
    goto LABEL_1308;
  v1352 = v978;
  LODWORD(v1351) = 0;
  v1466 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v978, 4LL, (__int64 *)&v1620) < 0
    || v979 + 2 > (unsigned int *)((char *)v979 + HIDWORD(v1351)) )
  {
    goto LABEL_1308;
  }
  v981 = v1620;
  *v979 = v980;
  *v981 = v1466;
  v982 = v1351 + 1;
  LODWORD(v1351) = v1351 + 1;
  if ( !(_DWORD)v962 )
  {
    v988 = -1073741811;
    v983 = 1;
    goto LABEL_1318;
  }
  if ( v1352 )
  {
    v984 = (int *)v1352;
    v1512 = (int *)v1352;
    if ( v982 )
    {
      while ( (int)RtlUIntAdd(4u, *v984, (int *)&v1468) >= 0 )
      {
        v1469 = v1468;
        if ( (int)RtlULongLongAdd(v985, v1468, (__int64 *)&v1512) < 0 )
          goto LABEL_1316;
        v984 = v1512;
        if ( v986 + 1 >= v982 )
          goto LABEL_1313;
      }
      goto LABEL_1338;
    }
LABEL_1313:
    v988 = RtlULongLongAdd((unsigned __int64)v984, 4LL, (__int64 *)&v1621);
    if ( v988 < 0 || (char *)v987 + v962 + 4 > (char *)v1352 + HIDWORD(v1351) )
    {
LABEL_1316:
      v957 = v961;
LABEL_1339:
      v958 = v1307;
      goto LABEL_1675;
    }
    v989 = v1621;
    *v987 = v962;
    memcpy_0(v989, v961, v962);
    v983 = 1;
    v982 = v1351 + 1;
    LODWORD(v1351) = v1351 + 1;
    v980 = 4;
LABEL_1318:
    if ( v988 < 0 )
      goto LABEL_1338;
    v965 = (unsigned __int16 *)v1370;
LABEL_1320:
    if ( v966 )
    {
      if ( !v1352 )
      {
        if ( (int)RtlUIntAdd(v980, v966, (int *)&v1470) < 0 )
          goto LABEL_1338;
        v1472 = v1470;
        if ( (int)RtlUIntAdd(HIDWORD(v1351), v1470, (int *)&v1351 + 1) < 0 )
          goto LABEL_1338;
        v982 = v983 + v1351;
        LODWORD(v1351) = v983 + v1351;
LABEL_1335:
        v1584 = v1583;
        if ( !v1352 )
        {
          if ( (int)RtlUIntAdd(v990, 8, (int *)&v1473) < 0 )
            goto LABEL_1338;
          v1475 = v1473;
          if ( (int)RtlUIntAdd(HIDWORD(v1351), v1473, (int *)&v1351 + 1) < 0 )
            goto LABEL_1338;
LABEL_1347:
          LODWORD(v1351) = v983 + v1351;
          if ( (int)RtlUIntAdd(v997, v997, &v1476) < 0 )
            goto LABEL_1338;
          v1004 = v1476;
          v1478 = v1476;
          v1427 = v1476;
          if ( (int)RtlUIntAdd(v1003, 8, &v1477) < 0 )
            goto LABEL_1338;
          v1478 = v1477;
          if ( (int)RtlUIntAdd(v1004, v1477, &v1427) < 0 )
            goto LABEL_1338;
          v1005 = 0LL;
          v1391 = 0LL;
          v1006 = 0;
          v1451 = 0LL;
          v1366 = 0LL;
          v1007 = 0LL;
          LODWORD(v1323) = 0;
          v1365 = 0LL;
          LODWORD(v1364) = 0;
          v1372 = 0LL;
          v1327 = 0LL;
          v1385 = 0;
          v1546 = __rdtsc();
          v1375 = 8;
          v1008 = RtlUIntAdd(8u, SHIDWORD(v1351), (int *)&v1375);
          if ( v1008 >= 0 )
          {
            v1009 = (v1375 + 7) & 0xFFFFFFF8;
            if ( v1009 >= v1375 )
            {
              v1375 = (v1375 + 7) & 0xFFFFFFF8;
              v1010 = v1009;
              v1011 = GetProcessHeap();
              v1012 = HeapAlloc(v1011, 8u, v1010);
              if ( v1012 )
              {
                v1449 = v1012;
                *v1012 = v1351;
                v1008 = RtlULongLongAdd((unsigned __int64)v1012, 4LL, (__int64 *)&v1449);
                if ( v1008 >= 0 )
                {
                  v1014 = v1449;
                  *(_DWORD *)v1449 = HIDWORD(v1351);
                  v1008 = RtlULongLongAdd((unsigned __int64)v1014, v1013, (__int64 *)&v1449);
                  if ( v1008 >= 0 )
                  {
                    *(_QWORD *)((char *)v1012 + v1375 - 8) = v1546;
                    memcpy_0(v1449, v1352, HIDWORD(v1351));
                    v1006 = v1375;
                    v1391 = v1012;
                    v1012 = 0LL;
                  }
                }
                if ( v1012 )
                {
                  v1015 = GetProcessHeap();
                  HeapFree(v1015, 0, v1012);
                }
                v1005 = (unsigned __int8 *)v1391;
              }
              else
              {
                v1008 = -1073741801;
                v1005 = 0LL;
              }
            }
            else
            {
              v1008 = -1073741675;
            }
          }
          v1016 = v1008 | 0x10000000;
          if ( v1016 >= 0 )
          {
            v1586 = 0LL;
            v1017 = 0LL;
            v1587 = 0LL;
            v1588 = 0LL;
            v1589 = 0LL;
            v1515 = 0LL;
            v1585 = 0LL;
            if ( v1005 )
            {
              v1019 = v1006;
              v1370 = (void *)v1006;
              if ( v1006
                && (v1382 = v1006 + 8LL,
                    v1361 = (SIZE_T)WlSecureDesktop_midl_user_allocate(v1382),
                    (v1020 = (char *)v1361) != 0LL) )
              {
                v1021 = 0;
                for ( kk = 0LL; kk < v1006; ++kk )
                  v1021 ^= v1005[kk];
                v1023 = -1;
                v1337 = 0;
                v1331 = -1;
                LODWORD(v1324) = 0;
                v1024 = v1005;
                v1322 = 0;
                v1025 = (_BYTE *)v1361;
                v1026 = 0;
                v1027 = v1006 & 7;
                if ( (v1006 & 7) != 0 )
                {
                  LODWORD(v1324) = 0;
                  v1322 = 0;
                  v1028 = 0;
                  v1029 = 0;
                  v1030 = 56;
                  do
                  {
                    v1031 = *v1024;
                    if ( v1029 >= 4 )
                    {
                      v1032 = v1322;
                      v1028 |= v1031 << v1030;
                    }
                    else
                    {
                      v1032 = (v1031 << (v1030 - 32)) | v1322;
                      v1322 = v1032;
                    }
                    v1030 -= 8;
                    ++v1029;
                    ++v1024;
                  }
                  while ( v1029 < v1027 );
                  LODWORD(v1324) = v1028;
                  v1026 = v1032 ^ 0xB17A307A;
                  v1033 = v1028 ^ 0x42F6B18D;
                  v1337 = v1032 ^ 0xB17A307A;
                  v1034 = 0;
                  v1331 = v1028 ^ 0x42F6B18D;
                  if ( (v1019 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1034 >= 4 )
                      {
                        v1033 = __ROL4__(v1033, 8);
                        *v1025 = v1033;
                      }
                      else
                      {
                        v1026 = __ROL4__(v1026, 8);
                        *v1025 = v1026;
                      }
                      ++v1034;
                      ++v1025;
                    }
                    while ( v1034 < v1027 );
                    v1026 = v1337;
                    v1033 = v1331;
                  }
                  v1035 = v1027 - 4;
                  if ( v1027 - 4 <= 0 )
                  {
                    v1331 = 0;
                    v1023 = 0;
                    if ( v1035 < 0 )
                    {
                      v1026 = v1026 >> (-8 * v1035) << (-8 * v1035);
                      v1337 = v1026;
                    }
                  }
                  else
                  {
                    v1023 = v1033 >> (8 * (4 - v1035)) << (8 * (4 - v1035));
                    v1331 = v1023;
                  }
                }
                v1036 = v1019 >> 3;
                if ( v1019 >> 3 )
                {
                  v1037 = v1324;
                  v1038 = v1025 + 7;
                  v1039 = v1322;
                  v1040 = v1024 + 2;
                  do
                  {
                    v1041 = *(v1040 - 1) | (*(v1040 - 2) << 8);
                    v1042 = v1040[2] << 8;
                    v1043 = *v1040;
                    v1040 += 8;
                    v1044 = *(v1040 - 7) | ((v1043 | (v1041 << 8)) << 8);
                    v1045 = *(v1040 - 3) | ((*(v1040 - 4) | ((*(v1040 - 5) | v1042) << 8)) << 8);
                    v1046 = v1045 ^ v1023;
                    v1047 = v1026 ^ v1044 ^ (v1046 - 19032) ^ 0xC81ECB17;
                    v1048 = (__ROR4__(v1047, 7) + 45493 * __ROR4__(v1026 ^ v1044 ^ (v1046 - 19032), 15)) ^ v1046;
                    v1049 = (51991 * __ROR4__(v1048 - 1313519016, 9) - __ROR4__(v1048, 10)) ^ v1047;
                    v1050 = (__ROL4__(v1049, 5) + 51230 * __ROL4__(v1049 ^ 0xCB17, 4)) ^ v1048;
                    v1051 = (-937506025 - (v1050 ^ 0xB1B54A58)) ^ v1049;
                    v1052 = (45493 * (v1051 - 19032) - (v1051 >> 6)) ^ v1050;
                    v1053 = (19032 * (__ROR4__(v1052, 15) ^ 0xCB17)) ^ v1051;
                    v1054 = (51991 * (__ROR4__(~v1053, 3) + 51230)) ^ v1052;
                    v1055 = (v1054 + 937486993) ^ v1053;
                    v1056 = (45493 * (v1055 ^ 0xC81E)) ^ __ROR4__(v1055, 10) ^ v1054;
                    v1057 = __ROR4__(v1056, 3) ^ (51991 * __ROL4__(v1056 ^ 0x4A58, 6)) ^ v1055;
                    v1058 = (19032 * (__ROR4__(v1057, 15) - 51230)) ^ v1056;
                    v1059 = (v1058 >> 15) ^ (19032 * __ROL4__(v1058 - 51991, 3)) ^ (v1058 >> 1) ^ (19032
                                                                                                 * (v1058 ^ 0xC81E)) ^ v1057;
                    v1060 = (45493 * (v1059 - 51991) - (v1059 >> 13)) ^ v1058;
                    v1061 = __ROR4__(v1060, 11) ^ (51991 * __ROR4__(-1313519016 - v1060, 9)) ^ v1059;
                    v1062 = (v1061 + 1313467786) ^ v1060;
                    v1063 = (19032 * (v1062 ^ 0xB1B5) - __ROR4__(v1062, 7)) ^ v1061;
                    v1064 = (45493 * __ROL4__(v1063 ^ 0xC81E, 4) - __ROR4__(v1063, 16)) ^ v1062;
                    v1065 = (__ROR4__(v1064, 4) + 51991 * __ROR4__(-1313519016 - v1064, 10)) ^ v1063;
                    v1066 = __ROR4__(v1065, 9) ^ (51230 * __ROR4__(v1065 + 1313519016, 4)) ^ v1064;
                    v1067 = (19032 * __ROL4__(v1066 ^ 0xC81ECB17, 8) - __ROL4__(v1066, 2)) ^ v1065;
                    v1068 = (45493 * __ROR4__(-937506025 - v1067, 11) - __ROR4__(v1067, 12)) ^ v1066;
                    v1069 = (v1068 >> 8) ^ (51991 * (v1068 ^ 0xB1B5)) ^ v1067;
                    v1337 = v1039 ^ v1069;
                    v1039 = v1044;
                    v1331 = v1037 ^ v1069 ^ v1068 ^ 0x79AB814F;
                    v1037 = v1045;
                    *(v1038 - 4) = v1337;
                    v1337 = __ROR4__(v1337, 8);
                    *v1038 = v1331;
                    v1038 += 8;
                    v1331 = __ROR4__(v1331, 8);
                    *(v1038 - 13) = v1337;
                    v1337 = __ROR4__(v1337, 8);
                    *(v1038 - 9) = v1331;
                    v1331 = __ROR4__(v1331, 8);
                    *(v1038 - 14) = v1337;
                    v1337 = __ROR4__(v1337, 8);
                    *(v1038 - 10) = v1331;
                    v1331 = __ROR4__(v1331, 8);
                    *(v1038 - 15) = v1337;
                    *(v1038 - 11) = v1331;
                    v1026 = __ROR4__(v1337, 8);
                    v1023 = __ROR4__(v1331, 8);
                    v1337 = v1026;
                    v1331 = v1023;
                    --v1036;
                  }
                  while ( v1036 );
                  v75 = v1283;
                  LOBYTE(v1) = 0;
                  v1019 = (unsigned __int64)v1370;
                  v1017 = 0LL;
                  v1020 = (char *)v1361;
                }
                *(_QWORD *)&v1020[v1019] = v1021;
                v1070 = v1382;
                v1585 = v1382;
                v1515 = v1020;
                v1586 = &qword_1400945F0;
                v1587 = 8LL;
                v1589 = 160LL;
                v1588 = xmmword_140094550;
                v1071 = GetProcessHeap();
                v1072 = HeapAlloc(v1071, 8u, 0x30uLL);
                v1073 = v1072;
                if ( v1072 )
                {
                  *v1072 = v1070;
                  v1074 = GetProcessHeap();
                  v1075 = HeapAlloc(v1074, 8u, v1070);
                  if ( !v1075 )
                    goto LABEL_1391;
                  *((_QWORD *)v1073 + 1) = v1075;
                  memcpy_0(v1075, v1020, v1070);
                  v1073[4] = 160;
                  v1076 = GetProcessHeap();
                  v1077 = HeapAlloc(v1076, 8u, 0xA0uLL);
                  if ( !v1077 )
                    goto LABEL_1391;
                  *((_QWORD *)v1073 + 3) = v1077;
                  *v1077 = xmmword_140094550[0];
                  v1077[1] = xmmword_140094550[1];
                  v1077[2] = xmmword_140094550[2];
                  v1077[3] = xmmword_140094550[3];
                  v1077[4] = xmmword_140094550[4];
                  v1077[5] = xmmword_140094550[5];
                  v1077[6] = xmmword_140094550[6];
                  v1077[7] = xmmword_140094550[7];
                  v1077[8] = xmmword_140094550[8];
                  v1077[9] = xmmword_140094550[9];
                  v1073[8] = 8;
                  v1078 = GetProcessHeap();
                  v1079 = HeapAlloc(v1078, 8u, 8uLL);
                  if ( v1079 )
                  {
                    *((_QWORD *)v1073 + 5) = v1079;
                    v1017 = v1073;
                    *v1079 = qword_1400945F0;
                    v1018 = 0;
                    v1073 = 0LL;
                  }
                  else
                  {
LABEL_1391:
                    v1018 = -1073741801;
                  }
                  if ( v1073 )
                  {
                    v1080 = (void *)*((_QWORD *)v1073 + 1);
                    if ( v1080 )
                    {
                      v1081 = GetProcessHeap();
                      HeapFree(v1081, 0, v1080);
                      *((_QWORD *)v1073 + 1) = 0LL;
                    }
                    v1082 = (void *)*((_QWORD *)v1073 + 3);
                    if ( v1082 )
                    {
                      v1083 = GetProcessHeap();
                      HeapFree(v1083, 0, v1082);
                      *((_QWORD *)v1073 + 3) = 0LL;
                    }
                    v1084 = (void *)*((_QWORD *)v1073 + 5);
                    if ( v1084 )
                    {
                      v1085 = GetProcessHeap();
                      HeapFree(v1085, 0, v1084);
                      *((_QWORD *)v1073 + 5) = 0LL;
                    }
                    v1086 = GetProcessHeap();
                    HeapFree(v1086, 0, v1073);
                  }
                }
                else
                {
                  v1018 = -1073741801;
                }
                if ( v1018 >= 0 )
                {
                  v1451 = v1017;
                  v1017 = 0LL;
                }
              }
              else
              {
                v1018 = -1073741823;
              }
              v1087 = v1515;
              if ( v1515 )
              {
                v1088 = GetProcessHeap();
                HeapFree(v1088, 0, v1087);
                v1515 = 0LL;
              }
              if ( v1017 )
              {
                v1089 = (void *)v1017[1];
                if ( v1089 )
                {
                  v1090 = GetProcessHeap();
                  HeapFree(v1090, 0, v1089);
                  v1017[1] = 0LL;
                }
                v1091 = (void *)v1017[3];
                if ( v1091 )
                {
                  v1092 = GetProcessHeap();
                  HeapFree(v1092, 0, v1091);
                  v1017[3] = 0LL;
                }
                v1093 = (void *)v1017[5];
                if ( v1093 )
                {
                  v1094 = GetProcessHeap();
                  HeapFree(v1094, 0, v1093);
                  v1017[5] = 0LL;
                }
                v1095 = GetProcessHeap();
                HeapFree(v1095, 0, v1017);
              }
              v1007 = 0LL;
            }
            else
            {
              v1018 = -1073741811;
            }
            v1016 = v1018 | 0x10000000;
            if ( v1016 >= 0 )
            {
              v1096 = (const void **)v1451;
              v1358 = 4;
              v1097 = RtlUIntAdd(4u, *(_DWORD *)v1451, (int *)&v1358);
              if ( v1097 < 0
                || (v1097 = RtlUIntAdd(v1358, 4, (int *)&v1358), v1097 < 0)
                || (v1097 = RtlUIntAdd(v1358, *((_DWORD *)v1096 + 4), (int *)&v1358), v1097 < 0)
                || (v1097 = RtlUIntAdd(v1358, 4, (int *)&v1358), v1097 < 0) )
              {
                v1098 = v1417;
              }
              else
              {
                v1097 = RtlUIntAdd(v1358, *((_DWORD *)v1096 + 8), (int *)&v1358);
                v1098 = v1417;
                if ( v1097 >= 0 )
                  v1098 = v1358;
                v1417 = v1098;
              }
              if ( v1097 >= 0 )
              {
                v1099 = v1098;
                v1100 = GetProcessHeap();
                v1101 = HeapAlloc(v1100, 8u, v1099);
                if ( v1101 )
                {
                  *v1101 = *(_DWORD *)v1096;
                  v1373 = v1101;
                  v1097 = RtlULongLongAdd((unsigned __int64)v1101, 4LL, (__int64 *)&v1373);
                  if ( v1097 >= 0 )
                  {
                    memcpy_0(v1373, v1096[1], *(unsigned int *)v1096);
                    v1097 = RtlULongLongAdd((unsigned __int64)v1373, *(unsigned int *)v1096, (__int64 *)&v1373);
                    if ( v1097 >= 0 )
                    {
                      v1102 = v1373;
                      *(_DWORD *)v1373 = *((_DWORD *)v1096 + 4);
                      v1097 = RtlULongLongAdd((unsigned __int64)v1102, 4LL, (__int64 *)&v1373);
                      if ( v1097 >= 0 )
                      {
                        memcpy_0(v1373, v1096[3], *((unsigned int *)v1096 + 4));
                        v1097 = RtlULongLongAdd(
                                  (unsigned __int64)v1373,
                                  *((unsigned int *)v1096 + 4),
                                  (__int64 *)&v1373);
                        if ( v1097 >= 0 )
                        {
                          v1103 = v1373;
                          *(_DWORD *)v1373 = *((_DWORD *)v1096 + 8);
                          v1097 = RtlULongLongAdd((unsigned __int64)v1103, 4LL, (__int64 *)&v1373);
                          if ( v1097 >= 0 )
                          {
                            memcpy_0(v1373, v1096[5], *((unsigned int *)v1096 + 8));
                            v1097 = RtlULongLongAdd(
                                      (unsigned __int64)v1373,
                                      *((unsigned int *)v1096 + 8),
                                      (__int64 *)&v1373);
                            if ( v1097 >= 0 )
                            {
                              v1366 = v1101;
                              v1101 = 0LL;
                              LODWORD(v1323) = v1417;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v1101 )
                  {
                    v1104 = GetProcessHeap();
                    HeapFree(v1104, 0, v1101);
                  }
                }
                else
                {
                  v1097 = -1073741801;
                }
              }
              v1016 = v1097 | 0x10000000;
              if ( v1016 >= 0 )
              {
                v1590 = 0LL;
                v1479 = 0;
                v1105 = 0;
                v1591 = 0LL;
                v1480 = 0;
                v1414 = 8;
                v1106 = RtlUIntAdd(8u, v1427, (int *)&v1414);
                v1016 = v1106 | 0x10000000;
                if ( v1106 >= 0 )
                {
                  v1108 = (v1414 + 7) & 0xFFFFFFF8;
                  if ( v1108 >= v1414 )
                  {
                    v1429 = (v1414 + 7) & 0xFFFFFFF8;
                    v1110 = RtlUIntAdd(v1108, v1107, (int *)&v1429);
                    v1109 = v1428;
                    v1016 = v1110;
                    if ( v1110 >= 0 )
                      v1109 = v1429;
                    v1428 = v1109;
                  }
                  else
                  {
                    v1109 = v1428;
                    v1016 = -1073741675;
                  }
                  if ( v1016 < 0 )
                    goto LABEL_1631;
                  if ( !v1352 || (unsigned int)v1351 <= 1 )
                    goto LABEL_1447;
                  v1111 = (unsigned int *)v1352;
                  v1392 = (unsigned int *)v1352;
                  while ( 1 )
                  {
                    v1112 = *v1111;
                    v1016 = RtlULongLongAdd((unsigned __int64)v1111, 4LL, (__int64 *)&v1392);
                    if ( v1016 < 0 )
                      break;
                    v1016 = RtlULongLongAdd((unsigned __int64)v1392, v1112, (__int64 *)&v1392);
                    if ( v1016 < 0 )
                      break;
                    v1111 = v1392;
                    if ( v1113 != -1 )
                    {
                      v1016 = RtlULongLongAdd((unsigned __int64)v1392, 4LL, (__int64 *)&v1392);
                      if ( v1016 >= 0 )
                      {
                        v1115 = v1392;
                        v1479 = v1114;
                        if ( !v1114 )
                          v1115 = 0LL;
                        v1392 = v1115;
                        v1590 = v1115;
                      }
                      break;
                    }
                  }
                  if ( v1016 < 0 )
                    goto LABEL_1631;
                  if ( (unsigned int)v1351 > 2 )
                  {
                    v1116 = (unsigned int *)v1352;
                    v1393 = (unsigned int *)v1352;
                    while ( 1 )
                    {
                      v1117 = *v1116;
                      v1016 = RtlULongLongAdd((unsigned __int64)v1116, 4LL, (__int64 *)&v1393);
                      if ( v1016 < 0 )
                        break;
                      v1016 = RtlULongLongAdd((unsigned __int64)v1393, v1117, (__int64 *)&v1393);
                      if ( v1016 < 0 )
                        break;
                      v1116 = v1393;
                      if ( (unsigned int)(v1118 + 1) >= 2 )
                      {
                        v1016 = RtlULongLongAdd((unsigned __int64)v1393, 4LL, (__int64 *)&v1393);
                        if ( v1016 >= 0 )
                        {
                          v1120 = v1393;
                          v1105 = v1119;
                          v1480 = v1119;
                          if ( !v1119 )
                            v1120 = 0LL;
                          v1393 = v1120;
                          v1591 = v1120;
                        }
                        break;
                      }
                    }
                    if ( v1016 < 0 )
                      goto LABEL_1631;
                    v1359 = 4;
                    v1016 = RtlUIntAdd(4u, v1109, (int *)&v1359);
                    if ( v1016 < 0
                      || (v1016 = RtlUIntAdd(v1359, 4, (int *)&v1359), v1016 < 0)
                      || (v1016 = RtlUIntAdd(v1359, v1121, (int *)&v1359), v1016 < 0)
                      || (v1016 = RtlUIntAdd(v1359, 4, (int *)&v1359), v1016 < 0) )
                    {
                      v1122 = v1431;
                    }
                    else
                    {
                      v1016 = RtlUIntAdd(v1359, v1105, (int *)&v1359);
                      v1122 = v1431;
                      if ( v1016 >= 0 )
                        v1122 = v1359;
                      v1431 = v1122;
                    }
                    if ( v1016 < 0 )
                      goto LABEL_1631;
                    if ( v1122 > 0x400000 )
                    {
                      v1016 = -2147418113;
                      goto LABEL_1631;
                    }
                    LODWORD(v1364) = v1122;
                  }
                  else
                  {
LABEL_1447:
                    v1016 = -1073741811;
                  }
                }
                if ( v1016 >= 0 )
                {
                  v1123 = v1364;
                  v1124 = 0;
                  v1125 = GetProcessHeap();
                  v1126 = (int *)HeapAlloc(v1125, 8u, v1123);
                  if ( v1126 )
                  {
                    v1007 = v1126;
                    v1365 = v1126;
                  }
                  else
                  {
                    v1124 = -1073741801;
                  }
                  v1016 = v1124 | 0x10000000;
                  if ( v1016 >= 0 )
                  {
                    if ( !v1366 || !v1007 )
                    {
                      v1016 = -2147024809;
                      goto LABEL_1631;
                    }
                    v1609[0] = v1366;
                    v1610 = (int)v1323;
                    v1611 = v1364;
                    v1609[1] = v1007;
                    v1612 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v1129 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v1130 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1129)(134LL, v1609);
                      v1016 = v1130 | 0x10000000;
                      v1128 = v1364;
                      if ( v1130 >= 0 )
                        v1128 = v1611;
                      LODWORD(v1364) = v1128;
                    }
                    else
                    {
                      v1127 = GetLastError();
                      v1016 = v1127;
                      if ( v1127 > 0 )
                        v1016 = (unsigned __int16)v1127 | 0x80070000;
                      if ( v1016 >= 0 )
                        v1016 = -2147467259;
                      v1128 = v1364;
                    }
                    if ( v1016 == -805306333 )
                    {
                      v1016 = -2147024774;
                      goto LABEL_1631;
                    }
                    if ( v1016 >= 0 )
                    {
                      v1334 = 0;
                      v1131 = 0LL;
                      v1383 = v1007;
                      if ( v1128 < 4 )
                      {
LABEL_1502:
                        v1132 = -1073741762;
                        goto LABEL_1555;
                      }
                      v1287 = *v1007;
                      v1132 = RtlULongLongAdd((unsigned __int64)v1007, 4LL, (__int64 *)&v1383);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      v1132 = RtlUIntAdd(0, v1133, (int *)&v1334);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      if ( v1128 - v1334 < (unsigned int)v1134 )
                        goto LABEL_1502;
                      v1336 = (SIZE_T)v1383;
                      v1361 = v1134;
                      v1132 = RtlULongLongAdd((unsigned __int64)v1383, (unsigned int)v1134, (__int64 *)&v1383);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      v1132 = RtlUIntAdd(v1334, v1135, (int *)&v1334);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      if ( v1128 - v1334 < 4 )
                        goto LABEL_1502;
                      v1136 = *(unsigned int *)v1383;
                      v1132 = RtlULongLongAdd((unsigned __int64)v1383, 4LL, (__int64 *)&v1383);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      v1132 = RtlUIntAdd(v1334, v1137, (int *)&v1334);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      if ( v1128 - v1334 < (unsigned int)v1136 )
                        goto LABEL_1502;
                      v1354 = v1383;
                      v1132 = RtlULongLongAdd((unsigned __int64)v1383, (unsigned int)v1136, (__int64 *)&v1383);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      v1132 = RtlUIntAdd(v1334, v1138, (int *)&v1334);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      if ( v1128 - v1334 < 4 )
                        goto LABEL_1502;
                      v1139 = *(unsigned int *)v1383;
                      v1132 = RtlULongLongAdd((unsigned __int64)v1383, 4LL, (__int64 *)&v1383);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      v1132 = RtlUIntAdd(v1334, v1140, (int *)&v1334);
                      if ( v1132 < 0 )
                        goto LABEL_1555;
                      if ( v1128 - v1334 < (unsigned int)v1139 )
                        goto LABEL_1502;
                      v1132 = RtlUIntAdd(v1334, v1139, (int *)&v1334);
                      if ( v1132 < 0 )
                      {
LABEL_1555:
                        v1016 = v1132 | 0x10000000;
                        if ( v1016 < 0 )
                          goto LABEL_1631;
                        v1165 = 0;
                        v1421 = 0LL;
                        v1547 = 0LL;
                        if ( !v1372
                          || (v1166 = (unsigned __int8 *)*((_QWORD *)v1372 + 1), (v1416 = (__int64)v1166) == 0)
                          || !*(_DWORD *)v1372 )
                        {
                          v1165 = -1073741811;
                          goto LABEL_1595;
                        }
                        v1167 = *(unsigned int *)v1372 - 8LL;
                        v1382 = v1167;
                        v1168 = WlSecureDesktop_midl_user_allocate(v1167);
                        v1361 = (SIZE_T)v1168;
                        v1169 = v1168;
                        if ( v1168 )
                        {
                          v1335 = 0;
                          v1170 = 0;
                          v1171 = v1166;
                          v1172 = v1168;
                          v1173 = 0;
                          v1174 = v1167 & 7;
                          if ( (v1167 & 7) != 0 )
                          {
                            v1368 = 0;
                            v1329 = -1;
                            v1175 = 0;
                            LODWORD(v1324) = 0;
                            v1176 = 0;
                            v1177 = 56;
                            do
                            {
                              v1178 = *v1171;
                              if ( v1173 >= 4 )
                                v1175 |= v1178 << v1177;
                              else
                                v1176 |= v1178 << (v1177 - 32);
                              v1177 -= 8;
                              ++v1173;
                              ++v1171;
                            }
                            while ( v1173 < v1174 );
                            v1368 = v1175;
                            v1170 = v1;
                            LODWORD(v1324) = v1176;
                            v1169 = v1172;
                            v1179 = v1175 ^ 0x699A899C;
                            v1173 = v1176 ^ 0x92F65A5;
                            v1329 = v1179;
                            v1335 = v1176 ^ 0x92F65A5;
                            v1180 = 0;
                            if ( (v1167 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1180 >= 4 )
                                {
                                  v1179 = __ROL4__(v1179, 8);
                                  *v1172 = v1179;
                                }
                                else
                                {
                                  v1173 = __ROL4__(v1173, 8);
                                  *v1172 = v1173;
                                }
                                ++v1180;
                                ++v1172;
                              }
                              while ( v1180 < v1174 );
                              v1173 = v1335;
                              v1179 = v1329;
                            }
                            v1181 = v1174 - 4;
                            if ( v1174 - 4 <= 0 )
                            {
                              v1329 = 0;
                              v1182 = 0;
                              if ( v1181 < 0 )
                              {
                                v1173 = (unsigned int)v1173 >> (-8 * v1181) << (-8 * v1181);
                                v1335 = v1173;
                              }
                            }
                            else
                            {
                              v1182 = v1179 >> (8 * (4 - v1181)) << (8 * (4 - v1181));
                              v1329 = v1182;
                            }
                          }
                          else
                          {
                            LODWORD(v1324) = 0;
                            v1182 = 0;
                            v1329 = 0;
                          }
                          v1183 = v1167 >> 3;
                          if ( v1167 >> 3 )
                          {
                            v1184 = v1324;
                            v1185 = v1172 + 7;
                            v1186 = v1368;
                            v1187 = v1171 + 2;
                            v1188 = v1183;
                            do
                            {
                              v1189 = *(v1187 - 1) | (*(v1187 - 2) << 8);
                              v1190 = v1187[2] << 8;
                              v1191 = *v1187;
                              v1187 += 8;
                              v1192 = *(v1187 - 7) | ((v1191 | (v1189 << 8)) << 8);
                              v1193 = v1192 ^ v1173;
                              v1194 = *(v1187 - 3) | ((*(v1187 - 4) | ((*(v1187 - 5) | v1190) << 8)) << 8);
                              v1195 = v1193 ^ v1194 ^ v1182 ^ 0xAC987321;
                              v1196 = (__ROL4__(v1195, 10) + 4991 * __ROL4__(v1195 + 1419157410, 5)) ^ v1193;
                              v1197 = (43881 * __ROR4__(v1196 + 133239679, 9) - __ROL4__(v1196, 2)) ^ v1195;
                              v1198 = (24670 * (v1197 - 4991) - (v1197 >> 13)) ^ v1196;
                              v1199 = (2033 * __ROL4__(v1198 ^ 0xAB69, 6) - __ROL4__(v1198, 2)) ^ v1197;
                              v1200 = (133239679 - (v1199 ^ 0xAB69605E)) ^ v1198;
                              v1201 = (43881 * (v1200 ^ 0x137F)) ^ __ROR4__(v1200, 6) ^ v1199;
                              v1202 = (__ROL4__(v1201, 2) + 24670 * __ROR4__(v1201 + 133239679, 15)) ^ v1200;
                              v1203 = (2033 * __ROR4__(v1202 + 1419157410, 14) - __ROL4__(v1202, 8)) ^ v1201;
                              v1204 = __ROR4__(v1203, 10) ^ (4991 * __ROR4__(v1203 ^ 0xAB69605E, 12)) ^ v1202;
                              v1205 = (v1204 >> 10) ^ (43881 * (v1204 ^ 0x7F1)) ^ v1203;
                              v1206 = (2033 * (__ROR4__(~v1205, 5) + 24670)) ^ v1204;
                              v1207 = v1205 ^ (v1206 - 2033) ^ 0xAB69605E;
                              v1208 = ((v1207 >> 2) + 4991 * __ROL4__(v1205 ^ (v1206 - 2033) ^ 0xAB6967AF, 2)) ^ v1206;
                              v1209 = (__ROL4__(v1208, 7) + 43881 * __ROR4__(v1208 - 133239679, 6)) ^ v1207;
                              v1210 = (24670 * (v1209 ^ 0x137F) + __ROR4__(v1209, 9)) ^ v1208;
                              v1211 = (__ROL4__(v1210, 7) + 2033 * __ROL4__(v1210 ^ 0xAB69, 5)) ^ v1209;
                              v1212 = v1210 ^ v1211 ^ 0xAC987321;
                              v1213 = (4991 * (__ROR4__(v1212, 3) - 43881)) ^ v1211;
                              v1214 = (24670 * __ROR4__(v1213 - 133239679, 1) - __ROR4__(v1213, 6)) ^ v1212;
                              v1215 = (__ROL4__(v1214, 14) + 2033 * __ROL4__(v1214 - 1419157410, 3)) ^ v1213;
                              v1216 = (4991 * __ROL4__(v1215 - 1419157410, 15) - __ROR4__(v1215, 14)) ^ v1214;
                              v1217 = (v1216 >> 3) ^ (43881 * (v1216 ^ 0x605E)) ^ v1215;
                              v1329 = v1186 ^ v1217;
                              v1186 = v1194;
                              v1218 = v1184 ^ __ROL4__(v1217, 2) ^ (24670 * __ROL4__(v1217 ^ 0x7F1137F, 4));
                              v1184 = v1192;
                              v1335 = v1218 ^ v1216;
                              *(v1185 - 4) = v1218 ^ v1216;
                              v1335 = __ROR4__(v1335, 8);
                              *v1185 = v1329;
                              v1185 += 8;
                              v1329 = __ROR4__(v1329, 8);
                              *(v1185 - 13) = v1335;
                              v1335 = __ROR4__(v1335, 8);
                              *(v1185 - 9) = v1329;
                              v1329 = __ROR4__(v1329, 8);
                              *(v1185 - 14) = v1335;
                              v1335 = __ROR4__(v1335, 8);
                              *(v1185 - 10) = v1329;
                              v1329 = __ROR4__(v1329, 8);
                              *(v1185 - 15) = v1335;
                              *(v1185 - 11) = v1329;
                              v1173 = __ROR4__(v1335, 8);
                              v1182 = __ROR4__(v1329, 8);
                              v1335 = v1173;
                              v1329 = v1182;
                              --v1188;
                            }
                            while ( v1188 );
                            v1170 = 0;
                            v75 = v1283;
                            v1165 = 0;
                            v1167 = v1382;
                            v1169 = (_BYTE *)v1361;
                          }
                          for ( mm = 0LL; mm < v1167; ++mm )
                            v1170 ^= v1169[mm];
                          if ( v1170 == *(_QWORD *)(v1167 + v1416) )
                          {
                            v1221 = 0;
                            v1220 = v1169;
                            v1421 = v1169;
                            v1169 = 0LL;
                            v1547 = v1167;
                          }
                          else
                          {
                            v1220 = v1421;
                            v1221 = -1073425151;
                          }
                          if ( v1169 )
                          {
                            MemoryFree(v1169);
                            v1220 = v1421;
                          }
                          if ( v1221 >= 0 )
                          {
                            v1327 = v1220;
                            v1220 = 0LL;
                            v1385 = v1547;
                            v1421 = 0LL;
                            goto LABEL_1593;
                          }
                        }
                        else
                        {
                          v1220 = v1421;
                        }
                        v1165 = -1073741823;
LABEL_1593:
                        if ( v1220 )
                        {
                          v1222 = GetProcessHeap();
                          HeapFree(v1222, 0, v1220);
                          v1421 = 0LL;
                        }
LABEL_1595:
                        v1016 = v1165 | 0x10000000;
                        if ( v1016 < 0 )
                          goto LABEL_1631;
                        v1223 = (char *)v1327;
                        v1381 = 0;
                        v1450 = v1327;
                        if ( v1385 >= 4 )
                        {
                          v1288 = *(_DWORD *)v1327;
                          v1225 = RtlULongLongAdd((unsigned __int64)v1327, 4LL, (__int64 *)&v1450);
                          if ( v1225 < 0 )
                            goto LABEL_1630;
                          v1225 = RtlUIntAdd(0, v1224, (int *)&v1381);
                          if ( v1225 < 0 )
                            goto LABEL_1630;
                          if ( v1385 - v1381 >= 4 )
                          {
                            v1227 = *(unsigned int *)v1450;
                            v1225 = RtlULongLongAdd((unsigned __int64)v1450, v1226, (__int64 *)&v1450);
                            if ( v1225 < 0 )
                              goto LABEL_1630;
                            v1225 = RtlUIntAdd(v1381, v1228, (int *)&v1381);
                            if ( v1225 < 0 )
                              goto LABEL_1630;
                            if ( v1385 - v1381 >= (unsigned int)v1227 )
                            {
                              v1225 = RtlUIntAdd(v1381, v1227, (int *)&v1381);
                              if ( v1225 < 0 )
                                goto LABEL_1630;
                              v1229 = v1450;
                              if ( &v1223[v1385] >= (char *)v1450 + v1227
                                && (unsigned __int64)&v1223[v1385 - (_QWORD)v1450 - v1227] < 8 )
                              {
                                v1368 = 0;
                                v1230 = 0LL;
                                v1225 = 0;
                                if ( !v1450 )
                                {
LABEL_1619:
                                  if ( (_DWORD)v1227 )
                                  {
                                    v1237 = GetProcessHeap();
                                    v1230 = HeapAlloc(v1237, 8u, v1227);
                                    if ( !v1230 )
                                    {
                                      v1225 = -1073741801;
                                      goto LABEL_1627;
                                    }
                                    v1225 = 0;
                                  }
                                  if ( v1229 )
                                    memcpy_0(v1230, v1229, v1227);
                                  v1439 = __PAIR64__(v1227, v1368);
                                  v1440 = v1230;
LABEL_1627:
                                  if ( v1225 < 0 || v1288 == (_DWORD)v1439 )
                                    goto LABEL_1630;
                                  goto LABEL_1629;
                                }
                                v1225 = RtlULongLongAdd((unsigned __int64)v1450, (unsigned int)v1227, (__int64 *)&v1593);
                                if ( v1225 < 0 )
                                  goto LABEL_1627;
                                v1232 = v1593;
                                if ( (unsigned __int64)v1229 < v1593 )
                                {
                                  do
                                  {
                                    v1225 = RtlULongLongAdd(v1231, 4LL, (__int64 *)&v1594);
                                    if ( v1225 < 0 )
                                      goto LABEL_1627;
                                    if ( v1594 > v1232 )
                                      goto LABEL_1622;
                                    v1234 = RtlUIntAdd(4u, *v1233, v1481);
                                    v1225 = v1234;
                                    if ( v1234 >= 0 )
                                      v1236 = v1481[0];
                                    v1481[1] = v1236;
                                    if ( v1234 < 0 )
                                      goto LABEL_1627;
                                    v1225 = RtlULongLongAdd(v1235, v1236, (__int64 *)&v1595);
                                    if ( v1225 < 0 )
                                      goto LABEL_1627;
                                    v1231 = v1595;
                                    if ( v1595 > v1232 )
                                      goto LABEL_1622;
                                    ++v1368;
                                  }
                                  while ( v1595 < v1232 );
                                }
                                if ( v1231 == v1232 )
                                {
                                  v1230 = 0LL;
                                  goto LABEL_1619;
                                }
LABEL_1622:
                                v1225 = -1073741811;
LABEL_1630:
                                v1016 = v1225 | 0x10000000;
                                goto LABEL_1631;
                              }
                            }
                          }
                        }
LABEL_1629:
                        v1225 = -1073741762;
                        goto LABEL_1630;
                      }
                      if ( v1128 != v1334 || (unsigned int)(v1141 + v1139 + v1136) + 12LL != v1128 )
                        goto LABEL_1502;
                      v1142 = GetProcessHeap();
                      v1143 = HeapAlloc(v1142, 8u, 0x30uLL);
                      v1144 = v1143;
                      if ( !v1143 )
                      {
                        v1132 = -1073741801;
LABEL_1545:
                        if ( v1132 >= 0 )
                        {
                          v1372 = v1131;
                          v1131 = 0LL;
                        }
                        if ( v1131 )
                        {
                          v1158 = (void *)v1131[1];
                          if ( v1158 )
                          {
                            v1159 = GetProcessHeap();
                            HeapFree(v1159, 0, v1158);
                            v1131[1] = 0LL;
                          }
                          v1160 = (void *)v1131[3];
                          if ( v1160 )
                          {
                            v1161 = GetProcessHeap();
                            HeapFree(v1161, 0, v1160);
                            v1131[3] = 0LL;
                          }
                          v1162 = (void *)v1131[5];
                          if ( v1162 )
                          {
                            v1163 = GetProcessHeap();
                            HeapFree(v1163, 0, v1162);
                            v1131[5] = 0LL;
                          }
                          v1164 = GetProcessHeap();
                          HeapFree(v1164, 0, v1131);
                        }
                        goto LABEL_1555;
                      }
                      v1132 = 0;
                      if ( v1336 )
                      {
                        *(_DWORD *)v1143 = v1287;
                        v1145 = GetProcessHeap();
                        v1146 = HeapAlloc(v1145, 8u, v1361);
                        if ( !v1146 )
                        {
LABEL_1525:
                          v1132 = -1073741801;
                          goto LABEL_1537;
                        }
                        v1144[1] = v1146;
                        memcpy_0(v1146, (const void *)v1336, v1361);
                      }
                      else
                      {
                        *(_DWORD *)v1143 = 0;
                        v1143[1] = 0LL;
                      }
                      if ( v1354 )
                      {
                        *((_DWORD *)v1144 + 4) = v1136;
                        v1147 = GetProcessHeap();
                        v1148 = HeapAlloc(v1147, 8u, v1136);
                        if ( !v1148 )
                          goto LABEL_1525;
                        v1144[3] = v1148;
                        v1132 = 0;
                        memcpy_0(v1148, v1354, v1136);
                      }
                      else
                      {
                        *((_DWORD *)v1144 + 4) = 0;
                        v1144[3] = 0LL;
                      }
                      if ( v1383 )
                      {
                        *((_DWORD *)v1144 + 8) = v1139;
                        v1149 = GetProcessHeap();
                        v1150 = HeapAlloc(v1149, 8u, v1139);
                        if ( !v1150 )
                          goto LABEL_1525;
                        v1144[5] = v1150;
                        v1132 = 0;
                        memcpy_0(v1150, v1383, v1139);
                      }
                      else
                      {
                        *((_DWORD *)v1144 + 8) = 0;
                        v1144[5] = 0LL;
                      }
                      v1131 = v1144;
                      v1144 = 0LL;
LABEL_1537:
                      if ( v1144 )
                      {
                        v1151 = (void *)v1144[1];
                        if ( v1151 )
                        {
                          v1152 = GetProcessHeap();
                          HeapFree(v1152, 0, v1151);
                          v1144[1] = 0LL;
                        }
                        v1153 = (void *)v1144[3];
                        if ( v1153 )
                        {
                          v1154 = GetProcessHeap();
                          HeapFree(v1154, 0, v1153);
                          v1144[3] = 0LL;
                        }
                        v1155 = (void *)v1144[5];
                        if ( v1155 )
                        {
                          v1156 = GetProcessHeap();
                          HeapFree(v1156, 0, v1155);
                          v1144[5] = 0LL;
                        }
                        v1157 = GetProcessHeap();
                        HeapFree(v1157, 0, v1144);
                      }
                      goto LABEL_1545;
                    }
                  }
                }
              }
            }
          }
LABEL_1631:
          v1238 = v1391;
          if ( v1391 )
          {
            v1239 = GetProcessHeap();
            HeapFree(v1239, 0, v1238);
          }
          v1240 = v1451;
          if ( v1451 )
          {
            v1241 = (void *)*((_QWORD *)v1451 + 1);
            if ( v1241 )
            {
              v1242 = GetProcessHeap();
              HeapFree(v1242, 0, v1241);
              v1240[1] = 0LL;
            }
            v1243 = (void *)v1240[3];
            if ( v1243 )
            {
              v1244 = GetProcessHeap();
              HeapFree(v1244, 0, v1243);
              v1240[3] = 0LL;
            }
            v1245 = (void *)v1240[5];
            if ( v1245 )
            {
              v1246 = GetProcessHeap();
              HeapFree(v1246, 0, v1245);
              v1240[5] = 0LL;
            }
            v1247 = GetProcessHeap();
            HeapFree(v1247, 0, v1240);
            v1451 = 0LL;
          }
          v1248 = v1366;
          if ( v1366 )
          {
            v1249 = GetProcessHeap();
            HeapFree(v1249, 0, v1248);
          }
          v1250 = v1365;
          if ( v1365 )
          {
            v1251 = GetProcessHeap();
            HeapFree(v1251, 0, v1250);
          }
          v1252 = v1372;
          if ( v1372 )
          {
            v1253 = (void *)*((_QWORD *)v1372 + 1);
            if ( v1253 )
            {
              v1254 = GetProcessHeap();
              HeapFree(v1254, 0, v1253);
              v1252[1] = 0LL;
            }
            v1255 = (void *)v1252[3];
            if ( v1255 )
            {
              v1256 = GetProcessHeap();
              HeapFree(v1256, 0, v1255);
              v1252[3] = 0LL;
            }
            v1257 = (void *)v1252[5];
            if ( v1257 )
            {
              v1258 = GetProcessHeap();
              HeapFree(v1258, 0, v1257);
              v1252[5] = 0LL;
            }
            v1259 = GetProcessHeap();
            HeapFree(v1259, 0, v1252);
          }
          v1260 = v1327;
          if ( v1327 )
          {
            v1261 = GetProcessHeap();
            HeapFree(v1261, 0, v1260);
          }
          if ( v1016 >= 0 )
          {
            if ( (_DWORD)v1439 )
            {
              v1262 = (__int64 *)v1440;
              if ( v1440 )
              {
                v1516 = v1440;
                if ( (int)RtlULongLongAdd((unsigned __int64)v1440, 4LL, (__int64 *)&v1516) >= 0 )
                {
                  v1266 = v1516;
                  v1596 = v1265;
                  if ( !v1265 )
                    v1266 = 0LL;
                  v1516 = v1266;
                  v1623[2] = (__int64)v1266;
                  if ( v1265 == v1263 )
                  {
                    v1371 = *v1266;
                    if ( v1371 >= 0 && v1264 > 1 )
                    {
                      v1395 = v1262;
                      v1267 = v1263;
                      while ( (int)RtlULongLongAdd((unsigned __int64)v1262, v1267, (__int64 *)&v1395) >= 0
                           && (int)RtlULongLongAdd((unsigned __int64)v1395, *(unsigned int *)v1262, (__int64 *)&v1395) >= 0 )
                      {
                        if ( v1268 != -1 )
                        {
                          v1269 = *(_DWORD *)v1395;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1395, v1267, (__int64 *)&v1395) >= 0 )
                          {
                            v1270 = v1395;
                            v1578 = v1269;
                            if ( !v1269 )
                              v1270 = 0LL;
                            v1395 = v1270;
                            v1613[1] = (__int64)v1270;
                            if ( v1269 == 8 )
                              v1623[1] = *v1270;
                          }
                          goto LABEL_1338;
                        }
                        v1262 = v1395;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_1338;
        }
        v998 = (int *)v1352;
        v1514 = (int *)v1352;
        if ( v982 )
        {
          while ( (int)RtlUIntAdd(4u, *v998, (int *)&v1474) >= 0 )
          {
            v1475 = v1474;
            if ( (int)RtlULongLongAdd(v999, v1474, (__int64 *)&v1514) < 0 )
              break;
            v998 = v1514;
            if ( v983 + v1000 >= v982 )
              goto LABEL_1344;
          }
          goto LABEL_1338;
        }
LABEL_1344:
        if ( (int)RtlULongLongAdd((unsigned __int64)v998, 4LL, v1623) >= 0
          && v1001 + 3 <= (_DWORD *)((char *)v1352 + HIDWORD(v1351)) )
        {
          v1002 = (unsigned __int64 *)v1623[0];
          *v1001 = 8;
          *v1002 = v1584;
          goto LABEL_1347;
        }
LABEL_1338:
        v957 = v1300;
        goto LABEL_1339;
      }
      v991 = (int *)v1352;
      v1513 = (int *)v1352;
      if ( v982 )
      {
        while ( (int)RtlUIntAdd(4u, *v991, (int *)&v1471) >= 0 )
        {
          v1472 = v1471;
          if ( (int)RtlULongLongAdd(v992, v1471, (__int64 *)&v1513) < 0 )
            break;
          v991 = v1513;
          if ( v983 + v993 >= v982 )
            goto LABEL_1329;
        }
        goto LABEL_1338;
      }
LABEL_1329:
      v994 = RtlULongLongAdd((unsigned __int64)v991, 4LL, (__int64 *)&v1622);
      if ( v994 < 0 || (char *)v995 + v966 + 4 > (char *)v1352 + HIDWORD(v1351) )
        goto LABEL_1338;
      v996 = v1622;
      *v995 = v966;
      memcpy_0(v996, v965, v966);
      v982 = v983 + v1351;
      LODWORD(v1351) = v983 + v1351;
    }
    else
    {
      v994 = -1073741811;
    }
    if ( v994 < 0 )
      goto LABEL_1338;
    v990 = 4;
    goto LABEL_1335;
  }
  if ( (int)RtlUIntAdd(v980, v962, (int *)&v1467) < 0 )
    goto LABEL_1338;
  v1469 = v1467;
  if ( (int)RtlUIntAdd(HIDWORD(v1351), v1467, (int *)&v1351 + 1) >= 0 )
  {
    v983 = v980 - 3;
    v982 = v980 - 3 + v1351;
    LODWORD(v1351) = v982;
    goto LABEL_1320;
  }
LABEL_1308:
  v957 = v961;
  v958 = v965;
LABEL_1675:
  v1351 = 0LL;
  v1271 = v1352;
  if ( v1352 )
  {
    v1272 = GetProcessHeap();
    HeapFree(v1272, 0, v1271);
    v1352 = 0LL;
  }
  v1439 = 0LL;
  v1273 = v1440;
  if ( v1440 )
  {
    v1274 = GetProcessHeap();
    HeapFree(v1274, 0, v1273);
    v1440 = 0LL;
  }
  if ( v957 )
  {
    v1275 = GetProcessHeap();
    HeapFree(v1275, 0, v957);
  }
  if ( v958 )
  {
    v1276 = GetProcessHeap();
    HeapFree(v1276, 0, v958);
  }
LABEL_1683:
  v1277 = v1432;
  v1597 = v1412;
  v1517 = v1380;
  v1391 = 0LL;
LABEL_1685:
  while ( _InterlockedCompareExchange(&dword_1400977A8, 1, 0) )
    ;
  v1278 = dword_1400969C0;
  if ( dword_1400969C0 > 0 )
  {
    --dword_1400969C0;
    if ( v1278 == 1 )
    {
      v1279 = (HMODULE *)&unk_140097720;
      v1280 = 4LL;
      do
      {
        if ( *v1279 )
          FreeLibrary(*v1279);
        v1279 += 3;
        --v1280;
      }
      while ( v1280 );
      memset_0(&unk_140097720, 0, 0x60uLL);
      memcpy_0(off_140092000, off_140075670, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400977A8, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1391);
  if ( v75 >= 0 && v1277 == 4 )
    v1434 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1517);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1517);
  v1281 = v1434;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return (unsigned int)(v1281 - 3) > 1;
}
