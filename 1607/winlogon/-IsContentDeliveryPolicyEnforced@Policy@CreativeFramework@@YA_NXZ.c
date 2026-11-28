/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14004D94C
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003A00 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140028660 (WlSecureDesktop_midl_user_allocate.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x14002E0FC (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     sub_14002E128 @ 0x14002E128 (sub_14002E128.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14002E33C (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x14002E364 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x14002E384 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x14002E3A4 (StringCchLengthW.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     wcscmp_0 @ 0x14002E54A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@SA_NXZ @ 0x14005A590 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrict.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1400618C4 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1400618D0 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x14006191C (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14006192C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140061954 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  __int64 v1; // r14
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rsi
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
  int v43; // esi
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
  int v61; // esi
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
  LPVOID v75; // r13
  unsigned __int16 *v76; // r12
  void *v77; // rbx
  HANDLE v78; // rax
  unsigned __int16 *v79; // rax
  unsigned __int16 *v80; // rsi
  int v81; // r15d
  size_t v82; // rbx
  HANDLE v83; // rax
  void *v84; // rax
  void *v85; // r13
  unsigned int v86; // r12d
  int v87; // eax
  int v88; // edi
  int v89; // eax
  unsigned int v90; // r11d
  int v91; // eax
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // r9d
  int v95; // eax
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // r9d
  int v99; // eax
  int v100; // eax
  int v101; // r9d
  unsigned int v102; // r11d
  int v103; // eax
  int v104; // eax
  unsigned int v105; // r11d
  int v106; // eax
  int v107; // eax
  unsigned int v108; // r11d
  int v109; // r9d
  int v110; // eax
  int v111; // eax
  int v112; // r9d
  unsigned int v113; // edi
  HANDLE v114; // rax
  _DWORD *v115; // rax
  _DWORD *v116; // rdi
  __int64 v117; // r11
  _DWORD *v118; // rcx
  int v119; // eax
  int v120; // edx
  __int64 v121; // r11
  int *v122; // rdi
  int v123; // eax
  unsigned int v124; // r9d
  int v125; // r10d
  void *v126; // rcx
  int v127; // eax
  int v128; // edx
  __int64 v129; // r11
  int *v130; // rdi
  int v131; // eax
  unsigned int v132; // r9d
  int v133; // r10d
  void *v134; // rdi
  HANDLE v135; // rax
  void *v136; // rdi
  HANDLE v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  DWORD ModuleFileNameW; // eax
  void *v141; // rcx
  int v142; // eax
  int v143; // edx
  int *v144; // rdi
  int v145; // eax
  unsigned int v146; // r9d
  int v147; // r10d
  unsigned __int64 *v148; // rax
  unsigned int v149; // r11d
  int v150; // eax
  int v151; // edx
  int *v152; // rdi
  int v153; // eax
  unsigned int v154; // r9d
  int v155; // r11d
  __int64 v156; // r10
  void *v157; // rcx
  __int64 v158; // r11
  int v159; // eax
  int v160; // edx
  int *v161; // rdi
  int v162; // eax
  unsigned int v163; // r9d
  int v164; // r10d
  int *v165; // rcx
  int v166; // eax
  int v167; // edx
  int *v168; // rdi
  int v169; // eax
  unsigned int v170; // r9d
  int v171; // r10d
  _DWORD *v172; // rcx
  int v173; // eax
  unsigned int v174; // ecx
  unsigned int v175; // r9d
  int v176; // eax
  unsigned int v177; // r9d
  int v178; // edi
  unsigned int v179; // r11d
  int v180; // eax
  unsigned int v181; // r11d
  int v182; // eax
  unsigned int v183; // r11d
  int v184; // eax
  unsigned int v185; // r11d
  int v186; // eax
  unsigned int v187; // eax
  unsigned __int16 *v188; // r13
  SIZE_T v189; // rsi
  unsigned int v190; // r12d
  int v191; // r15d
  unsigned int v192; // eax
  unsigned int v193; // edi
  HANDLE v194; // rax
  unsigned __int16 *v195; // rax
  unsigned __int16 *v196; // rdi
  __int64 v197; // rdx
  void *v198; // rcx
  HANDLE v199; // rax
  _QWORD *v200; // rbx
  int v201; // r15d
  char *v202; // r12
  unsigned __int8 v203; // dl
  SIZE_T m; // rcx
  int v205; // r11d
  unsigned __int16 *v206; // r9
  _BYTE *v207; // r10
  unsigned int v208; // edi
  int v209; // r13d
  int v210; // r8d
  int v211; // r15d
  int v212; // r11d
  char v213; // di
  int v214; // eax
  unsigned int v215; // r11d
  int v216; // eax
  int v217; // eax
  SIZE_T v218; // r15
  int v219; // ebx
  _BYTE *v220; // r12
  unsigned __int8 *v221; // rsi
  int v222; // r10d
  int v223; // r9d
  int v224; // eax
  int v225; // r10d
  int v226; // r9d
  int v227; // r11d
  unsigned int v228; // r8d
  int v229; // r11d
  int v230; // r8d
  int v231; // r11d
  unsigned int v232; // r8d
  int v233; // r11d
  int v234; // r8d
  int v235; // r11d
  int v236; // r8d
  int v237; // r11d
  int v238; // r8d
  unsigned int v239; // r11d
  unsigned int v240; // r8d
  int v241; // r11d
  int v242; // r8d
  int v243; // r11d
  int v244; // r8d
  int v245; // r11d
  int v246; // r8d
  int v247; // r11d
  int v248; // r8d
  unsigned int v249; // r11d
  int v250; // r8d
  unsigned int v251; // esi
  HANDLE v252; // rax
  _DWORD *v253; // rax
  _DWORD *v254; // rdi
  HANDLE v255; // rax
  void *v256; // rax
  HANDLE v257; // rax
  _OWORD *v258; // rax
  HANDLE v259; // rax
  _QWORD *v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rdi
  HANDLE v269; // rax
  void *v270; // rdi
  HANDLE v271; // rax
  void *v272; // rdi
  HANDLE v273; // rax
  void *v274; // rdi
  HANDLE v275; // rax
  HANDLE v276; // rax
  const void **v277; // rbx
  int v278; // r15d
  unsigned int v279; // eax
  unsigned int v280; // edi
  HANDLE v281; // rax
  _DWORD *v282; // rax
  void *v283; // rdi
  void *v284; // rcx
  void *v285; // rcx
  HANDLE v286; // rax
  int v287; // eax
  int v288; // ecx
  unsigned int v289; // eax
  int v290; // edi
  int v291; // eax
  unsigned int *v292; // rcx
  unsigned int v293; // ebx
  int v294; // r9d
  int v295; // r9d
  unsigned __int64 v296; // rax
  unsigned int *v297; // rcx
  unsigned int v298; // ebx
  int v299; // r9d
  int v300; // r9d
  unsigned __int64 v301; // rax
  int v302; // r10d
  int v303; // r11d
  unsigned int v304; // eax
  unsigned int v305; // edi
  int v306; // r15d
  HANDLE v307; // rax
  unsigned int *v308; // rax
  unsigned int *v309; // rsi
  signed __int32 v310; // eax
  unsigned int v311; // edi
  FARPROC ProcAddress; // rax
  int v313; // eax
  _QWORD *v314; // rbx
  int v315; // r15d
  SIZE_T v316; // r13
  __int64 v317; // rdx
  __int64 v318; // rsi
  int v319; // edx
  SIZE_T v320; // r12
  int v321; // edx
  int v322; // edx
  SIZE_T v323; // rsi
  int v324; // edx
  HANDLE v325; // rax
  _QWORD *v326; // rax
  _QWORD *v327; // rdi
  HANDLE v328; // rax
  void *v329; // rax
  const void *v330; // r13
  HANDLE v331; // rax
  void *v332; // rax
  HANDLE v333; // rax
  void *v334; // rax
  void *v335; // rsi
  HANDLE v336; // rax
  void *v337; // rsi
  HANDLE v338; // rax
  void *v339; // rsi
  HANDLE v340; // rax
  HANDLE v341; // rax
  void *v342; // rdi
  HANDLE v343; // rax
  void *v344; // rdi
  HANDLE v345; // rax
  void *v346; // rdi
  HANDLE v347; // rax
  HANDLE v348; // rax
  void *v349; // rdi
  int v350; // r15d
  unsigned __int8 *v351; // rbx
  __int64 v352; // rsi
  SIZE_T v353; // rsi
  _BYTE *v354; // rax
  _BYTE *v355; // r12
  unsigned __int8 v356; // dl
  unsigned __int8 *v357; // r8
  _BYTE *v358; // r9
  int v359; // ebx
  int v360; // r11d
  int v361; // edi
  int v362; // r13d
  char v363; // r10
  int v364; // eax
  unsigned int v365; // ebx
  int v366; // eax
  int v367; // eax
  SIZE_T v368; // r13
  int v369; // edx
  _BYTE *v370; // rsi
  int v371; // r12d
  unsigned __int8 *v372; // r14
  int v373; // r10d
  int v374; // r9d
  int v375; // eax
  int v376; // r10d
  int v377; // r11d
  int v378; // r9d
  unsigned int v379; // ebx
  int v380; // r11d
  unsigned int v381; // ebx
  int v382; // r11d
  int v383; // ebx
  unsigned int v384; // r11d
  int v385; // ebx
  int v386; // r11d
  int v387; // ebx
  unsigned int v388; // r11d
  int v389; // ebx
  int v390; // r11d
  unsigned int v391; // r8d
  int v392; // r11d
  int v393; // r8d
  int v394; // r11d
  int v395; // r8d
  unsigned int v396; // edi
  int v397; // r8d
  int v398; // edi
  int v399; // r8d
  unsigned int v400; // edi
  int v401; // r8d
  int v402; // ecx
  SIZE_T n; // rax
  int v404; // ebx
  HANDLE v405; // rax
  int v406; // edx
  int v407; // r15d
  __int64 v408; // rdx
  __int64 v409; // rsi
  int v410; // edx
  __int64 v411; // r9
  void *v412; // rdi
  void *v413; // r12
  unsigned int v414; // r13d
  unsigned __int64 v415; // r9
  unsigned __int64 v416; // r11
  int *v417; // r9
  unsigned __int64 v418; // r11
  int v419; // eax
  unsigned __int64 v420; // r9
  unsigned int v421; // r10d
  HANDLE v422; // rax
  unsigned __int16 *v423; // rdi
  HANDLE v424; // rax
  _QWORD *v425; // rbx
  void *v426; // rdi
  HANDLE v427; // rax
  void *v428; // rdi
  HANDLE v429; // rax
  void *v430; // rdi
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rdi
  HANDLE v434; // rax
  void *v435; // rdi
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
  int v448; // r9d
  int *v449; // rax
  unsigned __int64 v450; // rcx
  int v451; // edi
  unsigned int v452; // r9d
  int v453; // edi
  _DWORD *v454; // rax
  unsigned __int64 v455; // rcx
  unsigned int v456; // edi
  unsigned int v457; // r9d
  int v458; // edi
  _DWORD *v459; // rax
  unsigned __int64 v460; // rcx
  int v461; // edi
  unsigned int v462; // r9d
  int v463; // r11d
  unsigned __int64 v464; // r9
  unsigned __int64 v465; // rcx
  unsigned int v466; // edi
  unsigned int v467; // r10d
  int v468; // edi
  _DWORD *v469; // rax
  unsigned int *v470; // rcx
  unsigned int v471; // edi
  unsigned int v472; // ebx
  const void *v473; // r9
  unsigned int v474; // r10d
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
  unsigned __int8 *v488; // rsi
  int v489; // r14d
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
  int v522; // esi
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
  __int64 v538; // rsi
  HMODULE *v539; // rbx
  int v540; // eax
  char *v541; // rax
  _BYTE *v542; // rdi
  __int64 v543; // rcx
  int v544; // r12d
  int v545; // r13d
  int v546; // ebx
  unsigned __int8 *v547; // rsi
  int v548; // r14d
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
  int v581; // esi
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
  __int64 v597; // rsi
  HMODULE *v598; // rbx
  int v599; // esi
  signed __int32 v600; // eax
  signed int v601; // r12d
  _QWORD *v602; // rbx
  _DWORD *v603; // rsi
  signed __int32 v604; // eax
  LPVOID v605; // rax
  char *v606; // r13
  LPVOID v607; // rax
  _DWORD *v608; // rdi
  _DWORD *v609; // rsi
  unsigned int nn; // edi
  __int64 v611; // rax
  unsigned int v612; // r11d
  unsigned int v613; // r9d
  char IsNull; // r10
  __int64 v615; // r8
  unsigned int v616; // edx
  unsigned int *v617; // rdi
  _DWORD *v618; // rcx
  __int64 v619; // rdi
  const wchar_t *v620; // rcx
  __int64 v621; // r8
  const wchar_t **v622; // rdx
  __int64 v623; // rax
  __int64 v624; // rax
  unsigned __int16 *v625; // rsi
  __int64 v626; // rax
  char *v627; // rax
  int v628; // r12d
  int v629; // esi
  int v630; // r11d
  _BYTE *v631; // r13
  unsigned __int8 *v632; // rbx
  __int64 v633; // r10
  int v634; // r9d
  int v635; // r8d
  int v636; // eax
  int v637; // r9d
  int v638; // r11d
  int v639; // r8d
  unsigned int v640; // esi
  int v641; // r11d
  unsigned int v642; // esi
  int v643; // r11d
  int v644; // esi
  unsigned int v645; // r11d
  int v646; // esi
  int v647; // r11d
  int v648; // esi
  unsigned int v649; // r11d
  int v650; // esi
  int v651; // r11d
  unsigned int v652; // edi
  int v653; // r11d
  int v654; // edi
  int v655; // r11d
  int v656; // edi
  unsigned int v657; // edx
  int v658; // edi
  int v659; // edx
  int v660; // edi
  unsigned int v661; // edx
  int v662; // edi
  int v663; // ecx
  unsigned __int64 v664; // rax
  __m128i v665; // xmm1
  void *v666; // r10
  __m128i v667; // xmm0
  __m128i v668; // xmm0
  __m128i v669; // xmm1
  __m128i v670; // xmm1
  __m128i v671; // xmm1
  char v672; // al
  __int64 v673; // rcx
  _QWORD *v674; // rdi
  __int64 v675; // r8
  unsigned int i1; // edx
  __int64 v677; // rax
  LPVOID v678; // rax
  __int16 *v679; // rcx
  unsigned int v680; // edx
  __int64 v681; // rdi
  __int64 v682; // r13
  __int16 v683; // r8
  _WORD *v684; // rcx
  __int64 v685; // rax
  __int64 v686; // rsi
  __int64 v687; // rax
  int v688; // eax
  int v689; // r13d
  LPVOID v690; // rax
  __int64 v691; // rax
  void *v692; // rax
  signed __int32 v693; // eax
  __int64 v694; // rsi
  __int64 v695; // rcx
  void *v696; // rcx
  char v697; // al
  void **v698; // rcx
  void **v699; // rdx
  int v700; // edi
  void **v701; // rdx
  signed __int32 v702; // eax
  int v703; // ebx
  unsigned int v704; // r13d
  size_t *v705; // rsi
  size_t *v706; // rdi
  __int64 v707; // rbx
  signed __int32 v708; // eax
  int v709; // eax
  __int64 v710; // rax
  signed __int32 v711; // eax
  __int64 v712; // rdi
  int v713; // eax
  __int64 v714; // rax
  signed __int32 v715; // eax
  int v716; // ebx
  unsigned int v717; // edx
  int v718; // eax
  int v719; // esi
  unsigned int name; // ebx
  void *v721; // rdi
  SIZE_T v722; // rax
  void *v723; // rdx
  LPVOID v724; // rdi
  void *v725; // rdi
  SIZE_T v726; // rax
  void *v727; // rdx
  LPVOID v728; // rdi
  __int64 v729; // rdx
  __int64 v730; // rdi
  signed __int32 v731; // eax
  int v732; // eax
  __int64 v733; // rax
  signed __int32 v734; // eax
  void *v735; // rdi
  __int64 v736; // rax
  void *v737; // rdx
  LPVOID v738; // rdi
  __int64 v739; // rbx
  int v740; // eax
  int v741; // esi
  int v742; // ebx
  int v743; // edi
  __int64 v744; // rax
  int v745; // edx
  int v746; // ecx
  __int64 v747; // rax
  int v748; // eax
  HMODULE *v749; // rdi
  __int64 v750; // rbx
  unsigned int v751; // edi
  int v752; // ebx
  __int64 v753; // rax
  LPVOID v754; // rbx
  int v755; // eax
  void *v756; // r13
  int v757; // edi
  __int64 v758; // rax
  __int64 v759; // rsi
  signed int v760; // ebx
  void *v761; // rax
  void *v762; // r12
  signed __int32 v763; // eax
  int v764; // eax
  void *v765; // rcx
  __int64 v766; // rax
  int v767; // eax
  int v768; // r12d
  int type; // r9d
  int v770; // r8d
  int v771; // edx
  int v772; // ecx
  int v773; // r10d
  __int64 v774; // rdi
  __int64 v775; // r13
  char *v776; // rax
  __int64 v777; // rdi
  char *v778; // r11
  _BYTE *v779; // r9
  int v780; // r8d
  int v781; // ecx
  int v782; // edi
  int v783; // edx
  int v784; // ecx
  int v785; // edi
  int v786; // edx
  __int64 v787; // rdi
  void *v788; // r13
  int v789; // r12d
  int v790; // edi
  LPVOID v791; // rbx
  __int64 v792; // rax
  __int64 v793; // rsi
  signed int v794; // ebx
  __int64 v795; // rax
  signed __int32 v796; // eax
  int v797; // eax
  void *v798; // rcx
  __int64 v799; // rax
  int v800; // eax
  int arg1_low; // r9d
  int v802; // r8d
  int arg1_high; // edx
  int v804; // ecx
  int v805; // r10d
  int v806; // edi
  char *v807; // r8
  char *v808; // r13
  char v809; // bl
  __int64 v810; // r12
  unsigned __int64 v811; // rdi
  __int64 v812; // r11
  _BYTE *v813; // r9
  int v814; // r8d
  int v815; // ecx
  int v816; // edi
  int v817; // edx
  int v818; // ecx
  int v819; // edi
  int v820; // edx
  __int64 v821; // rcx
  LPVOID v822; // r12
  char v823; // al
  int v824; // r8d
  int v825; // ecx
  unsigned __int64 v826; // kr00_8
  int v827; // edi
  int v828; // ebx
  int arg2_low; // eax
  int v830; // esi
  int v831; // r12d
  int v832; // r13d
  SIZE_T v833; // rax
  void *v834; // r13
  int v835; // r12d
  __int64 v836; // rax
  SIZE_T v837; // rax
  signed __int32 v838; // eax
  bool v839; // sf
  int v840; // eax
  SIZE_T v841; // rcx
  __int64 v842; // rax
  void *v843; // rdx
  LPVOID v844; // r13
  int v845; // r8d
  int v846; // ecx
  int v847; // r8d
  int v848; // edx
  __int64 v849; // r11
  int v850; // r10d
  int v851; // r12d
  SIZE_T v852; // r8
  char *v853; // rax
  __int64 v854; // rdi
  char v855; // r12
  unsigned __int64 v856; // rdi
  SIZE_T v857; // r11
  _BYTE *v858; // r9
  int v859; // r8d
  int v860; // ecx
  int v861; // edi
  int v862; // edx
  int v863; // ecx
  int v864; // edi
  int v865; // edx
  __int64 v866; // rdi
  void *v867; // r13
  int v868; // edi
  LPVOID v869; // r12
  __int64 v870; // rax
  signed int v871; // r12d
  __int64 v872; // rax
  signed __int32 v873; // eax
  int v874; // eax
  SIZE_T v875; // rcx
  __int64 v876; // rax
  void *v877; // rdx
  LPVOID v878; // r13
  int v879; // eax
  int v880; // edx
  int v881; // ecx
  int v882; // edx
  int v883; // ecx
  int v884; // r10d
  int v885; // edi
  char *v886; // rdx
  SIZE_T v887; // rbx
  char v888; // r13
  __int64 v889; // rsi
  SIZE_T v890; // rdi
  char *v891; // r11
  _BYTE *v892; // r9
  int v893; // r8d
  int v894; // ecx
  int v895; // edi
  int v896; // edx
  int v897; // ecx
  int v898; // edi
  int v899; // edx
  __int64 v900; // rcx
  __int64 v901; // rcx
  __int64 v902; // rcx
  __int64 v903; // rcx
  int v904; // eax
  __int64 v905; // rbx
  HMODULE *v906; // rdi
  int v907; // eax
  int v908; // eax
  char *v909; // rax
  _BYTE *v910; // r12
  int v911; // ebx
  int v912; // r13d
  int v913; // r11d
  unsigned __int8 *v914; // rsi
  int v915; // ecx
  int v916; // r10d
  int v917; // r9d
  int v918; // eax
  int v919; // r10d
  int v920; // r11d
  int v921; // r9d
  unsigned int v922; // r13d
  int v923; // r11d
  unsigned int v924; // r13d
  int v925; // r11d
  int v926; // r13d
  unsigned int v927; // r11d
  int v928; // r13d
  int v929; // r11d
  int v930; // r13d
  unsigned int v931; // r11d
  int v932; // r13d
  int v933; // r11d
  unsigned int v934; // r8d
  int v935; // r11d
  int v936; // r8d
  int v937; // r11d
  int v938; // r8d
  unsigned int v939; // edi
  int v940; // r8d
  int v941; // edi
  int v942; // r8d
  unsigned int v943; // edi
  int v944; // r8d
  int v945; // edx
  char v946; // cl
  unsigned __int64 v947; // rax
  int v948; // ebx
  void *v949; // rsi
  int v950; // edi
  LPCWSTR mm; // rdi
  const WCHAR *v952; // rdx
  __int64 v953; // rax
  const WCHAR *v954; // rdi
  char *v955; // rsi
  __int64 v956; // rcx
  unsigned __int64 v957; // rcx
  unsigned int v958; // r13d
  unsigned int v959; // r12d
  char *v960; // rcx
  __int64 v961; // rax
  int v962; // eax
  HANDLE v963; // rax
  __int64 v964; // rbx
  HMODULE *v965; // rdi
  __int64 v966; // rbx
  int v967; // eax
  HMODULE *v968; // rdi
  void *v969; // rsi
  void *v970; // rbx
  HANDLE v971; // rax
  void *v972; // rax
  void *v973; // r13
  size_t v974; // rbx
  HANDLE v975; // rax
  void *v976; // rax
  void *v977; // r12
  unsigned int v978; // esi
  unsigned int v979; // r11d
  int v980; // eax
  unsigned int v981; // r11d
  int v982; // r9d
  int v983; // eax
  unsigned int v984; // r11d
  int v985; // r9d
  int v986; // eax
  int v987; // r9d
  unsigned int v988; // edi
  HANDLE v989; // rax
  _DWORD *v990; // rax
  _DWORD *v991; // rdi
  __int64 v992; // r11
  int v993; // eax
  int *v994; // rdx
  int v995; // r10d
  int *v996; // rdi
  int v997; // r9d
  int v998; // r10d
  int v999; // r12d
  void *v1000; // rcx
  int v1001; // r10d
  __int64 v1002; // r11
  int *v1003; // rdi
  int v1004; // r9d
  int v1005; // r10d
  int v1006; // ebx
  void *v1007; // rcx
  int v1008; // r10d
  int *v1009; // rdi
  int v1010; // r9d
  int v1011; // r10d
  int v1012; // eax
  int v1013; // r10d
  unsigned __int64 *v1014; // rcx
  unsigned int v1015; // ecx
  unsigned int v1016; // edi
  unsigned __int8 *v1017; // rdi
  unsigned int v1018; // r12d
  int *v1019; // r13
  int v1020; // ebx
  unsigned int v1021; // eax
  unsigned int v1022; // edi
  HANDLE v1023; // rax
  char *v1024; // rax
  char *v1025; // rdi
  __int64 v1026; // rdx
  void *v1027; // rcx
  HANDLE v1028; // rax
  int v1029; // ebx
  _QWORD *v1030; // rsi
  int v1031; // ebx
  unsigned __int64 v1032; // rbx
  char *v1033; // r13
  unsigned __int8 v1034; // dl
  unsigned __int64 ii; // rcx
  int v1036; // r11d
  unsigned __int8 *v1037; // r10
  _BYTE *v1038; // r9
  unsigned int v1039; // edi
  int v1040; // r8d
  int v1041; // r12d
  int v1042; // r11d
  char v1043; // di
  int v1044; // eax
  int v1045; // ecx
  unsigned int v1046; // r11d
  int v1047; // eax
  int v1048; // eax
  unsigned __int64 v1049; // r12
  int v1050; // esi
  _BYTE *v1051; // rbx
  unsigned int v1052; // r13d
  unsigned __int8 *v1053; // r14
  int v1054; // r10d
  int v1055; // r9d
  int v1056; // eax
  int v1057; // r10d
  int v1058; // r9d
  int v1059; // r11d
  unsigned int v1060; // r8d
  int v1061; // r11d
  int v1062; // r8d
  int v1063; // r11d
  unsigned int v1064; // r8d
  int v1065; // r11d
  int v1066; // r8d
  int v1067; // r11d
  int v1068; // r8d
  int v1069; // r11d
  int v1070; // r8d
  unsigned int v1071; // r11d
  unsigned int v1072; // r8d
  int v1073; // r11d
  int v1074; // r8d
  int v1075; // r11d
  int v1076; // r8d
  int v1077; // r11d
  int v1078; // r8d
  int v1079; // r11d
  int v1080; // r8d
  unsigned int v1081; // r11d
  int v1082; // r8d
  unsigned int v1083; // ebx
  HANDLE v1084; // rax
  _DWORD *v1085; // rax
  _DWORD *v1086; // rdi
  HANDLE v1087; // rax
  void *v1088; // rax
  HANDLE v1089; // rax
  _OWORD *v1090; // rax
  HANDLE v1091; // rax
  _QWORD *v1092; // rax
  void *v1093; // r12
  HANDLE v1094; // rax
  void *v1095; // r12
  HANDLE v1096; // rax
  void *v1097; // r12
  HANDLE v1098; // rax
  HANDLE v1099; // rax
  void *v1100; // rdi
  HANDLE v1101; // rax
  void *v1102; // rdi
  HANDLE v1103; // rax
  void *v1104; // rdi
  HANDLE v1105; // rax
  void *v1106; // rdi
  HANDLE v1107; // rax
  HANDLE v1108; // rax
  const void **v1109; // rsi
  int v1110; // ebx
  unsigned int v1111; // eax
  unsigned int v1112; // edi
  HANDLE v1113; // rax
  _DWORD *v1114; // rax
  void *v1115; // rdi
  void *v1116; // rcx
  void *v1117; // rcx
  HANDLE v1118; // rax
  int v1119; // eax
  int v1120; // ecx
  unsigned int v1121; // eax
  int v1122; // edi
  int v1123; // eax
  unsigned int *v1124; // rcx
  unsigned int v1125; // esi
  int v1126; // r9d
  int v1127; // r9d
  unsigned __int64 v1128; // rax
  unsigned int *v1129; // rcx
  unsigned int v1130; // esi
  int v1131; // r9d
  int v1132; // r9d
  unsigned __int64 v1133; // rax
  int v1134; // r10d
  int v1135; // r11d
  unsigned int v1136; // eax
  unsigned int v1137; // edi
  int v1138; // ebx
  HANDLE v1139; // rax
  int *v1140; // rax
  signed __int32 v1141; // eax
  unsigned int v1142; // edi
  FARPROC v1143; // rax
  int v1144; // eax
  _QWORD *v1145; // rsi
  int v1146; // ebx
  int v1147; // edx
  SIZE_T v1148; // r9
  int v1149; // edx
  SIZE_T v1150; // r13
  int v1151; // edx
  int v1152; // edx
  SIZE_T v1153; // r12
  int v1154; // edx
  int v1155; // r9d
  HANDLE v1156; // rax
  _QWORD *v1157; // rax
  _QWORD *v1158; // rdi
  HANDLE v1159; // rax
  void *v1160; // rax
  HANDLE v1161; // rax
  void *v1162; // rax
  HANDLE v1163; // rax
  void *v1164; // rax
  void *v1165; // r12
  HANDLE v1166; // rax
  void *v1167; // r12
  HANDLE v1168; // rax
  void *v1169; // r12
  HANDLE v1170; // rax
  HANDLE v1171; // rax
  void *v1172; // rdi
  HANDLE v1173; // rax
  void *v1174; // rdi
  HANDLE v1175; // rax
  void *v1176; // rdi
  HANDLE v1177; // rax
  HANDLE v1178; // rax
  int v1179; // ebx
  unsigned __int8 *v1180; // rsi
  unsigned __int64 v1181; // r12
  _BYTE *v1182; // rax
  _BYTE *v1183; // r13
  unsigned __int8 v1184; // dl
  unsigned __int8 *v1185; // r9
  _BYTE *v1186; // r8
  int v1187; // r11d
  int v1188; // edi
  int v1189; // esi
  int v1190; // r10d
  char v1191; // dl
  int v1192; // eax
  unsigned int v1193; // esi
  int v1194; // eax
  int v1195; // eax
  int v1196; // esi
  unsigned __int64 v1197; // rax
  int v1198; // edx
  _BYTE *v1199; // r12
  int v1200; // ebx
  unsigned __int8 *v1201; // r14
  unsigned __int64 v1202; // r13
  int v1203; // r10d
  int v1204; // r9d
  int v1205; // eax
  int v1206; // r10d
  int v1207; // r11d
  int v1208; // r9d
  unsigned int v1209; // esi
  int v1210; // r11d
  unsigned int v1211; // esi
  int v1212; // r11d
  int v1213; // esi
  unsigned int v1214; // r11d
  int v1215; // esi
  int v1216; // r11d
  int v1217; // esi
  unsigned int v1218; // r11d
  int v1219; // esi
  int v1220; // r11d
  unsigned int v1221; // r8d
  int v1222; // r11d
  int v1223; // r8d
  int v1224; // r11d
  int v1225; // r8d
  unsigned int v1226; // edi
  int v1227; // r8d
  int v1228; // edi
  int v1229; // r8d
  unsigned int v1230; // edi
  int v1231; // r8d
  int v1232; // ecx
  unsigned __int64 kk; // rax
  void *v1234; // rdi
  int v1235; // esi
  HANDLE v1236; // rax
  int v1237; // edx
  int v1238; // ebx
  __int64 v1239; // rdx
  SIZE_T v1240; // r12
  int v1241; // edx
  __int64 v1242; // r9
  void *v1243; // rdi
  void *v1244; // r13
  unsigned __int64 v1245; // r9
  unsigned __int64 v1246; // r11
  int *v1247; // r9
  unsigned __int64 v1248; // r11
  int v1249; // eax
  unsigned __int64 v1250; // r9
  unsigned int v1251; // r10d
  HANDLE v1252; // rax
  void *v1253; // rsi
  HANDLE v1254; // rax
  _QWORD *v1255; // rsi
  void *v1256; // rdi
  HANDLE v1257; // rax
  void *v1258; // rdi
  HANDLE v1259; // rax
  void *v1260; // rdi
  HANDLE v1261; // rax
  HANDLE v1262; // rax
  void *v1263; // rdi
  HANDLE v1264; // rax
  void *v1265; // rdi
  HANDLE v1266; // rax
  _QWORD *v1267; // rsi
  void *v1268; // rdi
  HANDLE v1269; // rax
  void *v1270; // rdi
  HANDLE v1271; // rax
  void *v1272; // rdi
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  void *v1275; // rdi
  HANDLE v1276; // rax
  unsigned int *v1277; // rdi
  unsigned int v1278; // r9d
  int v1279; // r10d
  __int64 v1280; // r11
  int *v1281; // rax
  int v1282; // r9d
  unsigned int v1283; // edi
  unsigned int *v1284; // rax
  void *v1285; // rdi
  HANDLE v1286; // rax
  void *v1287; // rdi
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  int v1291; // ebx
  int v1292; // eax
  HMODULE *v1293; // rdi
  __int64 v1294; // rsi
  int v1295; // edi
  int v1297; // [rsp+60h] [rbp-A0h]
  int v1298; // [rsp+68h] [rbp-98h]
  int v1299; // [rsp+68h] [rbp-98h]
  int v1300; // [rsp+68h] [rbp-98h]
  int v1301; // [rsp+68h] [rbp-98h]
  int v1302; // [rsp+68h] [rbp-98h]
  unsigned int v1303; // [rsp+68h] [rbp-98h]
  unsigned int v1304; // [rsp+68h] [rbp-98h]
  int v1305; // [rsp+68h] [rbp-98h]
  __int64 v1306; // [rsp+68h] [rbp-98h]
  __int64 v1307; // [rsp+68h] [rbp-98h]
  unsigned int v1308; // [rsp+68h] [rbp-98h]
  void *v1309; // [rsp+68h] [rbp-98h]
  void *v1310; // [rsp+70h] [rbp-90h]
  __int16 *v1311; // [rsp+70h] [rbp-90h]
  __int64 v1312; // [rsp+70h] [rbp-90h]
  __int64 v1313; // [rsp+70h] [rbp-90h]
  char *v1314; // [rsp+70h] [rbp-90h]
  int v1315; // [rsp+70h] [rbp-90h]
  SIZE_T v1316; // [rsp+70h] [rbp-90h]
  int v1317; // [rsp+70h] [rbp-90h]
  __int64 v1318; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1319; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v1320; // [rsp+78h] [rbp-88h]
  unsigned int v1321; // [rsp+78h] [rbp-88h]
  int v1322; // [rsp+78h] [rbp-88h]
  int v1323; // [rsp+78h] [rbp-88h]
  unsigned int v1324; // [rsp+80h] [rbp-80h]
  unsigned int v1325; // [rsp+80h] [rbp-80h]
  int arg2_high; // [rsp+80h] [rbp-80h]
  int v1327; // [rsp+80h] [rbp-80h]
  int v1328; // [rsp+80h] [rbp-80h]
  int v1329; // [rsp+80h] [rbp-80h]
  int v1330; // [rsp+88h] [rbp-78h]
  int v1331; // [rsp+88h] [rbp-78h]
  unsigned int v1332; // [rsp+88h] [rbp-78h]
  unsigned int v1333; // [rsp+88h] [rbp-78h]
  int v1334; // [rsp+88h] [rbp-78h]
  __int64 v1335; // [rsp+88h] [rbp-78h]
  __int64 v1336; // [rsp+88h] [rbp-78h]
  void *v1337; // [rsp+88h] [rbp-78h]
  unsigned int v1338; // [rsp+90h] [rbp-70h]
  unsigned int v1339[3]; // [rsp+94h] [rbp-6Ch] BYREF
  int v1340; // [rsp+A0h] [rbp-60h]
  LPVOID v1341; // [rsp+A8h] [rbp-58h]
  __int64 v1342; // [rsp+B0h] [rbp-50h]
  unsigned int name_high; // [rsp+B8h] [rbp-48h]
  int v1344; // [rsp+BCh] [rbp-44h]
  int v1345; // [rsp+C0h] [rbp-40h]
  int v1346; // [rsp+C4h] [rbp-3Ch]
  int v1347; // [rsp+C8h] [rbp-38h]
  SIZE_T v1348; // [rsp+D0h] [rbp-30h]
  unsigned int v1349; // [rsp+D8h] [rbp-28h] BYREF
  int v1350; // [rsp+DCh] [rbp-24h]
  unsigned int v1351; // [rsp+E0h] [rbp-20h] BYREF
  int v1352; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1353; // [rsp+E8h] [rbp-18h]
  unsigned int v1354; // [rsp+ECh] [rbp-14h]
  SIZE_T dwBytes; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v1356; // [rsp+F8h] [rbp-8h] BYREF
  int v1357; // [rsp+108h] [rbp+8h]
  int v1358; // [rsp+10Ch] [rbp+Ch]
  int v1359; // [rsp+110h] [rbp+10h]
  int v1360; // [rsp+114h] [rbp+14h]
  int v1361; // [rsp+118h] [rbp+18h]
  int v1362; // [rsp+11Ch] [rbp+1Ch]
  int v1363; // [rsp+120h] [rbp+20h]
  int v1364; // [rsp+124h] [rbp+24h]
  int v1365; // [rsp+128h] [rbp+28h]
  int v1366; // [rsp+12Ch] [rbp+2Ch]
  __int64 v1367; // [rsp+130h] [rbp+30h]
  unsigned int v1368; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v1369; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v1370; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v1371; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1372; // [rsp+148h] [rbp+48h] BYREF
  void *v1373; // [rsp+150h] [rbp+50h]
  SIZE_T v1374; // [rsp+158h] [rbp+58h]
  void *v1375; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v1376; // [rsp+168h] [rbp+68h]
  unsigned int v1377; // [rsp+170h] [rbp+70h]
  unsigned int v1378; // [rsp+174h] [rbp+74h] BYREF
  SIZE_T v1379; // [rsp+178h] [rbp+78h]
  LPVOID v1380; // [rsp+180h] [rbp+80h]
  __int64 v1381; // [rsp+188h] [rbp+88h]
  int v1382; // [rsp+190h] [rbp+90h]
  LPVOID v1383; // [rsp+198h] [rbp+98h]
  void *v1384; // [rsp+1A0h] [rbp+A0h]
  int v1385; // [rsp+1A8h] [rbp+A8h]
  int v1386; // [rsp+1ACh] [rbp+ACh]
  int v1387; // [rsp+1B0h] [rbp+B0h]
  void *v1388; // [rsp+1B8h] [rbp+B8h] BYREF
  void *v1389; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1390; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1391; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1392; // [rsp+1D0h] [rbp+D0h] BYREF
  int v1393; // [rsp+1D4h] [rbp+D4h]
  void *v1394; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1395; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1396; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1397; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1398; // [rsp+1ECh] [rbp+ECh]
  void *v1399; // [rsp+1F0h] [rbp+F0h] BYREF
  void *v1400; // [rsp+1F8h] [rbp+F8h] BYREF
  int v1401; // [rsp+200h] [rbp+100h]
  unsigned int v1402; // [rsp+204h] [rbp+104h] BYREF
  SIZE_T v1403; // [rsp+208h] [rbp+108h]
  LPVOID v1404; // [rsp+210h] [rbp+110h]
  __int128 v1405; // [rsp+218h] [rbp+118h]
  LPVOID v1406; // [rsp+228h] [rbp+128h] BYREF
  __int128 v1407; // [rsp+230h] [rbp+130h]
  unsigned __int64 v1408; // [rsp+240h] [rbp+140h] BYREF
  _DWORD *v1409; // [rsp+248h] [rbp+148h] BYREF
  unsigned int *v1410; // [rsp+250h] [rbp+150h] BYREF
  unsigned int *v1411; // [rsp+258h] [rbp+158h] BYREF
  unsigned int *v1412; // [rsp+260h] [rbp+160h] BYREF
  unsigned int *jj; // [rsp+268h] [rbp+168h] BYREF
  unsigned int *v1414; // [rsp+270h] [rbp+170h] BYREF
  _DWORD *v1415; // [rsp+278h] [rbp+178h] BYREF
  unsigned int *v1416; // [rsp+280h] [rbp+180h] BYREF
  _DWORD *v1417; // [rsp+288h] [rbp+188h] BYREF
  int v1418; // [rsp+290h] [rbp+190h]
  int v1419; // [rsp+294h] [rbp+194h]
  unsigned int v1420; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1421; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1422; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1423; // [rsp+2A4h] [rbp+1A4h] BYREF
  int v1424; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1425; // [rsp+2ACh] [rbp+1ACh]
  __int64 v1426; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1427; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1428; // [rsp+2BCh] [rbp+1BCh]
  int v1429; // [rsp+2C0h] [rbp+1C0h]
  int v1430; // [rsp+2C4h] [rbp+1C4h]
  int v1431; // [rsp+2C8h] [rbp+1C8h]
  int v1432; // [rsp+2CCh] [rbp+1CCh]
  _QWORD *v1433; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *v1434; // [rsp+2D8h] [rbp+1D8h]
  void *v1435; // [rsp+2E0h] [rbp+1E0h]
  __int128 v1436; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1437; // [rsp+2F8h] [rbp+1F8h]
  int v1438; // [rsp+2FCh] [rbp+1FCh]
  int v1439; // [rsp+300h] [rbp+200h]
  unsigned int v1440; // [rsp+304h] [rbp+204h] BYREF
  int v1441; // [rsp+308h] [rbp+208h] BYREF
  int v1442; // [rsp+310h] [rbp+210h] BYREF
  int v1443; // [rsp+318h] [rbp+218h] BYREF
  void *v1444; // [rsp+320h] [rbp+220h] BYREF
  _DWORD *v1445; // [rsp+328h] [rbp+228h] BYREF
  unsigned int v1446; // [rsp+330h] [rbp+230h] BYREF
  int v1447; // [rsp+334h] [rbp+234h]
  unsigned int v1448; // [rsp+338h] [rbp+238h]
  int v1449; // [rsp+33Ch] [rbp+23Ch]
  int v1450; // [rsp+340h] [rbp+240h]
  unsigned int v1451; // [rsp+344h] [rbp+244h] BYREF
  int v1452; // [rsp+348h] [rbp+248h] BYREF
  void *v1453; // [rsp+350h] [rbp+250h] BYREF
  int v1454; // [rsp+358h] [rbp+258h] BYREF
  unsigned int v1455; // [rsp+35Ch] [rbp+25Ch] BYREF
  int v1456; // [rsp+360h] [rbp+260h]
  __int128 v1457; // [rsp+368h] [rbp+268h]
  __int128 v1458; // [rsp+378h] [rbp+278h]
  LPCWSTR v1459; // [rsp+388h] [rbp+288h]
  LPCWSTR v1460; // [rsp+390h] [rbp+290h]
  SIZE_T v1461; // [rsp+398h] [rbp+298h] BYREF
  LPCWSTR lpModuleName; // [rsp+3A0h] [rbp+2A0h]
  void *v1463; // [rsp+3A8h] [rbp+2A8h] BYREF
  void *v1464; // [rsp+3B0h] [rbp+2B0h] BYREF
  LPVOID v1465; // [rsp+3B8h] [rbp+2B8h]
  void *v1466; // [rsp+3C0h] [rbp+2C0h] BYREF
  void *v1467; // [rsp+3C8h] [rbp+2C8h] BYREF
  LPVOID v1468; // [rsp+3D0h] [rbp+2D0h]
  LPCWSTR v1469; // [rsp+3D8h] [rbp+2D8h]
  int v1470; // [rsp+3E0h] [rbp+2E0h]
  int v1471; // [rsp+3E4h] [rbp+2E4h]
  int v1472; // [rsp+3E8h] [rbp+2E8h]
  int v1473; // [rsp+3ECh] [rbp+2ECh]
  int v1474; // [rsp+3F0h] [rbp+2F0h]
  int v1475; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1476; // [rsp+3F8h] [rbp+2F8h]
  int v1477; // [rsp+3FCh] [rbp+2FCh]
  int v1478; // [rsp+400h] [rbp+300h] BYREF
  int v1479; // [rsp+404h] [rbp+304h] BYREF
  int v1480; // [rsp+408h] [rbp+308h] BYREF
  int v1481; // [rsp+40Ch] [rbp+30Ch] BYREF
  unsigned int v1482; // [rsp+410h] [rbp+310h] BYREF
  int v1483; // [rsp+414h] [rbp+314h]
  int v1484; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1485; // [rsp+41Ch] [rbp+31Ch] BYREF
  int v1486; // [rsp+420h] [rbp+320h]
  int v1487; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1488; // [rsp+428h] [rbp+328h] BYREF
  int v1489; // [rsp+42Ch] [rbp+32Ch]
  int v1490; // [rsp+430h] [rbp+330h] BYREF
  int v1491; // [rsp+434h] [rbp+334h] BYREF
  int v1492; // [rsp+438h] [rbp+338h]
  int v1493; // [rsp+43Ch] [rbp+33Ch]
  int v1494; // [rsp+440h] [rbp+340h]
  _DWORD v1495[2]; // [rsp+444h] [rbp+344h] BYREF
  int v1496; // [rsp+44Ch] [rbp+34Ch] BYREF
  int v1497; // [rsp+450h] [rbp+350h] BYREF
  int v1498; // [rsp+454h] [rbp+354h] BYREF
  int v1499; // [rsp+458h] [rbp+358h] BYREF
  int v1500; // [rsp+45Ch] [rbp+35Ch] BYREF
  int v1501; // [rsp+460h] [rbp+360h] BYREF
  int v1502; // [rsp+464h] [rbp+364h] BYREF
  int v1503; // [rsp+468h] [rbp+368h] BYREF
  int v1504; // [rsp+46Ch] [rbp+36Ch] BYREF
  unsigned int v1505; // [rsp+470h] [rbp+370h] BYREF
  int v1506; // [rsp+474h] [rbp+374h] BYREF
  unsigned int v1507; // [rsp+478h] [rbp+378h] BYREF
  int v1508; // [rsp+47Ch] [rbp+37Ch] BYREF
  unsigned int v1509; // [rsp+480h] [rbp+380h] BYREF
  int v1510; // [rsp+484h] [rbp+384h] BYREF
  wchar_t *v1511; // [rsp+488h] [rbp+388h] BYREF
  wchar_t *String1; // [rsp+490h] [rbp+390h] BYREF
  int *v1513; // [rsp+498h] [rbp+398h] BYREF
  int *v1514; // [rsp+4A0h] [rbp+3A0h] BYREF
  int *v1515; // [rsp+4A8h] [rbp+3A8h] BYREF
  size_t v1516; // [rsp+4B0h] [rbp+3B0h] BYREF
  int *v1517; // [rsp+4B8h] [rbp+3B8h] BYREF
  int *v1518; // [rsp+4C0h] [rbp+3C0h] BYREF
  int *v1519; // [rsp+4C8h] [rbp+3C8h] BYREF
  LPVOID lpMem; // [rsp+4D0h] [rbp+3D0h]
  int *v1521; // [rsp+4D8h] [rbp+3D8h] BYREF
  char *v1522; // [rsp+4E0h] [rbp+3E0h] BYREF
  void *v1523; // [rsp+4E8h] [rbp+3E8h] BYREF
  unsigned int v1524; // [rsp+4F0h] [rbp+3F0h] BYREF
  int *v1525; // [rsp+4F8h] [rbp+3F8h] BYREF
  int *v1526; // [rsp+500h] [rbp+400h] BYREF
  int *v1527; // [rsp+508h] [rbp+408h] BYREF
  LPVOID v1528; // [rsp+510h] [rbp+410h]
  int *v1529; // [rsp+518h] [rbp+418h] BYREF
  void *v1530; // [rsp+520h] [rbp+420h] BYREF
  int v1531; // [rsp+528h] [rbp+428h] BYREF
  unsigned int v1532; // [rsp+52Ch] [rbp+42Ch] BYREF
  int v1533; // [rsp+530h] [rbp+430h] BYREF
  unsigned int v1534; // [rsp+534h] [rbp+434h] BYREF
  unsigned int v1535; // [rsp+538h] [rbp+438h] BYREF
  int v1536; // [rsp+53Ch] [rbp+43Ch] BYREF
  int v1537; // [rsp+540h] [rbp+440h] BYREF
  int v1538; // [rsp+544h] [rbp+444h] BYREF
  int v1539; // [rsp+548h] [rbp+448h] BYREF
  int v1540; // [rsp+54Ch] [rbp+44Ch]
  int v1541; // [rsp+550h] [rbp+450h]
  _DWORD v1542[3]; // [rsp+554h] [rbp+454h] BYREF
  __int128 v1543; // [rsp+560h] [rbp+460h]
  __int64 (__fastcall *v1544)(); // [rsp+570h] [rbp+470h] BYREF
  unsigned __int64 v1545; // [rsp+578h] [rbp+478h]
  __int64 (__fastcall *v1546)(); // [rsp+580h] [rbp+480h] BYREF
  unsigned __int64 v1547; // [rsp+588h] [rbp+488h]
  void *v1548; // [rsp+590h] [rbp+490h] BYREF
  __int64 v1549; // [rsp+598h] [rbp+498h]
  unsigned __int64 v1550; // [rsp+5A0h] [rbp+4A0h]
  __int64 (__fastcall *v1551)(); // [rsp+5A8h] [rbp+4A8h] BYREF
  size_t Size; // [rsp+5B0h] [rbp+4B0h]
  unsigned __int64 v1553; // [rsp+5B8h] [rbp+4B8h]
  __int64 (__fastcall *v1554)(); // [rsp+5C0h] [rbp+4C0h] BYREF
  size_t v1555; // [rsp+5C8h] [rbp+4C8h]
  size_t v1556; // [rsp+5D0h] [rbp+4D0h]
  unsigned __int64 v1557; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 v1558; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1559; // [rsp+5E8h] [rbp+4E8h]
  size_t v1560; // [rsp+5F0h] [rbp+4F0h]
  size_t pcchLength; // [rsp+5F8h] [rbp+4F8h] BYREF
  unsigned __int64 v1562; // [rsp+600h] [rbp+500h] BYREF
  unsigned __int64 v1563; // [rsp+608h] [rbp+508h]
  SIZE_T v1564; // [rsp+610h] [rbp+510h]
  unsigned __int64 v1565; // [rsp+618h] [rbp+518h]
  unsigned __int64 v1566; // [rsp+620h] [rbp+520h]
  unsigned __int16 *v1567; // [rsp+628h] [rbp+528h]
  unsigned __int16 *v1568; // [rsp+630h] [rbp+530h]
  void *v1569; // [rsp+638h] [rbp+538h]
  int v1570; // [rsp+640h] [rbp+540h] BYREF
  __int64 v1571; // [rsp+644h] [rbp+544h]
  int v1572; // [rsp+64Ch] [rbp+54Ch]
  __int64 v1573; // [rsp+650h] [rbp+550h]
  unsigned __int64 v1574; // [rsp+658h] [rbp+558h]
  unsigned __int64 v1575; // [rsp+660h] [rbp+560h]
  HMODULE phModule; // [rsp+668h] [rbp+568h] BYREF
  unsigned __int64 v1577; // [rsp+670h] [rbp+570h] BYREF
  unsigned __int64 v1578; // [rsp+678h] [rbp+578h] BYREF
  unsigned __int64 v1579; // [rsp+680h] [rbp+580h] BYREF
  int *v1580; // [rsp+688h] [rbp+588h]
  _DWORD *v1581; // [rsp+690h] [rbp+590h]
  _DWORD *v1582; // [rsp+698h] [rbp+598h]
  unsigned __int64 v1583; // [rsp+6A0h] [rbp+5A0h]
  _DWORD *v1584; // [rsp+6A8h] [rbp+5A8h]
  __int64 v1585; // [rsp+6B0h] [rbp+5B0h]
  __int64 v1586; // [rsp+6B8h] [rbp+5B8h] BYREF
  __int64 v1587; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 v1588; // [rsp+6C8h] [rbp+5C8h] BYREF
  __int64 v1589; // [rsp+6D0h] [rbp+5D0h] BYREF
  unsigned int v1590; // [rsp+6D8h] [rbp+5D8h]
  __int64 v1591; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v1592; // [rsp+6E8h] [rbp+5E8h] BYREF
  void *v1593; // [rsp+6F0h] [rbp+5F0h]
  void *v1594; // [rsp+6F8h] [rbp+5F8h]
  unsigned __int64 v1595; // [rsp+700h] [rbp+600h]
  SIZE_T v1596; // [rsp+708h] [rbp+608h]
  __int64 *v1597; // [rsp+710h] [rbp+610h]
  __int64 v1598; // [rsp+718h] [rbp+618h]
  _OWORD *v1599; // [rsp+720h] [rbp+620h]
  __int64 v1600; // [rsp+728h] [rbp+628h]
  unsigned __int64 v1601; // [rsp+730h] [rbp+630h]
  unsigned __int64 v1602; // [rsp+738h] [rbp+638h]
  HMODULE hModule; // [rsp+740h] [rbp+640h] BYREF
  unsigned __int64 v1604; // [rsp+748h] [rbp+648h] BYREF
  unsigned __int64 v1605; // [rsp+750h] [rbp+650h] BYREF
  unsigned __int64 v1606; // [rsp+758h] [rbp+658h] BYREF
  unsigned int v1607; // [rsp+760h] [rbp+660h]
  int v1608; // [rsp+764h] [rbp+664h]
  void *Src; // [rsp+768h] [rbp+668h]
  void *v1610; // [rsp+770h] [rbp+670h]
  SIZE_T v1611; // [rsp+778h] [rbp+678h]
  __int64 *v1612; // [rsp+780h] [rbp+680h]
  __int64 v1613; // [rsp+788h] [rbp+688h]
  unsigned int *v1614; // [rsp+790h] [rbp+690h]
  _OWORD *v1615; // [rsp+798h] [rbp+698h]
  _QWORD v1616[2]; // [rsp+7A0h] [rbp+6A0h] BYREF
  unsigned int v1617; // [rsp+7B0h] [rbp+6B0h]
  unsigned int v1618; // [rsp+7B4h] [rbp+6B4h]
  int v1619; // [rsp+7B8h] [rbp+6B8h]
  _QWORD v1620[2]; // [rsp+7C0h] [rbp+6C0h] BYREF
  int v1621; // [rsp+7D0h] [rbp+6D0h]
  unsigned int v1622; // [rsp+7D4h] [rbp+6D4h]
  int v1623; // [rsp+7D8h] [rbp+6D8h]
  unsigned int *v1624; // [rsp+7E0h] [rbp+6E0h]
  __int64 v1625; // [rsp+7E8h] [rbp+6E8h]
  void *v1626; // [rsp+7F8h] [rbp+6F8h] BYREF
  _DWORD *v1627; // [rsp+808h] [rbp+708h] BYREF
  void *v1628; // [rsp+818h] [rbp+718h] BYREF
  void *v1629; // [rsp+828h] [rbp+728h] BYREF
  unsigned __int64 *v1630; // [rsp+838h] [rbp+738h] BYREF
  int *v1631; // [rsp+848h] [rbp+748h] BYREF
  _DWORD *v1632; // [rsp+858h] [rbp+758h] BYREF
  int *v1633; // [rsp+868h] [rbp+768h] BYREF
  void *v1634; // [rsp+878h] [rbp+778h] BYREF
  void *v1635; // [rsp+888h] [rbp+788h] BYREF
  _QWORD v1636[3]; // [rsp+898h] [rbp+798h] BYREF
  int v1637; // [rsp+8B0h] [rbp+7B0h] BYREF
  int v1638; // [rsp+8B4h] [rbp+7B4h]
  void *v1639; // [rsp+8B8h] [rbp+7B8h]
  void *v1640; // [rsp+8C0h] [rbp+7C0h]
  void *v1641; // [rsp+8C8h] [rbp+7C8h]
  SIZE_T v1642; // [rsp+8D0h] [rbp+7D0h]
  void *v1643; // [rsp+8D8h] [rbp+7D8h]
  __int64 v1644; // [rsp+8E0h] [rbp+7E0h]
  int v1645; // [rsp+8E8h] [rbp+7E8h]
  struct _exception v1646; // [rsp+8ECh] [rbp+7ECh] BYREF
  unsigned int v1647; // [rsp+914h] [rbp+814h]
  unsigned int v1648; // [rsp+918h] [rbp+818h]
  _BYTE v1649[4]; // [rsp+920h] [rbp+820h] BYREF
  int v1650; // [rsp+924h] [rbp+824h]
  int v1651; // [rsp+928h] [rbp+828h]
  __int16 v1652; // [rsp+932h] [rbp+832h]
  __int64 v1653; // [rsp+938h] [rbp+838h]
  _BYTE v1654[4]; // [rsp+990h] [rbp+890h] BYREF
  int v1655; // [rsp+994h] [rbp+894h]
  int v1656; // [rsp+998h] [rbp+898h]
  __int64 v1657; // [rsp+9A8h] [rbp+8A8h]
  _BYTE v1658[4]; // [rsp+A00h] [rbp+900h] BYREF
  int v1659; // [rsp+A04h] [rbp+904h]
  int v1660; // [rsp+A08h] [rbp+908h]
  SIZE_T v1661; // [rsp+A18h] [rbp+918h]
  _BYTE v1662[4]; // [rsp+A70h] [rbp+970h] BYREF
  int v1663; // [rsp+A74h] [rbp+974h]
  int v1664; // [rsp+A78h] [rbp+978h]
  void *v1665; // [rsp+A88h] [rbp+988h]
  _BYTE v1666[4]; // [rsp+AE0h] [rbp+9E0h] BYREF
  int v1667; // [rsp+AE4h] [rbp+9E4h]
  int v1668; // [rsp+AE8h] [rbp+9E8h]
  void *v1669; // [rsp+AF8h] [rbp+9F8h]
  _BYTE v1670[24]; // [rsp+B50h] [rbp+A50h] BYREF
  void *v1671; // [rsp+B68h] [rbp+A68h]
  _BYTE v1672[24]; // [rsp+BC0h] [rbp+AC0h] BYREF
  SIZE_T v1673; // [rsp+BD8h] [rbp+AD8h]
  _BYTE v1674[24]; // [rsp+C30h] [rbp+B30h] BYREF
  SIZE_T v1675; // [rsp+C48h] [rbp+B48h]
  _BYTE v1676[24]; // [rsp+CA0h] [rbp+BA0h] BYREF
  void *v1677; // [rsp+CB8h] [rbp+BB8h]
  __int128 v1678; // [rsp+D10h] [rbp+C10h] BYREF
  __int128 v1679; // [rsp+D20h] [rbp+C20h] BYREF
  __int128 v1680; // [rsp+D30h] [rbp+C30h] BYREF
  __int128 v1681; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v1682; // [rsp+D50h] [rbp+C50h] BYREF
  int v1683; // [rsp+D58h] [rbp+C58h]
  int v1684; // [rsp+D5Ch] [rbp+C5Ch]
  _DWORD v1685[5]; // [rsp+D60h] [rbp+C60h] BYREF
  int v1686; // [rsp+D74h] [rbp+C74h] BYREF
  _DWORD v1687[3]; // [rsp+D7Ch] [rbp+C7Ch] BYREF
  _DWORD v1688[12]; // [rsp+D88h] [rbp+C88h] BYREF
  _DWORD v1689[12]; // [rsp+DB8h] [rbp+CB8h] BYREF
  _DWORD v1690[12]; // [rsp+DE8h] [rbp+CE8h] BYREF
  _DWORD v1691[12]; // [rsp+E18h] [rbp+D18h] BYREF
  _DWORD v1692[12]; // [rsp+E48h] [rbp+D48h] BYREF
  _DWORD v1693[5]; // [rsp+E78h] [rbp+D78h] BYREF
  char v1694[8]; // [rsp+E8Ch] [rbp+D8Ch] BYREF
  _DWORD v1695[3]; // [rsp+E94h] [rbp+D94h] BYREF
  _DWORD v1696[6]; // [rsp+EA0h] [rbp+DA0h] BYREF
  char v1697; // [rsp+EBAh] [rbp+DBAh]
  unsigned __int16 v1698[34]; // [rsp+EBCh] [rbp+DBCh] BYREF
  _DWORD v1699[6]; // [rsp+F00h] [rbp+E00h] BYREF
  char v1700; // [rsp+F1Ah] [rbp+E1Ah]
  unsigned __int16 v1701[34]; // [rsp+F1Ch] [rbp+E1Ch] BYREF
  _DWORD v1702[6]; // [rsp+F60h] [rbp+E60h] BYREF
  char v1703; // [rsp+F7Ah] [rbp+E7Ah]
  unsigned __int16 v1704[34]; // [rsp+F7Ch] [rbp+E7Ch] BYREF
  char v1705[12]; // [rsp+FC0h] [rbp+EC0h] BYREF
  unsigned int v1706; // [rsp+FCCh] [rbp+ECCh]
  _BYTE v1707[68]; // [rsp+FE0h] [rbp+EE0h] BYREF
  __int16 v1708; // [rsp+1024h] [rbp+F24h]
  unsigned __int16 v1709; // [rsp+1086h] [rbp+F86h]
  int v1710; // [rsp+108Ch] [rbp+F8Ch]
  int v1711; // [rsp+1090h] [rbp+F90h]
  int v1712; // [rsp+10C0h] [rbp+FC0h] BYREF
  _DWORD v1713[14]; // [rsp+10C8h] [rbp+FC8h] BYREF
  _QWORD v1714[6]; // [rsp+1100h] [rbp+1000h] BYREF
  _QWORD v1715[20]; // [rsp+1130h] [rbp+1030h] BYREF
  __int16 v1716; // [rsp+11D0h] [rbp+10D0h] BYREF
  int v1717; // [rsp+11D2h] [rbp+10D2h]
  _BYTE v1718[176]; // [rsp+11E0h] [rbp+10E0h] BYREF
  WCHAR Filename[264]; // [rsp+1290h] [rbp+1190h] BYREF

  LODWORD(v1) = 0;
  v1439 = 0;
  v1530 = 0LL;
  v1438 = 0;
  v1428 = 0;
  v1406 = 0LL;
  v1385 = 0;
  while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
    ;
  v2 = dword_14008F848;
  v1386 = -1;
  if ( dword_14008F848 )
    goto LABEL_49;
  v1298 = 0;
  lpModuleName = 0LL;
  v1550 = 0LL;
  v1374 = (SIZE_T)WlSecureDesktop_midl_user_allocate(0x338uLL);
  if ( v1374 )
  {
    v3 = 0;
    v1362 = 0;
    v4 = 103LL;
    v1357 = 0;
    v5 = 0;
    v6 = (_BYTE *)(v1374 + 7);
    v7 = 0;
    v8 = (unsigned __int8 *)&unk_1400751B2;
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
      v1357 = v9 ^ v38;
      v9 = v15;
      v39 = v5 ^ __ROL4__(v38, 2) ^ (24670 * __ROL4__(v38 ^ 0x7F1137F, 4));
      v5 = v13;
      v1362 = v39 ^ v37;
      *(v6 - 4) = v39 ^ v37;
      v1362 = __ROR4__(v1362, 8);
      *v6 = v1357;
      v6 += 8;
      v1357 = __ROR4__(v1357, 8);
      *(v6 - 13) = v1362;
      v1362 = __ROR4__(v1362, 8);
      *(v6 - 9) = v1357;
      v1357 = __ROR4__(v1357, 8);
      *(v6 - 14) = v1362;
      v1362 = __ROR4__(v1362, 8);
      *(v6 - 10) = v1357;
      v1357 = __ROR4__(v1357, 8);
      *(v6 - 15) = v1362;
      *(v6 - 11) = v1357;
      v7 = __ROR4__(v1362, 8);
      v3 = __ROR4__(v1357, 8);
      v1362 = v7;
      v1357 = v3;
      --v4;
    }
    while ( v4 );
    v40 = (void *)v1374;
    LODWORD(v1) = 0;
    v41 = 0LL;
    v42 = 0;
    v43 = 0;
    do
    {
      v42 ^= *(_BYTE *)(v41 + v1374);
      ++v41;
    }
    while ( v41 < 0x338 );
    if ( v42 == 64LL )
    {
      lpModuleName = (LPCWSTR)v1374;
      v44 = 0;
      v40 = 0LL;
      v1550 = 824LL;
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
      HIBYTE(lpModuleName[v1550 / 2 - 1]) = 0;
      memset_0(&unk_140090320, 0, 0x60uLL);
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
        v50 = (char *)&unk_140090320 + 24 * v46;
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
        for ( i = v49 + 3; v54 < v53; v1298 = v57 + 1 )
        {
          v1551 = 0LL;
          v55 = (char *)i;
          v56 = -1LL;
          do
            ++v56;
          while ( *((_BYTE *)i + v56) );
          i = (LPCWSTR)((char *)i + v56 + 1);
          if ( v43 < 0 )
          {
            v57 = v1298;
          }
          else
          {
            v43 = sub_14002E128(v55, 0, (__int64)v50, (const char **)&v1551);
            if ( v43 < 0 )
              goto LABEL_40;
            v57 = v1298;
            off_14008B020[v1298] = v1551;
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
    v2 = dword_14008F848;
LABEL_49:
    dword_14008F848 = v2 + 1;
    goto LABEL_50;
  }
  v59 = 4LL;
  v60 = (HMODULE *)&unk_140090320;
  do
  {
    if ( *v60 )
      FreeLibrary(*v60);
    v60 += 3;
    --v59;
  }
  while ( v59 );
  memset_0(&unk_140090320, 0, 0x60uLL);
  memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
LABEL_50:
  v61 = 0;
  _InterlockedExchange(&dword_140090380, 0);
  v62 = 0;
  String1 = 0LL;
  v1511 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_92:
    v1385 = v61;
    goto LABEL_93;
  }
  v63 = off_14008B130[0]();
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
  for ( j = 0LL; ; j = v1440 )
  {
    v1453 = v65;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_14008B150[0])(
           v63,
           2LL,
           v65,
           j,
           &v1440) )
    {
      String1 = (wchar_t *)v65;
      goto LABEL_69;
    }
    v67 = GetLastError();
    if ( v67 != 122 )
      break;
    if ( v65 )
      goto LABEL_63;
    v65 = WlSecureDesktop_midl_user_allocate(v1440);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1453);
    if ( !v65 )
    {
      v62 = -2147024882;
LABEL_69:
      v1453 = 0LL;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1453);
  if ( v62 >= 0 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v69 = ((__int64 (__fastcall *)(_QWORD))off_14008B148[0])(CurrentThreadId);
    if ( !v69 )
      goto LABEL_52;
    v70 = 0LL;
    v62 = 0;
    for ( k = 0LL; ; k = v1451 )
    {
      v1444 = v70;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_14008B150[0])(
             v69,
             2LL,
             v70,
             k,
             &v1451) )
      {
        v1511 = (wchar_t *)v70;
        goto LABEL_85;
      }
      v72 = GetLastError();
      if ( v72 != 122 )
        break;
      if ( v70 )
        goto LABEL_79;
      v70 = WlSecureDesktop_midl_user_allocate(v1451);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1444);
      if ( !v70 )
      {
        v62 = -2147024882;
LABEL_85:
        v1444 = 0LL;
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
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1444);
    if ( v62 >= 0 )
    {
      if ( String1
        && !wcscmp_0(String1, (const wchar_t *)L"WinSta0")
        && v1511
        && !wcscmp_0(v1511, (const wchar_t *)L"Default") )
      {
        v61 = 1;
      }
      goto LABEL_92;
    }
  }
LABEL_93:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1511);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v73 = v1385;
  if ( v62 < 0 )
    v73 = 0;
  v1385 = v73;
  v1428 = 0;
  v74 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1406, v74);
  v75 = v1406;
  v1373 = v1406;
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1406) || !v75 )
  {
    v81 = -2147024882;
    goto LABEL_1706;
  }
  memset(v1339, 0, sizeof(v1339));
  v76 = 0LL;
  v1405 = 0uLL;
  v77 = 0LL;
  Src = &unk_14008D510;
  v1449 = 0;
  v1401 = 0;
  Size = 160LL;
  v78 = GetProcessHeap();
  v79 = (unsigned __int16 *)HeapAlloc(v78, 8u, 0xA0uLL);
  v80 = v79;
  if ( !v79 )
  {
    v81 = -1073741801;
    v1297 = -1073741801;
    goto LABEL_180;
  }
  memcpy_0(v79, Src, Size);
  v82 = (unsigned int)Size;
  v76 = v80;
  v1319 = v80;
  v1610 = &unk_14008D458;
  v1560 = 8LL;
  v83 = GetProcessHeap();
  v84 = HeapAlloc(v83, 8u, 8uLL);
  v85 = v84;
  if ( !v84 )
  {
    v81 = -1073741801;
    v1297 = -1073741801;
    v77 = 0LL;
    goto LABEL_180;
  }
  memcpy_0(v84, v1610, v1560);
  v86 = v1560;
  v1310 = v85;
  v1565 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v87 = RtlUIntAdd(4u, 4, &v1497);
  v88 = v1382;
  v81 = v87;
  v1297 = v87;
  if ( v87 >= 0 )
    v88 = v1497;
  v1382 = v88;
  if ( v87 < 0 )
    goto LABEL_120;
  v89 = RtlUIntAdd(0, v88, &dwBytes);
  v81 = v89 | 0x10000000;
  v1297 = v89 | 0x10000000;
  if ( v89 < 0 )
    goto LABEL_120;
  v91 = RtlUIntAdd(v90, v82, &v1498);
  v1297 = v91;
  v81 = v91;
  if ( v91 >= 0 )
    v88 = v1498;
  v1382 = v88;
  if ( v91 < 0 )
    goto LABEL_120;
  v92 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v94 | v92;
  v1297 = v94 | v92;
  if ( (v94 | v92) < 0 )
    goto LABEL_120;
  v95 = RtlUIntAdd(v93, v86, &v1499);
  v1297 = v95;
  v81 = v95;
  if ( v95 >= 0 )
    v88 = v1499;
  v1382 = v88;
  if ( v95 < 0 )
    goto LABEL_120;
  v96 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v98 | v96;
  v1297 = v98 | v96;
  if ( (v98 | v96) < 0 )
    goto LABEL_120;
  v99 = RtlUIntAdd(v97, v97 + 4, &v1500);
  v1297 = v99;
  v81 = v99;
  if ( v99 >= 0 )
    v88 = v1500;
  v1382 = v88;
  if ( v99 < 0 )
    goto LABEL_120;
  v100 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v101 | v100;
  v1297 = v101 | v100;
  if ( (v101 | v100) < 0 )
    goto LABEL_120;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v81 = -1073741762;
LABEL_119:
    v1297 = v81;
LABEL_120:
    v76 = v80;
LABEL_179:
    v77 = v85;
    goto LABEL_180;
  }
  v103 = RtlUIntAdd(v102, 2 * (int)++pcchLength, &v1501);
  v1297 = v103;
  v81 = v103;
  if ( v103 >= 0 )
    v88 = v1501;
  v1382 = v88;
  if ( v103 < 0 )
    goto LABEL_120;
  v104 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v104 | 0x10000000;
  v1297 = v104 | 0x10000000;
  if ( v104 < 0 )
    goto LABEL_120;
  v106 = RtlUIntAdd(v105, v105, &v1502);
  v1297 = v106;
  v81 = v106;
  if ( v106 >= 0 )
    v88 = v1502;
  v1382 = v88;
  if ( v106 < 0 )
    goto LABEL_120;
  v107 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v109 | v107;
  v1297 = v109 | v107;
  if ( (v109 | v107) < 0 )
    goto LABEL_120;
  v110 = RtlUIntAdd(v108, v108, &v1503);
  v1297 = v110;
  v81 = v110;
  if ( v110 >= 0 )
    v88 = v1503;
  v1382 = v88;
  if ( v110 < 0 )
    goto LABEL_120;
  v111 = RtlUIntAdd(dwBytes, v88, &dwBytes);
  v81 = v112 | v111;
  v1297 = v112 | v111;
  if ( (v112 | v111) < 0 )
    goto LABEL_120;
  v1339[0] = dwBytes;
  v113 = dwBytes;
  v114 = GetProcessHeap();
  v115 = HeapAlloc(v114, 8u, v113);
  v116 = v115;
  if ( !v115 )
  {
    v81 = -1073741801;
    goto LABEL_119;
  }
  *(_QWORD *)&v1339[1] = v115;
  v1338 = 0;
  v1441 = 0;
  v117 = 4LL;
  if ( &v1441 )
  {
    v1297 = RtlULongLongAdd((unsigned __int64)v115, 4LL, &v1627);
    v81 = v1297;
    if ( v1297 >= 0 )
    {
      if ( v116 + 2 > (_DWORD *)((char *)v116 + v1339[0]) )
      {
LABEL_138:
        v81 = -1073741789;
        goto LABEL_119;
      }
      v118 = v1627;
      *v116 = v117;
      *v118 = v1441;
      v1338 = 1;
    }
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_120;
  if ( (_DWORD)v82 )
  {
    if ( *(_QWORD *)&v1339[1] )
    {
      v122 = *(int **)&v1339[1];
      v1513 = *(int **)&v1339[1];
      if ( v1338 )
      {
        while ( 1 )
        {
          v123 = RtlUIntAdd(v117, *v122, &v1505);
          v1297 = v123;
          v81 = v123;
          if ( v123 >= 0 )
            v124 = v1505;
          v1429 = v124;
          if ( v123 < 0 )
            break;
          v1297 = RtlULongLongAdd((unsigned __int64)v122, v124, &v1513);
          v81 = v1297;
          if ( v1297 < 0 )
            break;
          v122 = v1513;
          if ( v125 + 1 >= v1338 )
            goto LABEL_155;
        }
      }
      else
      {
LABEL_155:
        v1297 = RtlULongLongAdd((unsigned __int64)v122, v117, &v1628);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          if ( (unsigned __int64)v122 + v82 + 4 > *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
            goto LABEL_138;
          v126 = v1628;
          *v122 = v82;
          memcpy_0(v126, v80, v82);
          ++v1338;
        }
      }
    }
    else
    {
      v119 = RtlUIntAdd(v117, v82, &v1504);
      v120 = v1429;
      v81 = v119;
      v1297 = v119;
      if ( v119 >= 0 )
        v120 = v1504;
      v1429 = v120;
      if ( v119 >= 0 )
      {
        v1297 = RtlUIntAdd(v1339[0], v120, v1339);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          ++v1338;
          goto LABEL_161;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
  {
LABEL_178:
    v76 = v80;
    goto LABEL_179;
  }
  v121 = 4LL;
LABEL_161:
  if ( v86 )
  {
    if ( *(_QWORD *)&v1339[1] )
    {
      v130 = *(int **)&v1339[1];
      v1514 = *(int **)&v1339[1];
      if ( v1338 )
      {
        while ( 1 )
        {
          v131 = RtlUIntAdd(v121, *v130, &v1507);
          v1297 = v131;
          v81 = v131;
          if ( v131 >= 0 )
            v132 = v1507;
          v1430 = v132;
          if ( v131 < 0 )
            break;
          v1297 = RtlULongLongAdd((unsigned __int64)v130, v132, &v1514);
          v81 = v1297;
          if ( v1297 < 0 )
            break;
          v130 = v1514;
          if ( v133 + 1 >= v1338 )
            goto LABEL_174;
        }
      }
      else
      {
LABEL_174:
        v1297 = RtlULongLongAdd((unsigned __int64)v130, v121, &v1629);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          if ( (unsigned __int64)v130 + v86 + 4 > *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
            goto LABEL_176;
          v141 = v1629;
          *v130 = v86;
          memcpy_0(v141, v85, v86);
          ++v1338;
        }
      }
    }
    else
    {
      v127 = RtlUIntAdd(v121, v86, &v1506);
      v128 = v1430;
      v81 = v127;
      v1297 = v127;
      if ( v127 >= 0 )
        v128 = v1506;
      v1430 = v128;
      if ( v127 >= 0 )
      {
        v1297 = RtlUIntAdd(v1339[0], v128, v1339);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          ++v1338;
          goto LABEL_199;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_178;
  v129 = 4LL;
LABEL_199:
  v1562 = v1565;
  if ( !&v1562 )
  {
    v81 = -1073741811;
    v1297 = -1073741811;
    goto LABEL_216;
  }
  if ( *(_QWORD *)&v1339[1] )
  {
    v144 = *(int **)&v1339[1];
    v1515 = *(int **)&v1339[1];
    if ( v1338 )
    {
      do
      {
        v145 = RtlUIntAdd(v129, *v144, &v1509);
        v1297 = v145;
        v81 = v145;
        if ( v145 >= 0 )
          v146 = v1509;
        v1431 = v146;
        if ( v145 < 0 )
          goto LABEL_216;
        v1297 = RtlULongLongAdd((unsigned __int64)v144, v146, &v1515);
        v81 = v1297;
        if ( v1297 < 0 )
          goto LABEL_216;
        v144 = v1515;
      }
      while ( v147 + 1 < v1338 );
    }
    v1297 = RtlULongLongAdd((unsigned __int64)v144, v129, &v1630);
    v81 = v1297;
    if ( v1297 < 0 )
      goto LABEL_216;
    if ( (unsigned __int64)(v144 + 3) <= *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
    {
      v148 = v1630;
      *v144 = 8;
      *v148 = v1562;
      ++v1338;
      goto LABEL_216;
    }
LABEL_176:
    v81 = -1073741789;
LABEL_177:
    v1297 = v81;
    goto LABEL_178;
  }
  v142 = RtlUIntAdd(v129, 8, &v1508);
  v143 = v1431;
  v81 = v142;
  v1297 = v142;
  if ( v142 >= 0 )
    v143 = v1508;
  v1431 = v143;
  if ( v142 >= 0 )
  {
    v1297 = RtlUIntAdd(v1339[0], v143, v1339);
    v81 = v1297;
    if ( v1297 >= 0 )
    {
      ++v1338;
      goto LABEL_217;
    }
  }
LABEL_216:
  if ( v81 < 0 )
    goto LABEL_178;
LABEL_217:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1516) < 0 )
  {
    v81 = -1073741762;
    goto LABEL_177;
  }
  v1297 = RtlULongLongAdd(v1516, 1LL, &v1516);
  v81 = v1297;
  if ( v1297 >= 0 )
  {
    if ( 2 * (_DWORD)v1516 )
    {
      if ( *(_QWORD *)&v1339[1] )
      {
        v152 = *(int **)&v1339[1];
        v1517 = *(int **)&v1339[1];
        if ( v1338 )
        {
          while ( 1 )
          {
            v153 = RtlUIntAdd(4u, *v152, &v1524);
            v1297 = v153;
            v81 = v153;
            if ( v153 >= 0 )
              v154 = v1524;
            v1432 = v154;
            if ( v153 < 0 )
              break;
            v1297 = RtlULongLongAdd((unsigned __int64)v152, v154, &v1517);
            v81 = v1297;
            if ( v1297 < 0 )
              break;
            v152 = v1517;
            if ( v155 + 1 >= v1338 )
              goto LABEL_233;
          }
        }
        else
        {
LABEL_233:
          v1297 = RtlULongLongAdd((unsigned __int64)v152, 4LL, &v1626);
          v81 = v1297;
          if ( v1297 >= 0 )
          {
            if ( (unsigned __int64)v152 + v156 + 4 <= *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
            {
              v157 = v1626;
              *v152 = v156;
              memcpy_0(v157, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v156);
              ++v1338;
            }
            else
            {
              v81 = -1073741789;
              v1297 = -1073741789;
            }
          }
        }
      }
      else
      {
        v150 = RtlUIntAdd(v149, 2 * (int)v1516, &v1510);
        v151 = v1432;
        v81 = v150;
        v1297 = v150;
        if ( v150 >= 0 )
          v151 = v1510;
        v1432 = v151;
        if ( v150 >= 0 )
        {
          v1297 = RtlUIntAdd(v1339[0], v151, v1339);
          v81 = v1297;
          if ( v1297 >= 0 )
          {
            ++v1338;
            v81 = 0;
            v1297 = 0;
          }
        }
      }
    }
    else
    {
      v81 = -1073741811;
      v1297 = -1073741811;
    }
  }
  if ( v81 < 0 )
    goto LABEL_178;
  v158 = 4LL;
  v1442 = v1385;
  if ( &v1442 )
  {
    if ( *(_QWORD *)&v1339[1] )
    {
      v161 = *(int **)&v1339[1];
      v1518 = *(int **)&v1339[1];
      if ( v1338 )
      {
        while ( 1 )
        {
          v162 = RtlUIntAdd(v158, *v161, &v1532);
          v1297 = v162;
          v81 = v162;
          if ( v162 >= 0 )
            v163 = v1532;
          v1418 = v163;
          if ( v162 < 0 )
            break;
          v1297 = RtlULongLongAdd((unsigned __int64)v161, v163, &v1518);
          v81 = v1297;
          if ( v1297 < 0 )
            break;
          v161 = v1518;
          if ( v164 + 1 >= v1338 )
            goto LABEL_252;
        }
      }
      else
      {
LABEL_252:
        v1297 = RtlULongLongAdd((unsigned __int64)v161, v158, &v1631);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          if ( (unsigned __int64)(v161 + 2) > *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
            goto LABEL_254;
          v165 = v1631;
          *v161 = v158;
          *v165 = v1442;
          ++v1338;
        }
      }
    }
    else
    {
      v159 = RtlUIntAdd(4u, 4, &v1531);
      v160 = v1418;
      v81 = v159;
      v1297 = v159;
      if ( v159 >= 0 )
        v160 = v1531;
      v1418 = v160;
      if ( v159 >= 0 )
      {
        v1297 = RtlUIntAdd(v1339[0], v160, v1339);
        v81 = v1297;
        if ( v1297 >= 0 )
        {
          ++v1338;
          goto LABEL_258;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_178;
LABEL_258:
  v1443 = v158;
  if ( !&v1443 )
  {
    v81 = -1073741811;
    v1297 = -1073741811;
    goto LABEL_275;
  }
  if ( *(_QWORD *)&v1339[1] )
  {
    v168 = *(int **)&v1339[1];
    v1519 = *(int **)&v1339[1];
    if ( v1338 )
    {
      do
      {
        v169 = RtlUIntAdd(v158, *v168, &v1534);
        v1297 = v169;
        v81 = v169;
        if ( v169 >= 0 )
          v170 = v1534;
        v1419 = v170;
        if ( v169 < 0 )
          goto LABEL_275;
        v1297 = RtlULongLongAdd((unsigned __int64)v168, v170, &v1519);
        v81 = v1297;
        if ( v1297 < 0 )
          goto LABEL_275;
        v168 = v1519;
      }
      while ( v171 + 1 < v1338 );
    }
    v1297 = RtlULongLongAdd((unsigned __int64)v168, v158, &v1632);
    v81 = v1297;
    if ( v1297 < 0 )
      goto LABEL_275;
    if ( (unsigned __int64)(v168 + 2) <= *(_QWORD *)&v1339[1] + (unsigned __int64)v1339[0] )
    {
      v172 = v1632;
      *v168 = v158;
      *v172 = v1443;
      ++v1338;
      goto LABEL_275;
    }
LABEL_254:
    v81 = -1073741789;
    v1297 = -1073741789;
    goto LABEL_178;
  }
  v166 = RtlUIntAdd(v158, v158, &v1533);
  v167 = v1419;
  v81 = v166;
  v1297 = v166;
  if ( v166 >= 0 )
    v167 = v1533;
  v1419 = v167;
  if ( v166 >= 0 )
  {
    v1297 = RtlUIntAdd(v1339[0], v167, v1339);
    v81 = v1297;
    if ( v1297 >= 0 )
    {
      ++v1338;
      goto LABEL_276;
    }
  }
LABEL_275:
  if ( v81 < 0 )
    goto LABEL_178;
LABEL_276:
  v173 = RtlUIntAdd(v158, v158, &v1535);
  v175 = v1390;
  v81 = v173;
  v1297 = v173;
  if ( v173 >= 0 )
    v175 = v1535;
  v1390 = v175;
  if ( v173 < 0 )
    goto LABEL_301;
  v1368 = v175;
  v176 = RtlUIntAdd(v174, 8, &v1536);
  v1297 = v176;
  v178 = v177;
  v81 = v176;
  if ( v176 >= 0 )
    v178 = v1536;
  v1390 = v178;
  if ( v176 < 0 )
    goto LABEL_301;
  v1297 = RtlUIntAdd(v177, v178, &v1368);
  v81 = v1297;
  if ( v1297 < 0 )
    goto LABEL_301;
  v180 = RtlUIntAdd(v179, v179, &v1537);
  v1297 = v180;
  v81 = v180;
  if ( v180 >= 0 )
    v178 = v1537;
  v1390 = v178;
  if ( v180 < 0 )
    goto LABEL_301;
  v1297 = RtlUIntAdd(v1368, v178, &v1368);
  v81 = v1297;
  if ( v1297 < 0 )
    goto LABEL_301;
  v182 = RtlUIntAdd(v181, v181, &v1538);
  v1297 = v182;
  v81 = v182;
  if ( v182 >= 0 )
    v178 = v1538;
  v1390 = v178;
  if ( v182 < 0 )
    goto LABEL_301;
  v1297 = RtlUIntAdd(v1368, v178, &v1368);
  v81 = v1297;
  if ( v1297 < 0 )
    goto LABEL_301;
  v184 = RtlUIntAdd(v183, v183, &v1539);
  v1297 = v184;
  v81 = v184;
  if ( v184 >= 0 )
    v178 = v1539;
  v1390 = v178;
  if ( v184 < 0 )
    goto LABEL_301;
  v1297 = RtlUIntAdd(v1368, v178, &v1368);
  v81 = v1297;
  if ( v1297 < 0 )
    goto LABEL_301;
  v186 = RtlUIntAdd(v185, v185, &v1420);
  v1297 = v186;
  v81 = v186;
  if ( v186 >= 0 )
    v178 = v1420;
  v1390 = v178;
  if ( v186 < 0 )
  {
LABEL_301:
    v187 = v1420;
  }
  else
  {
    v81 = RtlUIntAdd(v1368, v178, &v1368);
    v1297 = v81;
    v187 = v1420;
    if ( v81 >= 0 )
      v187 = v1368;
  }
  v1330 = v187;
  if ( v81 < 0 )
    goto LABEL_178;
  v188 = 0LL;
  v1376 = 0LL;
  v189 = 0LL;
  v190 = 0;
  v1468 = 0LL;
  v1383 = 0LL;
  v1404 = 0LL;
  v1377 = 0;
  v1341 = 0LL;
  v1380 = 0LL;
  v1398 = 0;
  v1563 = __rdtsc();
  v1396 = 8;
  v191 = RtlUIntAdd(8u, v1339[0], &v1396);
  if ( v191 >= 0 )
  {
    v192 = (v1396 + 7) & 0xFFFFFFF8;
    if ( v192 >= v1396 )
    {
      v1396 = (v1396 + 7) & 0xFFFFFFF8;
      v193 = v192;
      v194 = GetProcessHeap();
      v195 = (unsigned __int16 *)HeapAlloc(v194, 8u, v193);
      v196 = v195;
      if ( v195 )
      {
        v1466 = v195;
        *(_DWORD *)v195 = v1338;
        v191 = RtlULongLongAdd((unsigned __int64)v195, 4LL, &v1466);
        if ( v191 >= 0 )
        {
          v198 = v1466;
          *(_DWORD *)v1466 = v1339[0];
          v191 = RtlULongLongAdd((unsigned __int64)v198, v197, &v1466);
          if ( v191 >= 0 )
          {
            *(_QWORD *)((char *)v196 + v1396 - 8) = v1563;
            memcpy_0(v1466, *(const void **)&v1339[1], v1339[0]);
            v189 = v1396;
            v188 = v196;
            v1376 = v196;
            v196 = 0LL;
          }
        }
        if ( v196 )
        {
          v199 = GetProcessHeap();
          HeapFree(v199, 0, v196);
        }
      }
      else
      {
        v191 = -1073741801;
      }
    }
    else
    {
      v191 = -1073741675;
    }
  }
  v81 = v191 | 0x10000000;
  v1297 = v81;
  if ( v81 < 0 )
    goto LABEL_585;
  v1612 = 0LL;
  v200 = 0LL;
  v1613 = 0LL;
  v1615 = 0LL;
  v1573 = 0LL;
  lpMem = 0LL;
  v1611 = 0LL;
  if ( v188 )
  {
    v1374 = v189;
    if ( v189 && (v1348 = v189 + 8, v1394 = WlSecureDesktop_midl_user_allocate(v189 + 8), (v202 = (char *)v1394) != 0LL) )
    {
      v203 = 0;
      for ( m = 0LL; m < v189; ++m )
        v203 ^= *((_BYTE *)v188 + m);
      v205 = -1;
      v1353 = 0;
      v1346 = -1;
      v1299 = 0;
      v206 = v188;
      v207 = v1394;
      v208 = 0;
      v209 = 0;
      v210 = v189 & 7;
      if ( (v189 & 7) != 0 )
      {
        v211 = 0;
        v212 = 0;
        v213 = 56;
        do
        {
          v214 = *(unsigned __int8 *)v206;
          if ( v212 >= 4 )
            v209 |= v214 << v213;
          else
            v211 |= v214 << (v213 - 32);
          v213 -= 8;
          v206 = (unsigned __int16 *)((char *)v206 + 1);
          ++v212;
        }
        while ( v212 < v210 );
        v1299 = v211;
        v208 = v211 ^ 0xB17A307A;
        v215 = v209 ^ 0x42F6B18D;
        v1353 = v211 ^ 0xB17A307A;
        v216 = 0;
        v1346 = v209 ^ 0x42F6B18D;
        if ( (v189 & 7) != 0 )
        {
          do
          {
            if ( v216 >= 4 )
            {
              v215 = __ROL4__(v215, 8);
              *v207 = v215;
            }
            else
            {
              v208 = __ROL4__(v208, 8);
              *v207 = v208;
            }
            ++v207;
            ++v216;
          }
          while ( v216 < v210 );
          v208 = v1353;
          v215 = v1346;
        }
        v217 = v210 - 4;
        if ( v210 - 4 <= 0 )
        {
          v1346 = 0;
          v205 = 0;
          if ( v217 < 0 )
          {
            v208 = v208 >> (-8 * v217) << (-8 * v217);
            v1353 = v208;
          }
        }
        else
        {
          v205 = v215 >> (8 * (4 - v217)) << (8 * (4 - v217));
          v1346 = v205;
        }
      }
      v218 = v189 >> 3;
      if ( v189 >> 3 )
      {
        v219 = v1299;
        v220 = v207 + 7;
        v221 = (unsigned __int8 *)(v206 + 1);
        do
        {
          v222 = *(v221 - 1) | (*(v221 - 2) << 8);
          v223 = v221[2] << 8;
          v224 = *v221;
          v221 += 8;
          v225 = *(v221 - 7) | ((v224 | (v222 << 8)) << 8);
          v226 = *(v221 - 3) | ((*(v221 - 4) | ((*(v221 - 5) | v223) << 8)) << 8);
          v227 = v226 ^ v205;
          v228 = v208 ^ v225 ^ (v227 - 19032) ^ 0xC81ECB17;
          v229 = (__ROR4__(v228, 7) + 45493 * __ROR4__(v208 ^ v225 ^ (v227 - 19032), 15)) ^ v227;
          v230 = (51991 * __ROR4__(v229 - 1313519016, 9) - __ROR4__(v229, 10)) ^ v228;
          v231 = (__ROL4__(v230, 5) + 51230 * __ROL4__(v230 ^ 0xCB17, 4)) ^ v229;
          v232 = (-937506025 - (v231 ^ 0xB1B54A58)) ^ v230;
          v233 = (45493 * (v232 - 19032) - (v232 >> 6)) ^ v231;
          v234 = (19032 * (__ROR4__(v233, 15) ^ 0xCB17)) ^ v232;
          v235 = (51991 * (__ROR4__(~v234, 3) + 51230)) ^ v233;
          v236 = (v235 + 937486993) ^ v234;
          v237 = (45493 * (v236 ^ 0xC81E)) ^ __ROR4__(v236, 10) ^ v235;
          v238 = __ROR4__(v237, 3) ^ (51991 * __ROL4__(v237 ^ 0x4A58, 6)) ^ v236;
          v239 = (19032 * (__ROR4__(v238, 15) - 51230)) ^ v237;
          v240 = (v239 >> 15) ^ (19032 * __ROL4__(v239 - 51991, 3)) ^ (v239 >> 1) ^ (19032 * (v239 ^ 0xC81E)) ^ v238;
          v241 = (45493 * (v240 - 51991) - (v240 >> 13)) ^ v239;
          v242 = __ROR4__(v241, 11) ^ (51991 * __ROR4__(-1313519016 - v241, 9)) ^ v240;
          v243 = (v242 + 1313467786) ^ v241;
          v244 = (19032 * (v243 ^ 0xB1B5) - __ROR4__(v243, 7)) ^ v242;
          v245 = (45493 * __ROL4__(v244 ^ 0xC81E, 4) - __ROR4__(v244, 16)) ^ v243;
          v246 = (__ROR4__(v245, 4) + 51991 * __ROR4__(-1313519016 - v245, 10)) ^ v244;
          v247 = __ROR4__(v246, 9) ^ (51230 * __ROR4__(v246 + 1313519016, 4)) ^ v245;
          v248 = (19032 * __ROL4__(v247 ^ 0xC81ECB17, 8) - __ROL4__(v247, 2)) ^ v246;
          v249 = (45493 * __ROR4__(-937506025 - v248, 11) - __ROR4__(v248, 12)) ^ v247;
          v250 = (v249 >> 8) ^ (51991 * (v249 ^ 0xB1B5)) ^ v248;
          v1353 = v219 ^ v250;
          v219 = v225;
          v1346 = v209 ^ v250 ^ v249 ^ 0x79AB814F;
          v209 = v226;
          *(v220 - 4) = v1353;
          v1353 = __ROR4__(v1353, 8);
          *v220 = v1346;
          v220 += 8;
          v1346 = __ROR4__(v1346, 8);
          *(v220 - 13) = v1353;
          v1353 = __ROR4__(v1353, 8);
          *(v220 - 9) = v1346;
          v1346 = __ROR4__(v1346, 8);
          *(v220 - 14) = v1353;
          v1353 = __ROR4__(v1353, 8);
          *(v220 - 10) = v1346;
          v1346 = __ROR4__(v1346, 8);
          *(v220 - 15) = v1353;
          *(v220 - 11) = v1346;
          v208 = __ROR4__(v1353, 8);
          v205 = __ROR4__(v1346, 8);
          v1353 = v208;
          v1346 = v205;
          --v218;
        }
        while ( v218 );
        v189 = v1374;
        LODWORD(v1) = 0;
        v202 = (char *)v1394;
        v200 = 0LL;
      }
      *(_QWORD *)&v202[v189] = v203;
      v251 = v1348;
      v1611 = v1348;
      lpMem = v202;
      v1612 = &qword_14008D500;
      v1613 = 8LL;
      v1573 = 160LL;
      v1615 = xmmword_14008D460;
      v252 = GetProcessHeap();
      v253 = HeapAlloc(v252, 8u, 0x30uLL);
      v254 = v253;
      if ( v253 )
      {
        *v253 = v251;
        v255 = GetProcessHeap();
        v256 = HeapAlloc(v255, 8u, v251);
        if ( !v256 )
          goto LABEL_343;
        *((_QWORD *)v254 + 1) = v256;
        memcpy_0(v256, v202, v251);
        v254[4] = 160;
        v257 = GetProcessHeap();
        v258 = HeapAlloc(v257, 8u, 0xA0uLL);
        if ( !v258 )
          goto LABEL_343;
        *((_QWORD *)v254 + 3) = v258;
        *v258 = xmmword_14008D460[0];
        v258[1] = xmmword_14008D460[1];
        v258[2] = xmmword_14008D460[2];
        v258[3] = xmmword_14008D460[3];
        v258[4] = xmmword_14008D460[4];
        v258[5] = xmmword_14008D460[5];
        v258[6] = xmmword_14008D460[6];
        v258[7] = xmmword_14008D460[7];
        v258[8] = xmmword_14008D460[8];
        v258[9] = xmmword_14008D460[9];
        v254[8] = 8;
        v259 = GetProcessHeap();
        v260 = HeapAlloc(v259, 8u, 8uLL);
        if ( v260 )
        {
          *((_QWORD *)v254 + 5) = v260;
          v200 = v254;
          *v260 = qword_14008D500;
          v201 = 0;
          v254 = 0LL;
        }
        else
        {
LABEL_343:
          v201 = -1073741801;
        }
        if ( v254 )
        {
          v261 = (void *)*((_QWORD *)v254 + 1);
          if ( v261 )
          {
            v262 = GetProcessHeap();
            HeapFree(v262, 0, v261);
            *((_QWORD *)v254 + 1) = 0LL;
          }
          v263 = (void *)*((_QWORD *)v254 + 3);
          if ( v263 )
          {
            v264 = GetProcessHeap();
            HeapFree(v264, 0, v263);
            *((_QWORD *)v254 + 3) = 0LL;
          }
          v265 = (void *)*((_QWORD *)v254 + 5);
          if ( v265 )
          {
            v266 = GetProcessHeap();
            HeapFree(v266, 0, v265);
            *((_QWORD *)v254 + 5) = 0LL;
          }
          v267 = GetProcessHeap();
          HeapFree(v267, 0, v254);
        }
      }
      else
      {
        v201 = -1073741801;
      }
      if ( v201 >= 0 )
      {
        v1468 = v200;
        v200 = 0LL;
      }
    }
    else
    {
      v201 = -1073741823;
    }
    v268 = lpMem;
    if ( lpMem )
    {
      v269 = GetProcessHeap();
      HeapFree(v269, 0, v268);
      lpMem = 0LL;
    }
    if ( v200 )
    {
      v270 = (void *)v200[1];
      if ( v270 )
      {
        v271 = GetProcessHeap();
        HeapFree(v271, 0, v270);
        v200[1] = 0LL;
      }
      v272 = (void *)v200[3];
      if ( v272 )
      {
        v273 = GetProcessHeap();
        HeapFree(v273, 0, v272);
        v200[3] = 0LL;
      }
      v274 = (void *)v200[5];
      if ( v274 )
      {
        v275 = GetProcessHeap();
        HeapFree(v275, 0, v274);
        v200[5] = 0LL;
      }
      v276 = GetProcessHeap();
      HeapFree(v276, 0, v200);
    }
    v190 = 0;
  }
  else
  {
    v201 = -1073741811;
  }
  v81 = v201 | 0x10000000;
  v1297 = v81;
  if ( v81 < 0 )
    goto LABEL_585;
  v277 = (const void **)v1468;
  v1369 = 4;
  v278 = RtlUIntAdd(4u, *(_DWORD *)v1468, &v1369);
  if ( v278 < 0
    || (v278 = RtlUIntAdd(v1369, 4, &v1369), v278 < 0)
    || (v278 = RtlUIntAdd(v1369, *((_DWORD *)v277 + 4), &v1369), v278 < 0)
    || (v278 = RtlUIntAdd(v1369, 4, &v1369), v278 < 0) )
  {
    v279 = v1421;
  }
  else
  {
    v278 = RtlUIntAdd(v1369, *((_DWORD *)v277 + 8), &v1369);
    v279 = v1421;
    if ( v278 >= 0 )
      v279 = v1369;
    v1421 = v279;
  }
  if ( v278 >= 0 )
  {
    v280 = v279;
    v281 = GetProcessHeap();
    v282 = HeapAlloc(v281, 8u, v280);
    v283 = v282;
    if ( v282 )
    {
      v1389 = v282;
      *v282 = *(_DWORD *)v277;
      v278 = RtlULongLongAdd((unsigned __int64)v282, 4LL, &v1389);
      if ( v278 >= 0 )
      {
        memcpy_0(v1389, v277[1], *(unsigned int *)v277);
        v278 = RtlULongLongAdd((unsigned __int64)v1389, *(unsigned int *)v277, &v1389);
        if ( v278 >= 0 )
        {
          v284 = v1389;
          *(_DWORD *)v1389 = *((_DWORD *)v277 + 4);
          v278 = RtlULongLongAdd((unsigned __int64)v284, 4LL, &v1389);
          if ( v278 >= 0 )
          {
            memcpy_0(v1389, v277[3], *((unsigned int *)v277 + 4));
            v278 = RtlULongLongAdd((unsigned __int64)v1389, *((unsigned int *)v277 + 4), &v1389);
            if ( v278 >= 0 )
            {
              v285 = v1389;
              *(_DWORD *)v1389 = *((_DWORD *)v277 + 8);
              v278 = RtlULongLongAdd((unsigned __int64)v285, 4LL, &v1389);
              if ( v278 >= 0 )
              {
                memcpy_0(v1389, v277[5], *((unsigned int *)v277 + 8));
                v278 = RtlULongLongAdd((unsigned __int64)v1389, *((unsigned int *)v277 + 8), &v1389);
                if ( v278 >= 0 )
                {
                  v190 = v1421;
                  v1383 = v283;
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
      v278 = -1073741801;
    }
  }
  v81 = v278 | 0x10000000;
  v1297 = v81;
  if ( v81 < 0 )
    goto LABEL_585;
  v1574 = 0LL;
  v1540 = 0;
  v1575 = 0LL;
  v1541 = 0;
  v1422 = 8;
  v287 = RtlUIntAdd(8u, v1330, &v1422);
  v81 = v287 | 0x10000000;
  v1297 = v287 | 0x10000000;
  if ( v287 >= 0 )
  {
    v289 = (v1422 + 7) & 0xFFFFFFF8;
    if ( v289 >= v1422 )
    {
      v1446 = (v1422 + 7) & 0xFFFFFFF8;
      v291 = RtlUIntAdd(v289, v288, &v1446);
      v290 = v1447;
      v81 = v291;
      v1297 = v291;
      if ( v291 >= 0 )
        v290 = v1446;
      v1447 = v290;
    }
    else
    {
      v290 = v1447;
      v81 = -1073741675;
      v1297 = -1073741675;
    }
    if ( v81 >= 0 )
    {
      if ( !*(_QWORD *)&v1339[1] || v1338 <= 1 )
        goto LABEL_399;
      v292 = *(unsigned int **)&v1339[1];
      v1416 = *(unsigned int **)&v1339[1];
      while ( 1 )
      {
        v293 = *v292;
        v1297 = RtlULongLongAdd((unsigned __int64)v292, 4LL, &v1416);
        v81 = v1297;
        if ( v1297 < 0 )
          break;
        v1297 = RtlULongLongAdd((unsigned __int64)v1416, v293, &v1416);
        v81 = v1297;
        if ( v1297 < 0 )
          break;
        v292 = v1416;
        if ( v294 != -1 )
        {
          v1297 = RtlULongLongAdd((unsigned __int64)v1416, 4LL, &v1416);
          v81 = v1297;
          if ( v1297 >= 0 )
          {
            v296 = (unsigned __int64)v1416;
            v1540 = v295;
            if ( !v295 )
              v296 = 0LL;
            v1416 = (unsigned int *)v296;
            v1574 = v296;
          }
          break;
        }
      }
      if ( v81 < 0 )
        goto LABEL_585;
      if ( v1338 > 2 )
      {
        v297 = *(unsigned int **)&v1339[1];
        v1414 = *(unsigned int **)&v1339[1];
        while ( 1 )
        {
          v298 = *v297;
          v1297 = RtlULongLongAdd((unsigned __int64)v297, 4LL, &v1414);
          v81 = v1297;
          if ( v1297 < 0 )
            break;
          v1297 = RtlULongLongAdd((unsigned __int64)v1414, v298, &v1414);
          v81 = v1297;
          if ( v1297 < 0 )
            break;
          v297 = v1414;
          if ( (unsigned int)(v299 + 1) >= 2 )
          {
            v1297 = RtlULongLongAdd((unsigned __int64)v1414, 4LL, &v1414);
            v81 = v1297;
            if ( v1297 >= 0 )
            {
              v301 = (unsigned __int64)v1414;
              v1541 = v300;
              if ( !v300 )
                v301 = 0LL;
              v1414 = (unsigned int *)v301;
              v1575 = v301;
            }
            break;
          }
        }
        if ( v81 < 0 )
          goto LABEL_585;
        v1370 = 4;
        v1297 = RtlUIntAdd(4u, v290, &v1370);
        v81 = v1297;
        if ( v1297 < 0
          || (v1297 = RtlUIntAdd(v1370, 4, &v1370), v81 = v1297, v1297 < 0)
          || (v1297 = RtlUIntAdd(v1370, v302, &v1370), v81 = v1297, v1297 < 0)
          || (v1297 = RtlUIntAdd(v1370, 4, &v1370), v81 = v1297, v1297 < 0) )
        {
          v304 = v1448;
        }
        else
        {
          v81 = RtlUIntAdd(v1370, v303, &v1370);
          v1297 = v81;
          v304 = v1448;
          if ( v81 >= 0 )
            v304 = v1370;
          v1448 = v304;
        }
        if ( v81 < 0 )
          goto LABEL_585;
        if ( v304 > 0x400000 )
        {
          v81 = -2147418113;
LABEL_584:
          v1297 = v81;
          goto LABEL_585;
        }
        v1377 = v304;
      }
      else
      {
LABEL_399:
        v81 = -1073741811;
        v1297 = -1073741811;
      }
    }
  }
  if ( v81 < 0 )
    goto LABEL_585;
  v305 = v1377;
  v306 = 0;
  v307 = GetProcessHeap();
  v308 = (unsigned int *)HeapAlloc(v307, 8u, v305);
  if ( v308 )
  {
    v309 = v308;
    v1404 = v308;
  }
  else
  {
    v306 = -1073741801;
    v309 = 0LL;
  }
  v81 = v306 | 0x10000000;
  v1297 = v81;
  if ( v81 < 0 )
    goto LABEL_585;
  if ( !v1383 || !v309 )
  {
    v81 = -2147024809;
    goto LABEL_584;
  }
  v1616[0] = v1383;
  v1618 = v1377;
  v1617 = v190;
  v1616[1] = v309;
  v1619 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v313 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1616);
      v81 = v313 | 0x10000000;
      v311 = v1377;
      if ( v313 >= 0 )
        v311 = v1618;
      v1377 = v311;
      goto LABEL_449;
    }
  }
  v310 = GetLastError();
  v1297 = v310;
  v81 = v310;
  if ( v310 > 0 )
  {
    v81 = (unsigned __int16)v310 | 0x80070000;
    v1297 = v81;
  }
  v311 = v1377;
  if ( v81 >= 0 )
  {
    v81 = -2147467259;
LABEL_449:
    v1297 = v81;
  }
  if ( v81 == -805306333 )
  {
    v81 = -2147024774;
    v1297 = -2147024774;
    goto LABEL_585;
  }
  if ( v81 >= 0 )
  {
    v1349 = 0;
    v1399 = v309;
    v314 = 0LL;
    if ( v311 < 4 )
    {
LABEL_454:
      v315 = -1073741762;
      goto LABEL_507;
    }
    v316 = *v309;
    v315 = RtlULongLongAdd((unsigned __int64)v309, 4LL, &v1399);
    if ( v315 < 0 )
      goto LABEL_507;
    v318 = v317;
    v315 = RtlUIntAdd(0, v317, &v1349);
    if ( v315 < 0 )
      goto LABEL_507;
    if ( v311 - v1349 < (unsigned int)v316 )
      goto LABEL_454;
    v1394 = v1399;
    v315 = RtlULongLongAdd((unsigned __int64)v1399, (unsigned int)v316, &v1399);
    if ( v315 < 0 )
      goto LABEL_507;
    v315 = RtlUIntAdd(v1349, v319, &v1349);
    if ( v315 < 0 )
      goto LABEL_507;
    if ( v311 - v1349 < (unsigned int)v318 )
      goto LABEL_454;
    v320 = *(unsigned int *)v1399;
    v315 = RtlULongLongAdd((unsigned __int64)v1399, v318, &v1399);
    if ( v315 < 0 )
      goto LABEL_507;
    v315 = RtlUIntAdd(v1349, v321, &v1349);
    if ( v315 < 0 )
      goto LABEL_507;
    if ( v311 - v1349 < (unsigned int)v320 )
      goto LABEL_454;
    v1348 = (SIZE_T)v1399;
    v315 = RtlULongLongAdd((unsigned __int64)v1399, (unsigned int)v320, &v1399);
    if ( v315 < 0 )
      goto LABEL_507;
    v315 = RtlUIntAdd(v1349, v322, &v1349);
    if ( v315 < 0 )
      goto LABEL_507;
    if ( v311 - v1349 < (unsigned int)v318 )
      goto LABEL_454;
    v323 = *(unsigned int *)v1399;
    v315 = RtlULongLongAdd((unsigned __int64)v1399, 4LL, &v1399);
    if ( v315 < 0 )
      goto LABEL_507;
    v315 = RtlUIntAdd(v1349, v324, &v1349);
    if ( v315 < 0 )
      goto LABEL_507;
    if ( v311 - v1349 < (unsigned int)v323 )
      goto LABEL_454;
    v315 = RtlUIntAdd(v1349, v323, &v1349);
    if ( v315 < 0 )
    {
LABEL_507:
      v81 = v315 | 0x10000000;
      v1297 = v81;
      if ( v81 < 0 )
        goto LABEL_585;
      v349 = 0LL;
      v1434 = 0LL;
      v350 = 0;
      v1564 = 0LL;
      if ( !v1341 || (v351 = (unsigned __int8 *)*((_QWORD *)v1341 + 1), (v1375 = v351) == 0LL) || !*(_DWORD *)v1341 )
      {
        v350 = -1073741811;
        goto LABEL_549;
      }
      v352 = *(unsigned int *)v1341;
      LODWORD(v1342) = 0;
      if ( !v352 )
        goto LABEL_546;
      v353 = v352 - 8;
      v1374 = v353;
      v354 = WlSecureDesktop_midl_user_allocate(v353);
      v1348 = (SIZE_T)v354;
      v355 = v354;
      if ( !v354 )
      {
        v349 = v1434;
        goto LABEL_546;
      }
      v1350 = 0;
      v356 = 0;
      v357 = v351;
      v358 = v354;
      v359 = 0;
      v360 = 0;
      v361 = v353 & 7;
      if ( (v353 & 7) != 0 )
      {
        v1344 = -1;
        v362 = 0;
        v363 = 56;
        do
        {
          v364 = *v357;
          if ( v360 >= 4 )
            v359 |= v364 << v363;
          else
            v362 |= v364 << (v363 - 32);
          v363 -= 8;
          ++v357;
          ++v360;
        }
        while ( v360 < v361 );
        v1331 = v362;
        v356 = 0;
        v1300 = v359;
        v365 = v359 ^ 0x699A899C;
        v360 = v362 ^ 0x92F65A5;
        v1344 = v365;
        v1350 = v362 ^ 0x92F65A5;
        v366 = 0;
        if ( (v353 & 7) != 0 )
        {
          do
          {
            if ( v366 >= 4 )
            {
              v365 = __ROL4__(v365, 8);
              *v358 = v365;
            }
            else
            {
              v360 = __ROL4__(v360, 8);
              *v358 = v360;
            }
            ++v358;
            ++v366;
          }
          while ( v366 < v361 );
          v360 = v1350;
          v365 = v1344;
        }
        v367 = v361 - 4;
        if ( v361 - 4 <= 0 )
        {
          v359 = 0;
          v1344 = 0;
          if ( v367 < 0 )
          {
            v360 = (unsigned int)v360 >> (-8 * v367) << (-8 * v367);
            v1350 = v360;
          }
LABEL_532:
          v368 = v353 >> 3;
          if ( v353 >> 3 )
          {
            v369 = v1300;
            v370 = v358 + 7;
            v371 = v1331;
            v372 = v357 + 2;
            do
            {
              v373 = *(v372 - 1) | (*(v372 - 2) << 8);
              v374 = v372[2] << 8;
              v375 = *v372;
              v372 += 8;
              v376 = *(v372 - 7) | ((v375 | (v373 << 8)) << 8);
              v377 = v376 ^ v360;
              v378 = *(v372 - 3) | ((*(v372 - 4) | ((*(v372 - 5) | v374) << 8)) << 8);
              v379 = v377 ^ v378 ^ v359 ^ 0xAC987321;
              v380 = (__ROL4__(v379, 10) + 4991 * __ROL4__(v379 + 1419157410, 5)) ^ v377;
              v381 = (43881 * __ROR4__(v380 + 133239679, 9) - __ROL4__(v380, 2)) ^ v379;
              v382 = (24670 * (v381 - 4991) - (v381 >> 13)) ^ v380;
              v383 = (2033 * __ROL4__(v382 ^ 0xAB69, 6) - __ROL4__(v382, 2)) ^ v381;
              v384 = (133239679 - (v383 ^ 0xAB69605E)) ^ v382;
              v385 = (43881 * (v384 ^ 0x137F)) ^ __ROR4__(v384, 6) ^ v383;
              v386 = (__ROL4__(v385, 2) + 24670 * __ROR4__(v385 + 133239679, 15)) ^ v384;
              v387 = (2033 * __ROR4__(v386 + 1419157410, 14) - __ROL4__(v386, 8)) ^ v385;
              v388 = __ROR4__(v387, 10) ^ (4991 * __ROR4__(v387 ^ 0xAB69605E, 12)) ^ v386;
              v389 = (v388 >> 10) ^ (43881 * (v388 ^ 0x7F1)) ^ v387;
              v390 = (2033 * (__ROR4__(~v389, 5) + 24670)) ^ v388;
              v391 = v389 ^ (v390 - 2033) ^ 0xAB69605E;
              v392 = ((v391 >> 2) + 4991 * __ROL4__(v389 ^ (v390 - 2033) ^ 0xAB6967AF, 2)) ^ v390;
              v393 = (__ROL4__(v392, 7) + 43881 * __ROR4__(v392 - 133239679, 6)) ^ v391;
              v394 = (24670 * (v393 ^ 0x137F) + __ROR4__(v393, 9)) ^ v392;
              v395 = (__ROL4__(v394, 7) + 2033 * __ROL4__(v394 ^ 0xAB69, 5)) ^ v393;
              v396 = v394 ^ v395 ^ 0xAC987321;
              v397 = (4991 * (__ROR4__(v396, 3) - 43881)) ^ v395;
              v398 = (24670 * __ROR4__(v397 - 133239679, 1) - __ROR4__(v397, 6)) ^ v396;
              v399 = (__ROL4__(v398, 14) + 2033 * __ROL4__(v398 - 1419157410, 3)) ^ v397;
              v400 = (4991 * __ROL4__(v399 - 1419157410, 15) - __ROR4__(v399, 14)) ^ v398;
              v401 = (v400 >> 3) ^ (43881 * (v400 ^ 0x605E)) ^ v399;
              v1344 = v369 ^ v401;
              v369 = v378;
              v402 = v371 ^ __ROL4__(v401, 2) ^ (24670 * __ROL4__(v401 ^ 0x7F1137F, 4));
              v371 = v376;
              v1350 = v402 ^ v400;
              *(v370 - 4) = v402 ^ v400;
              v1350 = __ROR4__(v1350, 8);
              *v370 = v1344;
              v370 += 8;
              v1344 = __ROR4__(v1344, 8);
              *(v370 - 13) = v1350;
              v1350 = __ROR4__(v1350, 8);
              *(v370 - 9) = v1344;
              v1344 = __ROR4__(v1344, 8);
              *(v370 - 14) = v1350;
              v1350 = __ROR4__(v1350, 8);
              *(v370 - 10) = v1344;
              v1344 = __ROR4__(v1344, 8);
              *(v370 - 15) = v1350;
              *(v370 - 11) = v1344;
              v360 = __ROR4__(v1350, 8);
              v359 = __ROR4__(v1344, 8);
              v1350 = v360;
              v1344 = v359;
              --v368;
            }
            while ( v368 );
            v356 = 0;
            LODWORD(v1) = 0;
            v350 = 0;
            v353 = v1374;
            v355 = (_BYTE *)v1348;
          }
          for ( n = 0LL; n < v353; ++n )
            v356 ^= v355[n];
          if ( v356 == *(_QWORD *)((char *)v1375 + v353) )
          {
            v404 = v1342;
            v349 = v355;
            v1434 = v355;
            v355 = 0LL;
            v1564 = v353;
          }
          else
          {
            v349 = v1434;
            v404 = -1073425151;
          }
          if ( v355 )
          {
            MemoryFree(v355);
            v349 = v1434;
          }
          if ( v404 >= 0 )
          {
            v1380 = v349;
            v349 = 0LL;
            v1398 = v1564;
            v1434 = 0LL;
            goto LABEL_547;
          }
LABEL_546:
          v350 = -1073741823;
LABEL_547:
          if ( v349 )
          {
            v405 = GetProcessHeap();
            HeapFree(v405, 0, v349);
            v1434 = 0LL;
          }
LABEL_549:
          v81 = v350 | 0x10000000;
          v1297 = v81;
          if ( v81 < 0 )
            goto LABEL_585;
          v1395 = 0;
          v1467 = v1380;
          if ( v1398 >= 4 )
          {
            LODWORD(v1342) = *(_DWORD *)v1380;
            v407 = RtlULongLongAdd((unsigned __int64)v1380, 4LL, &v1467);
            if ( v407 < 0 )
              goto LABEL_583;
            v407 = RtlUIntAdd(0, v406, &v1395);
            if ( v407 < 0 )
              goto LABEL_583;
            if ( v1398 - v1395 >= 4 )
            {
              v409 = *(unsigned int *)v1467;
              v407 = RtlULongLongAdd((unsigned __int64)v1467, v408, &v1467);
              if ( v407 < 0 )
                goto LABEL_583;
              v407 = RtlUIntAdd(v1395, v410, &v1395);
              if ( v407 < 0 )
                goto LABEL_583;
              if ( v1398 - v1395 >= (unsigned int)v409 )
              {
                v407 = RtlUIntAdd(v1395, v409, &v1395);
                if ( v407 < 0 )
                  goto LABEL_583;
                v412 = v1467;
                if ( (unsigned __int64)v1398 + v411 >= (unsigned __int64)v1467 + v409
                  && v411 + v1398 - (_QWORD)v1467 - (unsigned __int64)(unsigned int)v409 < 8 )
                {
                  v413 = 0LL;
                  v407 = 0;
                  v414 = 0;
                  if ( !v1467 )
                    goto LABEL_572;
                  v407 = RtlULongLongAdd((unsigned __int64)v1467, (unsigned int)v409, &v1577);
                  if ( v407 < 0 )
                    goto LABEL_580;
                  v416 = v1577;
                  if ( (unsigned __int64)v412 < v1577 )
                  {
                    do
                    {
                      v407 = RtlULongLongAdd(v415, 4LL, &v1578);
                      if ( v407 < 0 )
                        goto LABEL_580;
                      if ( v1578 > v418 )
                        goto LABEL_575;
                      v419 = RtlUIntAdd(4u, *v417, v1542);
                      v407 = v419;
                      if ( v419 >= 0 )
                        v421 = v1542[0];
                      v1542[1] = v421;
                      if ( v419 < 0 )
                        goto LABEL_580;
                      v407 = RtlULongLongAdd(v420, v421, &v1579);
                      if ( v407 < 0 )
                        goto LABEL_580;
                      v415 = v1579;
                      if ( v1579 > v416 )
                        goto LABEL_575;
                      ++v414;
                    }
                    while ( v1579 < v416 );
                  }
                  if ( v415 == v416 )
                  {
LABEL_572:
                    if ( (_DWORD)v409 )
                    {
                      v422 = GetProcessHeap();
                      v413 = HeapAlloc(v422, 8u, (unsigned int)v409);
                      if ( !v413 )
                      {
                        v407 = -1073741801;
                        goto LABEL_580;
                      }
                      v407 = 0;
                    }
                    if ( v412 )
                      memcpy_0(v413, v412, (unsigned int)v409);
                    *((_QWORD *)&v1405 + 1) = v413;
                    *(_QWORD *)&v1405 = __PAIR64__(v409, v414);
LABEL_580:
                    if ( v407 < 0 || (_DWORD)v1342 == (_DWORD)v1405 )
                      goto LABEL_583;
                    goto LABEL_582;
                  }
LABEL_575:
                  v407 = -1073741811;
LABEL_583:
                  v81 = v407 | 0x10000000;
                  goto LABEL_584;
                }
              }
            }
          }
LABEL_582:
          v407 = -1073741762;
          goto LABEL_583;
        }
        v359 = v365 >> (8 * (4 - v367)) << (8 * (4 - v367));
      }
      else
      {
        v1300 = -1;
        v1331 = 0;
      }
      v1344 = v359;
      goto LABEL_532;
    }
    if ( v311 != v1349 || (unsigned int)(v316 + v323 + v320) + 12LL != v311 )
      goto LABEL_454;
    v325 = GetProcessHeap();
    v326 = HeapAlloc(v325, 8u, 0x30uLL);
    v327 = v326;
    if ( !v326 )
    {
      v315 = -1073741801;
LABEL_497:
      if ( v315 >= 0 )
      {
        v1341 = v314;
        v314 = 0LL;
      }
      if ( v314 )
      {
        v342 = (void *)v314[1];
        if ( v342 )
        {
          v343 = GetProcessHeap();
          HeapFree(v343, 0, v342);
          v314[1] = 0LL;
        }
        v344 = (void *)v314[3];
        if ( v344 )
        {
          v345 = GetProcessHeap();
          HeapFree(v345, 0, v344);
          v314[3] = 0LL;
        }
        v346 = (void *)v314[5];
        if ( v346 )
        {
          v347 = GetProcessHeap();
          HeapFree(v347, 0, v346);
          v314[5] = 0LL;
        }
        v348 = GetProcessHeap();
        HeapFree(v348, 0, v314);
      }
      goto LABEL_507;
    }
    v315 = 0;
    if ( v1394 )
    {
      *(_DWORD *)v326 = v316;
      v328 = GetProcessHeap();
      v329 = HeapAlloc(v328, 8u, v316);
      if ( !v329 )
      {
LABEL_477:
        v315 = -1073741801;
        goto LABEL_489;
      }
      v327[1] = v329;
      memcpy_0(v329, v1394, v316);
    }
    else
    {
      *(_DWORD *)v326 = 0;
      v326[1] = 0LL;
    }
    v330 = (const void *)v1348;
    if ( v1348 )
    {
      *((_DWORD *)v327 + 4) = v320;
      v331 = GetProcessHeap();
      v332 = HeapAlloc(v331, 8u, v320);
      if ( !v332 )
        goto LABEL_477;
      v327[3] = v332;
      v315 = 0;
      memcpy_0(v332, v330, v320);
    }
    else
    {
      *((_DWORD *)v327 + 4) = 0;
      v327[3] = 0LL;
    }
    if ( v1399 )
    {
      *((_DWORD *)v327 + 8) = v323;
      v333 = GetProcessHeap();
      v334 = HeapAlloc(v333, 8u, v323);
      if ( !v334 )
        goto LABEL_477;
      v327[5] = v334;
      v315 = 0;
      memcpy_0(v334, v1399, v323);
    }
    else
    {
      *((_DWORD *)v327 + 8) = 0;
      v327[5] = 0LL;
    }
    v314 = v327;
    v327 = 0LL;
LABEL_489:
    if ( v327 )
    {
      v335 = (void *)v327[1];
      if ( v335 )
      {
        v336 = GetProcessHeap();
        HeapFree(v336, 0, v335);
        v327[1] = 0LL;
      }
      v337 = (void *)v327[3];
      if ( v337 )
      {
        v338 = GetProcessHeap();
        HeapFree(v338, 0, v337);
        v327[3] = 0LL;
      }
      v339 = (void *)v327[5];
      if ( v339 )
      {
        v340 = GetProcessHeap();
        HeapFree(v340, 0, v339);
        v327[5] = 0LL;
      }
      v341 = GetProcessHeap();
      HeapFree(v341, 0, v327);
    }
    goto LABEL_497;
  }
LABEL_585:
  v423 = v1376;
  if ( v1376 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
  }
  v425 = v1468;
  if ( v1468 )
  {
    v426 = (void *)*((_QWORD *)v1468 + 1);
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v425[1] = 0LL;
    }
    v428 = (void *)v425[3];
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v425[3] = 0LL;
    }
    v430 = (void *)v425[5];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v425[5] = 0LL;
    }
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v425);
    v1468 = 0LL;
  }
  v433 = v1383;
  if ( v1383 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
  }
  v435 = v1404;
  if ( v1404 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v435);
  }
  v437 = v1341;
  if ( v1341 )
  {
    v438 = (void *)*((_QWORD *)v1341 + 1);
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
  v445 = v1380;
  if ( v1380 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v445);
  }
  if ( v81 < 0 )
    goto LABEL_662;
  if ( !(_DWORD)v1405 )
  {
LABEL_627:
    v81 = -1073425151;
LABEL_661:
    v1297 = v81;
    goto LABEL_662;
  }
  v447 = 4LL;
  if ( *((_QWORD *)&v1405 + 1) )
  {
    v1521 = (int *)*((_QWORD *)&v1405 + 1);
    v1297 = RtlULongLongAdd(*((unsigned __int64 *)&v1405 + 1), 4LL, &v1521);
    v81 = v1297;
    if ( v1297 < 0 )
    {
      v448 = v1470;
      v449 = v1580;
    }
    else
    {
      v449 = v1521;
      v1470 = v448;
      if ( !v448 )
        v449 = 0LL;
      v1521 = v449;
      v1580 = v449;
    }
    if ( v1297 < 0 )
      goto LABEL_662;
    if ( v448 != (_DWORD)v447 )
      goto LABEL_656;
    v1401 = *v449;
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_662;
  v81 = v1401;
  if ( v1401 == -805306333 )
    v81 = -2147024774;
  v1297 = v81;
  v1401 = v81;
  if ( v81 != -2147024774 && v81 < 0 )
    goto LABEL_662;
  if ( (_DWORD)v1405 != 6 )
    goto LABEL_627;
  if ( *((_QWORD *)&v1405 + 1) )
  {
    v450 = *((_QWORD *)&v1405 + 1);
    v451 = 0;
    v1415 = (_DWORD *)*((_QWORD *)&v1405 + 1);
    do
    {
      v1297 = RtlULongLongAdd(v450, v447, &v1415);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_638;
      v1297 = RtlULongLongAdd((unsigned __int64)v1415, v452, &v1415);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_638;
      v450 = (unsigned __int64)v1415;
      ++v451;
    }
    while ( !v451 );
    v453 = *v1415;
    v1297 = RtlULongLongAdd((unsigned __int64)v1415, v447, &v1415);
    v81 = v1297;
    if ( v1297 < 0 )
    {
LABEL_638:
      v453 = v1471;
      v454 = v1581;
      goto LABEL_639;
    }
    v454 = v1415;
    v1471 = v453;
    if ( !v453 )
      v454 = 0LL;
    v1415 = v454;
    v1581 = v454;
LABEL_639:
    if ( v81 < 0 )
      goto LABEL_662;
    if ( v453 != 8 )
      goto LABEL_656;
    v1585 = *(_QWORD *)v454;
  }
  else
  {
    v81 = -1073741811;
    v1297 = -1073741811;
  }
  if ( v81 < 0 )
  {
LABEL_662:
    v76 = v1319;
    v77 = v1310;
    goto LABEL_180;
  }
  if ( !*((_QWORD *)&v1405 + 1) )
  {
    v81 = -1073741811;
    v1297 = -1073741811;
    goto LABEL_658;
  }
  v455 = *((_QWORD *)&v1405 + 1);
  v456 = 0;
  v1417 = (_DWORD *)*((_QWORD *)&v1405 + 1);
  do
  {
    v1297 = RtlULongLongAdd(v455, v447, &v1417);
    v81 = v1297;
    if ( v1297 < 0 )
      goto LABEL_653;
    v1297 = RtlULongLongAdd((unsigned __int64)v1417, v457, &v1417);
    v81 = v1297;
    if ( v1297 < 0 )
      goto LABEL_653;
    v455 = (unsigned __int64)v1417;
    ++v456;
  }
  while ( v456 < 2 );
  v458 = *v1417;
  v1297 = RtlULongLongAdd((unsigned __int64)v1417, v447, &v1417);
  v81 = v1297;
  if ( v1297 < 0 )
  {
LABEL_653:
    v458 = v1472;
    v459 = v1582;
    goto LABEL_654;
  }
  v459 = v1417;
  v1472 = v458;
  if ( !v458 )
    v459 = 0LL;
  v1417 = v459;
  v1582 = v459;
LABEL_654:
  if ( v81 < 0 )
    goto LABEL_662;
  if ( v458 != (_DWORD)v447 )
  {
LABEL_656:
    v81 = -1073741789;
    goto LABEL_661;
  }
  v1477 = *v459;
LABEL_658:
  if ( v81 < 0 )
    goto LABEL_662;
  if ( !*((_QWORD *)&v1405 + 1) )
  {
    v81 = -1073741811;
    goto LABEL_661;
  }
  v460 = *((_QWORD *)&v1405 + 1);
  v461 = 0;
  v1408 = *((_QWORD *)&v1405 + 1);
  while ( 1 )
  {
    v1297 = RtlULongLongAdd(v460, v447, &v1408);
    v81 = v1297;
    if ( v1297 < 0 )
      break;
    v1297 = RtlULongLongAdd(v1408, v462, &v1408);
    v81 = v1297;
    if ( v1297 < 0 )
      break;
    v460 = v1408;
    if ( (unsigned int)++v461 >= 3 )
    {
      v1297 = RtlULongLongAdd(v1408, 4LL, &v1408);
      v81 = v1297;
      if ( v1297 >= 0 )
      {
        v464 = v1408;
        v1473 = v463;
        if ( !v463 )
          v464 = 0LL;
        v1408 = v464;
        v1583 = v464;
      }
      break;
    }
  }
  if ( v81 >= 0 )
  {
    v465 = *((_QWORD *)&v1405 + 1);
    v466 = 0;
    v1409 = (_DWORD *)*((_QWORD *)&v1405 + 1);
    do
    {
      v1297 = RtlULongLongAdd(v465, 4LL, &v1409);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_680;
      v1297 = RtlULongLongAdd((unsigned __int64)v1409, v467, &v1409);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_680;
      v465 = (unsigned __int64)v1409;
      ++v466;
    }
    while ( v466 < 4 );
    v468 = *v1409;
    v1297 = RtlULongLongAdd((unsigned __int64)v1409, 4LL, &v1409);
    v81 = v1297;
    if ( v1297 < 0 )
    {
LABEL_680:
      v468 = v1474;
      v469 = v1584;
      goto LABEL_681;
    }
    v469 = v1409;
    v1474 = v468;
    if ( !v468 )
      v469 = 0LL;
    v1409 = v469;
    v1584 = v469;
LABEL_681:
    if ( v81 >= 0 )
    {
      if ( v468 != 4 )
      {
LABEL_683:
        v81 = -1073741789;
LABEL_684:
        v1297 = v81;
        goto LABEL_685;
      }
      v1475 = *v469;
    }
    if ( v81 < 0 )
      goto LABEL_685;
    v470 = (unsigned int *)*((_QWORD *)&v1405 + 1);
    v471 = 0;
    v1410 = (unsigned int *)*((_QWORD *)&v1405 + 1);
    do
    {
      v472 = *v470;
      v1297 = RtlULongLongAdd((unsigned __int64)v470, 4LL, &v1410);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_696;
      v1297 = RtlULongLongAdd((unsigned __int64)v1410, v472, &v1410);
      v81 = v1297;
      if ( v1297 < 0 )
        goto LABEL_696;
      v470 = v1410;
      ++v471;
    }
    while ( v471 < 5 );
    v476 = *v1410;
    v1297 = RtlULongLongAdd((unsigned __int64)v1410, 4LL, &v1410);
    v81 = v1297;
    if ( v1297 < 0 )
    {
LABEL_696:
      v476 = v1476;
      v477 = v1614;
      goto LABEL_697;
    }
    v477 = v1410;
    v1476 = v476;
    if ( !v476 )
      v477 = 0LL;
    v1410 = v477;
    v1614 = v477;
LABEL_697:
    if ( v81 < 0 )
    {
      v478 = v1449;
    }
    else
    {
      if ( v476 != 4 )
        goto LABEL_683;
      v478 = *v477;
      v1449 = *v477;
    }
    if ( v81 < 0 )
      goto LABEL_685;
    if ( v1565 == v1585 )
    {
      v1438 = v1477;
      v1428 = v474;
      v1385 = v478;
      if ( v474 > 4 || v475 > 4 )
      {
        v81 = -2147024774;
        v1297 = -2147024774;
        goto LABEL_685;
      }
      memcpy_0(v1373, v473, v475);
      if ( v1401 )
        v81 = v1401;
    }
    else
    {
      v81 = -1073425151;
    }
    goto LABEL_684;
  }
LABEL_685:
  v76 = v1319;
  v77 = v1310;
LABEL_180:
  v1339[0] = 0;
  v134 = *(void **)&v1339[1];
  if ( *(_QWORD *)&v1339[1] )
  {
    v135 = GetProcessHeap();
    HeapFree(v135, 0, v134);
    *(_QWORD *)&v1339[1] = 0LL;
  }
  *(_QWORD *)&v1405 = 0LL;
  v136 = (void *)*((_QWORD *)&v1405 + 1);
  if ( *((_QWORD *)&v1405 + 1) )
  {
    v137 = GetProcessHeap();
    HeapFree(v137, 0, v136);
    *((_QWORD *)&v1405 + 1) = 0LL;
  }
  if ( v76 )
  {
    v138 = GetProcessHeap();
    HeapFree(v138, 0, v76);
  }
  if ( v77 )
  {
    v139 = GetProcessHeap();
    HeapFree(v139, 0, v77);
  }
  if ( v81 >= 0 )
  {
    if ( !v1385 )
      goto LABEL_1703;
    v1592 = 0LL;
    dword_14008F7D4 = v1385;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1302:
      SH<void *,SH_HANDLE>::Reset(&v1592);
      if ( v1385 )
      {
        v1356 = 0uLL;
        v969 = 0LL;
        v1436 = 0uLL;
        v970 = 0LL;
        v1593 = &unk_14008D510;
        v1387 = 0;
        v1555 = 160LL;
        v971 = GetProcessHeap();
        v972 = HeapAlloc(v971, 8u, 0xA0uLL);
        v973 = v972;
        if ( !v972 )
        {
LABEL_1695:
          *(_QWORD *)&v1356 = 0LL;
          v1285 = (void *)*((_QWORD *)&v1356 + 1);
          if ( *((_QWORD *)&v1356 + 1) )
          {
            v1286 = GetProcessHeap();
            HeapFree(v1286, 0, v1285);
            *((_QWORD *)&v1356 + 1) = 0LL;
          }
          *(_QWORD *)&v1436 = 0LL;
          v1287 = (void *)*((_QWORD *)&v1436 + 1);
          if ( *((_QWORD *)&v1436 + 1) )
          {
            v1288 = GetProcessHeap();
            HeapFree(v1288, 0, v1287);
            *((_QWORD *)&v1436 + 1) = 0LL;
          }
          if ( v969 )
          {
            v1289 = GetProcessHeap();
            HeapFree(v1289, 0, v969);
          }
          if ( v970 )
          {
            v1290 = GetProcessHeap();
            HeapFree(v1290, 0, v970);
          }
          goto LABEL_1703;
        }
        memcpy_0(v972, v1593, v1555);
        v974 = (unsigned int)v1555;
        v969 = v973;
        v1309 = v973;
        v1556 = 8LL;
        v1594 = &unk_14008D458;
        v975 = GetProcessHeap();
        v976 = HeapAlloc(v975, 8u, 8uLL);
        v1384 = v976;
        v977 = v976;
        if ( !v976 )
        {
          v970 = 0LL;
          goto LABEL_1695;
        }
        memcpy_0(v976, v1594, v1556);
        v978 = v1556;
        v1337 = v977;
        v1595 = __rdtsc();
        v1378 = 0;
        if ( (int)RtlUIntAdd(4u, 4, &v1496) >= 0 )
        {
          v1424 = v1496;
          if ( (int)RtlUIntAdd(0, v1496, &v1378) >= 0 && (int)RtlUIntAdd(v979, v974, &v1478) >= 0 )
          {
            v1424 = v1478;
            v980 = RtlUIntAdd(v1378, v1478, &v1378);
            if ( (v982 | v980) >= 0 && (int)RtlUIntAdd(v981, v978, &v1479) >= 0 )
            {
              v1424 = v1479;
              v983 = RtlUIntAdd(v1378, v1479, &v1378);
              if ( (v985 | v983) >= 0 && (int)RtlUIntAdd(v984, 8, &v1480) >= 0 )
              {
                v1424 = v1480;
                v986 = RtlUIntAdd(v1378, v1480, &v1378);
                if ( (v987 | v986) >= 0 )
                {
                  DWORD1(v1356) = v1378;
                  v988 = v1378;
                  v989 = GetProcessHeap();
                  v990 = HeapAlloc(v989, 8u, v988);
                  v991 = v990;
                  if ( v990 )
                  {
                    *((_QWORD *)&v1356 + 1) = v990;
                    LODWORD(v1356) = 0;
                    v992 = 4LL;
                    v1452 = 4;
                    if ( &v1452 )
                    {
                      v993 = RtlULongLongAdd((unsigned __int64)v990, 4LL, &v1633);
                      if ( v993 < 0 )
                        goto LABEL_1325;
                      if ( v991 + 2 > (_DWORD *)((char *)v991 + DWORD1(v1356)) )
                        goto LABEL_1356;
                      v994 = v1633;
                      *v991 = v992;
                      *v994 = v1452;
                      LODWORD(v1356) = v992 - 3 + v1356;
                    }
                    else
                    {
                      v993 = -1073741811;
                    }
                    if ( v993 >= 0 )
                    {
                      if ( (_DWORD)v974 )
                      {
                        if ( !*((_QWORD *)&v1356 + 1) )
                        {
                          if ( (int)RtlUIntAdd(v992, v974, &v1481) >= 0 )
                          {
                            v1483 = v1481;
                            if ( (int)RtlUIntAdd(DWORD1(v1356), v1481, (_DWORD *)&v1356 + 1) >= 0 )
                            {
                              LODWORD(v1356) = v995 + v1356;
                              goto LABEL_1336;
                            }
                          }
                          goto LABEL_1325;
                        }
                        v996 = (int *)*((_QWORD *)&v1356 + 1);
                        v1525 = (int *)*((_QWORD *)&v1356 + 1);
                        if ( (_DWORD)v1356 )
                        {
                          while ( (int)RtlUIntAdd(v992, *v996, &v1482) >= 0 )
                          {
                            v1483 = v1482;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v996, v1482, &v1525) < 0 )
                              goto LABEL_1356;
                            v996 = v1525;
                            if ( v998 + v997 >= (unsigned int)v1356 )
                              goto LABEL_1330;
                          }
                          goto LABEL_1325;
                        }
LABEL_1330:
                        v999 = RtlULongLongAdd((unsigned __int64)v996, v992, &v1634);
                        if ( v999 < 0
                          || (unsigned __int64)v996 + v974 + 4 > *((_QWORD *)&v1356 + 1)
                                                               + (unsigned __int64)DWORD1(v1356) )
                        {
                          goto LABEL_1356;
                        }
                        v1000 = v1634;
                        *v996 = v974;
                        memcpy_0(v1000, v973, v974);
                        LODWORD(v1356) = v1356 + 1;
                        v992 = 4LL;
                      }
                      else
                      {
                        v999 = -1073741811;
                      }
                      if ( v999 < 0 )
                        goto LABEL_1356;
                      v977 = v1384;
LABEL_1336:
                      if ( v978 )
                      {
                        if ( !*((_QWORD *)&v1356 + 1) )
                        {
                          if ( (int)RtlUIntAdd(v992, v978, &v1484) < 0 )
                            goto LABEL_1356;
                          v1486 = v1484;
                          if ( (int)RtlUIntAdd(DWORD1(v1356), v1484, (_DWORD *)&v1356 + 1) < 0 )
                            goto LABEL_1356;
                          LODWORD(v1356) = v1001 + v1356;
LABEL_1351:
                          v1557 = v1595;
                          if ( !&v1557 )
                          {
                            v1012 = -1073741811;
LABEL_1366:
                            if ( v1012 < 0 )
                              goto LABEL_1356;
                            goto LABEL_1367;
                          }
                          if ( !*((_QWORD *)&v1356 + 1) )
                          {
                            if ( (int)RtlUIntAdd(v1002, 8, &v1487) < 0 )
                              goto LABEL_1356;
                            v1489 = v1487;
                            if ( (int)RtlUIntAdd(DWORD1(v1356), v1487, (_DWORD *)&v1356 + 1) < 0 )
                              goto LABEL_1356;
                            LODWORD(v1356) = v1008 + v1356;
LABEL_1367:
                            if ( (int)RtlUIntAdd(v1002, v1002, &v1490) >= 0 )
                            {
                              v1016 = v1490;
                              v1492 = v1490;
                              v1454 = v1490;
                              if ( (int)RtlUIntAdd(v1015, 8, &v1491) >= 0 )
                              {
                                v1492 = v1491;
                                if ( (int)RtlUIntAdd(v1016, v1491, &v1454) >= 0 )
                                {
                                  v1017 = 0LL;
                                  v1406 = 0LL;
                                  v1018 = 0;
                                  v1465 = 0LL;
                                  v1394 = 0LL;
                                  v1019 = 0LL;
                                  LODWORD(v1342) = 0;
                                  v1380 = 0LL;
                                  LODWORD(v1379) = 0;
                                  v1383 = 0LL;
                                  v1341 = 0LL;
                                  v1397 = 0;
                                  v1558 = __rdtsc();
                                  v1392 = 8;
                                  v1020 = RtlUIntAdd(8u, SDWORD1(v1356), &v1392);
                                  if ( v1020 >= 0 )
                                  {
                                    v1021 = (v1392 + 7) & 0xFFFFFFF8;
                                    if ( v1021 >= v1392 )
                                    {
                                      v1392 = (v1392 + 7) & 0xFFFFFFF8;
                                      v1022 = v1021;
                                      v1023 = GetProcessHeap();
                                      v1024 = (char *)HeapAlloc(v1023, 8u, v1022);
                                      v1025 = v1024;
                                      if ( v1024 )
                                      {
                                        v1463 = v1024;
                                        *(_DWORD *)v1024 = v1356;
                                        v1020 = RtlULongLongAdd((unsigned __int64)v1024, 4LL, &v1463);
                                        if ( v1020 >= 0 )
                                        {
                                          v1027 = v1463;
                                          *(_DWORD *)v1463 = DWORD1(v1356);
                                          v1020 = RtlULongLongAdd((unsigned __int64)v1027, v1026, &v1463);
                                          if ( v1020 >= 0 )
                                          {
                                            *(_QWORD *)&v1025[v1392 - 8] = v1558;
                                            memcpy_0(v1463, *((const void **)&v1356 + 1), DWORD1(v1356));
                                            v1018 = v1392;
                                            v1406 = v1025;
                                            v1025 = 0LL;
                                          }
                                        }
                                        if ( v1025 )
                                        {
                                          v1028 = GetProcessHeap();
                                          HeapFree(v1028, 0, v1025);
                                        }
                                        v1017 = (unsigned __int8 *)v1406;
                                      }
                                      else
                                      {
                                        v1020 = -1073741801;
                                        v1017 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v1020 = -1073741675;
                                    }
                                  }
                                  v1029 = v1020 | 0x10000000;
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  v1597 = 0LL;
                                  v1030 = 0LL;
                                  v1598 = 0LL;
                                  v1599 = 0LL;
                                  v1600 = 0LL;
                                  v1528 = 0LL;
                                  v1596 = 0LL;
                                  if ( v1017 )
                                  {
                                    v1032 = v1018;
                                    v1384 = (void *)v1018;
                                    if ( v1018
                                      && (v1403 = v1018 + 8LL,
                                          v1374 = (SIZE_T)WlSecureDesktop_midl_user_allocate(v1403),
                                          (v1033 = (char *)v1374) != 0LL) )
                                    {
                                      v1034 = 0;
                                      for ( ii = 0LL; ii < v1018; ++ii )
                                        v1034 ^= v1017[ii];
                                      v1036 = -1;
                                      v1354 = 0;
                                      v1347 = -1;
                                      v1328 = 0;
                                      v1037 = v1017;
                                      name_high = 0;
                                      v1038 = (_BYTE *)v1374;
                                      v1039 = 0;
                                      v1040 = v1018 & 7;
                                      if ( (v1018 & 7) != 0 )
                                      {
                                        name_high = 0;
                                        v1041 = 0;
                                        v1042 = 0;
                                        v1043 = 56;
                                        do
                                        {
                                          v1044 = *v1037;
                                          if ( v1042 >= 4 )
                                          {
                                            v1045 = name_high;
                                            v1041 |= v1044 << v1043;
                                          }
                                          else
                                          {
                                            v1045 = (v1044 << (v1043 - 32)) | name_high;
                                            name_high = v1045;
                                          }
                                          v1043 -= 8;
                                          ++v1037;
                                          ++v1042;
                                        }
                                        while ( v1042 < v1040 );
                                        v1328 = v1041;
                                        v1039 = v1045 ^ 0xB17A307A;
                                        v1046 = v1041 ^ 0x42F6B18D;
                                        v1354 = v1045 ^ 0xB17A307A;
                                        v1047 = 0;
                                        v1347 = v1041 ^ 0x42F6B18D;
                                        if ( (v1032 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v1047 >= 4 )
                                            {
                                              v1046 = __ROL4__(v1046, 8);
                                              *v1038 = v1046;
                                            }
                                            else
                                            {
                                              v1039 = __ROL4__(v1039, 8);
                                              *v1038 = v1039;
                                            }
                                            ++v1038;
                                            ++v1047;
                                          }
                                          while ( v1047 < v1040 );
                                          v1039 = v1354;
                                          v1046 = v1347;
                                        }
                                        v1048 = v1040 - 4;
                                        if ( v1040 - 4 <= 0 )
                                        {
                                          v1347 = 0;
                                          v1036 = 0;
                                          if ( v1048 < 0 )
                                          {
                                            v1039 = v1039 >> (-8 * v1048) << (-8 * v1048);
                                            v1354 = v1039;
                                          }
                                        }
                                        else
                                        {
                                          v1036 = v1046 >> (8 * (4 - v1048)) << (8 * (4 - v1048));
                                          v1347 = v1036;
                                        }
                                      }
                                      v1049 = v1032 >> 3;
                                      if ( v1032 >> 3 )
                                      {
                                        v1050 = v1328;
                                        v1051 = v1038 + 7;
                                        v1052 = name_high;
                                        v1053 = v1037 + 2;
                                        do
                                        {
                                          v1054 = *(v1053 - 1) | (*(v1053 - 2) << 8);
                                          v1055 = v1053[2] << 8;
                                          v1056 = *v1053;
                                          v1053 += 8;
                                          v1057 = *(v1053 - 7) | ((v1056 | (v1054 << 8)) << 8);
                                          v1058 = *(v1053 - 3) | ((*(v1053 - 4) | ((*(v1053 - 5) | v1055) << 8)) << 8);
                                          v1059 = v1058 ^ v1036;
                                          v1060 = v1039 ^ v1057 ^ (v1059 - 19032) ^ 0xC81ECB17;
                                          v1061 = (__ROR4__(v1060, 7)
                                                 + 45493 * __ROR4__(v1039 ^ v1057 ^ (v1059 - 19032), 15)) ^ v1059;
                                          v1062 = (51991 * __ROR4__(v1061 - 1313519016, 9) - __ROR4__(v1061, 10)) ^ v1060;
                                          v1063 = (__ROL4__(v1062, 5) + 51230 * __ROL4__(v1062 ^ 0xCB17, 4)) ^ v1061;
                                          v1064 = (-937506025 - (v1063 ^ 0xB1B54A58)) ^ v1062;
                                          v1065 = (45493 * (v1064 - 19032) - (v1064 >> 6)) ^ v1063;
                                          v1066 = (19032 * (__ROR4__(v1065, 15) ^ 0xCB17)) ^ v1064;
                                          v1067 = (51991 * (__ROR4__(~v1066, 3) + 51230)) ^ v1065;
                                          v1068 = (v1067 + 937486993) ^ v1066;
                                          v1069 = (45493 * (v1068 ^ 0xC81E)) ^ __ROR4__(v1068, 10) ^ v1067;
                                          v1070 = __ROR4__(v1069, 3) ^ (51991 * __ROL4__(v1069 ^ 0x4A58, 6)) ^ v1068;
                                          v1071 = (19032 * (__ROR4__(v1070, 15) - 51230)) ^ v1069;
                                          v1072 = (v1071 >> 15) ^ (19032 * __ROL4__(v1071 - 51991, 3)) ^ (v1071 >> 1) ^ (19032 * (v1071 ^ 0xC81E)) ^ v1070;
                                          v1073 = (45493 * (v1072 - 51991) - (v1072 >> 13)) ^ v1071;
                                          v1074 = __ROR4__(v1073, 11) ^ (51991 * __ROR4__(-1313519016 - v1073, 9)) ^ v1072;
                                          v1075 = (v1074 + 1313467786) ^ v1073;
                                          v1076 = (19032 * (v1075 ^ 0xB1B5) - __ROR4__(v1075, 7)) ^ v1074;
                                          v1077 = (45493 * __ROL4__(v1076 ^ 0xC81E, 4) - __ROR4__(v1076, 16)) ^ v1075;
                                          v1078 = (__ROR4__(v1077, 4) + 51991 * __ROR4__(-1313519016 - v1077, 10)) ^ v1076;
                                          v1079 = __ROR4__(v1078, 9) ^ (51230 * __ROR4__(v1078 + 1313519016, 4)) ^ v1077;
                                          v1080 = (19032 * __ROL4__(v1079 ^ 0xC81ECB17, 8) - __ROL4__(v1079, 2)) ^ v1078;
                                          v1081 = (45493 * __ROR4__(-937506025 - v1080, 11) - __ROR4__(v1080, 12)) ^ v1079;
                                          v1082 = (v1081 >> 8) ^ (51991 * (v1081 ^ 0xB1B5)) ^ v1080;
                                          v1354 = v1052 ^ v1082;
                                          v1052 = v1057;
                                          v1347 = v1050 ^ v1082 ^ v1081 ^ 0x79AB814F;
                                          v1050 = v1058;
                                          *(v1051 - 4) = v1354;
                                          v1354 = __ROR4__(v1354, 8);
                                          *v1051 = v1347;
                                          v1051 += 8;
                                          v1347 = __ROR4__(v1347, 8);
                                          *(v1051 - 13) = v1354;
                                          v1354 = __ROR4__(v1354, 8);
                                          *(v1051 - 9) = v1347;
                                          v1347 = __ROR4__(v1347, 8);
                                          *(v1051 - 14) = v1354;
                                          v1354 = __ROR4__(v1354, 8);
                                          *(v1051 - 10) = v1347;
                                          v1347 = __ROR4__(v1347, 8);
                                          *(v1051 - 15) = v1354;
                                          *(v1051 - 11) = v1347;
                                          v1039 = __ROR4__(v1354, 8);
                                          v1036 = __ROR4__(v1347, 8);
                                          v1354 = v1039;
                                          v1347 = v1036;
                                          --v1049;
                                        }
                                        while ( v1049 );
                                        v81 = v1297;
                                        LOBYTE(v1) = 0;
                                        v1032 = (unsigned __int64)v1384;
                                        v1030 = 0LL;
                                        v1033 = (char *)v1374;
                                      }
                                      *(_QWORD *)&v1033[v1032] = v1034;
                                      v1083 = v1403;
                                      v1596 = v1403;
                                      v1528 = v1033;
                                      v1597 = &qword_14008D500;
                                      v1598 = 8LL;
                                      v1600 = 160LL;
                                      v1599 = xmmword_14008D460;
                                      v1084 = GetProcessHeap();
                                      v1085 = HeapAlloc(v1084, 8u, 0x30uLL);
                                      v1086 = v1085;
                                      if ( v1085 )
                                      {
                                        *v1085 = v1083;
                                        v1087 = GetProcessHeap();
                                        v1088 = HeapAlloc(v1087, 8u, v1083);
                                        if ( !v1088 )
                                          goto LABEL_1411;
                                        *((_QWORD *)v1086 + 1) = v1088;
                                        memcpy_0(v1088, v1033, v1083);
                                        v1086[4] = 160;
                                        v1089 = GetProcessHeap();
                                        v1090 = HeapAlloc(v1089, 8u, 0xA0uLL);
                                        if ( !v1090 )
                                          goto LABEL_1411;
                                        *((_QWORD *)v1086 + 3) = v1090;
                                        *v1090 = xmmword_14008D460[0];
                                        v1090[1] = xmmword_14008D460[1];
                                        v1090[2] = xmmword_14008D460[2];
                                        v1090[3] = xmmword_14008D460[3];
                                        v1090[4] = xmmword_14008D460[4];
                                        v1090[5] = xmmword_14008D460[5];
                                        v1090[6] = xmmword_14008D460[6];
                                        v1090[7] = xmmword_14008D460[7];
                                        v1090[8] = xmmword_14008D460[8];
                                        v1090[9] = xmmword_14008D460[9];
                                        v1086[8] = 8;
                                        v1091 = GetProcessHeap();
                                        v1092 = HeapAlloc(v1091, 8u, 8uLL);
                                        if ( v1092 )
                                        {
                                          *((_QWORD *)v1086 + 5) = v1092;
                                          v1030 = v1086;
                                          *v1092 = qword_14008D500;
                                          v1031 = 0;
                                          v1086 = 0LL;
                                        }
                                        else
                                        {
LABEL_1411:
                                          v1031 = -1073741801;
                                        }
                                        if ( v1086 )
                                        {
                                          v1093 = (void *)*((_QWORD *)v1086 + 1);
                                          if ( v1093 )
                                          {
                                            v1094 = GetProcessHeap();
                                            HeapFree(v1094, 0, v1093);
                                            *((_QWORD *)v1086 + 1) = 0LL;
                                          }
                                          v1095 = (void *)*((_QWORD *)v1086 + 3);
                                          if ( v1095 )
                                          {
                                            v1096 = GetProcessHeap();
                                            HeapFree(v1096, 0, v1095);
                                            *((_QWORD *)v1086 + 3) = 0LL;
                                          }
                                          v1097 = (void *)*((_QWORD *)v1086 + 5);
                                          if ( v1097 )
                                          {
                                            v1098 = GetProcessHeap();
                                            HeapFree(v1098, 0, v1097);
                                            *((_QWORD *)v1086 + 5) = 0LL;
                                          }
                                          v1099 = GetProcessHeap();
                                          HeapFree(v1099, 0, v1086);
                                        }
                                      }
                                      else
                                      {
                                        v1031 = -1073741801;
                                      }
                                      if ( v1031 >= 0 )
                                      {
                                        v1465 = v1030;
                                        v1030 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v1031 = -1073741823;
                                    }
                                    v1100 = v1528;
                                    if ( v1528 )
                                    {
                                      v1101 = GetProcessHeap();
                                      HeapFree(v1101, 0, v1100);
                                      v1528 = 0LL;
                                    }
                                    if ( v1030 )
                                    {
                                      v1102 = (void *)v1030[1];
                                      if ( v1102 )
                                      {
                                        v1103 = GetProcessHeap();
                                        HeapFree(v1103, 0, v1102);
                                        v1030[1] = 0LL;
                                      }
                                      v1104 = (void *)v1030[3];
                                      if ( v1104 )
                                      {
                                        v1105 = GetProcessHeap();
                                        HeapFree(v1105, 0, v1104);
                                        v1030[3] = 0LL;
                                      }
                                      v1106 = (void *)v1030[5];
                                      if ( v1106 )
                                      {
                                        v1107 = GetProcessHeap();
                                        HeapFree(v1107, 0, v1106);
                                        v1030[5] = 0LL;
                                      }
                                      v1108 = GetProcessHeap();
                                      HeapFree(v1108, 0, v1030);
                                    }
                                    v1019 = 0LL;
                                  }
                                  else
                                  {
                                    v1031 = -1073741811;
                                  }
                                  v1029 = v1031 | 0x10000000;
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  v1109 = (const void **)v1465;
                                  v1371 = 4;
                                  v1110 = RtlUIntAdd(4u, *(_DWORD *)v1465, &v1371);
                                  if ( v1110 < 0
                                    || (v1110 = RtlUIntAdd(v1371, 4, &v1371), v1110 < 0)
                                    || (v1110 = RtlUIntAdd(v1371, *((_DWORD *)v1109 + 4), &v1371), v1110 < 0)
                                    || (v1110 = RtlUIntAdd(v1371, 4, &v1371), v1110 < 0) )
                                  {
                                    v1111 = v1425;
                                  }
                                  else
                                  {
                                    v1110 = RtlUIntAdd(v1371, *((_DWORD *)v1109 + 8), &v1371);
                                    v1111 = v1425;
                                    if ( v1110 >= 0 )
                                      v1111 = v1371;
                                    v1425 = v1111;
                                  }
                                  if ( v1110 >= 0 )
                                  {
                                    v1112 = v1111;
                                    v1113 = GetProcessHeap();
                                    v1114 = HeapAlloc(v1113, 8u, v1112);
                                    v1115 = v1114;
                                    if ( v1114 )
                                    {
                                      v1388 = v1114;
                                      *v1114 = *(_DWORD *)v1109;
                                      v1110 = RtlULongLongAdd((unsigned __int64)v1114, 4LL, &v1388);
                                      if ( v1110 >= 0 )
                                      {
                                        memcpy_0(v1388, v1109[1], *(unsigned int *)v1109);
                                        v1110 = RtlULongLongAdd((unsigned __int64)v1388, *(unsigned int *)v1109, &v1388);
                                        if ( v1110 >= 0 )
                                        {
                                          v1116 = v1388;
                                          *(_DWORD *)v1388 = *((_DWORD *)v1109 + 4);
                                          v1110 = RtlULongLongAdd((unsigned __int64)v1116, 4LL, &v1388);
                                          if ( v1110 >= 0 )
                                          {
                                            memcpy_0(v1388, v1109[3], *((unsigned int *)v1109 + 4));
                                            v1110 = RtlULongLongAdd(
                                                      (unsigned __int64)v1388,
                                                      *((unsigned int *)v1109 + 4),
                                                      &v1388);
                                            if ( v1110 >= 0 )
                                            {
                                              v1117 = v1388;
                                              *(_DWORD *)v1388 = *((_DWORD *)v1109 + 8);
                                              v1110 = RtlULongLongAdd((unsigned __int64)v1117, 4LL, &v1388);
                                              if ( v1110 >= 0 )
                                              {
                                                memcpy_0(v1388, v1109[5], *((unsigned int *)v1109 + 8));
                                                v1110 = RtlULongLongAdd(
                                                          (unsigned __int64)v1388,
                                                          *((unsigned int *)v1109 + 8),
                                                          &v1388);
                                                if ( v1110 >= 0 )
                                                {
                                                  v1394 = v1115;
                                                  v1115 = 0LL;
                                                  LODWORD(v1342) = v1425;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v1115 )
                                      {
                                        v1118 = GetProcessHeap();
                                        HeapFree(v1118, 0, v1115);
                                      }
                                    }
                                    else
                                    {
                                      v1110 = -1073741801;
                                    }
                                  }
                                  v1029 = v1110 | 0x10000000;
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  v1601 = 0LL;
                                  v1493 = 0;
                                  v1602 = 0LL;
                                  v1494 = 0;
                                  v1427 = 8;
                                  v1119 = RtlUIntAdd(8u, v1454, &v1427);
                                  v1029 = v1119 | 0x10000000;
                                  if ( v1119 >= 0 )
                                  {
                                    v1121 = (v1427 + 7) & 0xFFFFFFF8;
                                    if ( v1121 >= v1427 )
                                    {
                                      v1455 = (v1427 + 7) & 0xFFFFFFF8;
                                      v1123 = RtlUIntAdd(v1121, v1120, &v1455);
                                      v1122 = v1456;
                                      v1029 = v1123;
                                      if ( v1123 >= 0 )
                                        v1122 = v1455;
                                      v1456 = v1122;
                                    }
                                    else
                                    {
                                      v1122 = v1456;
                                      v1029 = -1073741675;
                                    }
                                    if ( v1029 >= 0 )
                                    {
                                      if ( !*((_QWORD *)&v1356 + 1) || (unsigned int)v1356 <= 1 )
                                        goto LABEL_1467;
                                      v1124 = (unsigned int *)*((_QWORD *)&v1356 + 1);
                                      v1411 = (unsigned int *)*((_QWORD *)&v1356 + 1);
                                      while ( 1 )
                                      {
                                        v1125 = *v1124;
                                        v1029 = RtlULongLongAdd((unsigned __int64)v1124, 4LL, &v1411);
                                        if ( v1029 < 0 )
                                          break;
                                        v1029 = RtlULongLongAdd((unsigned __int64)v1411, v1125, &v1411);
                                        if ( v1029 < 0 )
                                          break;
                                        v1124 = v1411;
                                        if ( v1126 != -1 )
                                        {
                                          v1029 = RtlULongLongAdd((unsigned __int64)v1411, 4LL, &v1411);
                                          if ( v1029 >= 0 )
                                          {
                                            v1128 = (unsigned __int64)v1411;
                                            v1493 = v1127;
                                            if ( !v1127 )
                                              v1128 = 0LL;
                                            v1411 = (unsigned int *)v1128;
                                            v1601 = v1128;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v1029 < 0 )
                                        goto LABEL_1650;
                                      if ( (unsigned int)v1356 > 2 )
                                      {
                                        v1129 = (unsigned int *)*((_QWORD *)&v1356 + 1);
                                        v1412 = (unsigned int *)*((_QWORD *)&v1356 + 1);
                                        while ( 1 )
                                        {
                                          v1130 = *v1129;
                                          v1029 = RtlULongLongAdd((unsigned __int64)v1129, 4LL, &v1412);
                                          if ( v1029 < 0 )
                                            break;
                                          v1029 = RtlULongLongAdd((unsigned __int64)v1412, v1130, &v1412);
                                          if ( v1029 < 0 )
                                            break;
                                          v1129 = v1412;
                                          if ( (unsigned int)(v1131 + 1) >= 2 )
                                          {
                                            v1029 = RtlULongLongAdd((unsigned __int64)v1412, 4LL, &v1412);
                                            if ( v1029 >= 0 )
                                            {
                                              v1133 = (unsigned __int64)v1412;
                                              v1494 = v1132;
                                              if ( !v1132 )
                                                v1133 = 0LL;
                                              v1412 = (unsigned int *)v1133;
                                              v1602 = v1133;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v1029 < 0 )
                                          goto LABEL_1650;
                                        v1372 = 4;
                                        v1029 = RtlUIntAdd(4u, v1122, &v1372);
                                        if ( v1029 < 0
                                          || (v1029 = RtlUIntAdd(v1372, 4, &v1372), v1029 < 0)
                                          || (v1029 = RtlUIntAdd(v1372, v1134, &v1372), v1029 < 0)
                                          || (v1029 = RtlUIntAdd(v1372, 4, &v1372), v1029 < 0) )
                                        {
                                          v1136 = v1437;
                                        }
                                        else
                                        {
                                          v1029 = RtlUIntAdd(v1372, v1135, &v1372);
                                          v1136 = v1437;
                                          if ( v1029 >= 0 )
                                            v1136 = v1372;
                                          v1437 = v1136;
                                        }
                                        if ( v1029 < 0 )
                                          goto LABEL_1650;
                                        if ( v1136 > 0x400000 )
                                        {
                                          v1029 = -2147418113;
LABEL_1650:
                                          v1253 = v1406;
                                          if ( v1406 )
                                          {
                                            v1254 = GetProcessHeap();
                                            HeapFree(v1254, 0, v1253);
                                          }
                                          v1255 = v1465;
                                          if ( v1465 )
                                          {
                                            v1256 = (void *)*((_QWORD *)v1465 + 1);
                                            if ( v1256 )
                                            {
                                              v1257 = GetProcessHeap();
                                              HeapFree(v1257, 0, v1256);
                                              v1255[1] = 0LL;
                                            }
                                            v1258 = (void *)v1255[3];
                                            if ( v1258 )
                                            {
                                              v1259 = GetProcessHeap();
                                              HeapFree(v1259, 0, v1258);
                                              v1255[3] = 0LL;
                                            }
                                            v1260 = (void *)v1255[5];
                                            if ( v1260 )
                                            {
                                              v1261 = GetProcessHeap();
                                              HeapFree(v1261, 0, v1260);
                                              v1255[5] = 0LL;
                                            }
                                            v1262 = GetProcessHeap();
                                            HeapFree(v1262, 0, v1255);
                                            v1465 = 0LL;
                                          }
                                          v1263 = v1394;
                                          if ( v1394 )
                                          {
                                            v1264 = GetProcessHeap();
                                            HeapFree(v1264, 0, v1263);
                                          }
                                          v1265 = v1380;
                                          if ( v1380 )
                                          {
                                            v1266 = GetProcessHeap();
                                            HeapFree(v1266, 0, v1265);
                                          }
                                          v1267 = v1383;
                                          if ( v1383 )
                                          {
                                            v1268 = (void *)*((_QWORD *)v1383 + 1);
                                            if ( v1268 )
                                            {
                                              v1269 = GetProcessHeap();
                                              HeapFree(v1269, 0, v1268);
                                              v1267[1] = 0LL;
                                            }
                                            v1270 = (void *)v1267[3];
                                            if ( v1270 )
                                            {
                                              v1271 = GetProcessHeap();
                                              HeapFree(v1271, 0, v1270);
                                              v1267[3] = 0LL;
                                            }
                                            v1272 = (void *)v1267[5];
                                            if ( v1272 )
                                            {
                                              v1273 = GetProcessHeap();
                                              HeapFree(v1273, 0, v1272);
                                              v1267[5] = 0LL;
                                            }
                                            v1274 = GetProcessHeap();
                                            HeapFree(v1274, 0, v1267);
                                          }
                                          v1275 = v1341;
                                          if ( v1341 )
                                          {
                                            v1276 = GetProcessHeap();
                                            HeapFree(v1276, 0, v1275);
                                          }
                                          if ( v1029 >= 0 )
                                          {
                                            if ( (_DWORD)v1436 )
                                            {
                                              v1277 = (unsigned int *)*((_QWORD *)&v1436 + 1);
                                              if ( *((_QWORD *)&v1436 + 1) )
                                              {
                                                v1529 = (int *)*((_QWORD *)&v1436 + 1);
                                                if ( (int)RtlULongLongAdd(
                                                            *((unsigned __int64 *)&v1436 + 1),
                                                            4LL,
                                                            &v1529) >= 0 )
                                                {
                                                  v1281 = v1529;
                                                  v1608 = v1279;
                                                  if ( !v1279 )
                                                    v1281 = 0LL;
                                                  v1529 = v1281;
                                                  v1636[1] = v1281;
                                                  if ( v1279 == (_DWORD)v1280 )
                                                  {
                                                    v1387 = *v1281;
                                                    if ( v1387 >= 0 && v1278 > 1 )
                                                    {
                                                      for ( jj = v1277;
                                                            (int)RtlULongLongAdd((unsigned __int64)v1277, v1280, &jj) >= 0
                                                         && (int)RtlULongLongAdd((unsigned __int64)jj, *v1277, &jj) >= 0;
                                                            v1277 = jj )
                                                      {
                                                        if ( v1282 != -1 )
                                                        {
                                                          v1283 = *jj;
                                                          if ( (int)RtlULongLongAdd((unsigned __int64)jj, v1280, &jj) >= 0 )
                                                          {
                                                            v1284 = jj;
                                                            v1607 = v1283;
                                                            if ( !v1283 )
                                                              v1284 = 0LL;
                                                            jj = v1284;
                                                            v1624 = v1284;
                                                            if ( v1283 == 8 )
                                                              v1625 = *(_QWORD *)v1284;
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
                                          v969 = v1309;
                                          goto LABEL_1357;
                                        }
                                        LODWORD(v1379) = v1136;
                                      }
                                      else
                                      {
LABEL_1467:
                                        v1029 = -1073741811;
                                      }
                                    }
                                  }
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  v1137 = v1379;
                                  v1138 = 0;
                                  v1139 = GetProcessHeap();
                                  v1140 = (int *)HeapAlloc(v1139, 8u, v1137);
                                  if ( v1140 )
                                  {
                                    v1019 = v1140;
                                    v1380 = v1140;
                                  }
                                  else
                                  {
                                    v1138 = -1073741801;
                                  }
                                  v1029 = v1138 | 0x10000000;
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  if ( !v1394 || !v1019 )
                                  {
                                    v1029 = -2147024809;
                                    goto LABEL_1650;
                                  }
                                  v1620[0] = v1394;
                                  v1621 = v1342;
                                  v1622 = v1379;
                                  v1620[1] = v1019;
                                  v1623 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (v1143 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v1144 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1143)(134LL, v1620);
                                    v1029 = v1144 | 0x10000000;
                                    v1142 = v1379;
                                    if ( v1144 >= 0 )
                                      v1142 = v1622;
                                    LODWORD(v1379) = v1142;
                                  }
                                  else
                                  {
                                    v1141 = GetLastError();
                                    v1029 = v1141;
                                    if ( v1141 > 0 )
                                      v1029 = (unsigned __int16)v1141 | 0x80070000;
                                    if ( v1029 >= 0 )
                                      v1029 = -2147467259;
                                    v1142 = v1379;
                                  }
                                  if ( v1029 == -805306333 )
                                  {
                                    v1029 = -2147024774;
                                    goto LABEL_1650;
                                  }
                                  if ( v1029 < 0 )
                                    goto LABEL_1650;
                                  v1351 = 0;
                                  v1145 = 0LL;
                                  v1400 = v1019;
                                  if ( v1142 < 4 )
                                    goto LABEL_1522;
                                  v1322 = *v1019;
                                  v1146 = RtlULongLongAdd((unsigned __int64)v1019, 4LL, &v1400);
                                  if ( v1146 < 0 || (v1146 = RtlUIntAdd(0, v1147, &v1351), v1146 < 0) )
                                  {
LABEL_1575:
                                    v1029 = v1146 | 0x10000000;
                                    if ( v1029 < 0 )
                                      goto LABEL_1650;
                                    v1179 = 0;
                                    v1435 = 0LL;
                                    v1559 = 0LL;
                                    if ( !v1383
                                      || (v1180 = (unsigned __int8 *)*((_QWORD *)v1383 + 1),
                                          (v1426 = (__int64)v1180) == 0)
                                      || !*(_DWORD *)v1383 )
                                    {
                                      v1179 = -1073741811;
                                      goto LABEL_1615;
                                    }
                                    v1181 = *(unsigned int *)v1383 - 8LL;
                                    v1403 = v1181;
                                    v1182 = WlSecureDesktop_midl_user_allocate(v1181);
                                    v1374 = (SIZE_T)v1182;
                                    v1183 = v1182;
                                    if ( v1182 )
                                    {
                                      v1352 = 0;
                                      v1184 = 0;
                                      v1185 = v1180;
                                      v1186 = v1182;
                                      v1187 = 0;
                                      v1188 = v1181 & 7;
                                      if ( (v1181 & 7) != 0 )
                                      {
                                        v1386 = 0;
                                        v1345 = -1;
                                        v1189 = 0;
                                        v1190 = 0;
                                        v1191 = 56;
                                        do
                                        {
                                          v1192 = *v1185;
                                          if ( v1187 >= 4 )
                                            v1189 |= v1192 << v1191;
                                          else
                                            v1190 |= v1192 << (v1191 - 32);
                                          v1191 -= 8;
                                          ++v1185;
                                          ++v1187;
                                        }
                                        while ( v1187 < v1188 );
                                        v1386 = v1189;
                                        v1184 = v1;
                                        v1329 = v1190;
                                        v1183 = v1186;
                                        v1193 = v1189 ^ 0x699A899C;
                                        v1187 = v1190 ^ 0x92F65A5;
                                        v1345 = v1193;
                                        v1352 = v1190 ^ 0x92F65A5;
                                        v1194 = 0;
                                        if ( (v1181 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v1194 >= 4 )
                                            {
                                              v1193 = __ROL4__(v1193, 8);
                                              *v1186 = v1193;
                                            }
                                            else
                                            {
                                              v1187 = __ROL4__(v1187, 8);
                                              *v1186 = v1187;
                                            }
                                            ++v1186;
                                            ++v1194;
                                          }
                                          while ( v1194 < v1188 );
                                          v1187 = v1352;
                                          v1193 = v1345;
                                        }
                                        v1195 = v1188 - 4;
                                        if ( v1188 - 4 <= 0 )
                                        {
                                          v1345 = 0;
                                          v1196 = 0;
                                          if ( v1195 < 0 )
                                          {
                                            v1187 = (unsigned int)v1187 >> (-8 * v1195) << (-8 * v1195);
                                            v1352 = v1187;
                                          }
                                        }
                                        else
                                        {
                                          v1196 = v1193 >> (8 * (4 - v1195)) << (8 * (4 - v1195));
                                          v1345 = v1196;
                                        }
                                      }
                                      else
                                      {
                                        v1329 = 0;
                                        v1196 = 0;
                                        v1345 = 0;
                                      }
                                      v1197 = v1181 >> 3;
                                      if ( v1181 >> 3 )
                                      {
                                        v1198 = v1329;
                                        v1199 = v1186 + 7;
                                        v1200 = v1386;
                                        v1201 = v1185 + 2;
                                        v1202 = v1197;
                                        do
                                        {
                                          v1203 = *(v1201 - 1) | (*(v1201 - 2) << 8);
                                          v1204 = v1201[2] << 8;
                                          v1205 = *v1201;
                                          v1201 += 8;
                                          v1206 = *(v1201 - 7) | ((v1205 | (v1203 << 8)) << 8);
                                          v1207 = v1206 ^ v1187;
                                          v1208 = *(v1201 - 3) | ((*(v1201 - 4) | ((*(v1201 - 5) | v1204) << 8)) << 8);
                                          v1209 = v1207 ^ v1208 ^ v1196 ^ 0xAC987321;
                                          v1210 = (__ROL4__(v1209, 10) + 4991 * __ROL4__(v1209 + 1419157410, 5)) ^ v1207;
                                          v1211 = (43881 * __ROR4__(v1210 + 133239679, 9) - __ROL4__(v1210, 2)) ^ v1209;
                                          v1212 = (24670 * (v1211 - 4991) - (v1211 >> 13)) ^ v1210;
                                          v1213 = (2033 * __ROL4__(v1212 ^ 0xAB69, 6) - __ROL4__(v1212, 2)) ^ v1211;
                                          v1214 = (133239679 - (v1213 ^ 0xAB69605E)) ^ v1212;
                                          v1215 = (43881 * (v1214 ^ 0x137F)) ^ __ROR4__(v1214, 6) ^ v1213;
                                          v1216 = (__ROL4__(v1215, 2) + 24670 * __ROR4__(v1215 + 133239679, 15)) ^ v1214;
                                          v1217 = (2033 * __ROR4__(v1216 + 1419157410, 14) - __ROL4__(v1216, 8)) ^ v1215;
                                          v1218 = __ROR4__(v1217, 10) ^ (4991 * __ROR4__(v1217 ^ 0xAB69605E, 12)) ^ v1216;
                                          v1219 = (v1218 >> 10) ^ (43881 * (v1218 ^ 0x7F1)) ^ v1217;
                                          v1220 = (2033 * (__ROR4__(~v1219, 5) + 24670)) ^ v1218;
                                          v1221 = v1219 ^ (v1220 - 2033) ^ 0xAB69605E;
                                          v1222 = ((v1221 >> 2) + 4991
                                                                * __ROL4__(v1219 ^ (v1220 - 2033) ^ 0xAB6967AF, 2)) ^ v1220;
                                          v1223 = (__ROL4__(v1222, 7) + 43881 * __ROR4__(v1222 - 133239679, 6)) ^ v1221;
                                          v1224 = (24670 * (v1223 ^ 0x137F) + __ROR4__(v1223, 9)) ^ v1222;
                                          v1225 = (__ROL4__(v1224, 7) + 2033 * __ROL4__(v1224 ^ 0xAB69, 5)) ^ v1223;
                                          v1226 = v1224 ^ v1225 ^ 0xAC987321;
                                          v1227 = (4991 * (__ROR4__(v1226, 3) - 43881)) ^ v1225;
                                          v1228 = (24670 * __ROR4__(v1227 - 133239679, 1) - __ROR4__(v1227, 6)) ^ v1226;
                                          v1229 = (__ROL4__(v1228, 14) + 2033 * __ROL4__(v1228 - 1419157410, 3)) ^ v1227;
                                          v1230 = (4991 * __ROL4__(v1229 - 1419157410, 15) - __ROR4__(v1229, 14)) ^ v1228;
                                          v1231 = (v1230 >> 3) ^ (43881 * (v1230 ^ 0x605E)) ^ v1229;
                                          v1345 = v1200 ^ v1231;
                                          v1200 = v1208;
                                          v1232 = v1198 ^ __ROL4__(v1231, 2) ^ (24670 * __ROL4__(v1231 ^ 0x7F1137F, 4));
                                          v1198 = v1206;
                                          v1352 = v1232 ^ v1230;
                                          *(v1199 - 4) = v1232 ^ v1230;
                                          v1352 = __ROR4__(v1352, 8);
                                          *v1199 = v1345;
                                          v1199 += 8;
                                          v1345 = __ROR4__(v1345, 8);
                                          *(v1199 - 13) = v1352;
                                          v1352 = __ROR4__(v1352, 8);
                                          *(v1199 - 9) = v1345;
                                          v1345 = __ROR4__(v1345, 8);
                                          *(v1199 - 14) = v1352;
                                          v1352 = __ROR4__(v1352, 8);
                                          *(v1199 - 10) = v1345;
                                          v1345 = __ROR4__(v1345, 8);
                                          *(v1199 - 15) = v1352;
                                          *(v1199 - 11) = v1345;
                                          v1187 = __ROR4__(v1352, 8);
                                          v1196 = __ROR4__(v1345, 8);
                                          v1352 = v1187;
                                          v1345 = v1196;
                                          --v1202;
                                        }
                                        while ( v1202 );
                                        v1184 = 0;
                                        v81 = v1297;
                                        v1179 = 0;
                                        v1181 = v1403;
                                        v1183 = (_BYTE *)v1374;
                                      }
                                      for ( kk = 0LL; kk < v1181; ++kk )
                                        v1184 ^= v1183[kk];
                                      if ( v1184 == *(_QWORD *)(v1181 + v1426) )
                                      {
                                        v1235 = 0;
                                        v1234 = v1183;
                                        v1435 = v1183;
                                        v1183 = 0LL;
                                        v1559 = v1181;
                                      }
                                      else
                                      {
                                        v1234 = v1435;
                                        v1235 = -1073425151;
                                      }
                                      if ( v1183 )
                                      {
                                        MemoryFree(v1183);
                                        v1234 = v1435;
                                      }
                                      if ( v1235 >= 0 )
                                      {
                                        v1341 = v1234;
                                        v1234 = 0LL;
                                        v1397 = v1559;
                                        v1435 = 0LL;
                                        goto LABEL_1613;
                                      }
                                    }
                                    else
                                    {
                                      v1234 = v1435;
                                    }
                                    v1179 = -1073741823;
LABEL_1613:
                                    if ( v1234 )
                                    {
                                      v1236 = GetProcessHeap();
                                      HeapFree(v1236, 0, v1234);
                                      v1435 = 0LL;
                                    }
LABEL_1615:
                                    v1029 = v1179 | 0x10000000;
                                    if ( v1029 < 0 )
                                      goto LABEL_1650;
                                    v1391 = 0;
                                    v1464 = v1341;
                                    if ( v1397 >= 4 )
                                    {
                                      v1323 = *(_DWORD *)v1341;
                                      v1238 = RtlULongLongAdd((unsigned __int64)v1341, 4LL, &v1464);
                                      if ( v1238 < 0 )
                                        goto LABEL_1649;
                                      v1238 = RtlUIntAdd(0, v1237, &v1391);
                                      if ( v1238 < 0 )
                                        goto LABEL_1649;
                                      if ( v1397 - v1391 >= 4 )
                                      {
                                        v1240 = *(unsigned int *)v1464;
                                        v1238 = RtlULongLongAdd((unsigned __int64)v1464, v1239, &v1464);
                                        if ( v1238 < 0 )
                                          goto LABEL_1649;
                                        v1238 = RtlUIntAdd(v1391, v1241, &v1391);
                                        if ( v1238 < 0 )
                                          goto LABEL_1649;
                                        if ( v1397 - v1391 >= (unsigned int)v1240 )
                                        {
                                          v1238 = RtlUIntAdd(v1391, v1240, &v1391);
                                          if ( v1238 < 0 )
                                            goto LABEL_1649;
                                          v1243 = v1464;
                                          if ( (unsigned __int64)v1397 + v1242 >= (unsigned __int64)v1464 + v1240
                                            && v1242 + v1397 - v1240 - (unsigned __int64)v1464 < 8 )
                                          {
                                            v1386 = 0;
                                            v1244 = 0LL;
                                            v1238 = 0;
                                            if ( !v1464 )
                                              goto LABEL_1638;
                                            v1238 = RtlULongLongAdd(
                                                      (unsigned __int64)v1464,
                                                      (unsigned int)v1240,
                                                      &v1604);
                                            if ( v1238 < 0 )
                                              goto LABEL_1646;
                                            v1246 = v1604;
                                            if ( (unsigned __int64)v1243 < v1604 )
                                            {
                                              do
                                              {
                                                v1238 = RtlULongLongAdd(v1245, 4LL, &v1605);
                                                if ( v1238 < 0 )
                                                  goto LABEL_1646;
                                                if ( v1605 > v1248 )
                                                  goto LABEL_1641;
                                                v1249 = RtlUIntAdd(4u, *v1247, v1495);
                                                v1238 = v1249;
                                                if ( v1249 >= 0 )
                                                  v1251 = v1495[0];
                                                v1495[1] = v1251;
                                                if ( v1249 < 0 )
                                                  goto LABEL_1646;
                                                v1238 = RtlULongLongAdd(v1250, v1251, &v1606);
                                                if ( v1238 < 0 )
                                                  goto LABEL_1646;
                                                v1245 = v1606;
                                                if ( v1606 > v1246 )
                                                  goto LABEL_1641;
                                                ++v1386;
                                              }
                                              while ( v1606 < v1246 );
                                            }
                                            if ( v1245 == v1246 )
                                            {
LABEL_1638:
                                              if ( (_DWORD)v1240 )
                                              {
                                                v1252 = GetProcessHeap();
                                                v1244 = HeapAlloc(v1252, 8u, v1240);
                                                if ( !v1244 )
                                                {
                                                  v1238 = -1073741801;
                                                  goto LABEL_1646;
                                                }
                                                v1238 = 0;
                                              }
                                              if ( v1243 )
                                                memcpy_0(v1244, v1243, v1240);
                                              *(_QWORD *)&v1436 = __PAIR64__(v1240, v1386);
                                              *((_QWORD *)&v1436 + 1) = v1244;
LABEL_1646:
                                              if ( v1238 < 0 || v1323 == (_DWORD)v1436 )
                                                goto LABEL_1649;
                                              goto LABEL_1648;
                                            }
LABEL_1641:
                                            v1238 = -1073741811;
LABEL_1649:
                                            v1029 = v1238 | 0x10000000;
                                            goto LABEL_1650;
                                          }
                                        }
                                      }
                                    }
LABEL_1648:
                                    v1238 = -1073741762;
                                    goto LABEL_1649;
                                  }
                                  if ( v1142 - v1351 < (unsigned int)v1148 )
                                    goto LABEL_1522;
                                  v1348 = (SIZE_T)v1400;
                                  v1374 = v1148;
                                  v1146 = RtlULongLongAdd((unsigned __int64)v1400, (unsigned int)v1148, &v1400);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  v1146 = RtlUIntAdd(v1351, v1149, &v1351);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  if ( v1142 - v1351 < 4 )
                                    goto LABEL_1522;
                                  v1150 = *(unsigned int *)v1400;
                                  v1146 = RtlULongLongAdd((unsigned __int64)v1400, 4LL, &v1400);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  v1146 = RtlUIntAdd(v1351, v1151, &v1351);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  if ( v1142 - v1351 < (unsigned int)v1150 )
                                    goto LABEL_1522;
                                  v1375 = v1400;
                                  v1146 = RtlULongLongAdd((unsigned __int64)v1400, (unsigned int)v1150, &v1400);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  v1146 = RtlUIntAdd(v1351, v1152, &v1351);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  if ( v1142 - v1351 < 4 )
                                    goto LABEL_1522;
                                  v1153 = *(unsigned int *)v1400;
                                  v1146 = RtlULongLongAdd((unsigned __int64)v1400, 4LL, &v1400);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  v1146 = RtlUIntAdd(v1351, v1154, &v1351);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  if ( v1142 - v1351 < (unsigned int)v1153 )
                                    goto LABEL_1522;
                                  v1146 = RtlUIntAdd(v1351, v1153, &v1351);
                                  if ( v1146 < 0 )
                                    goto LABEL_1575;
                                  if ( v1142 != v1351 || (unsigned int)(v1155 + v1153 + v1150) + 12LL != v1142 )
                                  {
LABEL_1522:
                                    v1146 = -1073741762;
                                    goto LABEL_1575;
                                  }
                                  v1156 = GetProcessHeap();
                                  v1157 = HeapAlloc(v1156, 8u, 0x30uLL);
                                  v1158 = v1157;
                                  if ( !v1157 )
                                  {
                                    v1146 = -1073741801;
LABEL_1565:
                                    if ( v1146 >= 0 )
                                    {
                                      v1383 = v1145;
                                      v1145 = 0LL;
                                    }
                                    if ( v1145 )
                                    {
                                      v1172 = (void *)v1145[1];
                                      if ( v1172 )
                                      {
                                        v1173 = GetProcessHeap();
                                        HeapFree(v1173, 0, v1172);
                                        v1145[1] = 0LL;
                                      }
                                      v1174 = (void *)v1145[3];
                                      if ( v1174 )
                                      {
                                        v1175 = GetProcessHeap();
                                        HeapFree(v1175, 0, v1174);
                                        v1145[3] = 0LL;
                                      }
                                      v1176 = (void *)v1145[5];
                                      if ( v1176 )
                                      {
                                        v1177 = GetProcessHeap();
                                        HeapFree(v1177, 0, v1176);
                                        v1145[5] = 0LL;
                                      }
                                      v1178 = GetProcessHeap();
                                      HeapFree(v1178, 0, v1145);
                                    }
                                    goto LABEL_1575;
                                  }
                                  v1146 = 0;
                                  if ( v1348 )
                                  {
                                    *(_DWORD *)v1157 = v1322;
                                    v1159 = GetProcessHeap();
                                    v1160 = HeapAlloc(v1159, 8u, v1374);
                                    if ( !v1160 )
                                    {
LABEL_1545:
                                      v1146 = -1073741801;
                                      goto LABEL_1557;
                                    }
                                    v1158[1] = v1160;
                                    memcpy_0(v1160, (const void *)v1348, v1374);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v1157 = 0;
                                    v1157[1] = 0LL;
                                  }
                                  if ( v1375 )
                                  {
                                    *((_DWORD *)v1158 + 4) = v1150;
                                    v1161 = GetProcessHeap();
                                    v1162 = HeapAlloc(v1161, 8u, v1150);
                                    if ( !v1162 )
                                      goto LABEL_1545;
                                    v1158[3] = v1162;
                                    v1146 = 0;
                                    memcpy_0(v1162, v1375, v1150);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v1158 + 4) = 0;
                                    v1158[3] = 0LL;
                                  }
                                  if ( v1400 )
                                  {
                                    *((_DWORD *)v1158 + 8) = v1153;
                                    v1163 = GetProcessHeap();
                                    v1164 = HeapAlloc(v1163, 8u, v1153);
                                    if ( !v1164 )
                                      goto LABEL_1545;
                                    v1158[5] = v1164;
                                    v1146 = 0;
                                    memcpy_0(v1164, v1400, v1153);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v1158 + 8) = 0;
                                    v1158[5] = 0LL;
                                  }
                                  v1145 = v1158;
                                  v1158 = 0LL;
LABEL_1557:
                                  if ( v1158 )
                                  {
                                    v1165 = (void *)v1158[1];
                                    if ( v1165 )
                                    {
                                      v1166 = GetProcessHeap();
                                      HeapFree(v1166, 0, v1165);
                                      v1158[1] = 0LL;
                                    }
                                    v1167 = (void *)v1158[3];
                                    if ( v1167 )
                                    {
                                      v1168 = GetProcessHeap();
                                      HeapFree(v1168, 0, v1167);
                                      v1158[3] = 0LL;
                                    }
                                    v1169 = (void *)v1158[5];
                                    if ( v1169 )
                                    {
                                      v1170 = GetProcessHeap();
                                      HeapFree(v1170, 0, v1169);
                                      v1158[5] = 0LL;
                                    }
                                    v1171 = GetProcessHeap();
                                    HeapFree(v1171, 0, v1158);
                                  }
                                  goto LABEL_1565;
                                }
                              }
                            }
                            goto LABEL_1356;
                          }
                          v1009 = (int *)*((_QWORD *)&v1356 + 1);
                          v1527 = (int *)*((_QWORD *)&v1356 + 1);
                          if ( (_DWORD)v1356 )
                          {
                            while ( (int)RtlUIntAdd(v1002, *v1009, &v1488) >= 0 )
                            {
                              v1489 = v1488;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v1009, v1488, &v1527) < 0 )
                                break;
                              v1009 = v1527;
                              if ( v1011 + v1010 >= (unsigned int)v1356 )
                                goto LABEL_1362;
                            }
                            goto LABEL_1356;
                          }
LABEL_1362:
                          v1012 = RtlULongLongAdd((unsigned __int64)v1009, v1002, v1636);
                          if ( v1012 >= 0
                            && (unsigned __int64)(v1009 + 3) <= *((_QWORD *)&v1356 + 1)
                                                              + (unsigned __int64)DWORD1(v1356) )
                          {
                            v1014 = (unsigned __int64 *)v1636[0];
                            *v1009 = 8;
                            *v1014 = v1557;
                            LODWORD(v1356) = v1013 + v1356;
                            goto LABEL_1366;
                          }
LABEL_1356:
                          v969 = v973;
LABEL_1357:
                          v970 = v1337;
                          goto LABEL_1695;
                        }
                        v1003 = (int *)*((_QWORD *)&v1356 + 1);
                        v1526 = (int *)*((_QWORD *)&v1356 + 1);
                        if ( (_DWORD)v1356 )
                        {
                          while ( (int)RtlUIntAdd(v992, *v1003, &v1485) >= 0 )
                          {
                            v1486 = v1485;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1003, v1485, &v1526) < 0 )
                              break;
                            v1003 = v1526;
                            if ( v1005 + v1004 >= (unsigned int)v1356 )
                              goto LABEL_1345;
                          }
                          goto LABEL_1356;
                        }
LABEL_1345:
                        v1006 = RtlULongLongAdd((unsigned __int64)v1003, v992, &v1635);
                        if ( v1006 < 0
                          || (unsigned __int64)v1003 + v978 + 4 > *((_QWORD *)&v1356 + 1)
                                                                + (unsigned __int64)DWORD1(v1356) )
                        {
                          goto LABEL_1356;
                        }
                        v1007 = v1635;
                        *v1003 = v978;
                        memcpy_0(v1007, v977, v978);
                        LODWORD(v1356) = v1356 + 1;
                      }
                      else
                      {
                        v1006 = -1073741811;
                      }
                      if ( v1006 < 0 )
                        goto LABEL_1356;
                      v1002 = 4LL;
                      goto LABEL_1351;
                    }
                  }
                }
              }
            }
          }
        }
LABEL_1325:
        v969 = v973;
        v970 = v977;
        goto LABEL_1695;
      }
LABEL_1703:
      v1291 = v1438;
      v1590 = v1428;
      v1530 = v1373;
      v1406 = 0LL;
      goto LABEL_1707;
    }
    v1383 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B118[0])(0LL, 0LL, 1027LL);
    if ( !v1383 )
    {
      GetLastError();
      goto LABEL_1302;
    }
    v479 = off_14008B0B8[0]();
    v480 = dword_14008F7D4;
    qword_14008F840 = v479;
    v1324 = dword_14008F7D4;
    memset_0(&v1637, 0, 0x70uLL);
    v1450 = 1;
    v1380 = 0LL;
    v1374 = 0LL;
    v1407 = 0LL;
    memset_0(v1692, 0, 0x2CuLL);
    v1394 = 0LL;
    while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
      ;
    v481 = dword_14008F848;
    if ( !dword_14008F848 )
    {
      v1301 = 0;
      LODWORD(v1376) = 0;
      v1332 = 0;
      v1459 = 0LL;
      v1566 = 0LL;
      v482 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
      v1348 = (SIZE_T)v482;
      if ( !v482 )
        goto LABEL_747;
      LODWORD(v1373) = -1;
      v483 = v482 + 7;
      v484 = 103LL;
      v485 = 0;
      v1358 = 0;
      v486 = 0;
      v1363 = 0;
      v487 = 0;
      v488 = (unsigned __int8 *)&unk_1400751B2;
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
        v1358 = v489 ^ v518;
        v489 = v495;
        v519 = v487 ^ __ROL4__(v518, 2) ^ (24670 * __ROL4__(v518 ^ 0x7F1137F, 4));
        v487 = v493;
        v1363 = v519 ^ v517;
        *(v483 - 4) = v519 ^ v517;
        v1363 = __ROR4__(v1363, 8);
        *v483 = v1358;
        v483 += 8;
        v1358 = __ROR4__(v1358, 8);
        *(v483 - 13) = v1363;
        v1363 = __ROR4__(v1363, 8);
        *(v483 - 9) = v1358;
        v1358 = __ROR4__(v1358, 8);
        *(v483 - 14) = v1363;
        v1363 = __ROR4__(v1363, 8);
        *(v483 - 10) = v1358;
        v1358 = __ROR4__(v1358, 8);
        *(v483 - 15) = v1363;
        *(v483 - 11) = v1358;
        v486 = __ROR4__(v1363, 8);
        v485 = __ROR4__(v1358, 8);
        v1363 = v486;
        v1358 = v485;
        --v484;
      }
      while ( v484 );
      v520 = 0;
      LODWORD(v1) = 0;
      v480 = v1324;
      v521 = 0LL;
      v81 = v1297;
      v522 = (int)v1376;
      v523 = (void *)v1348;
      do
      {
        v520 ^= *(_BYTE *)(v521 + v1348);
        ++v521;
      }
      while ( v521 < 0x338 );
      if ( v520 == 64LL )
      {
        v1459 = (LPCWSTR)v1348;
        v524 = (int)v1376;
        v523 = 0LL;
        v1566 = 824LL;
      }
      else
      {
        v524 = -1073425151;
      }
      if ( v523 )
        MemoryFree(v523);
      if ( v524 >= 0 )
      {
        v525 = v1459;
        HIBYTE(v1459[v1566 / 2 - 1]) = 0;
        memset_0(&unk_140090320, 0, 0x60uLL);
        while ( *(_BYTE *)v525 )
        {
          v526 = v525;
          v527 = -1LL;
          do
            ++v527;
          while ( v525[v527] );
          v528 = &v525[v527];
          v529 = (char *)&unk_140090320 + 24 * v1332;
          if ( !GetModuleHandleExW(0, v526, (HMODULE *)v529) )
            goto LABEL_747;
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
          LODWORD(v1342) = v532;
          if ( v532 )
          {
            do
            {
              v1544 = 0LL;
              v534 = (char *)v525;
              v535 = -1LL;
              do
                ++v535;
              while ( *((_BYTE *)v525 + v535) );
              v525 = (LPCWSTR)((char *)v525 + v535 + 1);
              if ( v522 < 0 )
              {
                v536 = v1301;
              }
              else
              {
                v522 = sub_14002E128(v534, 0, (__int64)v529, (const char **)&v1544);
                if ( v522 < 0 )
                  goto LABEL_748;
                v536 = v1301;
                off_14008B020[v1301] = v1544;
              }
              ++v533;
              v1301 = v536 + 1;
            }
            while ( v533 < (unsigned int)v1342 );
          }
          ++v1332;
        }
      }
      else
      {
LABEL_747:
        v522 = -1073741702;
      }
LABEL_748:
      if ( v1459 )
      {
        v537 = GetProcessHeap();
        HeapFree(v537, 0, (LPVOID)v1459);
      }
      if ( v522 < 0 )
      {
        v538 = 4LL;
        v539 = (HMODULE *)&unk_140090320;
        do
        {
          if ( *v539 )
            FreeLibrary(*v539);
          v539 += 3;
          --v538;
        }
        while ( v538 );
        memset_0(&unk_140090320, 0, 0x60uLL);
        memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
LABEL_758:
        name_high = 0;
        _InterlockedExchange(&dword_140090380, 0);
        LODWORD(v1381) = 0;
        v1717 = 0;
        v1568 = 0LL;
        v1569 = 0LL;
        v1523 = 0LL;
        v1567 = 0LL;
        v1543 = 0LL;
        while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
          ;
        v540 = dword_14008F848;
        if ( !dword_14008F848 )
        {
          v1302 = 0;
          LODWORD(v1376) = 0;
          v1333 = 0;
          v1460 = 0LL;
          v1545 = 0LL;
          v541 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
          v1348 = (SIZE_T)v541;
          if ( !v541 )
            goto LABEL_795;
          LODWORD(v1373) = -1;
          v542 = v541 + 7;
          v543 = 103LL;
          v544 = 0;
          v1359 = 0;
          v545 = 0;
          v1364 = 0;
          v546 = 0;
          v547 = (unsigned __int8 *)&unk_1400751B2;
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
            v1359 = v548 ^ v577;
            v548 = v554;
            v578 = v546 ^ __ROL4__(v577, 2) ^ (24670 * __ROL4__(v577 ^ 0x7F1137F, 4));
            v546 = v552;
            v1364 = v578 ^ v576;
            *(v542 - 4) = v578 ^ v576;
            v1364 = __ROR4__(v1364, 8);
            *v542 = v1359;
            v542 += 8;
            v1359 = __ROR4__(v1359, 8);
            *(v542 - 13) = v1364;
            v1364 = __ROR4__(v1364, 8);
            *(v542 - 9) = v1359;
            v1359 = __ROR4__(v1359, 8);
            *(v542 - 14) = v1364;
            v1364 = __ROR4__(v1364, 8);
            *(v542 - 10) = v1359;
            v1359 = __ROR4__(v1359, 8);
            *(v542 - 15) = v1364;
            *(v542 - 11) = v1359;
            v545 = __ROR4__(v1364, 8);
            v544 = __ROR4__(v1359, 8);
            v1364 = v545;
            v1359 = v544;
            --v543;
          }
          while ( v543 );
          v579 = 0;
          LODWORD(v1) = 0;
          v480 = v1324;
          v580 = 0LL;
          v81 = v1297;
          v581 = (int)v1376;
          v582 = (void *)v1348;
          do
          {
            v579 ^= *(_BYTE *)(v580 + v1348);
            ++v580;
          }
          while ( v580 < 0x338 );
          if ( v579 == 64LL )
          {
            v1460 = (LPCWSTR)v1348;
            v583 = (int)v1376;
            v582 = 0LL;
            v1545 = 824LL;
          }
          else
          {
            v583 = -1073425151;
          }
          if ( v582 )
            MemoryFree(v582);
          if ( v583 >= 0 )
          {
            v584 = v1460;
            HIBYTE(v1460[v1545 / 2 - 1]) = 0;
            memset_0(&unk_140090320, 0, 0x60uLL);
            while ( *(_BYTE *)v584 )
            {
              v585 = v584;
              v586 = -1LL;
              do
                ++v586;
              while ( v584[v586] );
              v587 = &v584[v586];
              v588 = (char *)&unk_140090320 + 24 * v1333;
              if ( !GetModuleHandleExW(0, v585, (HMODULE *)v588) )
                goto LABEL_795;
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
              LODWORD(v1342) = v591;
              if ( v591 )
              {
                do
                {
                  v1546 = 0LL;
                  v593 = (char *)v584;
                  v594 = -1LL;
                  do
                    ++v594;
                  while ( *((_BYTE *)v584 + v594) );
                  v584 = (LPCWSTR)((char *)v584 + v594 + 1);
                  if ( v581 < 0 )
                  {
                    v595 = v1302;
                  }
                  else
                  {
                    v581 = sub_14002E128(v593, 0, (__int64)v588, (const char **)&v1546);
                    if ( v581 < 0 )
                      goto LABEL_796;
                    v595 = v1302;
                    off_14008B020[v1302] = v1546;
                  }
                  ++v592;
                  v1302 = v595 + 1;
                }
                while ( v592 < (unsigned int)v1342 );
              }
              ++v1333;
            }
          }
          else
          {
LABEL_795:
            v581 = -1073741702;
          }
LABEL_796:
          if ( v1460 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, (LPVOID)v1460);
          }
          if ( v581 < 0 )
          {
            v597 = 4LL;
            v598 = (HMODULE *)&unk_140090320;
            do
            {
              if ( *v598 )
                FreeLibrary(*v598);
              v598 += 3;
              --v597;
            }
            while ( v597 );
            memset_0(&unk_140090320, 0, 0x60uLL);
            memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
            goto LABEL_806;
          }
          v540 = dword_14008F848;
        }
        dword_14008F848 = v540 + 1;
LABEL_806:
        _InterlockedExchange(&dword_140090380, 0);
        memset_0(&v1637, 0, 0x70uLL);
        *(_QWORD *)&v1407 = 0LL;
        v599 = v480 & 0xF;
        v1340 = v599;
        v1716 = (v480 >> 4) & 0xF;
        LOWORD(v1717) = (v480 >> 8) & 0xF;
        HIWORD(v1717) = (v480 >> 12) & 0xF;
        v1341 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B118[0])(0LL, 0LL, 1027LL);
        v1393 = 0xFFFFFF;
        if ( !v1341 )
        {
          v600 = GetLastError();
          v601 = v600;
          if ( v600 > 0 )
            v601 = (unsigned __int16)v600 | 0x80070000;
          if ( v601 >= 0 )
            v601 = -2147467259;
LABEL_1014:
          while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
            ;
          v748 = dword_14008F848;
          if ( dword_14008F848 > 0 )
          {
            --dword_14008F848;
            if ( v748 == 1 )
            {
              v749 = (HMODULE *)&unk_140090320;
              v750 = 4LL;
              do
              {
                if ( *v749 )
                  FreeLibrary(*v749);
                v749 += 3;
                --v750;
              }
              while ( v750 );
              memset_0(&unk_140090320, 0, 0x60uLL);
              memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_140090380, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1523);
          if ( v601 < 0 )
          {
LABEL_1219:
            if ( v1639 )
            {
              v901 = -1LL;
              do
                ++v901;
              while ( *((_WORD *)v1639 + v901) );
              memset(v1639, 0, 2 * v901 + 2);
              MemoryFree(v1639);
              v1639 = 0LL;
            }
            if ( v1640 )
            {
              v902 = -1LL;
              do
                ++v902;
              while ( *((_WORD *)v1640 + v902) );
              memset(v1640, 0, 2 * v902 + 2);
              MemoryFree(v1640);
              v1640 = 0LL;
            }
            if ( v1641 )
            {
              v903 = -1LL;
              do
                ++v903;
              while ( *((_WORD *)v1641 + v903) );
              memset(v1641, 0, 2 * v903 + 2);
              MemoryFree(v1641);
              v1641 = 0LL;
            }
            if ( v1642 )
            {
              off_14008B058[0]();
              v1642 = 0LL;
            }
            if ( v1643 )
            {
              off_14008B058[0]();
              v1643 = 0LL;
            }
            if ( v1644 )
            {
              off_14008B058[0]();
              v1644 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
              ;
            v904 = dword_14008F848;
            if ( dword_14008F848 > 0 )
            {
              --dword_14008F848;
              if ( v904 == 1 )
              {
                v905 = 4LL;
                v906 = (HMODULE *)&unk_140090320;
                do
                {
                  if ( *v906 )
                    FreeLibrary(*v906);
                  v906 += 3;
                  --v905;
                }
                while ( v905 );
                memset_0(&unk_140090320, 0, 0x60uLL);
                memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_140090380, 0);
            LODWORD(v1342) = dword_14008F7D4;
            v907 = off_14008B0B8[0]();
            v1712 = 0;
            v1403 = (unsigned int)(v907 - qword_14008F840);
            memset_0(v1713, 0, sizeof(v1713));
            while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
              ;
            v908 = dword_14008F848;
            if ( dword_14008F848 )
              goto LABEL_1291;
            v1327 = 0;
            v1308 = 0;
            v1469 = 0LL;
            v1553 = 0LL;
            v909 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
            v1384 = v909;
            if ( v909 )
            {
              v910 = v909 + 7;
              v911 = 0;
              v1361 = 0;
              v912 = 0;
              v1366 = 0;
              v913 = 0;
              v914 = (unsigned __int8 *)&unk_1400751B2;
              v1 = 103LL;
              v915 = -1;
              do
              {
                v916 = *(v914 - 1) | (*(v914 - 2) << 8);
                v917 = v914[2] << 8;
                v918 = *v914;
                v914 += 8;
                v919 = *(v914 - 7) | ((v918 | (v916 << 8)) << 8);
                v920 = v919 ^ v913;
                v921 = *(v914 - 3) | ((*(v914 - 4) | ((*(v914 - 5) | v917) << 8)) << 8);
                v922 = v920 ^ v921 ^ v912 ^ 0xAC987321;
                v923 = (__ROL4__(v922, 10) + 4991 * __ROL4__(v922 + 1419157410, 5)) ^ v920;
                v924 = (43881 * __ROR4__(v923 + 133239679, 9) - __ROL4__(v923, 2)) ^ v922;
                v925 = (24670 * (v924 - 4991) - (v924 >> 13)) ^ v923;
                v926 = (2033 * __ROL4__(v925 ^ 0xAB69, 6) - __ROL4__(v925, 2)) ^ v924;
                v927 = (133239679 - (v926 ^ 0xAB69605E)) ^ v925;
                v928 = (43881 * (v927 ^ 0x137F)) ^ __ROR4__(v927, 6) ^ v926;
                v929 = (__ROL4__(v928, 2) + 24670 * __ROR4__(v928 + 133239679, 15)) ^ v927;
                v930 = (2033 * __ROR4__(v929 + 1419157410, 14) - __ROL4__(v929, 8)) ^ v928;
                v931 = __ROR4__(v930, 10) ^ (4991 * __ROR4__(v930 ^ 0xAB69605E, 12)) ^ v929;
                v932 = (v931 >> 10) ^ (43881 * (v931 ^ 0x7F1)) ^ v930;
                v933 = (2033 * (__ROR4__(~v932, 5) + 24670)) ^ v931;
                v934 = v932 ^ (v933 - 2033) ^ 0xAB69605E;
                v935 = ((v934 >> 2) + 4991 * __ROL4__(v932 ^ (v933 - 2033) ^ 0xAB6967AF, 2)) ^ v933;
                v936 = (__ROL4__(v935, 7) + 43881 * __ROR4__(v935 - 133239679, 6)) ^ v934;
                v937 = (24670 * (v936 ^ 0x137F) + __ROR4__(v936, 9)) ^ v935;
                v938 = (__ROL4__(v937, 7) + 2033 * __ROL4__(v937 ^ 0xAB69, 5)) ^ v936;
                v939 = v937 ^ v938 ^ 0xAC987321;
                v940 = (4991 * (__ROR4__(v939, 3) - 43881)) ^ v938;
                v941 = (24670 * __ROR4__(v940 - 133239679, 1) - __ROR4__(v940, 6)) ^ v939;
                v942 = (__ROL4__(v941, 14) + 2033 * __ROL4__(v941 - 1419157410, 3)) ^ v940;
                v943 = (4991 * __ROL4__(v942 - 1419157410, 15) - __ROR4__(v942, 14)) ^ v941;
                v944 = (v943 >> 3) ^ (43881 * (v943 ^ 0x605E)) ^ v942;
                v1361 = v915 ^ v944;
                v915 = v921;
                v945 = v911 ^ __ROL4__(v944, 2) ^ (24670 * __ROL4__(v944 ^ 0x7F1137F, 4));
                v911 = v919;
                v1366 = v945 ^ v943;
                *(v910 - 4) = v945 ^ v943;
                v1366 = __ROR4__(v1366, 8);
                *v910 = v1361;
                v910 += 8;
                v1361 = __ROR4__(v1361, 8);
                *(v910 - 13) = v1366;
                v1366 = __ROR4__(v1366, 8);
                *(v910 - 9) = v1361;
                v1361 = __ROR4__(v1361, 8);
                *(v910 - 14) = v1366;
                v1366 = __ROR4__(v1366, 8);
                *(v910 - 10) = v1361;
                v1361 = __ROR4__(v1361, 8);
                *(v910 - 15) = v1366;
                *(v910 - 11) = v1361;
                v913 = __ROR4__(v1366, 8);
                v912 = __ROR4__(v1361, 8);
                v1366 = v913;
                v1361 = v912;
                --v1;
              }
              while ( v1 );
              v946 = 0;
              v81 = v1297;
              v947 = 0LL;
              v948 = 0;
              v949 = v1384;
              do
                v946 ^= *((_BYTE *)v1384 + v947++);
              while ( v947 < 0x338 );
              if ( v946 == 64LL )
              {
                v1469 = (LPCWSTR)v1384;
                v949 = 0LL;
                v1553 = 824LL;
                v950 = 0;
              }
              else
              {
                v950 = -1073425151;
              }
              if ( v949 )
                MemoryFree(v949);
              if ( v950 >= 0 )
              {
                mm = v1469;
                HIBYTE(v1469[v1553 / 2 - 1]) = 0;
                memset_0(&unk_140090320, 0, 0x60uLL);
                if ( !*(_BYTE *)mm )
                {
LABEL_1282:
                  if ( v1469 )
                  {
                    v963 = GetProcessHeap();
                    HeapFree(v963, 0, (LPVOID)v1469);
                  }
                  if ( v948 < 0 )
                  {
                    v964 = 4LL;
                    v965 = (HMODULE *)&unk_140090320;
                    do
                    {
                      if ( *v965 )
                        FreeLibrary(*v965);
                      v965 += 3;
                      --v964;
                    }
                    while ( v964 );
                    memset_0(&unk_140090320, 0, 0x60uLL);
                    memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
                    goto LABEL_1292;
                  }
                  v908 = dword_14008F848;
LABEL_1291:
                  dword_14008F848 = v908 + 1;
LABEL_1292:
                  v966 = 4LL;
                  _InterlockedExchange(&dword_140090380, 0);
                  v1713[12] = v1342;
                  v1713[0] = v1403;
                  v1712 = 1;
                  v1713[4] = -1721306479;
                  v1713[2] = 1;
                  v1713[8] = 1;
                  v1713[6] = 1;
                  v1713[10] = 1;
                  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_14008B0F0)(0LL, 8225LL, 4LL, &v1712);
                  while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
                    ;
                  v967 = dword_14008F848;
                  if ( dword_14008F848 > 0 )
                  {
                    --dword_14008F848;
                    if ( v967 == 1 )
                    {
                      v968 = (HMODULE *)&unk_140090320;
                      do
                      {
                        if ( *v968 )
                          FreeLibrary(*v968);
                        v968 += 3;
                        --v966;
                      }
                      while ( v966 );
                      memset_0(&unk_140090320, 0, 0x60uLL);
                      memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
                    }
                  }
                  _InterlockedExchange(&dword_140090380, 0);
                  ((void (__fastcall *)(_QWORD, LPVOID))off_14008B180[0])(0LL, v1383);
                  v1373 = v1406;
                  goto LABEL_1302;
                }
                while ( 1 )
                {
                  v952 = mm;
                  v953 = -1LL;
                  do
                    ++v953;
                  while ( mm[v953] );
                  v954 = &mm[v953];
                  v955 = (char *)&unk_140090320 + 24 * v1308;
                  if ( !GetModuleHandleExW(0, v952, (HMODULE *)v955) )
                    break;
                  v948 = 0;
                  if ( **(_WORD **)v955 == 23117
                    && (v956 = *(int *)(*(_QWORD *)v955 + 60LL), (unsigned int)v956 < 0x10000000)
                    && (v957 = *(_QWORD *)v955 + v956, v957 >= *(_QWORD *)v955)
                    && *(_DWORD *)v957 == 17744 )
                  {
                    if ( ((*(_WORD *)(v957 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v948 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v955 + 12) = *(_QWORD *)(v957 + 136);
                      *((_DWORD *)v955 + 2) = *(_DWORD *)(v957 + 80);
                    }
                  }
                  else
                  {
                    v948 = -1073741701;
                  }
                  v958 = *(_DWORD *)(v954 + 1);
                  v959 = 0;
                  for ( mm = v954 + 3; v959 < v958; v1327 = v962 + 1 )
                  {
                    v1554 = 0LL;
                    v960 = (char *)mm;
                    v961 = -1LL;
                    do
                      ++v961;
                    while ( *((_BYTE *)mm + v961) );
                    mm = (LPCWSTR)((char *)mm + v961 + 1);
                    if ( v948 < 0 )
                    {
                      v962 = v1327;
                    }
                    else
                    {
                      v948 = sub_14002E128(v960, 0, (__int64)v955, (const char **)&v1554);
                      if ( v948 < 0 )
                        goto LABEL_1282;
                      v962 = v1327;
                      off_14008B020[v1327] = v1554;
                    }
                    ++v959;
                  }
                  ++v1308;
                  if ( !*(_BYTE *)mm )
                    goto LABEL_1282;
                }
              }
            }
            v948 = -1073741702;
            goto LABEL_1282;
          }
          v751 = v1407;
          v1549 = v1407;
          memset_0(v1649, 0, 0x68uLL);
          v752 = 1;
          v753 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B070[0])(v1383, 7LL);
          if ( !v753
            || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v753, 104LL, v1649)
            || v1652 != 32
            || !v1653
            || v1650 <= 0
            || v1651 <= 0 )
          {
            v752 = 0;
          }
          v1450 = v752;
          if ( v752 || v599 == 1 )
          {
            ((void (__fastcall *)(struct _exception *, _QWORD, _QWORD))off_14008B170)(&v1646, v751, HIDWORD(v1549));
            ((void (__fastcall *)(double *, _QWORD, _QWORD))off_14008B170)(&v1646.arg1, v751, HIDWORD(v1549));
            if ( v599 == 1 )
              v1394 = (void *)((__int64 (__fastcall *)(_QWORD))off_14008B048[0])(v1638 == 0 ? 0xB26720 : 0);
          }
          v754 = v1383;
          v1321 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B0A0[0])(v1383, 1LL);
          v755 = 2064;
          if ( v1637 )
            v755 = 133138;
          LODWORD(v1376) = v755;
          if ( v1450 )
          {
            v756 = v1639;
            LODWORD(v1342) = v1638;
            v1348 = v1642;
            memset_0(v1654, 0, 0x68uLL);
            memset_0(v1676, 0, 0x68uLL);
            v1312 = 0LL;
            v1305 = 0;
            v757 = 0;
            memset_0(v1690, 0, 0x2CuLL);
            v1678 = 0LL;
            if ( !v756 )
              goto LABEL_1217;
            v758 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B070[0])(v754, 7LL);
            if ( !v758 )
              goto LABEL_1119;
            if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v758, 104LL, v1654) )
            {
              v757 = v1656;
              v1312 = v1657;
              v1305 = v1655;
            }
            v759 = ((__int64 (__fastcall *)(LPVOID))off_14008B030[0])(v754);
            if ( !v759 )
              goto LABEL_1119;
            v1586 = 0LL;
            v760 = 0;
            memset_0(v1690, 0, 0x2CuLL);
            v1690[1] = LODWORD(v1646.name) - v1646.type;
            v1690[2] = *(&v1646.type + 1) - HIDWORD(v1646.name);
            v1690[0] = 40;
            v1690[3] = 2097153;
            v761 = (void *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008B038[0])(
                             v759,
                             v1690,
                             0LL,
                             &v1586,
                             0LL,
                             0);
            v1373 = v761;
            v762 = v761;
            if ( !v761 )
            {
              v763 = GetLastError();
              v760 = v763;
              if ( v763 > 0 )
                v760 = (unsigned __int16)v763 | 0x80070000;
              if ( v760 >= 0 )
                v760 = -2147467259;
              goto LABEL_1075;
            }
            v764 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_14008B088[0])(v761, 104LL, v1676);
            v765 = 0LL;
            if ( v764 )
              v765 = v1677;
            DWORD2(v1678) = LODWORD(v1646.name) - v1646.type;
            HIDWORD(v1678) = HIDWORD(v1646.name) - *(&v1646.type + 1);
            v1375 = v765;
            ((void (__fastcall *)(__int64, void *))off_14008B098[0])(v759, v762);
            ((void (__fastcall *)(__int64, __int64))off_14008B0A0[0])(v759, 1LL);
            v1348 = ((__int64 (__fastcall *)(__int64, SIZE_T))off_14008B098[0])(v759, v1348);
            v766 = ((__int64 (__fastcall *)(_QWORD))off_14008B090[0])(0LL);
            ((void (__fastcall *)(__int64, __int128 *, __int64))off_14008B108[0])(v759, &v1678, v766);
            ((void (__fastcall *)(__int64, void *, __int64, __int128 *, _DWORD, _QWORD))off_14008B0F8[0])(
              v759,
              v756,
              0xFFFFFFFFLL,
              &v1678,
              (_DWORD)v1376,
              0LL);
            if ( v1340 == 1 )
            {
              if ( (_DWORD)v1342 )
              {
                v767 = ((__int64 (__fastcall *)(__int64))off_14008B138[0])(8LL);
                LOBYTE(v768) = v767;
                LODWORD(v1367) = v767;
LABEL_1056:
                type = v1646.type;
                v770 = 0;
                v771 = *(&v1646.type + 1);
                v772 = 0;
                if ( v1646.type < 0 )
                {
                  type = 0;
                  v770 = -v1646.type;
                }
                if ( *(&v1646.type + 1) < 0 )
                {
                  v771 = 0;
                  v772 = -*(&v1646.type + 1);
                }
                v773 = v1305 - type;
                if ( DWORD2(v1678) - v770 < v1305 - type )
                  v773 = DWORD2(v1678) - v770;
                v774 = (unsigned int)(v757 - v771);
                if ( HIDWORD(v1678) - v772 < (int)v774 )
                  v774 = (unsigned int)(HIDWORD(v1678) - v772);
                if ( v773 > 0 && (int)v774 > 0 )
                {
                  v1341 = (char *)v1375 + 4 * v770 + 4 * (__int64)(DWORD2(v1678) * v772);
                  v775 = v1312 + 4 * (type + (__int64)(v1305 * v771));
                  v1335 = v774;
                  v1342 = 4LL * SDWORD2(v1678);
                  v1306 = 4LL * v1305;
                  v776 = (char *)v1341;
                  do
                  {
                    v777 = (unsigned int)v773;
                    v778 = &v776[-v775];
                    v1313 = (unsigned int)v773;
                    v779 = (_BYTE *)(v775 + 2);
                    do
                    {
                      if ( (unsigned __int8)(((unsigned __int8)v778[(_QWORD)v779]
                                            + (unsigned __int8)v778[(_QWORD)v779 - 2]
                                            + 2 * (unsigned __int8)v778[(_QWORD)v779 - 1]) >> 2) != 0xFF )
                      {
                        v780 = (unsigned __int8)~(((unsigned __int8)v778[(_QWORD)v779]
                                                 + (unsigned __int8)v778[(_QWORD)v779 - 2]
                                                 + 2 * (unsigned __int8)v778[(_QWORD)v779 - 1]) >> 2);
                        v781 = BYTE1(v1367);
                        *v779 -= ~(((unsigned __int8)v778[(_QWORD)v779]
                                  + (unsigned __int8)v778[(_QWORD)v779 - 2]
                                  + 2 * (unsigned __int8)v778[(_QWORD)v779 - 1]) >> 2)
                               * (v768 - *v779);
                        v782 = (unsigned __int8)*(v779 - 1);
                        v783 = (unsigned __int64)(2155905153LL * v780 * (v781 - v782)) >> 32;
                        v784 = BYTE2(v1367);
                        *(v779 - 1) = v782 + (v783 >> 7 < 0) + (v783 >> 7);
                        v785 = (unsigned __int8)*(v779 - 2);
                        v786 = (unsigned __int64)(2155905153LL * v780 * (v784 - v785)) >> 32;
                        *(v779 - 2) = v785 + (v786 >> 7 < 0) + (v786 >> 7);
                        v777 = v1313;
                        v779[1] += v780 * (255 - (unsigned __int8)v779[1]) / 255;
                      }
                      v779 += 4;
                      v1313 = --v777;
                    }
                    while ( v777 );
                    v787 = v1335;
                    v776 = (char *)v1341 + v1342;
                    v775 += v1306;
                    v1341 = (char *)v1341 + v1342;
                    --v1335;
                  }
                  while ( v787 != 1 );
                  v81 = v1297;
                  v760 = 0;
                }
                ((void (__fastcall *)(void *))off_14008B058[0])(v1373);
                if ( v1348 )
                  ((void (__fastcall *)(__int64, SIZE_T))off_14008B098[0])(v759, v1348);
LABEL_1075:
                ((void (__fastcall *)(__int64))off_14008B050[0])(v759);
                if ( v760 < 0 )
                  goto LABEL_1217;
                v788 = v1640;
                LODWORD(v1342) = v1638;
                v1348 = (SIZE_T)v1643;
                memset_0(v1666, 0, 0x68uLL);
                memset_0(v1670, 0, 0x68uLL);
                v1341 = 0LL;
                v789 = 0;
                v790 = 0;
                memset_0(v1691, 0, 0x2CuLL);
                v1679 = 0LL;
                if ( !v788 )
                  goto LABEL_1217;
                v791 = v1383;
                v792 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B070[0])(v1383, 7LL);
                if ( v792 )
                {
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v792, 104LL, v1666) )
                  {
                    v789 = v1667;
                    v790 = v1668;
                    v1341 = v1669;
                  }
                  v1336 = ((__int64 (__fastcall *)(LPVOID))off_14008B030[0])(v791);
                  v793 = v1336;
                  if ( v1336 )
                  {
                    v1587 = 0LL;
                    v794 = 0;
                    memset_0(v1691, 0, 0x2CuLL);
                    v1691[1] = LODWORD(v1646.arg2) - LODWORD(v1646.arg1);
                    v1691[2] = HIDWORD(v1646.arg1) - HIDWORD(v1646.arg2);
                    v1691[0] = 40;
                    v1691[3] = 2097153;
                    v795 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008B038[0])(
                             v1336,
                             v1691,
                             0LL,
                             &v1587,
                             0LL,
                             0);
                    v1307 = v795;
                    if ( !v795 )
                    {
                      v796 = GetLastError();
                      v794 = v796;
                      if ( v796 > 0 )
                        v794 = (unsigned __int16)v796 | 0x80070000;
                      if ( v794 >= 0 )
                        v794 = -2147467259;
                      goto LABEL_1113;
                    }
                    v797 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v795, 104LL, v1670);
                    v798 = 0LL;
                    if ( v797 )
                      v798 = v1671;
                    DWORD2(v1679) = LODWORD(v1646.arg2) - LODWORD(v1646.arg1);
                    HIDWORD(v1679) = HIDWORD(v1646.arg2) - HIDWORD(v1646.arg1);
                    v1375 = v798;
                    ((void (__fastcall *)(__int64, __int64))off_14008B098[0])(v1336, v1307);
                    ((void (__fastcall *)(__int64, __int64))off_14008B0A0[0])(v1336, 1LL);
                    v1373 = (void *)((__int64 (__fastcall *)(__int64, SIZE_T))off_14008B098[0])(v1336, v1348);
                    v799 = ((__int64 (__fastcall *)(_QWORD))off_14008B090[0])(0LL);
                    ((void (__fastcall *)(__int64, __int128 *, __int64))off_14008B108[0])(v1336, &v1679, v799);
                    ((void (__fastcall *)(__int64, void *, __int64, __int128 *, _DWORD, _QWORD))off_14008B0F8[0])(
                      v1336,
                      v788,
                      0xFFFFFFFFLL,
                      &v1679,
                      (_DWORD)v1376,
                      0LL);
                    if ( v1340 == 1 )
                    {
                      if ( !(_DWORD)v1342 )
                      {
                        LODWORD(v1367) = 0xFFFFFF;
LABEL_1094:
                        arg1_low = LODWORD(v1646.arg1);
                        v802 = 0;
                        arg1_high = HIDWORD(v1646.arg1);
                        v804 = 0;
                        if ( SLODWORD(v1646.arg1) < 0 )
                        {
                          arg1_low = 0;
                          v802 = -LODWORD(v1646.arg1);
                        }
                        if ( v1646.arg1 < 0.0 )
                        {
                          arg1_high = 0;
                          v804 = -HIDWORD(v1646.arg1);
                        }
                        v805 = v789 - arg1_low;
                        if ( DWORD2(v1679) - v802 < v789 - arg1_low )
                          v805 = DWORD2(v1679) - v802;
                        v806 = v790 - arg1_high;
                        if ( HIDWORD(v1679) - v804 < v806 )
                          v806 = HIDWORD(v1679) - v804;
                        if ( v805 > 0 && v806 > 0 )
                        {
                          v807 = (char *)v1375 + 4 * v802 + 4 * (__int64)(DWORD2(v1679) * v804);
                          v1314 = v807;
                          v808 = (char *)v1341 + 4 * arg1_low + 4 * (__int64)(v789 * arg1_high);
                          v809 = v1393;
                          v1348 = 4LL * SDWORD2(v1679);
                          v810 = 4LL * v789;
                          v1342 = (unsigned int)v806;
                          do
                          {
                            v811 = (unsigned int)v805;
                            v812 = v807 - v808;
                            v1341 = (LPVOID)(unsigned int)v805;
                            v813 = v808 + 2;
                            do
                            {
                              if ( (unsigned __int8)(((unsigned __int8)v813[v812]
                                                    + (unsigned __int8)v813[v812 - 2]
                                                    + 2 * (unsigned __int8)v813[v812 - 1]) >> 2) != 0xFF )
                              {
                                v814 = (unsigned __int8)~(((unsigned __int8)v813[v812]
                                                         + (unsigned __int8)v813[v812 - 2]
                                                         + 2 * (unsigned __int8)v813[v812 - 1]) >> 2);
                                v815 = BYTE1(v1367);
                                *v813 -= ~(((unsigned __int8)v813[v812]
                                          + (unsigned __int8)v813[v812 - 2]
                                          + 2 * (unsigned __int8)v813[v812 - 1]) >> 2)
                                       * (v809 - *v813);
                                v816 = (unsigned __int8)*(v813 - 1);
                                v817 = (unsigned __int64)(2155905153LL * v814 * (v815 - v816)) >> 32;
                                v818 = BYTE2(v1367);
                                *(v813 - 1) = v816 + (v817 >> 7 < 0) + (v817 >> 7);
                                v819 = (unsigned __int8)*(v813 - 2);
                                v820 = (unsigned __int64)(2155905153LL * v814 * (v818 - v819)) >> 32;
                                *(v813 - 2) = v819 + (v820 >> 7 < 0) + (v820 >> 7);
                                v811 = (unsigned __int64)v1341;
                                v813[1] += v814 * (255 - (unsigned __int8)v813[1]) / 255;
                              }
                              v813 += 4;
                              v1341 = (LPVOID)--v811;
                            }
                            while ( v811 );
                            v821 = v1342;
                            v807 = &v1314[v1348];
                            v808 += v810;
                            v1314 += v1348;
                            --v1342;
                          }
                          while ( v821 != 1 );
                          v81 = v1297;
                          v794 = 0;
                          v793 = v1336;
                        }
                        ((void (__fastcall *)(__int64))off_14008B058[0])(v1307);
                        if ( v1373 )
                          ((void (__fastcall *)(__int64, void *))off_14008B098[0])(v793, v1373);
LABEL_1113:
                        ((void (__fastcall *)(__int64))off_14008B050[0])(v793);
                        if ( v794 >= 0 )
                        {
                          v822 = v1383;
LABEL_1212:
                          ((void (__fastcall *)(LPVOID, _QWORD))off_14008B0A0[0])(v822, v1321);
                          goto LABEL_1213;
                        }
LABEL_1217:
                        if ( v1394 )
                          ((void (__fastcall *)(void *))off_14008B058[0])(v1394);
                        goto LABEL_1219;
                      }
                      v800 = ((__int64 (__fastcall *)(__int64))off_14008B138[0])(8LL);
                    }
                    else
                    {
                      v800 = -5723992;
                    }
                    LODWORD(v1367) = v800;
                    v1393 = v800;
                    goto LABEL_1094;
                  }
                }
LABEL_1119:
                GetLastError();
                goto LABEL_1217;
              }
              v768 = 0xFFFFFF;
            }
            else
            {
              v768 = -5723992;
            }
            LODWORD(v1367) = v768;
            goto LABEL_1056;
          }
          if ( v1638 || (v823 = -64, v599 == 1) )
            v823 = -1;
          LOWORD(v1373) = 0;
          BYTE2(v1373) = v823;
          v1457 = 0LL;
          BYTE3(v1373) = 1;
          v1458 = 0LL;
          v1380 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_14008B030[0])(v754);
          if ( !v1380 )
            goto LABEL_1119;
          if ( v599 == 1 )
          {
            v824 = LODWORD(v1646.name) - v1646.type;
            v825 = LODWORD(v1646.arg2) - LODWORD(v1646.arg1);
            if ( LODWORD(v1646.arg2) - LODWORD(v1646.arg1) > LODWORD(v1646.name) - v1646.type )
              v824 = LODWORD(v1646.arg2) - LODWORD(v1646.arg1);
            v826 = __PAIR64__(HIDWORD(v1646.arg2) - *(&v1646.type + 1), v824);
            if ( v1637 )
            {
              v827 = v824 + v1646.type - LODWORD(v1646.name);
              v828 = v824 + LODWORD(v1646.arg1) - LODWORD(v1646.arg2);
              LODWORD(v1457) = v827;
              LODWORD(v1458) = v828;
            }
            else
            {
              v827 = v1457;
              v828 = v1458;
            }
            arg2_low = v828 + v825;
            LODWORD(v1367) = v827 + LODWORD(v1646.name) - v1646.type;
            name_high = HIDWORD(v1646.name) - *(&v1646.type + 1);
            v830 = HIDWORD(v1646.arg1) - *(&v1646.type + 1);
            HIDWORD(v1457) = HIDWORD(v1646.name) - *(&v1646.type + 1);
            arg2_high = HIDWORD(v1646.arg2) - *(&v1646.type + 1);
            HIDWORD(v1458) = HIDWORD(v1646.arg2) - *(&v1646.type + 1);
            v831 = v824;
            DWORD2(v1457) = v1367;
            v832 = HIDWORD(v1646.arg2) - *(&v1646.type + 1);
            DWORD2(v1458) = v828 + v825;
            DWORD1(v1458) = HIDWORD(v1646.arg1) - *(&v1646.type + 1);
          }
          else
          {
            v831 = DWORD2(v1407);
            v832 = HIDWORD(v1407);
            v1457 = *(_OWORD *)&v1646.type;
            v827 = v1646.type;
            v1458 = *(_OWORD *)&v1646.arg1;
            v830 = HIDWORD(v1646.arg1);
            v828 = LODWORD(v1646.arg1);
            name_high = HIDWORD(v1646.name);
            arg2_high = HIDWORD(v1646.arg2);
            arg2_low = LODWORD(v1646.arg2);
            v826 = *((_QWORD *)&v1407 + 1);
            LODWORD(v1367) = v1646.name;
          }
          LODWORD(v1404) = arg2_low;
          v1588 = 0LL;
          memset_0(v1692, 0, 0x2CuLL);
          v1692[0] = 40;
          v1692[2] = -v832;
          v1692[1] = v831;
          v1692[3] = 2097153;
          v833 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008B038[0])(
                   v1380,
                   v1692,
                   0LL,
                   &v1588,
                   0LL,
                   0);
          v1374 = v833;
          if ( !v833 )
          {
            GetLastError();
LABEL_1215:
            if ( v1380 )
              ((void (__fastcall *)(LPVOID))off_14008B050[0])(v1380);
            goto LABEL_1217;
          }
          ((void (__fastcall *)(LPVOID, SIZE_T))off_14008B098[0])(v1380, v833);
          if ( v1340 == 1 && v1394 )
          {
            v1684 = v832;
            v1682 = 0LL;
            v1683 = v831;
            ((void (__fastcall *)(LPVOID, __int64 *, void *))off_14008B108[0])(v1380, &v1682, v1394);
          }
          v834 = v1639;
          v1315 = v1638;
          v1426 = v1642;
          memset_0(v1662, 0, 0x68uLL);
          memset_0(v1674, 0, 0x68uLL);
          v1375 = 0LL;
          LODWORD(v1342) = 0;
          v835 = 0;
          memset_0(v1688, 0, 0x2CuLL);
          v1681 = 0LL;
          if ( !v834 )
          {
LABEL_1213:
            if ( v1374 )
              ((void (__fastcall *)(SIZE_T))off_14008B058[0])(v1374);
            goto LABEL_1215;
          }
          v836 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B070[0])(v1380, 7LL);
          if ( !v836 )
            goto LABEL_1135;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v836, 104LL, v1662) )
          {
            v835 = v1664;
            v1375 = v1665;
            LODWORD(v1342) = v1663;
          }
          v1341 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_14008B030[0])(v1380);
          if ( !v1341 )
            goto LABEL_1135;
          v1589 = 0LL;
          LODWORD(v1381) = 0;
          memset_0(v1688, 0, 0x2CuLL);
          LODWORD(v1367) = v1367 - v827;
          v1688[1] = v1367;
          v1688[2] = DWORD1(v1457) - name_high;
          v1688[0] = 40;
          v1688[3] = 2097153;
          v837 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008B038[0])(
                   v1341,
                   v1688,
                   0LL,
                   &v1589,
                   0LL,
                   0);
          v1348 = v837;
          if ( v837 )
          {
            v840 = ((__int64 (__fastcall *)(SIZE_T, __int64, _BYTE *))off_14008B088[0])(v837, 104LL, v1674);
            v841 = 0LL;
            if ( v840 )
              v841 = v1675;
            v1403 = v841;
            DWORD2(v1681) = v1367;
            HIDWORD(v1681) = name_high - DWORD1(v1457);
            ((void (__fastcall *)(LPVOID, SIZE_T))off_14008B098[0])(v1341, v1348);
            ((void (__fastcall *)(LPVOID, __int64))off_14008B0A0[0])(v1341, 1LL);
            v1384 = (void *)((__int64 (__fastcall *)(LPVOID, __int64))off_14008B098[0])(v1341, v1426);
            v842 = ((__int64 (__fastcall *)(_QWORD))off_14008B090[0])(0LL);
            ((void (__fastcall *)(LPVOID, __int128 *, __int64))off_14008B108[0])(v1341, &v1681, v842);
            v843 = v834;
            v844 = v1341;
            ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, _DWORD, _QWORD))off_14008B0F8[0])(
              v1341,
              v843,
              0xFFFFFFFFLL,
              &v1681,
              (_DWORD)v1376,
              0LL);
            if ( v1340 == 1 )
            {
              if ( v1315 )
                name_high = ((__int64 (__fastcall *)(__int64))off_14008B138[0])(8LL);
              else
                name_high = 0xFFFFFF;
            }
            else
            {
              name_high = -5723992;
            }
            v845 = 0;
            v846 = 0;
            if ( v827 < 0 )
            {
              v847 = v827;
              v827 = 0;
              v845 = -v847;
            }
            v848 = DWORD1(v1457);
            if ( SDWORD1(v1457) < 0 )
            {
              v848 = 0;
              v846 = -DWORD1(v1457);
            }
            v849 = (int)v1342;
            v850 = v1342 - v827;
            if ( DWORD2(v1681) - v845 < (int)v1342 - v827 )
              v850 = DWORD2(v1681) - v845;
            v851 = v835 - v848;
            if ( HIDWORD(v1681) - v846 < v851 )
              v851 = HIDWORD(v1681) - v846;
            if ( v850 > 0 && v851 > 0 )
            {
              v852 = v1403 + 4 * (v845 + (__int64)(DWORD2(v1681) * v846));
              v1316 = v852;
              v853 = (char *)v1375 + 4 * v827 + 4 * (__int64)(v848 * (int)v1342);
              v1342 = (__int64)v853;
              v854 = (unsigned int)v851;
              v855 = name_high;
              v1426 = 4 * v849;
              v1403 = 4LL * SDWORD2(v1681);
              v1367 = v854;
              do
              {
                v856 = (unsigned int)v850;
                v857 = v852 - (_QWORD)v853;
                v1375 = (void *)(unsigned int)v850;
                v858 = v853 + 2;
                do
                {
                  if ( (unsigned __int8)(((unsigned __int8)v858[v857]
                                        + (unsigned __int8)v858[v857 - 2]
                                        + 2 * (unsigned __int8)v858[v857 - 1]) >> 2) != 0xFF )
                  {
                    v859 = (unsigned __int8)~(((unsigned __int8)v858[v857]
                                             + (unsigned __int8)v858[v857 - 2]
                                             + 2 * (unsigned __int8)v858[v857 - 1]) >> 2);
                    v860 = BYTE1(name_high);
                    *v858 -= ~(((unsigned __int8)v858[v857]
                              + (unsigned __int8)v858[v857 - 2]
                              + 2 * (unsigned __int8)v858[v857 - 1]) >> 2)
                           * (v855 - *v858);
                    v861 = (unsigned __int8)*(v858 - 1);
                    v862 = (unsigned __int64)(2155905153LL * v859 * (v860 - v861)) >> 32;
                    v863 = BYTE2(name_high);
                    *(v858 - 1) = v861 + (v862 >> 7 < 0) + (v862 >> 7);
                    v864 = (unsigned __int8)*(v858 - 2);
                    v865 = (unsigned __int64)(2155905153LL * v859 * (v863 - v864)) >> 32;
                    *(v858 - 2) = v864 + (v865 >> 7 < 0) + (v865 >> 7);
                    v856 = (unsigned __int64)v1375;
                    v858[1] += v859 * (255 - (unsigned __int8)v858[1]) / 255;
                  }
                  v858 += 4;
                  v1375 = (void *)--v856;
                }
                while ( v856 );
                v866 = v1367;
                v852 = v1403 + v1316;
                v853 = (char *)(v1426 + v1342);
                v1316 += v1403;
                --v1367;
                v1342 += v1426;
              }
              while ( v866 != 1 );
              v81 = v1297;
              v844 = v1341;
            }
            ((void (__fastcall *)(SIZE_T))off_14008B058[0])(v1348);
            if ( v1384 )
              ((void (__fastcall *)(LPVOID, void *))off_14008B098[0])(v844, v1384);
          }
          else
          {
            v838 = GetLastError();
            LODWORD(v1381) = v838;
            v839 = v838 < 0;
            if ( v838 > 0 )
            {
              LODWORD(v1381) = (unsigned __int16)v838 | 0x80070000;
              v839 = 1;
            }
            if ( !v839 )
              LODWORD(v1381) = -2147467259;
          }
          ((void (__fastcall *)(LPVOID))off_14008B050[0])(v1341);
          if ( (int)v1381 < 0 )
            goto LABEL_1213;
          v867 = v1640;
          v1317 = v1638;
          v1384 = v1643;
          memset_0(v1658, 0, 0x68uLL);
          memset_0(v1672, 0, 0x68uLL);
          v1348 = 0LL;
          LODWORD(v1342) = 0;
          v868 = 0;
          memset_0(v1689, 0, 0x2CuLL);
          v1680 = 0LL;
          if ( !v867 )
            goto LABEL_1213;
          v869 = v1380;
          v870 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B070[0])(v1380, 7LL);
          if ( !v870 )
            goto LABEL_1135;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v870, 104LL, v1658) )
          {
            v868 = v1660;
            v1348 = v1661;
            LODWORD(v1342) = v1659;
          }
          v1341 = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_14008B030[0])(v869);
          if ( !v1341 )
          {
LABEL_1135:
            GetLastError();
            goto LABEL_1213;
          }
          v1591 = 0LL;
          LODWORD(v1367) = 0;
          v871 = 0;
          memset_0(v1689, 0, 0x2CuLL);
          LODWORD(v1404) = (_DWORD)v1404 - v828;
          v1689[1] = (_DWORD)v1404;
          v1689[2] = v830 - arg2_high;
          v1689[0] = 40;
          v1689[3] = 2097153;
          v872 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_14008B038[0])(
                   v1341,
                   v1689,
                   0LL,
                   &v1591,
                   0LL,
                   0);
          v1381 = v872;
          if ( !v872 )
          {
            v873 = GetLastError();
            v871 = v873;
            if ( v873 > 0 )
              v871 = (unsigned __int16)v873 | 0x80070000;
            if ( v871 >= 0 )
              v871 = -2147467259;
LABEL_1208:
            ((void (__fastcall *)(LPVOID))off_14008B050[0])(v1341);
            if ( v871 < 0 )
              goto LABEL_1213;
            v822 = v1383;
            if ( v1340 == 1 )
              ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD, LPVOID, _DWORD, _DWORD, int))off_14008B020[0])(
                v1383,
                (unsigned int)v1646.type,
                *((unsigned int *)&v1646.type + 1),
                (unsigned int)v826,
                HIDWORD(v826),
                v1380,
                0,
                0,
                13369376);
            else
              ((void (__fastcall *)(LPVOID, _QWORD, _QWORD))off_14008B060[0])(v1383, (unsigned int)v1407, DWORD1(v1407));
            goto LABEL_1212;
          }
          v874 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_14008B088[0])(v872, 104LL, v1672);
          v875 = 0LL;
          DWORD2(v1680) = (_DWORD)v1404;
          if ( v874 )
            v875 = v1673;
          v1403 = v875;
          HIDWORD(v1680) = arg2_high - v830;
          ((void (__fastcall *)(LPVOID, __int64))off_14008B098[0])(v1341, v1381);
          ((void (__fastcall *)(LPVOID, __int64))off_14008B0A0[0])(v1341, 1LL);
          v1426 = ((__int64 (__fastcall *)(LPVOID, void *))off_14008B098[0])(v1341, v1384);
          v876 = ((__int64 (__fastcall *)(_QWORD))off_14008B090[0])(0LL);
          ((void (__fastcall *)(LPVOID, __int128 *, __int64))off_14008B108[0])(v1341, &v1680, v876);
          v877 = v867;
          v878 = v1341;
          ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, _DWORD, _QWORD))off_14008B0F8[0])(
            v1341,
            v877,
            0xFFFFFFFFLL,
            &v1680,
            (_DWORD)v1376,
            0LL);
          if ( v1340 == 1 )
          {
            if ( !v1317 )
            {
              LODWORD(v1376) = 0xFFFFFF;
LABEL_1189:
              v880 = 0;
              v881 = 0;
              if ( v828 < 0 )
              {
                v882 = v828;
                v828 = 0;
                v880 = -v882;
              }
              if ( v830 < 0 )
              {
                v883 = v830;
                v830 = 0;
                v881 = -v883;
              }
              v884 = v1342 - v828;
              if ( DWORD2(v1680) - v880 < (int)v1342 - v828 )
                v884 = DWORD2(v1680) - v880;
              v885 = v868 - v830;
              if ( HIDWORD(v1680) - v881 < v885 )
                v885 = HIDWORD(v1680) - v881;
              if ( v884 > 0 && v885 > 0 )
              {
                v886 = (char *)(v1403 + 4 * (v880 + (__int64)(DWORD2(v1680) * v881)));
                v1375 = v886;
                v887 = v1348 + 4 * (v828 + (__int64)((int)v1342 * v830));
                v888 = v1393;
                v889 = 4LL * SDWORD2(v1680);
                v1384 = (void *)(4LL * (int)v1342);
                v1318 = (unsigned int)v885;
                do
                {
                  v890 = (unsigned int)v884;
                  v891 = &v886[-v887];
                  v1348 = (unsigned int)v884;
                  v892 = (_BYTE *)(v887 + 2);
                  do
                  {
                    if ( (unsigned __int8)(((unsigned __int8)v891[(_QWORD)v892]
                                          + (unsigned __int8)v891[(_QWORD)v892 - 2]
                                          + 2 * (unsigned __int8)v891[(_QWORD)v892 - 1]) >> 2) != 0xFF )
                    {
                      v893 = (unsigned __int8)~(((unsigned __int8)v891[(_QWORD)v892]
                                               + (unsigned __int8)v891[(_QWORD)v892 - 2]
                                               + 2 * (unsigned __int8)v891[(_QWORD)v892 - 1]) >> 2);
                      v894 = BYTE1(v1376);
                      *v892 -= ~(((unsigned __int8)v891[(_QWORD)v892]
                                + (unsigned __int8)v891[(_QWORD)v892 - 2]
                                + 2 * (unsigned __int8)v891[(_QWORD)v892 - 1]) >> 2)
                             * (v888 - *v892);
                      v895 = (unsigned __int8)*(v892 - 1);
                      v896 = (unsigned __int64)(2155905153LL * v893 * (v894 - v895)) >> 32;
                      v897 = BYTE2(v1376);
                      *(v892 - 1) = v895 + (v896 >> 7 < 0) + (v896 >> 7);
                      v898 = (unsigned __int8)*(v892 - 2);
                      v899 = (unsigned __int64)(2155905153LL * v893 * (v897 - v898)) >> 32;
                      *(v892 - 2) = v898 + (v899 >> 7 < 0) + (v899 >> 7);
                      v890 = v1348;
                      v892[1] += v893 * (255 - (unsigned __int8)v892[1]) / 255;
                    }
                    v892 += 4;
                    v1348 = --v890;
                  }
                  while ( v890 );
                  v900 = v1318;
                  v886 = (char *)v1375 + v889;
                  v887 += (SIZE_T)v1384;
                  v1375 = (char *)v1375 + v889;
                  --v1318;
                }
                while ( v900 != 1 );
                v81 = v1297;
                v871 = v1367;
                v878 = v1341;
              }
              ((void (__fastcall *)(__int64))off_14008B058[0])(v1381);
              if ( v1426 )
                ((void (__fastcall *)(LPVOID, __int64))off_14008B098[0])(v878, v1426);
              goto LABEL_1208;
            }
            v879 = ((__int64 (__fastcall *)(__int64))off_14008B138[0])(8LL);
          }
          else
          {
            v879 = -5723992;
          }
          LODWORD(v1376) = v879;
          v1393 = v879;
          goto LABEL_1189;
        }
        v1548 = 0LL;
        v602 = 0LL;
        v1461 = 0LL;
        v1547 = 0LL;
        v603 = 0LL;
        v1433 = 0LL;
        v1522 = 0LL;
        v1445 = 0LL;
        v601 = 0;
        v1423 = 0;
        if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_14008B0C0[0])(
                8LL,
                &v1402,
                0LL,
                &v1423) )
          goto LABEL_812;
        v605 = WlSecureDesktop_midl_user_allocate(2LL * v1423);
        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1522, (__int64)v605);
        v606 = v1522;
        if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1522)
          || !v606
          || (v607 = WlSecureDesktop_midl_user_allocate(4LL * (v1402 + 1)),
              SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1445, (__int64)v607),
              v608 = v1445,
              (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1445))
          || !v608 )
        {
          v601 = -2147024882;
          goto LABEL_829;
        }
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_14008B0C0[0])(
               8LL,
               &v1402,
               v606,
               &v1423) )
        {
          v609 = v608;
          if ( v1402 )
          {
            for ( nn = 0; nn < v1402; ++nn )
            {
              *v609 = ((__int64 (__fastcall *)(char *, _QWORD))off_14008B0D0[0])(v606, 0LL);
              v611 = -1LL;
              do
                ++v611;
              while ( *(_WORD *)&v606[2 * v611] );
              ++v609;
              v606 += 2 * v611 + 2;
            }
            v602 = v1433;
            v608 = v1445;
            v81 = v1297;
          }
          *v609 = 1033;
          v603 = v608;
          v1445 = 0LL;
          v1324 = v1402 + 1;
          v1548 = v608;
        }
        else
        {
LABEL_812:
          v604 = GetLastError();
          v601 = v604;
          if ( v604 > 0 )
            v601 = (unsigned __int16)v604 | 0x80070000;
          if ( v601 >= 0 )
            v601 = -2147467259;
        }
LABEL_829:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1445);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1522);
        if ( v601 < 0 )
        {
          v1373 = v1569;
          v1376 = v1568;
          v1320 = v1567;
        }
        else
        {
          v612 = 0;
          v1303 = 0;
          if ( v1324 )
          {
            IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v603);
            v615 = 0LL;
            while ( 2 )
            {
              v616 = 0;
              v617 = dword_14007CA60;
              do
              {
                v618 = v603;
                if ( IsNull )
                  v618 = 0LL;
                if ( v618[v615] == *v617 )
                {
                  v612 = v616;
                  v1303 = v616;
                  goto LABEL_840;
                }
                ++v616;
                ++v617;
              }
              while ( v616 < 0x26 );
              ++v613;
              ++v615;
              if ( v613 < v1324 )
                continue;
              break;
            }
          }
LABEL_840:
          v619 = v612;
          v1334 = 0;
          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_14008B0C8[0])(
                 dword_14007CA60[v612],
                 v1718,
                 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, char *))off_14008B0B0[0])(v1718, 88LL, v1705) > 0 )
          {
            v1334 = (v1706 >> 27) & 1;
          }
          v620 = L"Segoe UI Light";
          v621 = 19LL;
          v622 = (const wchar_t **)v1715;
          do
          {
            *v622 = v620;
            v623 = -1LL;
            do
              ++v623;
            while ( v620[v623] );
            ++v622;
            v620 += v623 + 1;
            --v621;
          }
          while ( v621 );
          v624 = byte_140078510[3 * v619 + 1];
          v1320 = (unsigned __int16 *)v1715[byte_140078510[3 * v619]];
          v1567 = v1320;
          v625 = (unsigned __int16 *)v1715[v624];
          v626 = byte_140078510[3 * v619 + 2];
          v1376 = v625;
          v1568 = v625;
          v1373 = (void *)v1715[v626];
          v1569 = v1373;
          v627 = (char *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
          v1348 = (SIZE_T)v627;
          if ( v627 )
          {
            v628 = -1;
            v1360 = 0;
            v629 = 0;
            v1365 = 0;
            v630 = 0;
            v631 = v627 + 7;
            v632 = (unsigned __int8 *)&unk_14007ADC2;
            v633 = 914LL;
            do
            {
              v634 = *(v632 - 1) | (*(v632 - 2) << 8);
              v635 = v632[2] << 8;
              v636 = *v632;
              v632 += 8;
              v637 = *(v632 - 7) | ((v636 | (v634 << 8)) << 8);
              v638 = v637 ^ v630;
              v639 = *(v632 - 3) | ((*(v632 - 4) | ((*(v632 - 5) | v635) << 8)) << 8);
              v640 = v638 ^ v639 ^ v629 ^ 0xAC987321;
              v641 = (__ROL4__(v640, 10) + 4991 * __ROL4__(v640 + 1419157410, 5)) ^ v638;
              v642 = (43881 * __ROR4__(v641 + 133239679, 9) - __ROL4__(v641, 2)) ^ v640;
              v643 = (24670 * (v642 - 4991) - (v642 >> 13)) ^ v641;
              v644 = (2033 * __ROL4__(v643 ^ 0xAB69, 6) - __ROL4__(v643, 2)) ^ v642;
              v645 = (133239679 - (v644 ^ 0xAB69605E)) ^ v643;
              v646 = (43881 * (v645 ^ 0x137F)) ^ __ROR4__(v645, 6) ^ v644;
              v647 = (__ROL4__(v646, 2) + 24670 * __ROR4__(v646 + 133239679, 15)) ^ v645;
              v648 = (2033 * __ROR4__(v647 + 1419157410, 14) - __ROL4__(v647, 8)) ^ v646;
              v649 = __ROR4__(v648, 10) ^ (4991 * __ROR4__(v648 ^ 0xAB69605E, 12)) ^ v647;
              v650 = (v649 >> 10) ^ (43881 * (v649 ^ 0x7F1)) ^ v648;
              v651 = (2033 * (__ROR4__(~v650, 5) + 24670)) ^ v649;
              v652 = v650 ^ (v651 - 2033) ^ 0xAB69605E;
              v653 = ((v652 >> 2) + 4991 * __ROL4__(v650 ^ (v651 - 2033) ^ 0xAB6967AF, 2)) ^ v651;
              v654 = (__ROL4__(v653, 7) + 43881 * __ROR4__(v653 - 133239679, 6)) ^ v652;
              v655 = (24670 * (v654 ^ 0x137F) + __ROR4__(v654, 9)) ^ v653;
              v656 = (__ROL4__(v655, 7) + 2033 * __ROL4__(v655 ^ 0xAB69, 5)) ^ v654;
              v657 = v655 ^ v656 ^ 0xAC987321;
              v658 = (4991 * (__ROR4__(v657, 3) - 43881)) ^ v656;
              v659 = (24670 * __ROR4__(v658 - 133239679, 1) - __ROR4__(v658, 6)) ^ v657;
              v660 = (__ROL4__(v659, 14) + 2033 * __ROL4__(v659 - 1419157410, 3)) ^ v658;
              v661 = (4991 * __ROL4__(v660 - 1419157410, 15) - __ROR4__(v660, 14)) ^ v659;
              v662 = (v661 >> 3) ^ (43881 * (v661 ^ 0x605E)) ^ v660;
              v1360 = v628 ^ v662;
              v628 = v639;
              v663 = v1 ^ __ROL4__(v662, 2) ^ (24670 * __ROL4__(v662 ^ 0x7F1137F, 4));
              LODWORD(v1) = v637;
              v1365 = v663 ^ v661;
              *(v631 - 4) = v663 ^ v661;
              v1365 = __ROR4__(v1365, 8);
              *v631 = v1360;
              v631 += 8;
              v1360 = __ROR4__(v1360, 8);
              *(v631 - 13) = v1365;
              v1365 = __ROR4__(v1365, 8);
              *(v631 - 9) = v1360;
              v1360 = __ROR4__(v1360, 8);
              *(v631 - 14) = v1365;
              v1365 = __ROR4__(v1365, 8);
              *(v631 - 10) = v1360;
              v1360 = __ROR4__(v1360, 8);
              *(v631 - 15) = v1365;
              *(v631 - 11) = v1360;
              v630 = __ROR4__(v1365, 8);
              v629 = __ROR4__(v1360, 8);
              v1365 = v630;
              v1360 = v629;
              --v633;
            }
            while ( v633 );
            v602 = v1433;
            LOBYTE(v1) = 0;
            v81 = v1297;
            v664 = 0LL;
            v601 = 0;
            v665 = 0LL;
            v666 = (void *)v1348;
            do
            {
              v667 = _mm_loadu_si128((const __m128i *)(v664 + v1348));
              v664 += 16LL;
              v668 = _mm_xor_si128(v667, v665);
              v665 = v668;
            }
            while ( v664 < 0x1C90 );
            v669 = _mm_xor_si128(v668, _mm_srli_si128(v668, 8));
            v670 = _mm_xor_si128(v669, _mm_srli_si128(v669, 4));
            v671 = _mm_xor_si128(v670, _mm_srli_si128(v670, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v671, _mm_srli_si128(v671, 1))) == 127LL )
            {
              v1461 = v1348;
              v666 = 0LL;
              v1547 = 7312LL;
            }
            else
            {
              v601 = -1073425151;
            }
            if ( v666 )
              MemoryFree(v666);
            if ( v601 < 0 )
              goto LABEL_890;
            v672 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1461);
            v674 = v1714;
            v675 = 6LL;
            if ( v672 )
              v673 = 0LL;
            do
            {
              for ( i1 = 0; i1 < 0x26; ++i1 )
              {
                if ( v1303 == i1 )
                  *v674 = v673;
                v677 = -1LL;
                do
                  ++v677;
                while ( *(_BYTE *)(v673 + v677) );
                v673 += v677 + 1;
              }
              ++v674;
              --v675;
            }
            while ( v675 );
            v678 = WlSecureDesktop_midl_user_allocate(0x18uLL);
            SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1433, (__int64)v678);
            v602 = v1433;
            if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1433) && v602 )
            {
              v679 = &v1716;
              *v602 = 0LL;
              v680 = 0;
              v602[1] = 0LL;
              v681 = 0LL;
              v602[2] = 0LL;
              v682 = 3LL;
              v1325 = 0;
              v1311 = &v1716;
              while ( 2 )
              {
                v683 = *v679;
                v684 = &unk_14007CAF8;
                v685 = 0LL;
                while ( v683 != *v684 )
                {
                  v685 = (unsigned int)(v685 + 1);
                  ++v684;
                  if ( (unsigned int)v685 >= 6 )
                    goto LABEL_883;
                }
                v686 = v1714[v685];
                v687 = -1LL;
                do
                  ++v687;
                while ( *(_BYTE *)(v686 + v687) );
                v688 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_14008B0E0[0])(
                         65001LL,
                         0LL,
                         v686,
                         (unsigned int)(v687 + 1),
                         0LL,
                         0);
                v689 = v688;
                if ( !v688 )
                  goto LABEL_885;
                v690 = WlSecureDesktop_midl_user_allocate(2LL * v688);
                v602[v681] = v690;
                if ( !v690 )
                  goto LABEL_848;
                v691 = -1LL;
                do
                  ++v691;
                while ( *(_BYTE *)(v686 + v691) );
                if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, int))off_14008B0E0[0])(
                        65001LL,
                        0LL,
                        v686,
                        (unsigned int)(v691 + 1),
                        v602[v681],
                        v689) )
                {
LABEL_885:
                  v693 = GetLastError();
                  v601 = v693;
                  if ( v693 > 0 )
                    v601 = (unsigned __int16)v693 | 0x80070000;
                  if ( v601 >= 0 )
                    v601 = -2147467259;
                  goto LABEL_890;
                }
                v680 = v1325;
                v682 = 3LL;
LABEL_883:
                ++v680;
                v679 = v1311 + 1;
                v1325 = v680;
                ++v681;
                ++v1311;
                if ( v680 < 3 )
                  continue;
                break;
              }
              v692 = v602;
              v602 = 0LL;
              v1523 = v692;
              v1637 = v1334;
              v1433 = 0LL;
LABEL_891:
              if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v602) && v602 )
              {
                v694 = 0LL;
                do
                {
                  if ( v602[v694] )
                  {
                    v695 = -1LL;
                    do
                      ++v695;
                    while ( *(_WORD *)(v602[v694] + 2 * v695) );
                    memset((void *)v602[v694], 0, 2 * v695 + 2);
                    MemoryFree((void *)v602[v694]);
                  }
                  ++v694;
                  --v682;
                }
                while ( v682 );
              }
              if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1461) && v696 )
                memset(v696, 0, v1547);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1433);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1461);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1548);
              if ( v601 < 0 )
                goto LABEL_1012;
              v697 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1523);
              v699 = v698;
              v700 = 0;
              if ( v697 )
                v699 = 0LL;
              v601 = 0;
              v1639 = *v699;
              v701 = v698;
              if ( v697 )
              {
                v698 = 0LL;
                v701 = 0LL;
              }
              v1640 = v701[1];
              v1641 = v698[2];
              v1571 = 0LL;
              v1572 = 0;
              v1570 = 16;
              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_14008B188)(
                                   66LL,
                                   0LL,
                                   &v1570,
                                   0LL) )
              {
                v700 = v1571 & 1;
              }
              else
              {
                v702 = GetLastError();
                v601 = v702;
                if ( v702 > 0 )
                  v601 = (unsigned __int16)v702 | 0x80070000;
                if ( v601 >= 0 )
                  v601 = -2147467259;
              }
              v1638 = v700;
              if ( v601 < 0 )
                goto LABEL_1012;
              v703 = v1340;
              LODWORD(v1367) = 42;
              if ( v1340 == 1 )
              {
                name_high = 42;
              }
              else
              {
                if ( v1340 != 2 )
                {
                  if ( v1340 == 3 )
                  {
                    name_high = 225;
                    LODWORD(v1381) = 225;
                  }
                  goto LABEL_921;
                }
                name_high = 15;
              }
              LODWORD(v1381) = 11;
LABEL_921:
              v704 = 96;
              memset_0(v1707, 0, 0xDCuLL);
              v1708 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_14008B100[0])(0LL, 0xFFFFFFFFLL, v1707) )
              {
                v704 = v1709;
                *(_QWORD *)&v1543 = 0LL;
                DWORD2(v1543) = v1710;
                if ( v1709 < 0x60u )
                  v704 = 96;
                HIDWORD(v1543) = v1711;
              }
              v705 = (size_t *)v1373;
              v706 = (size_t *)v1373;
              if ( v703 == 1 )
                v706 = (size_t *)v1320;
              memset_0(v1696, 0, 0x5CuLL);
              v601 = 0;
              v707 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B118[0])(0LL, 0LL, 1027LL);
              if ( !v707 )
                goto LABEL_928;
              v709 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(name_high, v704, 72LL);
              v1696[4] = 400;
              v1697 = 5;
              v1696[0] = -v709;
              StringCchCopyW(v1698, 0x20uLL, v706);
              v710 = ((__int64 (__fastcall *)(_DWORD *))off_14008B040[0])(v1696);
              if ( v710 )
              {
                v1642 = v710;
              }
              else
              {
                v711 = GetLastError();
                v601 = v711;
                if ( v711 > 0 )
                  v601 = (unsigned __int16)v711 | 0x80070000;
                if ( v601 >= 0 )
                  v601 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, __int64))off_14008B180[0])(0LL, v707);
              if ( v601 < 0 )
                goto LABEL_1012;
              if ( v1340 == 1 )
                v705 = (size_t *)v1320;
              memset_0(v1699, 0, 0x5CuLL);
              v601 = 0;
              v712 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B118[0])(0LL, 0LL, 1027LL);
              if ( !v712 )
              {
LABEL_928:
                v708 = GetLastError();
                v601 = v708;
                if ( v708 > 0 )
                  v601 = (unsigned __int16)v708 | 0x80070000;
                if ( v601 >= 0 )
                  v601 = -2147467259;
                goto LABEL_1012;
              }
              v713 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(
                       (unsigned int)v1381,
                       v704,
                       72LL);
              v1699[4] = 400;
              v1700 = 5;
              v1699[0] = -v713;
              StringCchCopyW(v1701, 0x20uLL, v705);
              v714 = ((__int64 (__fastcall *)(_DWORD *))off_14008B040[0])(v1699);
              if ( v714 )
              {
                v1643 = (void *)v714;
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
              ((void (__fastcall *)(_QWORD, __int64))off_14008B180[0])(0LL, v712);
              if ( v601 < 0 )
                goto LABEL_1012;
              v716 = 0;
              v717 = 0;
              if ( v1340 != 1 )
              {
                if ( v1340 == 2 )
                {
                  v717 = 0;
                  v716 = SDWORD2(v1543) / 4;
LABEL_953:
                  *((_QWORD *)&v1407 + 1) = __PAIR64__(v717, v716);
                  if ( v1340 == 1 )
                  {
                    v718 = 150;
                    LODWORD(v1381) = 32;
                  }
                  else
                  {
                    if ( (unsigned int)(v1340 - 2) > 1 )
                    {
                      v719 = v1387;
                      LODWORD(v1381) = v1387;
                      LODWORD(v1367) = v1387;
                      v718 = v1387;
                      goto LABEL_960;
                    }
                    v718 = 0;
                    LODWORD(v1367) = 0;
                    LODWORD(v1381) = 0;
                  }
                  v719 = 0;
LABEL_960:
                  v1304 = v718;
                  name = v716 - v718 - v719;
                  v601 = 0;
                  v721 = v1639;
                  LODWORD(v1646.arg2) = name;
                  LODWORD(v1646.name) = name;
                  v722 = ((__int64 (__fastcall *)(LPVOID, SIZE_T))off_14008B098[0])(v1341, v1642);
                  v723 = v721;
                  v724 = v1341;
                  v1348 = v722;
                  if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, struct _exception *, int, _QWORD))off_14008B0F8[0])(
                          v1341,
                          v723,
                          0xFFFFFFFFLL,
                          &v1646,
                          3152,
                          0LL) )
                    v601 = -2147467259;
                  if ( v1348 )
                    ((void (__fastcall *)(LPVOID, SIZE_T))off_14008B098[0])(v724, v1348);
                  if ( v601 < 0 )
                    goto LABEL_1012;
                  v601 = 0;
                  v725 = v1640;
                  v726 = ((__int64 (__fastcall *)(LPVOID, void *))off_14008B098[0])(v1341, v1643);
                  v727 = v725;
                  v728 = v1341;
                  v1348 = v726;
                  if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_14008B0F8[0])(
                          v1341,
                          v727,
                          0xFFFFFFFFLL,
                          &v1646.arg1,
                          3152,
                          0LL) )
                    v601 = -2147467259;
                  if ( v1348 )
                    ((void (__fastcall *)(LPVOID, SIZE_T))off_14008B098[0])(v728, v1348);
                  if ( v601 < 0 )
                    goto LABEL_1012;
                  if ( (unsigned int)(v1340 - 2) <= 1 )
                  {
                    name = LODWORD(v1646.arg2);
                    if ( SLODWORD(v1646.name) > SLODWORD(v1646.arg2) )
                      name = (unsigned int)v1646.name;
                  }
                  if ( v1637 )
                  {
                    off_14008B170(&v1646);
                    v729 = name + v719 - LODWORD(v1646.arg2);
                  }
                  else
                  {
                    off_14008B170(&v1646);
                    v729 = v1304;
                  }
                  ((void (__fastcall *)(double *, __int64, _QWORD))off_14008B170)(
                    &v1646.arg1,
                    v729,
                    (unsigned int)(v1381 + HIDWORD(v1646.name)));
                  v599 = v1340;
                  if ( (unsigned int)(v1340 - 2) <= 1 )
                  {
                    *((_QWORD *)&v1407 + 1) = __PAIR64__(HIDWORD(v1646.arg2), name);
                    v1645 = -5723992;
                  }
                  else if ( v1340 == 1 )
                  {
                    v1645 = 0xFFFFFF;
                    memset_0(v1702, 0, 0x5CuLL);
                    v601 = 0;
                    v730 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B118[0])(0LL, 0LL, 1027LL);
                    if ( !v730 )
                    {
                      v731 = GetLastError();
                      v601 = v731;
                      if ( v731 > 0 )
                        v601 = (unsigned __int16)v731 | 0x80070000;
                      if ( v601 >= 0 )
                        v601 = -2147467259;
                      goto LABEL_1013;
                    }
                    v732 = ((__int64 (__fastcall *)(__int64, _QWORD))off_14008B0D8[0])(11LL, v704);
                    v1702[4] = 400;
                    v1702[0] = -v732;
                    v1703 = 5;
                    StringCchCopyW(v1704, 0x20uLL, (size_t *)v1376);
                    v733 = ((__int64 (__fastcall *)(_DWORD *))off_14008B040[0])(v1702);
                    if ( v733 )
                    {
                      v1644 = v733;
                    }
                    else
                    {
                      v734 = GetLastError();
                      v601 = v734;
                      if ( v734 > 0 )
                        v601 = (unsigned __int16)v734 | 0x80070000;
                      if ( v601 >= 0 )
                        v601 = -2147467259;
                    }
                    ((void (__fastcall *)(_QWORD, __int64))off_14008B180[0])(0LL, v730);
                    if ( v601 < 0 )
                      goto LABEL_1013;
                    v601 = 0;
                    v735 = v1641;
                    v1647 = name;
                    v736 = ((__int64 (__fastcall *)(LPVOID, __int64))off_14008B098[0])(v1341, v1644);
                    v737 = v735;
                    v738 = v1341;
                    v739 = v736;
                    if ( !((unsigned int (__fastcall *)(LPVOID, void *, __int64, double *, int, _QWORD))off_14008B0F8[0])(
                            v1341,
                            v737,
                            0xFFFFFFFFLL,
                            &v1646.retval,
                            1120,
                            0LL) )
                      v601 = -2147467259;
                    if ( v739 )
                      ((void (__fastcall *)(LPVOID, __int64))off_14008B098[0])(v738, v739);
                    if ( v601 < 0 )
                      goto LABEL_1013;
                    v740 = v1647 + 24;
                    if ( (int)(v1647 + 24) < 90 )
                      v740 = 90;
                    v1647 = v740;
                    v1648 = 32;
                    LODWORD(v1646.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(
                                              LODWORD(v1646.retval),
                                              v704,
                                              96LL);
                    HIDWORD(v1646.retval) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(
                                              HIDWORD(v1646.retval),
                                              v704,
                                              96LL);
                    v1647 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(v1647, v704, 96LL);
                    v1648 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_14008B0D8[0])(v1648, v704, 96LL);
                    off_14008B170((struct _exception *)&v1646.retval);
                  }
                  v741 = v1637;
                  v742 = HIDWORD(v1407);
                  v743 = DWORD2(v1407);
                  switch ( v1340 )
                  {
                    case 1:
                      *(_QWORD *)&v1407 = 0LL;
                      goto LABEL_1011;
                    case 2:
                      memset_0(v1685, 0, 0x28uLL);
                      v747 = ((__int64 (__fastcall *)(_QWORD, __int64))off_14008B168[0])(0LL, 1LL);
                      v1685[0] = 40;
                      if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_14008B128[0])(v747, v1685) )
                      {
LABEL_1011:
                        v601 = 0;
LABEL_1012:
                        v599 = v1340;
LABEL_1013:
                        ((void (__fastcall *)(_QWORD, LPVOID))off_14008B180[0])(0LL, v1341);
                        goto LABEL_1014;
                      }
                      ((void (__fastcall *)(_QWORD, int *))off_14008B160[0])(0LL, &v1686);
                      ((void (__fastcall *)(_QWORD, _DWORD *))off_14008B160[0])(0LL, v1687);
                      if ( v741 )
                        v745 = v1686 + 5 * v1687[0] / 100;
                      else
                        v745 = 95 * (v1687[0] - v743) / 100;
                      v746 = 95 * (v1687[1] - v742);
                      break;
                    case 3:
                      memset_0(v1693, 0, 0x28uLL);
                      v744 = ((__int64 (__fastcall *)(_QWORD, __int64))off_14008B168[0])(0LL, 1LL);
                      v1693[0] = 40;
                      if ( !((unsigned int (__fastcall *)(__int64, _DWORD *))off_14008B128[0])(v744, v1693) )
                        goto LABEL_1011;
                      ((void (__fastcall *)(_QWORD, char *))off_14008B160[0])(0LL, v1694);
                      ((void (__fastcall *)(_QWORD, _DWORD *))off_14008B160[0])(0LL, v1695);
                      v745 = 50 * (v1695[0] - v743) / 100;
                      v746 = 50 * (v1695[1] - v742);
                      break;
                    default:
                      goto LABEL_1011;
                  }
                  LODWORD(v1407) = v745;
                  DWORD1(v1407) = v746 / 100;
                  goto LABEL_1011;
                }
                if ( v1340 != 3 )
                  goto LABEL_953;
              }
              v716 = DWORD2(v1543);
              v717 = HIDWORD(v1543);
              goto LABEL_953;
            }
          }
LABEL_848:
          v601 = -2147024882;
        }
LABEL_890:
        v682 = 3LL;
        goto LABEL_891;
      }
      v481 = dword_14008F848;
    }
    dword_14008F848 = v481 + 1;
    goto LABEL_758;
  }
LABEL_1706:
  v1291 = v1387;
LABEL_1707:
  while ( _InterlockedCompareExchange(&dword_140090380, 1, 0) )
    ;
  v1292 = dword_14008F848;
  if ( dword_14008F848 > 0 )
  {
    --dword_14008F848;
    if ( v1292 == 1 )
    {
      v1293 = (HMODULE *)&unk_140090320;
      v1294 = 4LL;
      do
      {
        if ( *v1293 )
          FreeLibrary(*v1293);
        v1293 += 3;
        --v1294;
      }
      while ( v1294 );
      memset_0(&unk_140090320, 0, 0x60uLL);
      memcpy_0(off_14008B020, off_14006FB30, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_140090380, 0);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1406);
  if ( v81 >= 0 && v1291 == 4 )
    v1439 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1530);
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(&v1530);
  v1295 = v1439;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck();
  return (unsigned int)(v1295 - 3) > 1;
}
