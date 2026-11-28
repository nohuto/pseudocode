/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x18000AA80
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180008B8C (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007780 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WARBIRD::GetFunctionAddress @ 0x18000D930 (WARBIRD--GetFunctionAddress.c)
 *     RtlUIntAdd @ 0x18000DB40 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18000DB60 (RtlULongLongAdd.c)
 *     StringLengthWorkerW @ 0x18000DB80 (StringLengthWorkerW.c)
 *     StringCchLengthW @ 0x18000DBCC (StringCchLengthW.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18000E268 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18000E26C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18000E290 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18000E740 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000E75C (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18000FB38 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000FB5C (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18000FB80 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     wcscmp_0 @ 0x18000FC3C (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000FC80 (_alloca_probe.c)
 */

_BOOL8 LicenseCheck(void)
{
  wchar_t *v0; // rsi
  unsigned __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // r14
  _BYTE *v4; // rax
  _BYTE *j; // rbx
  int v6; // r12d
  int v7; // r11d
  int v8; // r10d
  char *v9; // r14
  char *v10; // rsi
  int v11; // r15d
  __int64 v12; // r13
  int v13; // eax
  int v14; // r9d
  int v15; // r8d
  int v16; // r9d
  int v17; // r10d
  int v18; // r8d
  unsigned int v19; // r11d
  int v20; // r10d
  unsigned int v21; // r11d
  int v22; // r10d
  int v23; // r11d
  unsigned int v24; // r10d
  int v25; // r11d
  int v26; // r10d
  int v27; // r11d
  unsigned int v28; // r10d
  int v29; // r11d
  int v30; // r10d
  unsigned int v31; // edi
  int v32; // r10d
  int v33; // edi
  int v34; // r10d
  int v35; // edi
  unsigned int v36; // r10d
  int v37; // edi
  int v38; // r10d
  int v39; // edi
  unsigned int v40; // r10d
  int v41; // edi
  int v42; // ecx
  __m128i v43; // xmm2
  unsigned __int64 v44; // rax
  int FunctionAddress; // r15d
  unsigned int v46; // r12d
  __m128i v47; // xmm1
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  __m128i v52; // xmm1
  __m128i v53; // xmm1
  char i; // cl
  HMODULE *v55; // rdi
  unsigned int v56; // r13d
  const WCHAR *v57; // rdx
  __int64 v58; // rax
  bool v59; // zf
  _BYTE *v60; // rbx
  char *v61; // rsi
  unsigned int v62; // r14d
  unsigned int v63; // edi
  __int64 v64; // rax
  HANDLE ProcessHeap; // rax
  int v66; // ebx
  signed int v67; // edi
  HLOCAL v68; // rax
  void *v69; // r12
  wchar_t *v70; // r13
  HANDLE v71; // rax
  void *v72; // rax
  void *v73; // r15
  size_t v74; // r14
  HANDLE v75; // rax
  wchar_t *v76; // rax
  unsigned int v77; // r12d
  int v78; // eax
  __int64 v79; // rcx
  int v80; // esi
  unsigned int v81; // edi
  int v82; // eax
  __int64 v83; // r10
  int v84; // eax
  int v85; // eax
  int v86; // eax
  size_t v87; // rdx
  const wchar_t *v88; // rcx
  int v89; // eax
  int v90; // eax
  int v91; // eax
  unsigned int v92; // edi
  HANDLE v93; // rax
  _DWORD *v94; // rax
  _DWORD *v95; // rbx
  unsigned int v96; // edi
  __int64 v97; // rdx
  void *v98; // r10
  _DWORD *v99; // rcx
  unsigned int *v100; // r9
  __int64 v101; // rcx
  __int64 v102; // r9
  int v103; // r11d
  _DWORD *v104; // r9
  void *v105; // rcx
  int v106; // r10d
  _DWORD *v107; // r9
  unsigned int v108; // r8d
  unsigned int v109; // edx
  unsigned int *v110; // r9
  void *v111; // rcx
  _DWORD *v112; // r9
  unsigned int v113; // r8d
  unsigned int v114; // edx
  size_t v115; // rdx
  const wchar_t *v116; // rcx
  _DWORD *v117; // r9
  unsigned __int64 *v118; // rax
  size_t v119; // r10
  int v120; // r10d
  unsigned int v121; // r8d
  _DWORD *v122; // rdi
  unsigned int v123; // edx
  __int64 v124; // r9
  void *v125; // rcx
  unsigned int v126; // r8d
  _DWORD *v127; // rdi
  unsigned int v128; // edx
  int v129; // r10d
  int *v130; // rcx
  unsigned int v131; // r8d
  _DWORD *v132; // rdi
  unsigned int v133; // edx
  _DWORD *v134; // rcx
  int v135; // eax
  __int64 v136; // rcx
  char *v137; // r10
  unsigned int v138; // edi
  unsigned int v139; // r9d
  unsigned int v140; // r12d
  char *v141; // rdi
  unsigned int v142; // ebx
  unsigned int v143; // r14d
  char *v144; // r13
  char *v145; // r15
  int v146; // esi
  __int64 *v147; // r10
  unsigned int v148; // ecx
  unsigned int v149; // edi
  HANDLE v150; // rax
  char *v151; // rax
  __int64 v152; // rdx
  void *v153; // rcx
  __int64 *v154; // r15
  unsigned __int64 v155; // r14
  char *v156; // rax
  char *v157; // r8
  unsigned __int8 v158; // si
  unsigned __int64 v159; // rcx
  __m128i v160; // xmm2
  __m128i v161; // xmm1
  __m128i v162; // xmm0
  __m128i v163; // xmm0
  __m128i v164; // xmm1
  __m128i v165; // xmm1
  __m128i v166; // xmm1
  __m128i v167; // xmm1
  unsigned __int8 *v168; // rbx
  int v169; // r10d
  unsigned int v170; // edx
  _BYTE *v171; // r11
  int v172; // r12d
  int v173; // r13d
  int v174; // edi
  unsigned __int64 v175; // r15
  _BYTE *v176; // r11
  unsigned __int8 *v177; // rbx
  int v178; // eax
  int v179; // r9d
  int v180; // r8d
  int v181; // r9d
  int v182; // r8d
  int v183; // r10d
  unsigned int v184; // edi
  int v185; // r10d
  int v186; // edi
  int v187; // r10d
  unsigned int v188; // edi
  int v189; // r10d
  int v190; // edi
  int v191; // r10d
  int v192; // edi
  int v193; // r10d
  int v194; // edi
  unsigned int v195; // r10d
  unsigned int v196; // edi
  int v197; // r10d
  int v198; // edi
  int v199; // r10d
  int v200; // edi
  int v201; // r10d
  int v202; // edi
  int v203; // r10d
  int v204; // edi
  unsigned int v205; // r10d
  int v206; // eax
  int v207; // eax
  unsigned int v208; // ebx
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rdi
  HANDLE v212; // rax
  void *v213; // rax
  void *v214; // rdx
  HANDLE v215; // rax
  _OWORD *v216; // rax
  HANDLE v217; // rax
  _QWORD *v218; // rax
  int v219; // esi
  void *v220; // rdi
  HANDLE v221; // rax
  const void **v222; // rbx
  int v223; // esi
  unsigned int v224; // eax
  unsigned int v225; // edi
  HANDLE v226; // rax
  _DWORD *v227; // rax
  void *v228; // r14
  void *v229; // rcx
  void *v230; // rcx
  unsigned __int16 *v231; // rbx
  int v232; // eax
  void *v233; // r9
  int v234; // r10d
  __int64 v235; // rcx
  void *v236; // rcx
  int v237; // edi
  unsigned int v238; // r10d
  int v239; // edi
  int *v240; // rax
  unsigned int *v241; // rcx
  unsigned int n; // edi
  unsigned int *v243; // rdx
  unsigned int v244; // edi
  void *v245; // r10
  void *v246; // rax
  unsigned int v247; // r9d
  unsigned int v248; // r11d
  unsigned int v249; // eax
  unsigned int v250; // edi
  HANDLE v251; // rax
  char *v252; // rax
  FARPROC ProcAddress; // rax
  int v254; // eax
  unsigned int v255; // edi
  void *v256; // r11
  unsigned int v257; // r15d
  __int64 v258; // rdx
  int v259; // esi
  __int64 v260; // rdx
  unsigned int v261; // r9d
  unsigned int v262; // r10d
  SIZE_T v263; // r14
  __int64 v264; // rdx
  unsigned int v265; // r9d
  void *v266; // r12
  __int64 v267; // rdx
  unsigned int v268; // r9d
  unsigned int v269; // r10d
  SIZE_T v270; // rbx
  __int64 v271; // rdx
  unsigned int v272; // r9d
  HANDLE v273; // rax
  _DWORD *v274; // rax
  _QWORD *v275; // rdi
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rax
  HANDLE v279; // rax
  void *v280; // rax
  void *v281; // rsi
  HANDLE v282; // rax
  void *v283; // rax
  const WCHAR *v284; // rbx
  unsigned __int64 v285; // r15
  void *v286; // rax
  int *v287; // r13
  unsigned __int8 v288; // r14
  const WCHAR *v289; // rsi
  _BYTE *v290; // rbx
  int v291; // edi
  int v292; // edx
  unsigned int v293; // r11d
  unsigned __int64 v294; // r12
  int v295; // r13d
  _BYTE *v296; // rbx
  int v297; // r14d
  unsigned __int8 *v298; // rsi
  int v299; // eax
  int v300; // r10d
  int v301; // r9d
  int v302; // r10d
  int v303; // r11d
  int v304; // r9d
  unsigned int v305; // edi
  int v306; // r11d
  unsigned int v307; // edi
  int v308; // r11d
  int v309; // edi
  unsigned int v310; // r11d
  int v311; // edi
  int v312; // r11d
  int v313; // edi
  unsigned int v314; // r11d
  int v315; // edi
  int v316; // r11d
  unsigned int v317; // r8d
  int v318; // r11d
  int v319; // r8d
  int v320; // r11d
  int v321; // r8d
  unsigned int v322; // r11d
  int v323; // r8d
  int v324; // r11d
  int v325; // r8d
  unsigned int v326; // r11d
  int v327; // r8d
  int v328; // ecx
  unsigned __int64 v329; // rax
  __m128i v330; // xmm2
  __m128i v331; // xmm1
  __m128i v332; // xmm0
  __m128i v333; // xmm0
  __m128i v334; // xmm1
  __m128i v335; // xmm1
  __m128i v336; // xmm1
  __m128i v337; // xmm1
  int *v338; // r10
  __int64 v339; // rdx
  int v340; // esi
  __int64 v341; // rdx
  unsigned int v342; // edi
  SIZE_T v343; // r12
  __int64 v344; // rdx
  __int64 v345; // r10
  void *v346; // r14
  void *v347; // r13
  unsigned int v348; // ebx
  char *v349; // rdi
  int v350; // r9d
  int v351; // r11d
  unsigned int v352; // r8d
  char *v353; // rcx
  HANDLE v354; // rax
  void *v355; // rdi
  HANDLE v356; // rax
  _QWORD *v357; // rbx
  void *v358; // rdi
  HANDLE v359; // rax
  void *v360; // rdi
  HANDLE v361; // rax
  void *v362; // rdi
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  void *v366; // rdi
  HANDLE v367; // rax
  void *v368; // rdi
  HANDLE v369; // rax
  void *v370; // rdi
  HANDLE v371; // rax
  void *v372; // rdi
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  int v376; // edx
  int v377; // r9d
  int *v378; // rax
  int v379; // eax
  LPVOID v380; // rcx
  int v381; // edi
  unsigned int v382; // r9d
  int v383; // edi
  int *v384; // rax
  unsigned int *v385; // rcx
  unsigned int v386; // edi
  unsigned int *v387; // rdx
  unsigned int v388; // edi
  _DWORD *v389; // rax
  unsigned int *v390; // rcx
  unsigned int v391; // edi
  unsigned int *v392; // rdx
  int v393; // eax
  unsigned int v394; // r9d
  const void *v395; // r10
  unsigned int *v396; // rcx
  unsigned int v397; // edi
  unsigned int *v398; // rdx
  unsigned int v399; // edi
  unsigned int *v400; // rax
  unsigned int *v401; // rcx
  unsigned int v402; // edi
  unsigned int *v403; // rdx
  unsigned int v404; // edi
  int *v405; // rax
  void *v406; // rbx
  int v407; // r15d
  HANDLE v408; // rax
  void *v409; // rdi
  HANDLE v410; // rax
  HANDLE v411; // rax
  HANDLE v412; // rax
  HMODULE *v413; // rdi
  int v414; // ebx
  int v415; // eax
  int *Ptr; // rax
  int v417; // edi
  __int64 v419; // rbx
  __int64 v420; // r14
  signed int LastError; // eax
  __int64 k; // r9
  signed int v423; // eax
  DWORD CurrentThreadId; // eax
  __int64 v425; // r14
  __int64 m; // r9
  signed int v427; // eax
  HANDLE CurrentProcess; // rax
  signed int v429; // eax
  __int64 v430; // rdx
  int v431; // eax
  __int64 v432; // rdx
  int v433; // eax
  __int64 v434; // rdx
  int v435; // eax
  int v436; // eax
  __int64 v437; // rdx
  int v438; // eax
  __int64 v439; // rdx
  int v440; // eax
  __int64 v441; // rdx
  HANDLE v442; // rax
  int v443; // r8d
  char v444; // dl
  int v445; // eax
  unsigned int v446; // r10d
  int v447; // eax
  int v448; // eax
  void *v449; // rbx
  HANDLE v450; // rax
  void *v451; // rbx
  HANDLE v452; // rax
  void *v453; // rbx
  HANDLE v454; // rax
  HANDLE v455; // rax
  void *v456; // rdi
  HANDLE v457; // rax
  void *v458; // rdi
  HANDLE v459; // rax
  void *v460; // rdi
  HANDLE v461; // rax
  HANDLE v462; // rax
  HANDLE v463; // rax
  signed int v464; // eax
  void *v465; // rbx
  HANDLE v466; // rax
  void *v467; // rbx
  HANDLE v468; // rax
  void *v469; // rbx
  HANDLE v470; // rax
  HANDLE v471; // rax
  void *v472; // rbx
  HANDLE v473; // rax
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  int v479; // r9d
  unsigned int v480; // r11d
  int v481; // r8d
  char v482; // dl
  int v483; // eax
  unsigned int v484; // edx
  int v485; // eax
  int v486; // eax
  void *v487; // rdi
  HANDLE v488; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v490; // r13
  void *v491; // r14
  void *v492; // r13
  HANDLE v493; // rax
  void *v494; // rax
  void *v495; // r15
  size_t v496; // rbx
  HANDLE v497; // rax
  void *v498; // rax
  void *v499; // r12
  unsigned int v500; // r14d
  unsigned int v501; // edi
  HANDLE v502; // rax
  _DWORD *v503; // rax
  _DWORD *v504; // rdi
  int v505; // edx
  LPVOID v506; // r10
  int *v507; // rcx
  int v508; // r9d
  void *v509; // rdi
  HANDLE v510; // rax
  void *v511; // rdi
  HANDLE v512; // rax
  HANDLE v513; // rax
  HANDLE v514; // rax
  __int64 v515; // rax
  unsigned int v516; // edi
  int v517; // eax
  const WCHAR *v518; // rax
  int v519; // ecx
  int v520; // ebx
  char *v521; // r12
  char *v522; // r13
  int v523; // r14d
  __int64 v524; // rdi
  int v525; // eax
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r15d
  int v530; // r10d
  unsigned int v531; // r8d
  int v532; // r15d
  unsigned int v533; // r8d
  int v534; // r15d
  int v535; // r8d
  unsigned int v536; // r15d
  int v537; // r8d
  int v538; // r15d
  int v539; // r8d
  unsigned int v540; // r15d
  int v541; // r8d
  int v542; // r15d
  unsigned int v543; // r9d
  int v544; // r15d
  int v545; // r9d
  int v546; // r15d
  int v547; // r9d
  unsigned int v548; // edx
  int v549; // r9d
  int v550; // edx
  int v551; // r9d
  unsigned int v552; // edx
  int v553; // r9d
  int v554; // ecx
  LPCWSTR jj; // rbx
  unsigned __int64 v556; // rax
  int v557; // r14d
  __m128i v558; // xmm2
  __m128i v559; // xmm1
  __m128i v560; // xmm0
  __m128i v561; // xmm0
  __m128i v562; // xmm1
  __m128i v563; // xmm1
  __m128i v564; // xmm1
  __m128i v565; // xmm1
  char ii; // cl
  const WCHAR *v567; // rdx
  __int64 v568; // rax
  const WCHAR *v569; // rbx
  char *v570; // r15
  __int64 v571; // rcx
  unsigned __int64 v572; // rcx
  unsigned int v573; // r13d
  unsigned int v574; // r12d
  LPCWSTR v575; // rcx
  __int64 v576; // rax
  HANDLE v577; // rax
  HMODULE *v578; // rbx
  __int64 v579; // r14
  int v580; // eax
  char *v581; // r12
  int v582; // ebx
  char *v583; // r13
  int v584; // r14d
  __int64 v585; // rdi
  int v586; // r11d
  int v587; // eax
  int v588; // r10d
  int v589; // r9d
  int v590; // r10d
  int v591; // r11d
  int v592; // r9d
  unsigned int v593; // r15d
  int v594; // r11d
  unsigned int v595; // r15d
  int v596; // r11d
  int v597; // r15d
  unsigned int v598; // r11d
  int v599; // r15d
  int v600; // r11d
  int v601; // r15d
  unsigned int v602; // r11d
  int v603; // r15d
  int v604; // r11d
  unsigned int v605; // r8d
  int v606; // r11d
  int v607; // r8d
  int v608; // r11d
  int v609; // r8d
  unsigned int v610; // edx
  int v611; // r8d
  int v612; // edx
  int v613; // r8d
  unsigned int v614; // edx
  int v615; // r8d
  int v616; // ecx
  LPCWSTR mm; // rbx
  unsigned __int64 v618; // rax
  int v619; // r14d
  __m128i v620; // xmm2
  __m128i v621; // xmm1
  __m128i v622; // xmm0
  __m128i v623; // xmm0
  __m128i v624; // xmm1
  __m128i v625; // xmm1
  __m128i v626; // xmm1
  __m128i v627; // xmm1
  char kk; // cl
  const WCHAR *v629; // rdx
  __int64 v630; // rax
  const WCHAR *v631; // rbx
  char *v632; // r15
  __int64 v633; // rcx
  unsigned __int64 v634; // rcx
  unsigned int v635; // r13d
  unsigned int v636; // r12d
  LPCWSTR v637; // rcx
  __int64 v638; // rax
  HANDLE v639; // rax
  HMODULE *v640; // rbx
  __int64 v641; // r14
  int v642; // r15d
  signed int v643; // eax
  signed int v644; // r14d
  __int64 v645; // rbx
  unsigned int v646; // r12d
  _DWORD *v647; // rbx
  signed int v648; // eax
  void *v649; // rax
  __int64 v650; // r15
  void *v651; // rax
  _DWORD *v652; // rdi
  signed int v653; // eax
  _DWORD *v654; // rbx
  __int64 v655; // rax
  unsigned int v656; // r9d
  unsigned int v657; // r8d
  __int64 v658; // rdi
  unsigned int v659; // ecx
  unsigned int *v660; // rdx
  __int64 v661; // rdi
  const wchar_t *v662; // rcx
  __int64 v663; // r8
  unsigned __int16 **v664; // rdx
  __int64 v665; // rax
  unsigned __int16 *v666; // r12
  __int64 v667; // rax
  __int64 v668; // rax
  char *v669; // r15
  int v670; // r14d
  char *v671; // r15
  int v672; // r11d
  int v673; // r10d
  char *v674; // r12
  __int64 v675; // r13
  int v676; // eax
  int v677; // r9d
  int v678; // r8d
  int v679; // r9d
  int v680; // r11d
  int v681; // r8d
  int v682; // ebx
  int v683; // r11d
  unsigned int v684; // ebx
  int v685; // r11d
  int v686; // ebx
  unsigned int v687; // r11d
  int v688; // ebx
  int v689; // r11d
  int v690; // ebx
  unsigned int v691; // r11d
  int v692; // ebx
  int v693; // r11d
  unsigned int v694; // edi
  int v695; // r11d
  int v696; // edi
  int v697; // r11d
  int v698; // edi
  unsigned int v699; // r11d
  int v700; // edi
  int v701; // r11d
  int v702; // edi
  unsigned int v703; // r11d
  int v704; // edi
  int v705; // ecx
  unsigned __int64 v706; // rax
  __m128i v707; // xmm1
  __m128i v708; // xmm2
  __m128i v709; // xmm0
  __m128i v710; // xmm0
  __m128i v711; // xmm1
  __m128i v712; // xmm1
  __m128i v713; // xmm1
  __m128i v714; // xmm1
  char i3; // cl
  WCHAR *v716; // rdx
  unsigned __int16 **v717; // rdi
  int v718; // r9d
  __int64 v719; // r8
  unsigned int i4; // ecx
  __int64 v721; // rax
  void *v722; // rax
  _QWORD *v723; // rbx
  __int16 *v724; // r12
  unsigned int v725; // edx
  _QWORD *v726; // r13
  _WORD *v727; // rcx
  __int64 v728; // rax
  unsigned __int16 *v729; // rdi
  __int64 v730; // rax
  int v731; // eax
  int v732; // r15d
  void *v733; // rax
  void *v734; // rcx
  __int64 v735; // rax
  signed int v736; // eax
  signed int v737; // eax
  __int64 v738; // r15
  _WORD *v739; // rdi
  __int64 v740; // rcx
  int v741; // edi
  signed int v742; // eax
  unsigned int v743; // r13d
  char *v744; // rdi
  __int64 v745; // rbx
  signed int v746; // eax
  int v747; // eax
  __int64 v748; // rax
  signed int v749; // eax
  __int64 v750; // rdi
  signed int v751; // eax
  int v752; // eax
  __int64 v753; // rax
  signed int v754; // eax
  unsigned int v755; // edx
  unsigned int v756; // r12d
  unsigned int v757; // r15d
  unsigned int v758; // ebx
  void *v759; // rdi
  void *v760; // rdi
  __int64 v761; // rdx
  __int64 v762; // rdi
  signed int v763; // eax
  int v764; // eax
  __int64 v765; // rax
  signed int v766; // eax
  void *v767; // rdi
  __int64 v768; // rbx
  int v769; // eax
  int v770; // r14d
  int v771; // ebx
  int v772; // edi
  __int64 v773; // rax
  int v774; // edx
  int v775; // ecx
  __int64 v776; // rax
  int v777; // eax
  HMODULE *v778; // rdi
  unsigned int v779; // edi
  int v780; // ebx
  __int64 v781; // rax
  int v782; // eax
  int v783; // r15d
  void *v784; // r12
  int v785; // r13d
  __int64 v786; // rax
  __int64 v787; // r14
  signed int v788; // eax
  int v789; // eax
  __int64 v790; // rcx
  __int64 v791; // rax
  int v792; // eax
  int v793; // r15d
  int v794; // r8d
  int v795; // edx
  int v796; // edi
  int v797; // ecx
  int v798; // r11d
  int v799; // r10d
  int v800; // r13d
  __int64 v801; // r13
  char *v802; // rcx
  int v803; // edi
  unsigned __int8 *v804; // r9
  char *v805; // r12
  int v806; // r8d
  int v807; // edi
  int v808; // edx
  int v809; // edi
  int v810; // edx
  int v811; // edx
  void *v812; // rdi
  int v813; // r12d
  int v814; // r15d
  __int64 v815; // rax
  __int64 v816; // r14
  __int64 v817; // rax
  signed int v818; // eax
  __int64 v819; // r13
  __int64 v820; // rax
  int v821; // eax
  int v822; // r8d
  int v823; // edx
  int v824; // edi
  int v825; // ecx
  int v826; // r11d
  int v827; // r10d
  int v828; // r15d
  __int64 v829; // r13
  char *v830; // rax
  char v831; // bl
  int v832; // r12d
  unsigned __int8 *v833; // r9
  char *v834; // r15
  int v835; // r8d
  int v836; // edi
  int v837; // edx
  int v838; // edi
  int v839; // edx
  int v840; // ecx
  void *v841; // r13
  __int64 v842; // rdi
  char v843; // al
  unsigned int v844; // r13d
  int v845; // ecx
  unsigned __int64 v846; // kr00_8
  int v847; // edi
  int v848; // ebx
  int v849; // eax
  int v850; // r14d
  int v851; // r15d
  int v852; // r12d
  void *v853; // rax
  void *v854; // r12
  __int64 v855; // rax
  signed int v856; // r13d
  int v857; // r15d
  const WCHAR *v858; // rax
  signed int v859; // eax
  signed int v860; // r15d
  int v861; // eax
  __int64 v862; // rcx
  __int64 v863; // rax
  void *v864; // rdx
  LPVOID v865; // r12
  int v866; // edx
  int v867; // ecx
  int v868; // edx
  int v869; // ecx
  int v870; // r11d
  int v871; // r10d
  __int64 v872; // rax
  __int64 v873; // rdx
  __int64 v874; // r8
  __int64 v875; // rcx
  char *v876; // rdx
  int v877; // edi
  unsigned __int8 *v878; // r9
  char *v879; // r12
  int v880; // r8d
  int v881; // edi
  int v882; // edx
  int v883; // edi
  int v884; // edx
  void *v885; // rdi
  __int64 v886; // rax
  __int64 v887; // r12
  __int64 v888; // rax
  signed int v889; // eax
  unsigned int v890; // r13d
  int v891; // eax
  __int64 v892; // rcx
  __int64 v893; // rax
  int v894; // eax
  int v895; // edx
  int v896; // ecx
  int v897; // edx
  int v898; // ecx
  int v899; // r11d
  int v900; // r10d
  __int64 v901; // r13
  const WCHAR *v902; // rax
  char v903; // r15
  int v904; // r14d
  unsigned __int8 *v905; // r9
  char *v906; // rbx
  int v907; // r8d
  int v908; // edi
  int v909; // edx
  int v910; // edi
  int v911; // edx
  int v912; // ecx
  __int64 v913; // rcx
  __int64 v914; // rcx
  __int64 v915; // rcx
  int v916; // eax
  int v917; // r12d
  int v918; // eax
  int v919; // r15d
  int v920; // eax
  char *v921; // r15
  int v922; // r12d
  int v923; // r13d
  int v924; // ecx
  char *v925; // r14
  __int64 v926; // rbx
  int v927; // r11d
  int v928; // eax
  int v929; // r10d
  int v930; // r9d
  int v931; // r10d
  int v932; // r11d
  int v933; // r9d
  unsigned int v934; // edi
  int v935; // r11d
  unsigned int v936; // edi
  int v937; // r11d
  int v938; // edi
  unsigned int v939; // r11d
  int v940; // edi
  int v941; // r11d
  int v942; // edi
  unsigned int v943; // r11d
  int v944; // edi
  int v945; // r11d
  unsigned int v946; // r8d
  int v947; // r11d
  int v948; // r8d
  int v949; // r11d
  int v950; // r8d
  unsigned int v951; // r11d
  int v952; // r8d
  int v953; // r11d
  int v954; // r8d
  unsigned int v955; // r11d
  int v956; // r8d
  int v957; // ecx
  int v958; // r14d
  unsigned __int64 v959; // rax
  LPCWSTR i1; // rbx
  unsigned int v961; // r13d
  __m128i v962; // xmm1
  __m128i v963; // xmm2
  __m128i v964; // xmm0
  __m128i v965; // xmm0
  __m128i v966; // xmm1
  __m128i v967; // xmm1
  __m128i v968; // xmm1
  __m128i v969; // xmm1
  char nn; // cl
  const WCHAR *v971; // rdx
  __int64 v972; // rax
  const WCHAR *v973; // rbx
  char *v974; // rdi
  __int64 v975; // rcx
  unsigned __int64 v976; // rcx
  unsigned int v977; // r12d
  unsigned int v978; // r15d
  LPCWSTR v979; // rcx
  __int64 v980; // rax
  HANDLE v981; // rax
  bool v982; // sf
  int v983; // eax
  __int64 v984; // rbx
  _DWORD *v985; // rdi
  unsigned int v986; // r9d
  int v987; // r10d
  void *v988; // rcx
  unsigned int v989; // edi
  unsigned int v990; // edi
  unsigned int v991; // r15d
  unsigned int *v992; // r9
  __int64 v993; // r9
  int v994; // r10d
  unsigned int *v995; // r9
  void *v996; // rcx
  unsigned int *v997; // r9
  __int64 v998; // r9
  int v999; // r10d
  _DWORD *v1000; // r9
  unsigned __int64 *v1001; // rax
  __int64 v1002; // rcx
  unsigned int v1003; // edi
  unsigned int *v1004; // r13
  _QWORD *v1005; // r14
  int *v1006; // r12
  int v1007; // edi
  unsigned __int16 *v1008; // r9
  WCHAR *v1009; // r10
  unsigned int v1010; // ecx
  unsigned int v1011; // edi
  HANDLE v1012; // rax
  _DWORD *v1013; // rbx
  __int64 v1014; // rdx
  void *v1015; // rcx
  HANDLE v1016; // rax
  int v1017; // edi
  unsigned __int8 *v1018; // rdi
  WCHAR *v1019; // r14
  int v1020; // edi
  unsigned __int64 v1021; // rbx
  _BYTE *v1022; // rax
  _BYTE *v1023; // r13
  unsigned __int64 v1024; // rcx
  __m128i v1025; // xmm1
  __m128i v1026; // xmm2
  __m128i v1027; // xmm0
  __m128i v1028; // xmm0
  __m128i v1029; // xmm1
  __m128i v1030; // xmm1
  __m128i v1031; // xmm1
  __m128i v1032; // xmm1
  unsigned __int8 *v1033; // r9
  int v1034; // r10d
  unsigned int v1035; // edx
  _BYTE *v1036; // r8
  int v1037; // r11d
  int v1038; // edi
  int v1039; // r10d
  char v1040; // dl
  int v1041; // eax
  unsigned int v1042; // r10d
  int v1043; // eax
  int v1044; // eax
  unsigned __int64 v1045; // r15
  _BYTE *v1046; // r14
  unsigned __int8 *v1047; // r13
  int v1048; // eax
  int v1049; // r9d
  int v1050; // r8d
  int v1051; // r9d
  int v1052; // r8d
  int v1053; // r10d
  unsigned int v1054; // edi
  int v1055; // r10d
  int v1056; // edi
  int v1057; // r10d
  unsigned int v1058; // edi
  int v1059; // r10d
  int v1060; // edi
  int v1061; // r10d
  int v1062; // edi
  int v1063; // r10d
  int v1064; // edi
  unsigned int v1065; // r10d
  unsigned int v1066; // edi
  int v1067; // r10d
  int v1068; // edi
  int v1069; // r10d
  int v1070; // edi
  int v1071; // r10d
  int v1072; // edi
  int v1073; // r10d
  int v1074; // edi
  unsigned int v1075; // r10d
  int v1076; // edi
  unsigned int v1077; // edi
  HANDLE v1078; // rax
  _DWORD *v1079; // rax
  _DWORD *v1080; // rbx
  HANDLE v1081; // rax
  void *v1082; // rax
  HANDLE v1083; // rax
  _OWORD *v1084; // rax
  HANDLE v1085; // rax
  _QWORD *v1086; // rax
  void *v1087; // rdi
  HANDLE v1088; // rax
  void *v1089; // rdi
  HANDLE v1090; // rax
  void *v1091; // rdi
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  void *v1094; // rbx
  HANDLE v1095; // rax
  void *v1096; // rbx
  HANDLE v1097; // rax
  void *v1098; // rbx
  HANDLE v1099; // rax
  void *v1100; // rbx
  HANDLE v1101; // rax
  HANDLE v1102; // rax
  const void **v1103; // rbx
  unsigned int v1104; // ecx
  int v1105; // edi
  unsigned int v1106; // eax
  unsigned int v1107; // edi
  HANDLE v1108; // rax
  _DWORD *v1109; // r14
  unsigned int v1110; // r15d
  int v1111; // eax
  void *v1112; // rcx
  void *v1113; // rcx
  HANDLE v1114; // rax
  unsigned int v1115; // ebx
  int v1116; // eax
  __int64 v1117; // rcx
  int v1118; // eax
  unsigned int v1119; // r9d
  unsigned int *v1120; // rcx
  unsigned int v1121; // r14d
  int v1122; // r10d
  int v1123; // r10d
  unsigned int *v1124; // rax
  unsigned int *v1125; // rcx
  unsigned int v1126; // r14d
  unsigned int v1127; // r9d
  int v1128; // r10d
  unsigned int v1129; // r10d
  unsigned int *v1130; // rax
  unsigned int v1131; // r11d
  unsigned int v1132; // eax
  unsigned int v1133; // edi
  HANDLE v1134; // rax
  unsigned int *v1135; // rax
  void *v1136; // r15
  signed int v1137; // eax
  unsigned int v1138; // r9d
  _QWORD *v1139; // rbx
  int v1140; // edi
  FARPROC v1141; // rax
  int v1142; // eax
  SIZE_T v1143; // r12
  __int64 v1144; // rdx
  _QWORD *v1145; // rcx
  int v1146; // r9d
  __int64 v1147; // rdx
  unsigned int v1148; // r10d
  int v1149; // r9d
  SIZE_T v1150; // r15
  __int64 v1151; // rdx
  unsigned int v1152; // r10d
  int v1153; // r9d
  void *v1154; // r13
  __int64 v1155; // rdx
  unsigned int v1156; // r10d
  int v1157; // r9d
  SIZE_T v1158; // r14
  __int64 v1159; // rdx
  unsigned int v1160; // r10d
  int v1161; // r9d
  int v1162; // r9d
  HANDLE v1163; // rax
  _QWORD *v1164; // rax
  _QWORD *v1165; // rdi
  HANDLE v1166; // rax
  void *v1167; // rax
  void *v1168; // rdx
  HANDLE v1169; // rax
  void *v1170; // rax
  HANDLE v1171; // rax
  void *v1172; // rax
  void *v1173; // r14
  HANDLE v1174; // rax
  void *v1175; // r14
  HANDLE v1176; // rax
  void *v1177; // r14
  HANDLE v1178; // rax
  HANDLE v1179; // rax
  void *v1180; // r14
  HANDLE v1181; // rax
  void *v1182; // r14
  HANDLE v1183; // rax
  void *v1184; // r14
  HANDLE v1185; // rax
  HANDLE v1186; // rax
  unsigned __int8 *v1187; // r13
  __int64 v1188; // rax
  LPCWSTR v1189; // rbx
  int *v1190; // rax
  int *v1191; // r14
  unsigned __int8 v1192; // cl
  unsigned __int8 *v1193; // r9
  int *v1194; // r8
  int v1195; // edi
  int v1196; // r12d
  int v1197; // edx
  char v1198; // r10
  int v1199; // eax
  unsigned int v1200; // r11d
  unsigned int v1201; // edx
  int v1202; // eax
  int v1203; // eax
  int v1204; // edx
  unsigned __int64 v1205; // r12
  int v1206; // ebx
  _BYTE *v1207; // r13
  unsigned __int8 *v1208; // r14
  int v1209; // eax
  int v1210; // r10d
  int v1211; // r9d
  int v1212; // r10d
  int v1213; // r11d
  int v1214; // r9d
  unsigned int v1215; // edi
  int v1216; // r11d
  unsigned int v1217; // edi
  int v1218; // r11d
  int v1219; // edi
  unsigned int v1220; // r11d
  int v1221; // edi
  int v1222; // r11d
  int v1223; // edi
  unsigned int v1224; // r11d
  int v1225; // edi
  int v1226; // r11d
  unsigned int v1227; // r8d
  int v1228; // r11d
  int v1229; // r8d
  int v1230; // r11d
  int v1231; // r8d
  unsigned int v1232; // edx
  int v1233; // r8d
  int v1234; // edx
  int v1235; // r8d
  unsigned int v1236; // edx
  int v1237; // r8d
  unsigned int v1238; // ecx
  unsigned __int64 v1239; // rax
  __m128i v1240; // xmm1
  __m128i v1241; // xmm2
  __m128i v1242; // xmm0
  __m128i v1243; // xmm0
  __m128i v1244; // xmm1
  __m128i v1245; // xmm1
  __m128i v1246; // xmm1
  __m128i v1247; // xmm1
  void *v1248; // rbx
  HANDLE v1249; // rax
  int v1250; // edi
  __int64 v1251; // rdx
  __int64 v1252; // rdx
  SIZE_T v1253; // r15
  __int64 v1254; // rdx
  unsigned int v1255; // r9d
  int v1256; // r10d
  void *v1257; // rbx
  void *v1258; // r12
  unsigned int v1259; // r13d
  unsigned __int64 v1260; // r9
  unsigned __int64 v1261; // r11
  unsigned int *v1262; // r9
  unsigned __int64 v1263; // r11
  int v1264; // eax
  __int64 v1265; // r9
  unsigned int v1266; // r10d
  HANDLE v1267; // rax
  LPVOID v1268; // rax
  HANDLE v1269; // rax
  _QWORD *v1270; // rbx
  void *v1271; // r14
  HANDLE v1272; // rax
  void *v1273; // r14
  HANDLE v1274; // rax
  void *v1275; // r14
  HANDLE v1276; // rax
  HANDLE v1277; // rax
  HANDLE v1278; // rax
  HANDLE v1279; // rax
  void *v1280; // rbx
  HANDLE v1281; // rax
  void *v1282; // rbx
  HANDLE v1283; // rax
  void *v1284; // rbx
  HANDLE v1285; // rax
  HANDLE v1286; // rax
  HANDLE v1287; // rax
  unsigned int *v1288; // rdi
  int v1289; // edx
  unsigned int v1290; // r9d
  int v1291; // r10d
  _DWORD *v1292; // rax
  int v1293; // r9d
  unsigned int v1294; // edi
  unsigned int *v1295; // rax
  wchar_t *v1296; // [rsp+60h] [rbp-A0h]
  char *v1297; // [rsp+60h] [rbp-A0h]
  unsigned int v1298; // [rsp+60h] [rbp-A0h]
  _QWORD *v1299; // [rsp+60h] [rbp-A0h]
  char *v1300; // [rsp+68h] [rbp-98h]
  __int64 v1301; // [rsp+68h] [rbp-98h]
  void *v1302; // [rsp+68h] [rbp-98h]
  LPVOID v1303; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v1304; // [rsp+70h] [rbp-90h]
  LPVOID v1305; // [rsp+70h] [rbp-90h]
  LPVOID v1306; // [rsp+70h] [rbp-90h]
  int v1307; // [rsp+70h] [rbp-90h]
  int *v1308; // [rsp+70h] [rbp-90h]
  unsigned int v1309; // [rsp+78h] [rbp-88h]
  int v1310; // [rsp+78h] [rbp-88h]
  int v1311; // [rsp+78h] [rbp-88h]
  int v1312; // [rsp+78h] [rbp-88h]
  int v1313; // [rsp+7Ch] [rbp-84h]
  unsigned int v1314; // [rsp+7Ch] [rbp-84h]
  unsigned int v1315; // [rsp+7Ch] [rbp-84h]
  int v1316; // [rsp+7Ch] [rbp-84h]
  int v1317; // [rsp+7Ch] [rbp-84h]
  int v1318; // [rsp+7Ch] [rbp-84h]
  int v1319; // [rsp+7Ch] [rbp-84h]
  unsigned int v1320; // [rsp+80h] [rbp-80h]
  int v1321; // [rsp+80h] [rbp-80h]
  __int64 *v1322; // [rsp+88h] [rbp-78h]
  int v1323; // [rsp+88h] [rbp-78h]
  int v1324; // [rsp+88h] [rbp-78h]
  int v1325; // [rsp+88h] [rbp-78h]
  unsigned int *v1326; // [rsp+88h] [rbp-78h]
  unsigned int v1327; // [rsp+90h] [rbp-70h]
  unsigned int v1328; // [rsp+90h] [rbp-70h]
  int v1329; // [rsp+90h] [rbp-70h]
  int v1330; // [rsp+90h] [rbp-70h]
  int v1331; // [rsp+90h] [rbp-70h]
  char *v1332; // [rsp+98h] [rbp-68h]
  LPVOID v1333; // [rsp+98h] [rbp-68h]
  LPVOID v1334; // [rsp+98h] [rbp-68h]
  char *v1335; // [rsp+98h] [rbp-68h]
  char *v1336; // [rsp+98h] [rbp-68h]
  char *v1337; // [rsp+98h] [rbp-68h]
  char *v1338; // [rsp+98h] [rbp-68h]
  LPVOID v1339; // [rsp+98h] [rbp-68h]
  int v1340; // [rsp+98h] [rbp-68h]
  int v1341; // [rsp+A0h] [rbp-60h]
  int v1342; // [rsp+A0h] [rbp-60h]
  int v1343; // [rsp+A0h] [rbp-60h]
  int v1344; // [rsp+A0h] [rbp-60h]
  int v1345; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1346; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v1347; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v1348; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v1349; // [rsp+A8h] [rbp-58h]
  int v1350; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v1351; // [rsp+A8h] [rbp-58h]
  unsigned int v1352; // [rsp+B0h] [rbp-50h]
  unsigned int v1353; // [rsp+B4h] [rbp-4Ch] BYREF
  void *v1354; // [rsp+B8h] [rbp-48h]
  LPVOID v1355; // [rsp+C0h] [rbp-40h]
  int v1356; // [rsp+C8h] [rbp-38h]
  int v1357; // [rsp+CCh] [rbp-34h]
  int v1358; // [rsp+D0h] [rbp-30h]
  int v1359; // [rsp+D4h] [rbp-2Ch]
  int v1360; // [rsp+D8h] [rbp-28h]
  int v1361; // [rsp+DCh] [rbp-24h]
  unsigned int v1362; // [rsp+E0h] [rbp-20h]
  unsigned int v1363; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1364; // [rsp+E8h] [rbp-18h]
  LPCWSTR lpModuleName; // [rsp+F0h] [rbp-10h]
  unsigned int dwBytes; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int dwBytes_4; // [rsp+FCh] [rbp-4h]
  int v1368; // [rsp+100h] [rbp+0h]
  int v1369; // [rsp+104h] [rbp+4h]
  int v1370; // [rsp+108h] [rbp+8h]
  int v1371; // [rsp+10Ch] [rbp+Ch]
  int v1372; // [rsp+110h] [rbp+10h]
  int v1373; // [rsp+114h] [rbp+14h]
  LPVOID v1374; // [rsp+118h] [rbp+18h]
  unsigned int v1375; // [rsp+120h] [rbp+20h] BYREF
  int v1376; // [rsp+124h] [rbp+24h]
  int v1377; // [rsp+128h] [rbp+28h]
  int v1378; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v1379; // [rsp+130h] [rbp+30h] BYREF
  int v1380; // [rsp+134h] [rbp+34h]
  int v1381; // [rsp+138h] [rbp+38h]
  size_t v1382; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v1383; // [rsp+148h] [rbp+48h]
  void *v1384; // [rsp+150h] [rbp+50h]
  unsigned int v1385; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1386; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1387; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1388; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v1389; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1390; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v1391; // [rsp+170h] [rbp+70h]
  unsigned int v1392; // [rsp+174h] [rbp+74h]
  unsigned int v1393; // [rsp+178h] [rbp+78h]
  unsigned int v1394; // [rsp+17Ch] [rbp+7Ch]
  int v1395; // [rsp+180h] [rbp+80h]
  int v1396; // [rsp+184h] [rbp+84h]
  __int64 v1397; // [rsp+188h] [rbp+88h]
  LPCWSTR v1398; // [rsp+190h] [rbp+90h]
  unsigned int v1399; // [rsp+198h] [rbp+98h]
  unsigned int v1400; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v1401; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1402; // [rsp+1A4h] [rbp+A4h]
  unsigned int v1403; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1404; // [rsp+1ACh] [rbp+ACh] BYREF
  void *v1405; // [rsp+1B0h] [rbp+B0h] BYREF
  void *v1406; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v1407; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1408; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1409; // [rsp+1CCh] [rbp+CCh]
  unsigned __int64 v1410; // [rsp+1D0h] [rbp+D0h]
  LPVOID v1411; // [rsp+1D8h] [rbp+D8h]
  void *v1412; // [rsp+1E0h] [rbp+E0h] BYREF
  void *v1413; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v1414; // [rsp+1F0h] [rbp+F0h]
  unsigned __int64 v1415; // [rsp+1F8h] [rbp+F8h]
  __int64 v1416; // [rsp+200h] [rbp+100h]
  void *v1417; // [rsp+208h] [rbp+108h]
  int *v1418; // [rsp+210h] [rbp+110h] BYREF
  int *v1419; // [rsp+218h] [rbp+118h] BYREF
  unsigned int *v1420; // [rsp+220h] [rbp+120h] BYREF
  unsigned int *v1421; // [rsp+228h] [rbp+128h] BYREF
  unsigned int *i2; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v1423; // [rsp+238h] [rbp+138h]
  unsigned int v1424; // [rsp+23Ch] [rbp+13Ch]
  unsigned int v1425; // [rsp+240h] [rbp+140h]
  void *v1426; // [rsp+248h] [rbp+148h]
  unsigned int v1427; // [rsp+250h] [rbp+150h]
  unsigned int v1428; // [rsp+254h] [rbp+154h]
  int v1429; // [rsp+258h] [rbp+158h]
  __int64 v1430; // [rsp+260h] [rbp+160h]
  unsigned int v1431; // [rsp+268h] [rbp+168h]
  unsigned int v1432; // [rsp+26Ch] [rbp+16Ch] BYREF
  unsigned int v1433; // [rsp+270h] [rbp+170h]
  unsigned int v1434; // [rsp+274h] [rbp+174h]
  int v1435; // [rsp+278h] [rbp+178h]
  unsigned int v1436; // [rsp+27Ch] [rbp+17Ch]
  unsigned int v1437; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1438; // [rsp+284h] [rbp+184h]
  void *v1439; // [rsp+288h] [rbp+188h] BYREF
  int *v1440; // [rsp+290h] [rbp+190h] BYREF
  _DWORD *v1441; // [rsp+298h] [rbp+198h] BYREF
  unsigned int *v1442; // [rsp+2A0h] [rbp+1A0h] BYREF
  const void *v1443; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v1444; // [rsp+2B0h] [rbp+1B0h]
  int v1445; // [rsp+2B4h] [rbp+1B4h]
  int v1446; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1447; // [rsp+2BCh] [rbp+1BCh] BYREF
  unsigned int v1448; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v1449; // [rsp+2C4h] [rbp+1C4h] BYREF
  unsigned int v1450; // [rsp+2C8h] [rbp+1C8h] BYREF
  int v1451; // [rsp+2CCh] [rbp+1CCh]
  int v1452; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v1453; // [rsp+2D4h] [rbp+1D4h]
  wchar_t *v1454; // [rsp+2D8h] [rbp+1D8h] BYREF
  wchar_t *v1455; // [rsp+2E0h] [rbp+1E0h] BYREF
  void *v1456; // [rsp+2E8h] [rbp+1E8h] BYREF
  int Buffer; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v1458; // [rsp+2F4h] [rbp+1F4h] BYREF
  unsigned int v1459; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int128 v1460; // [rsp+300h] [rbp+200h]
  unsigned __int64 v1461; // [rsp+310h] [rbp+210h]
  LPVOID v1462; // [rsp+318h] [rbp+218h]
  __int128 v1463; // [rsp+320h] [rbp+220h]
  void *v1464; // [rsp+330h] [rbp+230h]
  void *v1465; // [rsp+338h] [rbp+238h] BYREF
  LPVOID v1466; // [rsp+340h] [rbp+240h]
  _DWORD *v1467; // [rsp+348h] [rbp+248h] BYREF
  _QWORD *v1468; // [rsp+350h] [rbp+250h] BYREF
  WCHAR *v1469; // [rsp+358h] [rbp+258h] BYREF
  void *v1470; // [rsp+360h] [rbp+260h] BYREF
  LPVOID v1471; // [rsp+368h] [rbp+268h]
  void *v1472; // [rsp+370h] [rbp+270h] BYREF
  LPVOID v1473; // [rsp+378h] [rbp+278h]
  size_t v1474; // [rsp+380h] [rbp+280h] BYREF
  void *v1475; // [rsp+388h] [rbp+288h] BYREF
  __int64 v1476; // [rsp+390h] [rbp+290h]
  __int64 v1477; // [rsp+398h] [rbp+298h]
  unsigned int v1478; // [rsp+3A0h] [rbp+2A0h]
  int v1479; // [rsp+3A4h] [rbp+2A4h]
  int v1480; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v1481; // [rsp+3ACh] [rbp+2ACh]
  unsigned int v1482; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1483; // [rsp+3B4h] [rbp+2B4h]
  unsigned int v1484; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v1485; // [rsp+3BCh] [rbp+2BCh]
  int v1486; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v1487; // [rsp+3C4h] [rbp+2C4h] BYREF
  unsigned int v1488; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v1489; // [rsp+3CCh] [rbp+2CCh] BYREF
  int v1490; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v1491; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v1492; // [rsp+3DCh] [rbp+2DCh] BYREF
  unsigned int v1493; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v1494; // [rsp+3E4h] [rbp+2E4h] BYREF
  unsigned int v1495; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v1496; // [rsp+3ECh] [rbp+2ECh]
  unsigned int v1497; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v1498; // [rsp+3F4h] [rbp+2F4h] BYREF
  unsigned int v1499; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v1500; // [rsp+3FCh] [rbp+2FCh] BYREF
  unsigned int v1501; // [rsp+400h] [rbp+300h] BYREF
  unsigned int v1502; // [rsp+404h] [rbp+304h]
  int v1503; // [rsp+408h] [rbp+308h]
  unsigned int v1504; // [rsp+40Ch] [rbp+30Ch]
  _DWORD v1505[2]; // [rsp+410h] [rbp+310h] BYREF
  unsigned int v1506; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1507; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1508; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v1509; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1510; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1511; // [rsp+42Ch] [rbp+32Ch] BYREF
  unsigned int v1512; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v1513; // [rsp+434h] [rbp+334h] BYREF
  int v1514; // [rsp+438h] [rbp+338h]
  unsigned int v1515; // [rsp+440h] [rbp+340h] BYREF
  unsigned int v1516; // [rsp+444h] [rbp+344h] BYREF
  unsigned int v1517; // [rsp+448h] [rbp+348h] BYREF
  unsigned int v1518; // [rsp+44Ch] [rbp+34Ch] BYREF
  LPVOID lpMem; // [rsp+450h] [rbp+350h]
  wchar_t *v1520; // [rsp+458h] [rbp+358h] BYREF
  wchar_t *String1; // [rsp+460h] [rbp+360h] BYREF
  unsigned int *v1522; // [rsp+468h] [rbp+368h] BYREF
  LPVOID v1523; // [rsp+470h] [rbp+370h]
  int *v1524; // [rsp+478h] [rbp+378h] BYREF
  LPVOID v1525; // [rsp+480h] [rbp+380h]
  LPVOID v1526; // [rsp+488h] [rbp+388h]
  __int64 v1527; // [rsp+490h] [rbp+390h] BYREF
  void **v1528; // [rsp+498h] [rbp+398h] BYREF
  unsigned int v1529; // [rsp+4A0h] [rbp+3A0h] BYREF
  LPVOID v1530; // [rsp+4A8h] [rbp+3A8h]
  _DWORD *v1531; // [rsp+4B0h] [rbp+3B0h] BYREF
  unsigned int *v1532; // [rsp+4B8h] [rbp+3B8h] BYREF
  unsigned int *v1533; // [rsp+4C0h] [rbp+3C0h] BYREF
  LPVOID v1534; // [rsp+4C8h] [rbp+3C8h]
  _DWORD *v1535; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1536; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned int v1537; // [rsp+4E0h] [rbp+3E0h] BYREF
  int v1538; // [rsp+4E8h] [rbp+3E8h]
  unsigned int v1539; // [rsp+4F0h] [rbp+3F0h] BYREF
  int v1540; // [rsp+4F8h] [rbp+3F8h]
  unsigned int v1541; // [rsp+500h] [rbp+400h] BYREF
  unsigned int v1542; // [rsp+504h] [rbp+404h] BYREF
  unsigned int v1543; // [rsp+508h] [rbp+408h] BYREF
  unsigned int v1544; // [rsp+50Ch] [rbp+40Ch] BYREF
  unsigned int v1545; // [rsp+510h] [rbp+410h] BYREF
  unsigned int v1546; // [rsp+514h] [rbp+414h] BYREF
  int v1547; // [rsp+518h] [rbp+418h]
  unsigned int v1548; // [rsp+51Ch] [rbp+41Ch]
  unsigned int v1549; // [rsp+520h] [rbp+420h]
  unsigned int v1550; // [rsp+524h] [rbp+424h]
  size_t v1551; // [rsp+528h] [rbp+428h]
  unsigned __int64 v1552; // [rsp+530h] [rbp+430h]
  size_t v1553; // [rsp+538h] [rbp+438h]
  __int64 (__fastcall *v1554)(); // [rsp+540h] [rbp+440h] BYREF
  size_t v1555; // [rsp+548h] [rbp+448h]
  __int64 (__fastcall *v1556)(); // [rsp+550h] [rbp+450h] BYREF
  size_t Size; // [rsp+558h] [rbp+458h]
  unsigned __int64 v1558; // [rsp+560h] [rbp+460h]
  size_t pcchLength; // [rsp+568h] [rbp+468h] BYREF
  unsigned __int64 v1560; // [rsp+570h] [rbp+470h]
  __int64 (__fastcall *v1561)(); // [rsp+578h] [rbp+478h] BYREF
  __int64 (__fastcall *v1562)(); // [rsp+580h] [rbp+480h] BYREF
  unsigned __int64 v1563; // [rsp+588h] [rbp+488h]
  _DWORD *v1564; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 *v1565; // [rsp+598h] [rbp+498h]
  unsigned __int16 *v1566; // [rsp+5A0h] [rbp+4A0h]
  char *v1567; // [rsp+5A8h] [rbp+4A8h]
  int v1568; // [rsp+5B0h] [rbp+4B0h] BYREF
  __int64 v1569; // [rsp+5B4h] [rbp+4B4h]
  int v1570; // [rsp+5BCh] [rbp+4BCh]
  int *v1571; // [rsp+5C0h] [rbp+4C0h]
  void *v1572; // [rsp+5C8h] [rbp+4C8h]
  HMODULE phModule; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 v1574; // [rsp+5D8h] [rbp+4D8h]
  unsigned __int64 v1575; // [rsp+5E0h] [rbp+4E0h] BYREF
  int *v1576; // [rsp+5E8h] [rbp+4E8h]
  int *v1577; // [rsp+5F0h] [rbp+4F0h]
  _DWORD *v1578; // [rsp+5F8h] [rbp+4F8h]
  const void *v1579; // [rsp+600h] [rbp+500h]
  unsigned int *v1580; // [rsp+608h] [rbp+508h]
  int *v1581; // [rsp+610h] [rbp+510h]
  __int64 v1582; // [rsp+618h] [rbp+518h]
  __int64 v1583; // [rsp+620h] [rbp+520h]
  __int64 v1584; // [rsp+628h] [rbp+528h]
  __int64 v1585; // [rsp+630h] [rbp+530h]
  __int64 v1586; // [rsp+638h] [rbp+538h] BYREF
  __int64 v1587; // [rsp+640h] [rbp+540h] BYREF
  __int64 v1588; // [rsp+648h] [rbp+548h] BYREF
  __int64 v1589; // [rsp+650h] [rbp+550h] BYREF
  unsigned int v1590; // [rsp+658h] [rbp+558h]
  unsigned int v1591; // [rsp+65Ch] [rbp+55Ch]
  int v1592; // [rsp+660h] [rbp+560h]
  __int64 v1593; // [rsp+668h] [rbp+568h] BYREF
  __int64 v1594; // [rsp+670h] [rbp+570h]
  void *v1595; // [rsp+678h] [rbp+578h] BYREF
  void *v1596; // [rsp+680h] [rbp+580h]
  void *v1597; // [rsp+688h] [rbp+588h]
  unsigned __int64 v1598; // [rsp+690h] [rbp+590h]
  unsigned __int64 v1599; // [rsp+698h] [rbp+598h]
  WCHAR *v1600; // [rsp+6A0h] [rbp+5A0h]
  __int64 *v1601; // [rsp+6A8h] [rbp+5A8h]
  __int64 v1602; // [rsp+6B0h] [rbp+5B0h]
  WCHAR *v1603; // [rsp+6B8h] [rbp+5B8h]
  __int64 v1604; // [rsp+6C0h] [rbp+5C0h]
  unsigned int *v1605; // [rsp+6C8h] [rbp+5C8h]
  __int64 v1606; // [rsp+6D0h] [rbp+5D0h]
  HMODULE hModule; // [rsp+6D8h] [rbp+5D8h] BYREF
  LPCWSTR v1608; // [rsp+6E0h] [rbp+5E0h]
  unsigned __int64 v1609; // [rsp+6E8h] [rbp+5E8h] BYREF
  unsigned __int64 v1610; // [rsp+6F0h] [rbp+5F0h] BYREF
  unsigned __int64 v1611; // [rsp+6F8h] [rbp+5F8h] BYREF
  void *Src; // [rsp+700h] [rbp+600h]
  void *v1613; // [rsp+708h] [rbp+608h]
  unsigned int *v1614; // [rsp+710h] [rbp+610h]
  unsigned __int64 v1615; // [rsp+718h] [rbp+618h]
  __int64 *v1616; // [rsp+720h] [rbp+620h]
  __int64 *v1617; // [rsp+728h] [rbp+628h]
  __int64 v1618; // [rsp+730h] [rbp+630h]
  __int64 *v1619; // [rsp+738h] [rbp+638h]
  __int64 v1620; // [rsp+740h] [rbp+640h]
  _QWORD v1621[2]; // [rsp+748h] [rbp+648h] BYREF
  unsigned int v1622; // [rsp+758h] [rbp+658h]
  unsigned int v1623; // [rsp+75Ch] [rbp+65Ch]
  int v1624; // [rsp+760h] [rbp+660h]
  _QWORD v1625[2]; // [rsp+768h] [rbp+668h] BYREF
  unsigned int v1626; // [rsp+778h] [rbp+678h]
  unsigned int v1627; // [rsp+77Ch] [rbp+67Ch]
  int v1628; // [rsp+780h] [rbp+680h]
  _DWORD *v1629; // [rsp+790h] [rbp+690h] BYREF
  void *v1630; // [rsp+7A0h] [rbp+6A0h] BYREF
  void *v1631; // [rsp+7B0h] [rbp+6B0h] BYREF
  unsigned __int64 *v1632; // [rsp+7C0h] [rbp+6C0h] BYREF
  void *v1633; // [rsp+7D0h] [rbp+6D0h] BYREF
  int *v1634; // [rsp+7E0h] [rbp+6E0h] BYREF
  _DWORD *v1635; // [rsp+7F0h] [rbp+6F0h] BYREF
  int *v1636; // [rsp+800h] [rbp+700h] BYREF
  void *v1637; // [rsp+810h] [rbp+710h] BYREF
  void *v1638; // [rsp+820h] [rbp+720h] BYREF
  _QWORD v1639[4]; // [rsp+830h] [rbp+730h] BYREF
  int v1640; // [rsp+850h] [rbp+750h] BYREF
  int v1641; // [rsp+854h] [rbp+754h]
  void *v1642; // [rsp+858h] [rbp+758h]
  void *v1643; // [rsp+860h] [rbp+760h]
  void *v1644; // [rsp+868h] [rbp+768h]
  const WCHAR *v1645; // [rsp+870h] [rbp+770h]
  const WCHAR *v1646; // [rsp+878h] [rbp+778h]
  __int64 v1647; // [rsp+880h] [rbp+780h]
  int v1648; // [rsp+888h] [rbp+788h]
  __int128 v1649; // [rsp+88Ch] [rbp+78Ch] BYREF
  __int128 v1650; // [rsp+89Ch] [rbp+79Ch] BYREF
  unsigned int v1651; // [rsp+8ACh] [rbp+7ACh] BYREF
  unsigned int v1652; // [rsp+8B0h] [rbp+7B0h]
  unsigned int v1653; // [rsp+8B4h] [rbp+7B4h]
  unsigned int v1654; // [rsp+8B8h] [rbp+7B8h]
  _BYTE v1655[4]; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v1656; // [rsp+8C4h] [rbp+7C4h]
  int v1657; // [rsp+8C8h] [rbp+7C8h]
  __int16 v1658; // [rsp+8D2h] [rbp+7D2h]
  __int64 v1659; // [rsp+8D8h] [rbp+7D8h]
  _BYTE v1660[4]; // [rsp+930h] [rbp+830h] BYREF
  int v1661; // [rsp+934h] [rbp+834h]
  int v1662; // [rsp+938h] [rbp+838h]
  __int64 v1663; // [rsp+948h] [rbp+848h]
  _BYTE v1664[4]; // [rsp+9A0h] [rbp+8A0h] BYREF
  int v1665; // [rsp+9A4h] [rbp+8A4h]
  int v1666; // [rsp+9A8h] [rbp+8A8h]
  char *v1667; // [rsp+9B8h] [rbp+8B8h]
  _BYTE v1668[4]; // [rsp+A10h] [rbp+910h] BYREF
  int v1669; // [rsp+A14h] [rbp+914h]
  int v1670; // [rsp+A18h] [rbp+918h]
  char *v1671; // [rsp+A28h] [rbp+928h]
  _BYTE v1672[4]; // [rsp+A80h] [rbp+980h] BYREF
  int v1673; // [rsp+A84h] [rbp+984h]
  int v1674; // [rsp+A88h] [rbp+988h]
  const WCHAR *v1675; // [rsp+A98h] [rbp+998h]
  _BYTE v1676[24]; // [rsp+AF0h] [rbp+9F0h] BYREF
  __int64 v1677; // [rsp+B08h] [rbp+A08h]
  _BYTE v1678[24]; // [rsp+B60h] [rbp+A60h] BYREF
  __int64 v1679; // [rsp+B78h] [rbp+A78h]
  _BYTE v1680[24]; // [rsp+BD0h] [rbp+AD0h] BYREF
  __int64 v1681; // [rsp+BE8h] [rbp+AE8h]
  _BYTE v1682[24]; // [rsp+C40h] [rbp+B40h] BYREF
  __int64 v1683; // [rsp+C58h] [rbp+B58h]
  __int64 v1684; // [rsp+CB0h] [rbp+BB0h] BYREF
  __int64 v1685; // [rsp+CB8h] [rbp+BB8h]
  __int64 v1686; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int64 v1687; // [rsp+CC8h] [rbp+BC8h]
  __int64 v1688; // [rsp+CD0h] [rbp+BD0h] BYREF
  __int64 v1689; // [rsp+CD8h] [rbp+BD8h]
  __int64 v1690; // [rsp+CE0h] [rbp+BE0h] BYREF
  __int64 v1691; // [rsp+CE8h] [rbp+BE8h]
  __int64 v1692; // [rsp+CF0h] [rbp+BF0h] BYREF
  unsigned int v1693; // [rsp+CF8h] [rbp+BF8h]
  int v1694; // [rsp+CFCh] [rbp+BFCh]
  _DWORD v1695[5]; // [rsp+D00h] [rbp+C00h] BYREF
  int v1696; // [rsp+D14h] [rbp+C14h] BYREF
  _DWORD v1697[3]; // [rsp+D1Ch] [rbp+C1Ch] BYREF
  _DWORD v1698[12]; // [rsp+D28h] [rbp+C28h] BYREF
  _DWORD v1699[12]; // [rsp+D58h] [rbp+C58h] BYREF
  _DWORD v1700[12]; // [rsp+D88h] [rbp+C88h] BYREF
  _DWORD v1701[12]; // [rsp+DB8h] [rbp+CB8h] BYREF
  _DWORD v1702[12]; // [rsp+DE8h] [rbp+CE8h] BYREF
  _DWORD v1703[5]; // [rsp+E18h] [rbp+D18h] BYREF
  char v1704[8]; // [rsp+E2Ch] [rbp+D2Ch] BYREF
  _DWORD v1705[3]; // [rsp+E34h] [rbp+D34h] BYREF
  _DWORD v1706[6]; // [rsp+E40h] [rbp+D40h] BYREF
  char v1707; // [rsp+E5Ah] [rbp+D5Ah]
  unsigned __int16 v1708[34]; // [rsp+E5Ch] [rbp+D5Ch] BYREF
  _DWORD v1709[6]; // [rsp+EA0h] [rbp+DA0h] BYREF
  char v1710; // [rsp+EBAh] [rbp+DBAh]
  unsigned __int16 v1711[34]; // [rsp+EBCh] [rbp+DBCh] BYREF
  _DWORD v1712[6]; // [rsp+F00h] [rbp+E00h] BYREF
  char v1713; // [rsp+F1Ah] [rbp+E1Ah]
  unsigned __int16 v1714[34]; // [rsp+F1Ch] [rbp+E1Ch] BYREF
  char v1715[12]; // [rsp+F60h] [rbp+E60h] BYREF
  unsigned int v1716; // [rsp+F6Ch] [rbp+E6Ch]
  _BYTE v1717[68]; // [rsp+F80h] [rbp+E80h] BYREF
  __int16 v1718; // [rsp+FC4h] [rbp+EC4h]
  unsigned __int16 v1719; // [rsp+1026h] [rbp+F26h]
  int v1720; // [rsp+102Ch] [rbp+F2Ch]
  int v1721; // [rsp+1030h] [rbp+F30h]
  int v1722; // [rsp+1060h] [rbp+F60h] BYREF
  _DWORD v1723[14]; // [rsp+1068h] [rbp+F68h] BYREF
  unsigned __int16 *v1724[6]; // [rsp+10A0h] [rbp+FA0h] BYREF
  unsigned __int16 *v1725[20]; // [rsp+10D0h] [rbp+FD0h] BYREF
  __int16 v1726; // [rsp+1170h] [rbp+1070h] BYREF
  int v1727; // [rsp+1172h] [rbp+1072h]
  _BYTE v1728[176]; // [rsp+1180h] [rbp+1080h] BYREF
  WCHAR Filename[264]; // [rsp+1230h] [rbp+1130h] BYREF

  v0 = 0LL;
  v1 = 1LL;
  v1446 = 0;
  v1536 = 0LL;
  v1394 = 0;
  v1445 = 0;
  v1436 = 0;
  v1439 = 0LL;
  v1395 = 0;
  while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
    ;
  v2 = dword_18002FA34;
  v3 = 4LL;
  v1435 = -1;
  if ( dword_18002FA34 )
    goto LABEL_38;
  lpMem = 0LL;
  v1606 = 0LL;
  v4 = MemoryAlloc(0x338uLL);
  j = v4;
  if ( !v4 )
    goto LABEL_482;
  v6 = 0;
  v1368 = 0;
  v7 = 0;
  v1381 = 0;
  v8 = 0;
  v9 = (char *)&unk_180024FF2;
  v10 = v4 + 7;
  v11 = -1;
  v12 = 103LL;
  do
  {
    v13 = (unsigned __int8)*(v9 - 1);
    v14 = (unsigned __int8)*(v9 - 2);
    v15 = (unsigned __int8)v9[2];
    v9 += 8;
    v16 = (unsigned __int8)*(v9 - 7) | (((unsigned __int8)*(v9 - 8) | ((v13 | (v14 << 8)) << 8)) << 8);
    v17 = v16 ^ v8;
    v18 = (unsigned __int8)*(v9 - 3) | (((unsigned __int8)*(v9 - 4) | (((unsigned __int8)*(v9 - 5) | (v15 << 8)) << 8)) << 8);
    v19 = v17 ^ v18 ^ v7 ^ 0xAC987321;
    v20 = (__ROL4__(v19, 10) + 4991 * __ROL4__(v19 + 1419157410, 5)) ^ v17;
    v21 = (43881 * __ROR4__(v20 + 133239679, 9) - __ROL4__(v20, 2)) ^ v19;
    v22 = (24670 * v21 - (v21 >> 13) - 123127970) ^ v20;
    v23 = (2033 * __ROL4__(v22 ^ 0xAB69, 6) - __ROL4__(v22, 2)) ^ v21;
    v24 = (133239679 - (v23 ^ 0xAB69605E)) ^ v22;
    v25 = (43881 * (v24 ^ 0x137F)) ^ __ROR4__(v24, 6) ^ v23;
    v26 = (__ROL4__(v25, 2) + 24670 * __ROR4__(v25 + 133239679, 15)) ^ v24;
    v27 = (2033 * __ROR4__(v26 + 1419157410, 14) - __ROL4__(v26, 8)) ^ v25;
    v28 = __ROR4__(v27, 10) ^ (4991 * __ROR4__(v27 ^ 0xAB69605E, 12)) ^ v26;
    v29 = (v28 >> 10) ^ (43881 * (v28 ^ 0x7F1)) ^ v27;
    v30 = (2033 * (__ROR4__(~v29, 5) + 24670)) ^ v28;
    v31 = v29 ^ (v30 - 2033) ^ 0xAB69605E;
    v32 = ((v31 >> 2) + 4991 * __ROL4__(v29 ^ (v30 - 2033) ^ 0xAB6967AF, 2)) ^ v30;
    v33 = (__ROL4__(v32, 7) + 43881 * __ROR4__(v32 - 133239679, 6)) ^ v31;
    v34 = (24670 * (v33 ^ 0x137F) + __ROR4__(v33, 9)) ^ v32;
    v35 = (__ROL4__(v34, 7) + 2033 * __ROL4__(v34 ^ 0xAB69, 5)) ^ v33;
    v36 = v35 ^ v34 ^ 0xAC987321;
    v37 = (4991 * (__ROR4__(v36, 3) - 43881)) ^ v35;
    v38 = (24670 * __ROR4__(v37 - 133239679, 1) - __ROR4__(v37, 6)) ^ v36;
    v39 = (__ROL4__(v38, 14) + 2033 * __ROL4__(v38 - 1419157410, 3)) ^ v37;
    v40 = (4991 * __ROL4__(v39 - 1419157410, 15) - __ROR4__(v39, 14)) ^ v38;
    v10 += 8;
    v41 = (v40 >> 3) ^ (43881 * (v40 ^ 0x605E)) ^ v39;
    v1368 = v11 ^ v41;
    v11 = v18;
    v42 = v6 ^ __ROL4__(v41, 2) ^ (24670 * __ROL4__(v41 ^ 0x7F1137F, 4));
    v6 = v16;
    v1381 = v42 ^ v40;
    *(v10 - 12) = v42 ^ v40;
    v1381 = __ROR4__(v1381, 8);
    *(v10 - 8) = v1368;
    v1368 = __ROR4__(v1368, 8);
    *(v10 - 13) = v1381;
    v1381 = __ROR4__(v1381, 8);
    *(v10 - 9) = v1368;
    v1368 = __ROR4__(v1368, 8);
    *(v10 - 14) = v1381;
    v1381 = __ROR4__(v1381, 8);
    *(v10 - 10) = v1368;
    v1368 = __ROR4__(v1368, 8);
    *(v10 - 15) = v1381;
    *(v10 - 11) = v1368;
    v8 = __ROR4__(v1381, 8);
    v7 = __ROR4__(v1368, 8);
    v1381 = v8;
    v1368 = v7;
    --v12;
  }
  while ( v12 );
  v0 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  FunctionAddress = 0;
  v46 = 0;
  v47 = 0LL;
  do
  {
    v43 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v44]), v43);
    v48 = _mm_loadu_si128((const __m128i *)&j[v44 + 16]);
    v44 += 32LL;
    v49 = _mm_xor_si128(v48, v47);
    v47 = v49;
  }
  while ( v44 < 0x320 );
  v50 = _mm_xor_si128(v49, v43);
  v51 = _mm_xor_si128(v50, _mm_srli_si128(v50, 8));
  v52 = _mm_xor_si128(v51, _mm_srli_si128(v51, 4));
  v53 = _mm_xor_si128(v52, _mm_srli_si128(v52, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v53, _mm_srli_si128(v53, 1))); v44 < 0x338; ++v44 )
    i ^= j[v44];
  if ( i != 64LL )
  {
    MemoryFree(j);
    v3 = 4LL;
LABEL_482:
    FunctionAddress = -1073741702;
    v55 = (HMODULE *)&unk_18002FF90;
    goto LABEL_34;
  }
  lpMem = j;
  v55 = (HMODULE *)&unk_18002FF90;
  v1606 = 824LL;
  j[823] = 0;
  memset_0(&unk_18002FF90, 0, 0x60uLL);
  if ( *j )
  {
    v56 = 0;
    while ( 1 )
    {
      v57 = (const WCHAR *)j;
      v58 = -1LL;
      do
        v59 = *(_WORD *)&j[2 * v58++ + 2] == 0;
      while ( !v59 );
      v60 = &j[2 * v58];
      v61 = (char *)&unk_18002FF90 + 24 * v56;
      if ( !GetModuleHandleExW(0, v57, (HMODULE *)v61) )
        break;
      v1 = 23117LL;
      FunctionAddress = 0;
      if ( **(_WORD **)v61 == 23117 )
      {
        v1 = *(int *)(*(_QWORD *)v61 + 60LL);
        if ( (unsigned int)v1 >= 0x10000000 )
        {
          FunctionAddress = -1073741701;
        }
        else
        {
          v1 += *(_QWORD *)v61;
          if ( v1 < *(_QWORD *)v61 )
          {
            FunctionAddress = -1073741701;
          }
          else if ( *(_DWORD *)v1 == 17744 )
          {
            if ( ((*(_WORD *)(v1 + 24) - 267) & 0xFEFF) != 0 )
            {
              FunctionAddress = -1073741811;
            }
            else
            {
              *(_QWORD *)(v61 + 12) = *(_QWORD *)(v1 + 136);
              *((_DWORD *)v61 + 2) = *(_DWORD *)(v1 + 80);
            }
          }
          else
          {
            FunctionAddress = -1073741701;
          }
        }
      }
      else
      {
        FunctionAddress = -1073741701;
      }
      v62 = *(_DWORD *)(v60 + 2);
      v63 = 0;
      for ( j = v60 + 6; v63 < v62; ++v63 )
      {
        v1556 = 0LL;
        v1 = (unsigned __int64)j;
        v64 = -1LL;
        do
          ++v64;
        while ( j[v64] );
        j += v64 + 1;
        if ( FunctionAddress >= 0 )
        {
          FunctionAddress = WARBIRD::GetFunctionAddress(v1, 0LL, v61, &v1556);
          if ( FunctionAddress < 0 )
            goto LABEL_31;
          v1 = v46;
          off_18002F000[v46] = v1556;
        }
        ++v46;
      }
      ++v56;
      v55 = (HMODULE *)&unk_18002FF90;
      if ( !*j )
      {
LABEL_31:
        v55 = (HMODULE *)&unk_18002FF90;
        goto LABEL_32;
      }
    }
    FunctionAddress = -1073741702;
LABEL_32:
    v0 = 0LL;
  }
  v3 = 4LL;
LABEL_34:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  if ( FunctionAddress >= 0 )
  {
    v2 = dword_18002FA34;
LABEL_38:
    dword_18002FA34 = v2 + 1;
    goto LABEL_39;
  }
  v419 = 4LL;
  do
  {
    if ( *v55 )
      FreeLibrary(*v55);
    v55 += 3;
    --v419;
  }
  while ( v419 );
  memset_0(&unk_18002FF90, 0, 0x60uLL);
  memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
LABEL_39:
  v66 = 0;
  _InterlockedExchange(&dword_18002FFF0, 0);
  v67 = 0;
  String1 = 0LL;
  v1520 = 0LL;
  if ( NtCurrentPeb()->SessionId )
  {
    v420 = ((__int64 (__fastcall *)(unsigned __int64))off_18002F110[0])(v1);
    if ( !v420 )
    {
      LastError = GetLastError();
      v67 = LastError;
      if ( LastError <= 0 )
      {
LABEL_491:
        v3 = 4LL;
        goto LABEL_492;
      }
LABEL_490:
      v67 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_491;
    }
    v67 = 0;
    for ( k = 0LL; ; k = v1448 )
    {
      v1454 = v0;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18002F130[0])(
             v420,
             2LL,
             v0,
             k,
             &v1448) )
      {
        v1454 = 0LL;
        String1 = v0;
        goto LABEL_507;
      }
      v423 = GetLastError();
      if ( v423 != 122 )
        break;
      if ( v0 )
        goto LABEL_504;
      v0 = (wchar_t *)MemoryAlloc(v1448);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1454);
      if ( !v0 )
      {
        v1454 = 0LL;
        v67 = -2147024882;
        goto LABEL_508;
      }
    }
    if ( !v423 )
    {
LABEL_504:
      v67 = -2147467259;
      goto LABEL_507;
    }
    if ( v423 > 0 )
      v67 = (unsigned __int16)v423 | 0x80070000;
    else
      v67 = v423;
LABEL_507:
    v0 = 0LL;
LABEL_508:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1454);
    if ( v67 >= 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v425 = ((__int64 (__fastcall *)(_QWORD))off_18002F128[0])(CurrentThreadId);
      if ( !v425 )
      {
        LastError = GetLastError();
        v67 = LastError;
        if ( LastError <= 0 )
          goto LABEL_491;
        goto LABEL_490;
      }
      v67 = 0;
      for ( m = 0LL; ; m = v1447 )
      {
        v1455 = v0;
        if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18002F130[0])(
               v425,
               2LL,
               v0,
               m,
               &v1447) )
        {
          v1455 = 0LL;
          v1520 = v0;
          goto LABEL_525;
        }
        v427 = GetLastError();
        if ( v427 != 122 )
          break;
        if ( v0 )
          goto LABEL_522;
        v0 = (wchar_t *)MemoryAlloc(v1447);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1455);
        if ( !v0 )
        {
          v1455 = 0LL;
          v67 = -2147024882;
          goto LABEL_526;
        }
      }
      if ( !v427 )
      {
LABEL_522:
        v67 = -2147467259;
        goto LABEL_525;
      }
      if ( v427 > 0 )
        v67 = (unsigned __int16)v427 | 0x80070000;
      else
        v67 = v427;
LABEL_525:
      v0 = 0LL;
LABEL_526:
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1455);
      if ( v67 >= 0 )
      {
        if ( !String1 || wcscmp_0(String1, L"WinSta0") || !v1520 || wcscmp_0(v1520, L"Default") )
        {
          v3 = 4LL;
          goto LABEL_40;
        }
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        v3 = 4LL;
        if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          if ( (Buffer & 0xF) == 0 )
            v66 = 1;
          goto LABEL_40;
        }
        v429 = GetLastError();
        v67 = v429;
        if ( v429 > 0 )
          v67 = (unsigned __int16)v429 | 0x80070000;
LABEL_492:
        if ( v67 >= 0 )
          v67 = -2147467259;
        goto LABEL_41;
      }
    }
    v3 = 4LL;
    goto LABEL_41;
  }
LABEL_40:
  v1395 = v66;
LABEL_41:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1520);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  if ( v67 < 0 )
    v1395 = 0;
  v1436 = 0;
  v68 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1439, v68);
  v1426 = v1439;
  if ( !v1439 )
  {
    v80 = -2147024882;
    goto LABEL_540;
  }
  v1353 = 0;
  v69 = 0LL;
  v1354 = 0LL;
  v70 = 0LL;
  v1410 = 0LL;
  v1411 = 0LL;
  Src = &unk_18002F340;
  v1451 = 0;
  v1396 = 0;
  Size = 160LL;
  v71 = GetProcessHeap();
  v72 = HeapAlloc(v71, 8u, 0xA0uLL);
  v73 = v72;
  if ( !v72 )
  {
    v80 = -1073741801;
    goto LABEL_448;
  }
  memcpy_0(v72, Src, Size);
  v74 = (unsigned int)Size;
  v69 = v73;
  v1303 = v73;
  v1613 = &unk_18002F280;
  v1553 = 8LL;
  v75 = GetProcessHeap();
  v76 = (wchar_t *)HeapAlloc(v75, 8u, 8uLL);
  v70 = v76;
  if ( !v76 )
  {
    v70 = v0;
    v80 = -1073741801;
    v3 = 4LL;
    goto LABEL_448;
  }
  memcpy_0(v76, v1613, v1553);
  v77 = v1553;
  v1296 = v70;
  v1558 = __rdtsc();
  dwBytes = 0;
  v78 = RtlUIntAdd(4LL, 4LL, &v1507);
  v80 = v78;
  if ( v78 < 0 )
  {
    v81 = v1392;
  }
  else
  {
    v81 = v1507;
    v1392 = v1507;
  }
  if ( v78 < 0 )
    goto LABEL_757;
  v82 = RtlUIntAdd(0LL, v81, &dwBytes);
  v80 = v82 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_545;
  v80 = RtlUIntAdd((unsigned int)v83, (unsigned int)v74, &v1508);
  if ( v80 < 0 )
    goto LABEL_757;
  v1392 = v1508;
  v84 = RtlUIntAdd(dwBytes, v1508, &dwBytes);
  v80 = v84 | 0x10000000;
  if ( v84 < 0 )
    goto LABEL_545;
  v80 = RtlUIntAdd((unsigned int)v83, v77, &v1509);
  if ( v80 < 0 )
    goto LABEL_757;
  v1392 = v1509;
  v85 = RtlUIntAdd(dwBytes, v1509, &dwBytes);
  v80 = v85 | 0x10000000;
  if ( v85 < 0 )
    goto LABEL_545;
  v80 = RtlUIntAdd((unsigned int)v83, 8LL, &v1510);
  if ( v80 < 0 )
    goto LABEL_757;
  v1392 = v1510;
  v86 = RtlUIntAdd(dwBytes, v1510, &dwBytes);
  v80 = v86 | 0x10000000;
  if ( v86 < 0 )
  {
LABEL_545:
    v3 = v83;
    goto LABEL_548;
  }
  if ( StringCchLengthW(v88, v87, &pcchLength) < 0 )
  {
    v80 = -1073741762;
    goto LABEL_545;
  }
  v80 = RtlUIntAdd((unsigned int)v83, (unsigned int)(2 * ++pcchLength), &v1511);
  if ( v80 < 0 )
  {
LABEL_757:
    v3 = v79;
    goto LABEL_548;
  }
  v1392 = v1511;
  v89 = RtlUIntAdd(dwBytes, v1511, &dwBytes);
  v80 = v89 | 0x10000000;
  if ( v89 < 0 )
    goto LABEL_545;
  v80 = RtlUIntAdd((unsigned int)v83, (unsigned int)v83, &v1512);
  if ( v80 < 0 )
    goto LABEL_757;
  v1392 = v1512;
  v90 = RtlUIntAdd(dwBytes, v1512, &dwBytes);
  v80 = v90 | 0x10000000;
  if ( v90 < 0 )
    goto LABEL_545;
  v80 = RtlUIntAdd((unsigned int)v83, (unsigned int)v83, &v1513);
  if ( v80 < 0 )
    goto LABEL_757;
  v1392 = v1513;
  v91 = RtlUIntAdd(dwBytes, v1513, &dwBytes);
  v80 = v91 | 0x10000000;
  if ( v91 < 0 )
    goto LABEL_545;
  v1353 = dwBytes;
  v92 = dwBytes;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v95 = v94;
  if ( !v94 )
  {
    v80 = -1073741801;
    goto LABEL_547;
  }
  v1354 = v94;
  v96 = 0;
  v1352 = 0;
  v1514 = 0;
  v80 = RtlULongLongAdd(v94, 4LL, &v1629);
  if ( v80 >= 0 )
  {
    if ( v95 + 2 > (_DWORD *)((char *)v95 + v1353) )
    {
      v80 = -1073741789;
      goto LABEL_550;
    }
    v99 = v1629;
    *v95 = v97;
    *v99 = v1514;
    v96 = 1;
    v1352 = 1;
  }
  if ( v80 < 0 )
  {
LABEL_550:
    v3 = v97;
    goto LABEL_548;
  }
  if ( !(_DWORD)v74 )
  {
    v80 = -1073741811;
    v3 = v97;
    goto LABEL_79;
  }
  if ( v1354 != v98 )
  {
    v100 = (unsigned int *)v1354;
    v1522 = (unsigned int *)v1354;
    if ( v96 )
    {
      while ( 1 )
      {
        v80 = RtlUIntAdd(4LL, *v100, &v1516);
        if ( v80 < 0 )
          break;
        v1424 = v1516;
        v80 = RtlULongLongAdd(v102, v1516, &v1522);
        if ( v80 < 0 )
          goto LABEL_78;
        v100 = v1522;
        if ( v103 + 1 >= v96 )
        {
          v97 = 4LL;
          goto LABEL_75;
        }
      }
      v3 = v101;
      goto LABEL_79;
    }
LABEL_75:
    v80 = RtlULongLongAdd(v100, v97, &v1630);
    if ( v80 < 0 )
      goto LABEL_78;
    if ( (char *)v104 + v74 + 4 <= (char *)v1354 + v1353 )
    {
      v105 = v1630;
      *v104 = v74;
      memcpy_0(v105, v73, v74);
      v96 = ++v1352;
LABEL_78:
      v3 = 4LL;
      goto LABEL_79;
    }
    v80 = -1073741789;
LABEL_547:
    v3 = 4LL;
    goto LABEL_548;
  }
  v430 = (unsigned int)v74;
  v3 = 4LL;
  v431 = RtlUIntAdd(4LL, v430, &v1515);
  v432 = v1424;
  v80 = v431;
  if ( v431 >= 0 )
    v432 = v1515;
  v1424 = v432;
  if ( v431 >= 0 )
  {
    v96 = v1352;
    v80 = RtlUIntAdd(v1353, v432, &v1353);
    if ( v80 >= 0 )
    {
      v96 = ++v1352;
      goto LABEL_81;
    }
  }
LABEL_79:
  if ( v80 < 0 )
    goto LABEL_548;
  v106 = 0;
LABEL_81:
  if ( v77 )
  {
    if ( v1354 )
    {
      v107 = v1354;
      v108 = v106;
      if ( v96 )
      {
        v109 = v1425;
        do
        {
          if ( *v107 >= 0xFFFFFFFC )
          {
            v80 = -1073741675;
          }
          else
          {
            v109 = *v107 + 4;
            v1425 = v109;
            v80 = v106;
          }
          if ( v80 < 0 )
            goto LABEL_548;
          if ( (_DWORD *)((char *)v107 + v109) < v107 )
          {
LABEL_565:
            v80 = -1073741675;
            goto LABEL_548;
          }
          ++v108;
          v107 = (_DWORD *)((char *)v107 + v109);
        }
        while ( v108 < v96 );
      }
      v80 = RtlULongLongAdd(v107, v3, &v1631);
      if ( v80 >= 0 )
      {
        if ( (char *)v110 + v77 + 4 > (char *)v1354 + v1353 )
        {
          v80 = -1073741789;
          goto LABEL_548;
        }
        v111 = v1631;
        *v110 = v77;
        memcpy_0(v111, v70, v77);
        v96 = ++v1352;
      }
    }
    else
    {
      v433 = RtlUIntAdd((unsigned int)v3, v77, &v1517);
      v434 = v1425;
      v80 = v433;
      if ( v433 >= 0 )
        v434 = v1517;
      v1425 = v434;
      if ( v433 >= 0 )
      {
        v96 = v1352;
        v80 = RtlUIntAdd(v1353, v434, &v1353);
        if ( v80 >= 0 )
        {
          v96 = ++v1352;
          goto LABEL_94;
        }
      }
    }
  }
  else
  {
    v80 = -1073741811;
  }
  if ( v80 < 0 )
    goto LABEL_548;
LABEL_94:
  v1615 = v1558;
  if ( v1354 )
  {
    v112 = v1354;
    v113 = 0;
    if ( v96 )
    {
      v114 = v1423;
      do
      {
        if ( *v112 >= 0xFFFFFFFC )
        {
          v80 = -1073741675;
        }
        else
        {
          v114 = *v112 + 4;
          v1423 = v114;
          v80 = 0;
        }
        if ( v80 < 0 )
          goto LABEL_548;
        if ( (_DWORD *)((char *)v112 + v114) < v112 )
          goto LABEL_565;
        ++v113;
        v112 = (_DWORD *)((char *)v112 + v114);
      }
      while ( v113 < v96 );
    }
    v80 = RtlULongLongAdd(v112, v3, &v1632);
    if ( v80 >= 0 )
    {
      v116 = (const wchar_t *)((char *)v1354 + v1353);
      if ( v117 + 3 > (_DWORD *)v116 )
      {
        v80 = -1073741789;
        goto LABEL_548;
      }
      v118 = v1632;
      *v117 = 8;
      *v118 = v1615;
      ++v1352;
    }
  }
  else
  {
    v435 = RtlUIntAdd((unsigned int)v3, 8LL, &v1518);
    v115 = v1423;
    v80 = v435;
    if ( v435 >= 0 )
      v115 = v1518;
    v1423 = v115;
    if ( v435 >= 0 )
    {
      v80 = RtlUIntAdd(v1353, v115, &v1353);
      if ( v80 >= 0 )
      {
        ++v1352;
        goto LABEL_106;
      }
    }
  }
  if ( v80 < 0 )
    goto LABEL_548;
LABEL_106:
  if ( StringLengthWorkerW(v116, v115, &v1474) < 0 )
  {
    v1474 = v119;
    v80 = -1073741762;
    goto LABEL_548;
  }
  v80 = RtlULongLongAdd(v1474, 1LL, &v1474);
  if ( v80 >= 0 )
  {
    if ( 2 * (_DWORD)v1474 )
    {
      if ( v1354 )
      {
        v121 = v120;
        v122 = v1354;
        if ( v1352 )
        {
          v123 = v1427;
          do
          {
            if ( *v122 >= 0xFFFFFFFC )
            {
              v80 = -1073741675;
            }
            else
            {
              v123 = *v122 + 4;
              v1427 = v123;
              v80 = v120;
            }
            if ( v80 < 0 )
              goto LABEL_548;
            if ( (_DWORD *)((char *)v122 + v123) < v122 )
            {
              v80 = -1073741675;
              goto LABEL_120;
            }
            ++v121;
            v122 = (_DWORD *)((char *)v122 + v123);
          }
          while ( v121 < v1352 );
        }
        v80 = RtlULongLongAdd(v122, v3, &v1633);
        if ( v80 >= 0 )
        {
          if ( (char *)v122 + v124 + 4 > (char *)v1354 + v1353 )
          {
            v80 = -1073741789;
          }
          else
          {
            v125 = v1633;
            *v122 = v124;
            memcpy_0(v125, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v124);
            ++v1352;
            v120 = 0;
          }
        }
      }
      else
      {
        v436 = RtlUIntAdd((unsigned int)v3, (unsigned int)(2 * v1474), &v1529);
        v437 = v1427;
        v80 = v436;
        if ( v436 >= 0 )
          v437 = v1529;
        v1427 = v437;
        if ( v436 >= 0 )
        {
          v80 = RtlUIntAdd(v1353, v437, &v1353);
          if ( v80 >= 0 )
          {
            ++v1352;
            v80 = v120;
          }
        }
      }
    }
    else
    {
      v80 = -1073741811;
    }
  }
LABEL_120:
  if ( v80 < 0 )
  {
LABEL_548:
    v69 = v73;
    goto LABEL_448;
  }
  v1538 = v1395;
  if ( v1354 )
  {
    v126 = v120;
    v127 = v1354;
    if ( v1352 )
    {
      v128 = v1428;
      do
      {
        if ( *v127 >= 0xFFFFFFFC )
        {
          v80 = -1073741675;
        }
        else
        {
          v128 = *v127 + 4;
          v1428 = v128;
          v80 = v120;
        }
        if ( v80 < 0 )
          goto LABEL_548;
        if ( (_DWORD *)((char *)v127 + v128) < v127 )
          goto LABEL_565;
        ++v126;
        v127 = (_DWORD *)((char *)v127 + v128);
      }
      while ( v126 < v1352 );
    }
    v80 = RtlULongLongAdd(v127, v3, &v1634);
    if ( v80 >= 0 )
    {
      if ( v127 + 2 > (_DWORD *)((char *)v1354 + v1353) )
      {
        v80 = -1073741789;
        goto LABEL_548;
      }
      v130 = v1634;
      *v127 = v3;
      *v130 = v1538;
      ++v1352;
    }
  }
  else
  {
    v438 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1537);
    v439 = v1428;
    v80 = v438;
    if ( v438 >= 0 )
      v439 = v1537;
    v1428 = v439;
    if ( v438 >= 0 )
    {
      v80 = RtlUIntAdd(v1353, v439, &v1353);
      if ( v80 >= 0 )
      {
        ++v1352;
        goto LABEL_133;
      }
    }
  }
  if ( v80 < 0 )
    goto LABEL_548;
LABEL_133:
  v1540 = v3;
  if ( v1354 )
  {
    v131 = v129;
    v132 = v1354;
    if ( v1352 )
    {
      v133 = v1431;
      do
      {
        if ( *v132 >= 0xFFFFFFFC )
        {
          v80 = -1073741675;
        }
        else
        {
          v133 = *v132 + 4;
          v1431 = v133;
          v80 = v129;
        }
        if ( v80 < 0 )
          goto LABEL_548;
        if ( (_DWORD *)((char *)v132 + v133) < v132 )
          goto LABEL_565;
        ++v131;
        v132 = (_DWORD *)((char *)v132 + v133);
      }
      while ( v131 < v1352 );
    }
    v80 = RtlULongLongAdd(v132, v3, &v1635);
    if ( v80 >= 0 )
    {
      if ( v132 + 2 > (_DWORD *)((char *)v1354 + v1353) )
      {
        v80 = -1073741789;
        goto LABEL_548;
      }
      v134 = v1635;
      *v132 = v3;
      *v134 = v1540;
      ++v1352;
    }
    goto LABEL_144;
  }
  v440 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1539);
  v441 = v1431;
  v80 = v440;
  if ( v440 >= 0 )
    v441 = v1539;
  v1431 = v441;
  if ( v440 < 0 || (v80 = RtlUIntAdd(v1353, v441, &v1353), v80 < 0) )
  {
LABEL_144:
    if ( v80 >= 0 )
      goto LABEL_145;
    goto LABEL_548;
  }
  ++v1352;
LABEL_145:
  v135 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1541);
  v80 = v135;
  if ( v135 < 0 )
  {
    v138 = v1399;
  }
  else
  {
    v138 = v1541;
    v1399 = v1541;
  }
  if ( v135 < 0 )
    goto LABEL_601;
  v1388 = v138;
  v80 = RtlUIntAdd(v136, 8LL, &v1542);
  if ( v80 < 0 )
    goto LABEL_601;
  v1399 = v1542;
  v80 = RtlUIntAdd(v139, v1542, &v1388);
  if ( v80 < 0 )
    goto LABEL_601;
  v80 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1543);
  if ( v80 < 0 )
    goto LABEL_601;
  v1399 = v1543;
  v80 = RtlUIntAdd(v1388, v1543, &v1388);
  if ( v80 < 0 )
    goto LABEL_601;
  v80 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1544);
  if ( v80 < 0 )
    goto LABEL_601;
  v1399 = v1544;
  v80 = RtlUIntAdd(v1388, v1544, &v1388);
  if ( v80 < 0
    || (v80 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1545), v80 < 0)
    || (v1399 = v1545, v80 = RtlUIntAdd(v1388, v1545, &v1388), v80 < 0)
    || (v80 = RtlUIntAdd((unsigned int)v3, (unsigned int)v3, &v1546), v80 < 0)
    || (v1399 = v1546, v80 = RtlUIntAdd(v1388, v1546, &v1388), v80 < 0) )
  {
LABEL_601:
    v140 = v1394;
  }
  else
  {
    v140 = v1388;
  }
  v1309 = v140;
  if ( v80 < 0 )
    goto LABEL_548;
  v141 = v137;
  v1355 = v137;
  v142 = (unsigned int)v137;
  v1466 = v137;
  v1346 = (unsigned __int16 *)v137;
  v143 = (unsigned int)v137;
  v1327 = (unsigned int)v137;
  v144 = v137;
  v1374 = v137;
  v145 = v137;
  v1393 = (unsigned int)v137;
  v1300 = v137;
  v1332 = v137;
  v1409 = (unsigned int)v137;
  v1560 = __rdtsc();
  v1404 = 8;
  v146 = RtlUIntAdd(8LL, v1353, &v1404);
  if ( v146 < 0 )
    goto LABEL_167;
  v148 = (v1404 + 7) & 0xFFFFFFF8;
  if ( v148 >= v1404 )
  {
    v1404 = (v1404 + 7) & 0xFFFFFFF8;
    v149 = v148;
    v150 = GetProcessHeap();
    v151 = (char *)HeapAlloc(v150, 8u, v149);
    v141 = v151;
    if ( v151 )
    {
      v1475 = v151;
      *(_DWORD *)v151 = v1352;
      v146 = RtlULongLongAdd(v151, 4LL, &v1475);
      if ( v146 >= 0 )
      {
        v153 = v1475;
        *(_DWORD *)v1475 = v1353;
        v146 = RtlULongLongAdd(v153, v152, &v1475);
        if ( v146 >= 0 )
        {
          *(_QWORD *)&v141[v1404 - 8] = v1560;
          memcpy_0(v1475, v1354, v1353);
          v142 = v1404;
          v1355 = v141;
LABEL_166:
          v147 = 0LL;
          goto LABEL_167;
        }
      }
      v442 = GetProcessHeap();
      HeapFree(v442, 0, v141);
    }
    else
    {
      v146 = -1073741801;
    }
    v141 = v144;
    goto LABEL_166;
  }
  v146 = -1073741675;
LABEL_167:
  v80 = v146 | 0x10000000;
  if ( v80 < 0 )
    goto LABEL_344;
  v1617 = v147;
  v154 = v147;
  v1618 = (__int64)v147;
  v1619 = v147;
  v1620 = (__int64)v147;
  v1523 = v147;
  v1616 = v147;
  v1322 = v147;
  if ( !v141 )
  {
    v219 = -1073741811;
    goto LABEL_193;
  }
  v155 = v142;
  if ( v142 )
  {
    v156 = (char *)MemoryAlloc(v142 + 8LL);
    v1384 = v156;
    v157 = v156;
    if ( v156 )
    {
      v158 = 0;
      v159 = 0LL;
      if ( v142 >= 0x20uLL )
      {
        v160 = 0LL;
        v161 = 0LL;
        do
        {
          v160 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v141[v159]), v160);
          v162 = _mm_loadu_si128((const __m128i *)&v141[v159 + 16]);
          v159 += 32LL;
          v163 = _mm_xor_si128(v162, v161);
          v161 = v163;
        }
        while ( v159 < (v142 & 0xFFFFFFE0) );
        v164 = _mm_xor_si128(v163, v160);
        v165 = _mm_xor_si128(v164, _mm_srli_si128(v164, 8));
        v166 = _mm_xor_si128(v165, _mm_srli_si128(v165, 4));
        v167 = _mm_xor_si128(v166, _mm_srli_si128(v166, 2));
        v158 = _mm_cvtsi128_si32(_mm_xor_si128(v167, _mm_srli_si128(v167, 1)));
      }
      for ( ; v159 < v142; ++v159 )
        v158 ^= v141[v159];
      v168 = (unsigned __int8 *)v141;
      v169 = -1;
      v1358 = -1;
      v170 = 0;
      v171 = v156;
      v1363 = 0;
      v172 = 0;
      v173 = 0;
      v174 = v155 & 7;
      if ( (v155 & 7) != 0 )
      {
        v443 = 0;
        v444 = 56;
        do
        {
          v445 = *v168;
          if ( v443 >= 4 )
            v172 |= v445 << v444;
          else
            v173 |= v445 << (v444 - 32);
          ++v443;
          v444 -= 8;
          ++v168;
        }
        while ( v443 < v174 );
        v170 = v173 ^ 0xB17A307A;
        v446 = v172 ^ 0x42F6B18D;
        v1363 = v173 ^ 0xB17A307A;
        v447 = 0;
        v1358 = v172 ^ 0x42F6B18D;
        if ( (v155 & 7) != 0 )
        {
          do
          {
            if ( v447 >= 4 )
            {
              v446 = __ROL4__(v446, 8);
              *v171 = v446;
            }
            else
            {
              v170 = __ROL4__(v170, 8);
              *v171 = v170;
            }
            ++v447;
            ++v171;
          }
          while ( v447 < v174 );
          v170 = v1363;
          v446 = v1358;
        }
        v448 = v174 - 4;
        if ( v174 - 4 <= 0 )
        {
          v1358 = 0;
          v169 = 0;
          if ( v448 < 0 )
          {
            v170 = v170 >> (-8 * v448) << (-8 * v448);
            v1363 = v170;
          }
        }
        else
        {
          v169 = v446 >> (8 * (4 - v448)) << (8 * (4 - v448));
          v1358 = v169;
        }
        v157 = (char *)v1384;
      }
      v175 = v155 >> 3;
      if ( v155 >> 3 )
      {
        v176 = v171 + 7;
        v177 = v168 + 2;
        do
        {
          v178 = *(v177 - 1);
          v179 = *(v177 - 2);
          v180 = v177[2];
          v177 += 8;
          v181 = *(v177 - 7) | ((*(v177 - 8) | ((v178 | (v179 << 8)) << 8)) << 8);
          v182 = *(v177 - 3) | ((*(v177 - 4) | ((*(v177 - 5) | (v180 << 8)) << 8)) << 8);
          v183 = v182 ^ v169;
          v184 = v170 ^ v181 ^ (v183 - 19032) ^ 0xC81ECB17;
          v185 = (__ROR4__(v184, 7) + 45493 * __ROR4__(v170 ^ v181 ^ (v183 - 19032), 15)) ^ v183;
          v186 = (51991 * __ROR4__(v185 - 1313519016, 9) - __ROR4__(v185, 10)) ^ v184;
          v187 = (__ROL4__(v186, 5) + 51230 * __ROL4__(v186 ^ 0xCB17, 4)) ^ v185;
          v188 = (-937506025 - (v187 ^ 0xB1B54A58)) ^ v186;
          v189 = (45493 * v188 - (v188 >> 6) - 865822776) ^ v187;
          v190 = (19032 * (__ROR4__(v189, 15) ^ 0xCB17)) ^ v188;
          v191 = (51991 * (__ROR4__(~v190, 3) + 51230)) ^ v189;
          v192 = (v191 + 937486993) ^ v190;
          v193 = (45493 * (v192 ^ 0xC81E)) ^ __ROR4__(v192, 10) ^ v191;
          v194 = __ROR4__(v193, 3) ^ (51991 * __ROL4__(v193 ^ 0x4A58, 6)) ^ v192;
          v195 = (19032 * (__ROR4__(v194, 15) - 51230)) ^ v193;
          v196 = (v195 >> 15) ^ (19032 * __ROL4__(v195 - 51991, 3)) ^ (v195 >> 1) ^ (19032 * (v195 ^ 0xC81E)) ^ v194;
          v197 = (45493 * v196 - (v196 >> 13) + 1929740733) ^ v195;
          v198 = __ROR4__(v197, 11) ^ (51991 * __ROR4__(-1313519016 - v197, 9)) ^ v196;
          v199 = (v198 + 1313467786) ^ v197;
          v200 = (19032 * (v199 ^ 0xB1B5) - __ROR4__(v199, 7)) ^ v198;
          v201 = (45493 * __ROL4__(v200 ^ 0xC81E, 4) - __ROR4__(v200, 16)) ^ v199;
          v202 = (__ROR4__(v201, 4) + 51991 * __ROR4__(-1313519016 - v201, 10)) ^ v200;
          v203 = __ROR4__(v202, 9) ^ (51230 * __ROR4__(v202 + 1313519016, 4)) ^ v201;
          v204 = (19032 * __ROL4__(v203 ^ 0xC81ECB17, 8) - __ROL4__(v203, 2)) ^ v202;
          v176 += 8;
          v205 = (45493 * __ROR4__(-937506025 - v204, 11) - __ROR4__(v204, 12)) ^ v203;
          v206 = (v205 >> 8) ^ (51991 * (v205 ^ 0xB1B5)) ^ v204;
          v1363 = v173 ^ v206;
          v173 = v181;
          v207 = v172 ^ v205 ^ v206 ^ 0x79AB814F;
          v172 = v182;
          v1358 = v207;
          *(v176 - 12) = v1363;
          v1363 = __ROR4__(v1363, 8);
          *(v176 - 8) = v1358;
          v1358 = __ROR4__(v1358, 8);
          *(v176 - 13) = v1363;
          v1363 = __ROR4__(v1363, 8);
          *(v176 - 9) = v1358;
          v1358 = __ROR4__(v1358, 8);
          *(v176 - 14) = v1363;
          v1363 = __ROR4__(v1363, 8);
          *(v176 - 10) = v1358;
          v1358 = __ROR4__(v1358, 8);
          *(v176 - 15) = v1363;
          *(v176 - 11) = v1358;
          v170 = __ROR4__(v1363, 8);
          v169 = __ROR4__(v1358, 8);
          v1363 = v170;
          v1358 = v169;
          --v175;
        }
        while ( v175 );
        v157 = (char *)v1384;
      }
      v208 = v155 + 8;
      *(_QWORD *)&v157[v155] = v158;
      v1523 = v157;
      v1617 = &qword_18002F330;
      v1616 = (__int64 *)(v155 + 8);
      v1618 = 8LL;
      v1619 = (__int64 *)xmmword_18002F290;
      v1620 = 160LL;
      v209 = GetProcessHeap();
      v210 = HeapAlloc(v209, 8u, 0x30uLL);
      v211 = v210;
      if ( v210 )
      {
        *v210 = v208;
        v212 = GetProcessHeap();
        v213 = HeapAlloc(v212, 8u, v208);
        if ( v213 )
        {
          v214 = v1384;
          *((_QWORD *)v211 + 1) = v213;
          memcpy_0(v213, v214, v208);
          v211[4] = 160;
          v215 = GetProcessHeap();
          v216 = HeapAlloc(v215, 8u, 0xA0uLL);
          if ( v216 )
          {
            *((_QWORD *)v211 + 3) = v216;
            *v216 = xmmword_18002F290[0];
            v216[1] = xmmword_18002F290[1];
            v216[2] = xmmword_18002F290[2];
            v216[3] = xmmword_18002F290[3];
            v216[4] = xmmword_18002F290[4];
            v216[5] = xmmword_18002F290[5];
            v216[6] = xmmword_18002F290[6];
            v216[7] = xmmword_18002F290[7];
            v216[8] = xmmword_18002F290[8];
            v216[9] = xmmword_18002F290[9];
            v211[8] = 8;
            v217 = GetProcessHeap();
            v218 = HeapAlloc(v217, 8u, 8uLL);
            if ( v218 )
            {
              *((_QWORD *)v211 + 5) = v218;
              v219 = 0;
              *v218 = qword_18002F330;
              v154 = (__int64 *)v211;
              goto LABEL_187;
            }
          }
        }
        v449 = (void *)*((_QWORD *)v211 + 1);
        if ( v449 )
        {
          v450 = GetProcessHeap();
          HeapFree(v450, 0, v449);
          *((_QWORD *)v211 + 1) = 0LL;
        }
        v451 = (void *)*((_QWORD *)v211 + 3);
        if ( v451 )
        {
          v452 = GetProcessHeap();
          HeapFree(v452, 0, v451);
          *((_QWORD *)v211 + 3) = 0LL;
        }
        v453 = (void *)*((_QWORD *)v211 + 5);
        if ( v453 )
        {
          v454 = GetProcessHeap();
          HeapFree(v454, 0, v453);
          *((_QWORD *)v211 + 5) = 0LL;
        }
        v455 = GetProcessHeap();
        HeapFree(v455, 0, v211);
      }
      v154 = v1322;
      v219 = -1073741801;
LABEL_187:
      v140 = v1309;
      v144 = (char *)v1374;
      if ( v219 >= 0 )
      {
        v1466 = v154;
        v154 = 0LL;
      }
      goto LABEL_189;
    }
  }
  v219 = -1073741823;
LABEL_189:
  v220 = v1523;
  if ( v1523 )
  {
    v221 = GetProcessHeap();
    HeapFree(v221, 0, v220);
    v1523 = 0LL;
  }
  if ( v154 )
  {
    v456 = (void *)v154[1];
    if ( v456 )
    {
      v457 = GetProcessHeap();
      HeapFree(v457, 0, v456);
      v154[1] = 0LL;
    }
    v458 = (void *)v154[3];
    if ( v458 )
    {
      v459 = GetProcessHeap();
      HeapFree(v459, 0, v458);
      v154[3] = 0LL;
    }
    v460 = (void *)v154[5];
    if ( v460 )
    {
      v461 = GetProcessHeap();
      HeapFree(v461, 0, v460);
      v154[5] = 0LL;
    }
    v462 = GetProcessHeap();
    HeapFree(v462, 0, v154);
  }
  v143 = v1327;
LABEL_193:
  v80 = v219 | 0x10000000;
  if ( v80 < 0 )
    goto LABEL_343;
  v222 = (const void **)v1466;
  v1387 = 4;
  v223 = RtlUIntAdd(4LL, *(unsigned int *)v1466, &v1387);
  if ( v223 < 0
    || (v223 = RtlUIntAdd(v1387, 4LL, &v1387), v223 < 0)
    || (v223 = RtlUIntAdd(v1387, *((unsigned int *)v222 + 4), &v1387), v223 < 0)
    || (v223 = RtlUIntAdd(v1387, 4LL, &v1387), v223 < 0)
    || (v223 = RtlUIntAdd(v1387, *((unsigned int *)v222 + 8), &v1387), v223 < 0) )
  {
    v224 = v1453;
  }
  else
  {
    v224 = v1387;
    v1453 = v1387;
  }
  if ( v223 < 0 )
    goto LABEL_644;
  v225 = v224;
  v226 = GetProcessHeap();
  v227 = HeapAlloc(v226, 8u, v225);
  v228 = v227;
  if ( !v227 )
  {
    v223 = -1073741801;
LABEL_643:
    v143 = v1327;
LABEL_644:
    v231 = v1346;
    goto LABEL_209;
  }
  v1405 = v227;
  *v227 = *(_DWORD *)v222;
  v223 = RtlULongLongAdd(v227, 4LL, &v1405);
  if ( v223 < 0 )
    goto LABEL_642;
  memcpy_0(v1405, v222[1], *(unsigned int *)v222);
  v223 = RtlULongLongAdd(v1405, *(unsigned int *)v222, &v1405);
  if ( v223 < 0 )
    goto LABEL_642;
  v229 = v1405;
  *(_DWORD *)v1405 = *((_DWORD *)v222 + 4);
  v223 = RtlULongLongAdd(v229, 4LL, &v1405);
  if ( v223 < 0
    || (memcpy_0(v1405, v222[3], *((unsigned int *)v222 + 4)),
        v223 = RtlULongLongAdd(v1405, *((unsigned int *)v222 + 4), &v1405),
        v223 < 0)
    || (v230 = v1405, *(_DWORD *)v1405 = *((_DWORD *)v222 + 8), v223 = RtlULongLongAdd(v230, 4LL, &v1405), v223 < 0)
    || (memcpy_0(v1405, v222[5], *((unsigned int *)v222 + 8)),
        v223 = RtlULongLongAdd(v1405, *((unsigned int *)v222 + 8), &v1405),
        v223 < 0) )
  {
LABEL_642:
    v463 = GetProcessHeap();
    HeapFree(v463, 0, v228);
    goto LABEL_643;
  }
  v231 = (unsigned __int16 *)v228;
  v143 = v1453;
  v1346 = v231;
LABEL_209:
  v80 = v223 | 0x10000000;
  if ( v80 < 0 )
    goto LABEL_343;
  v1450 = 8;
  v1571 = 0LL;
  v1547 = 0;
  v1572 = 0LL;
  v1548 = 0;
  v232 = RtlUIntAdd(8LL, v140, &v1450);
  v80 = v232 | 0x10000000;
  if ( v232 >= 0 )
  {
    v235 = (v1450 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v235 < v1450 )
    {
      v80 = -1073741675;
    }
    else
    {
      v1449 = (v1450 + 7) & 0xFFFFFFF8;
      v80 = RtlUIntAdd(v235, (unsigned int)(v234 + 8), &v1449);
      if ( v80 >= 0 )
        v1549 = v1449;
    }
    if ( v80 < 0 )
      goto LABEL_343;
    if ( v1354 == v233 )
    {
      v80 = -1073741811;
    }
    else if ( v1352 <= 1 )
    {
      v80 = -1073741811;
    }
    else
    {
      v236 = v1354;
      v237 = v234;
      v1418 = (int *)v1354;
      while ( 1 )
      {
        v80 = RtlULongLongAdd(v236, 4LL, &v1418);
        if ( v80 < 0 )
          break;
        v80 = RtlULongLongAdd(v1418, v238, &v1418);
        if ( v80 < 0 )
          break;
        v236 = v1418;
        if ( ++v237 )
        {
          v239 = *v1418;
          v80 = RtlULongLongAdd(v1418, 4LL, &v1418);
          if ( v80 >= 0 )
          {
            v1547 = v239;
            if ( v239 )
            {
              v240 = v1418;
            }
            else
            {
              v240 = 0LL;
              v1418 = 0LL;
            }
            v1571 = v240;
          }
          break;
        }
      }
      if ( v80 < 0 )
        goto LABEL_343;
      if ( v1352 > 2 )
      {
        v241 = (unsigned int *)v1354;
        v1456 = v1354;
        for ( n = 0; n < 2; ++n )
        {
          v243 = v241 + 1;
          if ( v241 + 1 < v241 || (v241 = (unsigned int *)((char *)v243 + *v241), v1456 = v243, v241 < v243) )
          {
            v80 = -1073741675;
            goto LABEL_245;
          }
          v1456 = v241;
        }
        v244 = *v241;
        v80 = RtlULongLongAdd(v241, 4LL, &v1456);
        if ( v80 >= 0 )
        {
          v1548 = v244;
          if ( v244 )
          {
            v246 = v1456;
          }
          else
          {
            v246 = v245;
            v1456 = v245;
          }
          v1572 = v246;
        }
        if ( v80 >= 0 )
        {
          v1386 = 4;
          v80 = RtlUIntAdd(4LL, v1549, &v1386);
          if ( v80 < 0
            || (v80 = RtlUIntAdd(v1386, 4LL, &v1386), v80 < 0)
            || (v80 = RtlUIntAdd(v1386, v247, &v1386), v80 < 0)
            || (v80 = RtlUIntAdd(v1386, 4LL, &v1386), v80 < 0)
            || (v80 = RtlUIntAdd(v1386, v248, &v1386), v80 < 0) )
          {
            v249 = v1550;
          }
          else
          {
            v249 = v1386;
            v1550 = v1386;
          }
          if ( v80 >= 0 )
          {
            if ( v249 <= 0x400000 )
            {
              v1393 = v249;
              goto LABEL_245;
            }
            v80 = -2147418113;
          }
        }
        goto LABEL_343;
      }
      v80 = -1073741811;
    }
  }
LABEL_245:
  if ( v80 < 0 )
    goto LABEL_343;
  v250 = v1393;
  v251 = GetProcessHeap();
  v252 = (char *)HeapAlloc(v251, 8u, v250);
  if ( v252 )
  {
    v144 = v252;
    v1374 = v252;
    v80 = 0x10000000;
  }
  else
  {
    v80 = -805306345;
  }
  if ( v80 < 0 )
    goto LABEL_343;
  if ( !v231 )
  {
    v80 = -2147024809;
    goto LABEL_343;
  }
  if ( !v144 )
  {
    v80 = -2147024809;
    goto LABEL_343;
  }
  v1623 = v1393;
  v1621[0] = v231;
  v1622 = v143;
  v1621[1] = v144;
  v1624 = 0;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    v464 = GetLastError();
    v80 = v464;
    if ( v464 <= 0 )
      goto LABEL_659;
    goto LABEL_658;
  }
  ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
  if ( !ProcAddress )
  {
    v464 = GetLastError();
    v80 = v464;
    if ( v464 <= 0 )
    {
LABEL_659:
      if ( v80 >= 0 )
      {
        v255 = v1393;
        v80 = -2147467259;
        goto LABEL_256;
      }
      goto LABEL_663;
    }
LABEL_658:
    v80 = (unsigned __int16)v464 | 0x80070000;
    goto LABEL_659;
  }
  v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1621);
  v80 = v254 | 0x10000000;
  if ( v254 >= 0 )
  {
    v255 = v1623;
    v1393 = v1623;
    goto LABEL_255;
  }
LABEL_663:
  v255 = v1393;
LABEL_255:
  if ( v80 == -805306333 )
  {
    v80 = -2147024774;
    goto LABEL_343;
  }
LABEL_256:
  if ( v80 >= 0 )
  {
    v256 = 0LL;
    v1413 = v144;
    v1384 = 0LL;
    v1379 = 0;
    if ( v255 < 4 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v257 = *(_DWORD *)v144;
    v259 = RtlULongLongAdd(v144, 4LL, &v1413);
    if ( v259 < 0 )
      goto LABEL_692;
    v259 = RtlUIntAdd(0LL, v258, &v1379);
    if ( v259 < 0 )
      goto LABEL_692;
    if ( v255 - v1379 < v257 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v1417 = v1413;
    v259 = RtlULongLongAdd(v1413, v257, &v1413);
    if ( v259 < 0 )
      goto LABEL_692;
    v259 = RtlUIntAdd(v261, v260, &v1379);
    if ( v259 < 0 )
      goto LABEL_692;
    if ( v255 - v1379 < v262 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v263 = *(unsigned int *)v1413;
    v259 = RtlULongLongAdd(v1413, v262, &v1413);
    if ( v259 < 0 )
      goto LABEL_692;
    v259 = RtlUIntAdd(v265, v264, &v1379);
    if ( v259 < 0 )
      goto LABEL_692;
    if ( v255 - v1379 < (unsigned int)v263 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v266 = v1413;
    v259 = RtlULongLongAdd(v1413, (unsigned int)v263, &v1413);
    if ( v259 < 0 )
      goto LABEL_692;
    v259 = RtlUIntAdd(v268, v267, &v1379);
    if ( v259 < 0 )
      goto LABEL_692;
    if ( v255 - v1379 < v269 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v270 = *(unsigned int *)v1413;
    v259 = RtlULongLongAdd(v1413, v269, &v1413);
    if ( v259 < 0 )
      goto LABEL_692;
    v259 = RtlUIntAdd(v272, v271, &v1379);
    if ( v259 < 0 )
      goto LABEL_692;
    if ( v255 - v1379 < (unsigned int)v270 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v259 = RtlUIntAdd(v1379, (unsigned int)v270, &v1379);
    if ( v259 < 0 )
    {
LABEL_692:
      v145 = v1300;
LABEL_289:
      v80 = v259 | 0x10000000;
      if ( v80 < 0 )
        goto LABEL_344;
      v1464 = v256;
      v1574 = (unsigned __int64)v256;
      if ( v145 )
      {
        v284 = (const WCHAR *)*((_QWORD *)v145 + 1);
        lpModuleName = v284;
        if ( v284 )
        {
          if ( *(_DWORD *)v145 )
          {
            v285 = *(unsigned int *)v145 - 8LL;
            v286 = MemoryAlloc(v285);
            v1417 = v286;
            v287 = (int *)v286;
            if ( v286 )
            {
              v288 = 0;
              v289 = v284;
              v290 = v286;
              v291 = v285 & 7;
              if ( (v285 & 7) != 0 )
              {
                v1356 = -1;
                v1360 = 0;
                v479 = 0;
                v480 = 0;
                v1362 = 0;
                v481 = 0;
                v482 = 56;
                do
                {
                  v483 = *(unsigned __int8 *)v289;
                  if ( v481 >= 4 )
                    v479 |= v483 << v482;
                  else
                    v480 |= v483 << (v482 - 32);
                  ++v481;
                  v482 -= 8;
                  v289 = (const WCHAR *)((char *)v289 + 1);
                }
                while ( v481 < v291 );
                v1362 = v480;
                v1310 = v479;
                v293 = v480 ^ 0x92F65A5;
                v484 = v479 ^ 0x699A899C;
                v1360 = v293;
                v1356 = v479 ^ 0x699A899C;
                v485 = 0;
                if ( (v285 & 7) != 0 )
                {
                  do
                  {
                    if ( v485 >= 4 )
                    {
                      v484 = __ROL4__(v484, 8);
                      *v290 = v484;
                    }
                    else
                    {
                      v293 = __ROL4__(v293, 8);
                      *v290 = v293;
                    }
                    ++v485;
                    ++v290;
                  }
                  while ( v485 < v291 );
                  v293 = v1360;
                  v484 = v1356;
                }
                v486 = v291 - 4;
                if ( v291 - 4 <= 0 )
                {
                  v292 = 0;
                  v1356 = 0;
                  if ( v486 < 0 )
                  {
                    v293 = v293 >> (-8 * v486) << (-8 * v486);
                    v1360 = v293;
                  }
                }
                else
                {
                  v292 = v484 >> (8 * (4 - v486)) << (8 * (4 - v486));
                  v1356 = v292;
                }
              }
              else
              {
                v1362 = 0;
                v1310 = -1;
                v292 = 0;
                v1356 = 0;
                v293 = 0;
                v1360 = 0;
              }
              v294 = v285 >> 3;
              if ( v285 >> 3 )
              {
                v295 = v1310;
                v296 = v290 + 7;
                v297 = v1362;
                v298 = (unsigned __int8 *)(v289 + 1);
                do
                {
                  v299 = *(v298 - 1);
                  v300 = *(v298 - 2);
                  v301 = v298[2];
                  v298 += 8;
                  v302 = *(v298 - 7) | ((*(v298 - 8) | ((v299 | (v300 << 8)) << 8)) << 8);
                  v303 = v302 ^ v293;
                  v304 = *(v298 - 3) | ((*(v298 - 4) | ((*(v298 - 5) | (v301 << 8)) << 8)) << 8);
                  v305 = v303 ^ v292 ^ v304 ^ 0xAC987321;
                  v306 = (__ROL4__(v305, 10) + 4991 * __ROL4__(v305 + 1419157410, 5)) ^ v303;
                  v307 = (43881 * __ROR4__(v306 + 133239679, 9) - __ROL4__(v306, 2)) ^ v305;
                  v308 = (24670 * v307 - (v307 >> 13) - 123127970) ^ v306;
                  v309 = (2033 * __ROL4__(v308 ^ 0xAB69, 6) - __ROL4__(v308, 2)) ^ v307;
                  v310 = (133239679 - (v309 ^ 0xAB69605E)) ^ v308;
                  v311 = (43881 * (v310 ^ 0x137F)) ^ __ROR4__(v310, 6) ^ v309;
                  v312 = (__ROL4__(v311, 2) + 24670 * __ROR4__(v311 + 133239679, 15)) ^ v310;
                  v313 = (2033 * __ROR4__(v312 + 1419157410, 14) - __ROL4__(v312, 8)) ^ v311;
                  v314 = __ROR4__(v313, 10) ^ (4991 * __ROR4__(v313 ^ 0xAB69605E, 12)) ^ v312;
                  v315 = (v314 >> 10) ^ (43881 * (v314 ^ 0x7F1)) ^ v313;
                  v316 = (2033 * (__ROR4__(~v315, 5) + 24670)) ^ v314;
                  v317 = v315 ^ (v316 - 2033) ^ 0xAB69605E;
                  v318 = ((v317 >> 2) + 4991 * __ROL4__(v315 ^ (v316 - 2033) ^ 0xAB6967AF, 2)) ^ v316;
                  v319 = (__ROL4__(v318, 7) + 43881 * __ROR4__(v318 - 133239679, 6)) ^ v317;
                  v320 = (24670 * (v319 ^ 0x137F) + __ROR4__(v319, 9)) ^ v318;
                  v321 = (__ROL4__(v320, 7) + 2033 * __ROL4__(v320 ^ 0xAB69, 5)) ^ v319;
                  v322 = v321 ^ v320 ^ 0xAC987321;
                  v323 = (4991 * (__ROR4__(v322, 3) - 43881)) ^ v321;
                  v324 = (24670 * __ROR4__(v323 - 133239679, 1) - __ROR4__(v323, 6)) ^ v322;
                  v325 = (__ROL4__(v324, 14) + 2033 * __ROL4__(v324 - 1419157410, 3)) ^ v323;
                  v326 = (4991 * __ROL4__(v325 - 1419157410, 15) - __ROR4__(v325, 14)) ^ v324;
                  v296 += 8;
                  v327 = (v326 >> 3) ^ (43881 * (v326 ^ 0x605E)) ^ v325;
                  v1356 = v295 ^ v327;
                  v295 = v304;
                  v328 = v297 ^ __ROL4__(v327, 2) ^ (24670 * __ROL4__(v327 ^ 0x7F1137F, 4));
                  v297 = v302;
                  v1360 = v328 ^ v326;
                  *(v296 - 12) = v328 ^ v326;
                  v1360 = __ROR4__(v1360, 8);
                  *(v296 - 8) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *(v296 - 13) = v1360;
                  v1360 = __ROR4__(v1360, 8);
                  *(v296 - 9) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *(v296 - 14) = v1360;
                  v1360 = __ROR4__(v1360, 8);
                  *(v296 - 10) = v1356;
                  v1356 = __ROR4__(v1356, 8);
                  *(v296 - 15) = v1360;
                  *(v296 - 11) = v1356;
                  v293 = __ROR4__(v1360, 8);
                  v292 = __ROR4__(v1356, 8);
                  v1360 = v293;
                  v1356 = v292;
                  --v294;
                }
                while ( v294 );
                v288 = 0;
                v287 = (int *)v1417;
              }
              LODWORD(v256) = 0;
              v329 = 0LL;
              if ( v285 )
              {
                if ( v285 >= 0x20 )
                {
                  v330 = 0LL;
                  v331 = 0LL;
                  do
                  {
                    v330 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v287 + v329)), v330);
                    v332 = _mm_loadu_si128((const __m128i *)((char *)v287 + v329 + 16));
                    v329 += 32LL;
                    v333 = _mm_xor_si128(v332, v331);
                    v331 = v333;
                  }
                  while ( v329 < (v285 & 0xFFFFFFFFFFFFFFE0uLL) );
                  v334 = _mm_xor_si128(v333, v330);
                  v335 = _mm_xor_si128(v334, _mm_srli_si128(v334, 8));
                  v336 = _mm_xor_si128(v335, _mm_srli_si128(v335, 4));
                  v337 = _mm_xor_si128(v336, _mm_srli_si128(v336, 2));
                  v288 = _mm_cvtsi128_si32(_mm_xor_si128(v337, _mm_srli_si128(v337, 1)));
                }
                for ( ; v329 < v285; ++v329 )
                  v288 ^= *((_BYTE *)v287 + v329);
              }
              if ( v288 == *(_QWORD *)((char *)lpModuleName + v285) )
              {
                v1574 = v285;
                v338 = v287;
                v1409 = v285;
                v80 = 0x10000000;
                v145 = v1300;
                v1332 = (char *)v287;
                v1464 = 0LL;
                goto LABEL_309;
              }
              MemoryFree(v287);
            }
            v487 = v1464;
            LODWORD(v256) = 0;
            v80 = -805306367;
            if ( v1464 )
            {
              v488 = GetProcessHeap();
              HeapFree(v488, 0, v487);
              LODWORD(v256) = 0;
              v1464 = 0LL;
            }
            v145 = v1300;
          }
          else
          {
            v80 = -805306355;
          }
        }
        else
        {
          v80 = -805306355;
        }
      }
      else
      {
        v80 = -805306355;
      }
      v338 = (int *)v1332;
LABEL_309:
      if ( v80 < 0 )
        goto LABEL_344;
      v1403 = (unsigned int)v256;
      v1465 = v338;
      if ( v1409 >= 4 )
      {
        v1313 = *v338;
        v340 = RtlULongLongAdd(v338, 4LL, &v1465);
        if ( v340 < 0 )
          goto LABEL_342;
        v340 = RtlUIntAdd(0LL, v339, &v1403);
        if ( v340 < 0 )
          goto LABEL_342;
        v342 = v1403;
        if ( v1409 - v1403 >= (unsigned int)v341 )
        {
          v343 = *(unsigned int *)v1465;
          v340 = RtlULongLongAdd(v1465, v341, &v1465);
          if ( v340 < 0 )
            goto LABEL_342;
          v340 = RtlUIntAdd(v342, v344, &v1403);
          if ( v340 < 0 )
            goto LABEL_342;
          if ( v1409 - v1403 >= (unsigned int)v343 )
          {
            v340 = RtlUIntAdd(v1403, (unsigned int)v343, &v1403);
            if ( v340 < 0 )
              goto LABEL_342;
            v346 = v1465;
            if ( (unsigned __int64)v1409 + v345 >= (unsigned __int64)v1465 + v343
              && v345 + v1409 - v343 - (unsigned __int64)v1465 < 8 )
            {
              v347 = 0LL;
              v340 = 0;
              v348 = 0;
              if ( !v1465 )
                goto LABEL_333;
              v349 = (char *)v1465;
              v340 = RtlULongLongAdd(v1465, (unsigned int)v343, &v1575);
              if ( v340 < 0 )
              {
LABEL_340:
                if ( v340 < 0 || v350 == (_DWORD)v1410 )
                  goto LABEL_342;
                goto LABEL_720;
              }
              if ( (unsigned __int64)v346 < v1575 )
              {
                v352 = v1478;
                while ( v349 + 4 >= v349 )
                {
                  if ( (unsigned __int64)(v349 + 4) > v1575 )
                    goto LABEL_718;
                  if ( *(_DWORD *)v349 >= 0xFFFFFFFC )
                  {
                    v340 = -1073741675;
                  }
                  else
                  {
                    v352 = *(_DWORD *)v349 + 4;
                    v1478 = v352;
                    v340 = v351;
                  }
                  if ( v340 < 0 )
                    goto LABEL_342;
                  v353 = &v349[v352];
                  if ( v353 < v349 )
                    break;
                  v349 += v352;
                  v340 = v351;
                  if ( (unsigned __int64)v353 > v1575 )
                    goto LABEL_718;
                  ++v348;
                  if ( (unsigned __int64)v353 >= v1575 )
                    goto LABEL_332;
                }
                v340 = -1073741675;
                goto LABEL_342;
              }
LABEL_332:
              if ( v349 == (char *)v1575 )
              {
LABEL_333:
                if ( (_DWORD)v343 )
                {
                  v354 = GetProcessHeap();
                  v347 = HeapAlloc(v354, 8u, v343);
                  if ( !v347 )
                  {
                    v340 = -1073741801;
LABEL_339:
                    v350 = v1313;
                    goto LABEL_340;
                  }
                  v340 = 0;
                }
                if ( v346 )
                  memcpy_0(v347, v346, v343);
                v1411 = v347;
                v1410 = __PAIR64__(v343, v348);
                goto LABEL_339;
              }
LABEL_718:
              v340 = -1073741811;
LABEL_342:
              v80 = v340 | 0x10000000;
              goto LABEL_343;
            }
          }
        }
      }
LABEL_720:
      v340 = -1073741762;
      goto LABEL_342;
    }
    if ( v255 != v1379 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    if ( v257 + (_DWORD)v270 + (_DWORD)v263 + 12LL != v255 )
    {
      v259 = -1073741762;
      goto LABEL_692;
    }
    v273 = GetProcessHeap();
    v274 = HeapAlloc(v273, 8u, 0x30uLL);
    v275 = v274;
    if ( !v274 )
    {
      v275 = v1384;
      v259 = -1073741801;
      v256 = 0LL;
      goto LABEL_287;
    }
    v276 = v1417;
    if ( v1417 )
    {
      *v274 = v257;
      v277 = GetProcessHeap();
      v278 = HeapAlloc(v277, 8u, v257);
      if ( !v278 )
        goto LABEL_676;
      v275[1] = v278;
      memcpy_0(v278, v276, v257);
      v256 = 0LL;
    }
    else
    {
      v256 = 0LL;
      *v274 = 0;
      *((_QWORD *)v274 + 1) = 0LL;
    }
    if ( v266 )
    {
      *((_DWORD *)v275 + 4) = v263;
      v279 = GetProcessHeap();
      v280 = HeapAlloc(v279, 8u, v263);
      if ( !v280 )
        goto LABEL_676;
      v275[3] = v280;
      memcpy_0(v280, v266, v263);
      v256 = 0LL;
    }
    else
    {
      *((_DWORD *)v275 + 4) = 0;
      v275[3] = 0LL;
    }
    v281 = v1413;
    if ( !v1413 )
    {
      *((_DWORD *)v275 + 8) = 0;
      v275[5] = 0LL;
      goto LABEL_286;
    }
    *((_DWORD *)v275 + 8) = v270;
    v282 = GetProcessHeap();
    v283 = HeapAlloc(v282, 8u, v270);
    if ( v283 )
    {
      v275[5] = v283;
      memcpy_0(v283, v281, v270);
      v256 = 0LL;
LABEL_286:
      v259 = 0;
LABEL_287:
      if ( v259 >= 0 )
      {
        v145 = (char *)v275;
        v1300 = (char *)v275;
        goto LABEL_289;
      }
      if ( v275 )
      {
        v472 = (void *)v275[1];
        if ( v472 )
        {
          v473 = GetProcessHeap();
          HeapFree(v473, 0, v472);
          v275[1] = 0LL;
        }
        v474 = (void *)v275[3];
        if ( v474 )
        {
          v475 = GetProcessHeap();
          HeapFree(v475, 0, v474);
          v275[3] = 0LL;
        }
        v476 = (void *)v275[5];
        if ( v476 )
        {
          v477 = GetProcessHeap();
          HeapFree(v477, 0, v476);
          v275[5] = 0LL;
        }
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v275);
        v256 = 0LL;
      }
      goto LABEL_692;
    }
LABEL_676:
    v465 = (void *)v275[1];
    if ( v465 )
    {
      v466 = GetProcessHeap();
      HeapFree(v466, 0, v465);
      v275[1] = 0LL;
    }
    v467 = (void *)v275[3];
    if ( v467 )
    {
      v468 = GetProcessHeap();
      HeapFree(v468, 0, v467);
      v275[3] = 0LL;
    }
    v469 = (void *)v275[5];
    if ( v469 )
    {
      v470 = GetProcessHeap();
      HeapFree(v470, 0, v469);
      v275[5] = 0LL;
    }
    v471 = GetProcessHeap();
    HeapFree(v471, 0, v275);
    v275 = v1384;
    v256 = 0LL;
    v259 = -1073741801;
    goto LABEL_287;
  }
LABEL_343:
  v145 = v1300;
LABEL_344:
  v355 = v1355;
  if ( v1355 )
  {
    v356 = GetProcessHeap();
    HeapFree(v356, 0, v355);
  }
  v357 = v1466;
  if ( v1466 )
  {
    v358 = (void *)*((_QWORD *)v1466 + 1);
    if ( v358 )
    {
      v359 = GetProcessHeap();
      HeapFree(v359, 0, v358);
      v357[1] = 0LL;
    }
    v360 = (void *)v357[3];
    if ( v360 )
    {
      v361 = GetProcessHeap();
      HeapFree(v361, 0, v360);
      v357[3] = 0LL;
    }
    v362 = (void *)v357[5];
    if ( v362 )
    {
      v363 = GetProcessHeap();
      HeapFree(v363, 0, v362);
      v357[5] = 0LL;
    }
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v357);
    v1466 = 0LL;
  }
  if ( v1346 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v1346);
  }
  v366 = v1374;
  if ( v1374 )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v366);
  }
  if ( v145 )
  {
    v368 = (void *)*((_QWORD *)v145 + 1);
    if ( v368 )
    {
      v369 = GetProcessHeap();
      HeapFree(v369, 0, v368);
      *((_QWORD *)v145 + 1) = 0LL;
    }
    v370 = (void *)*((_QWORD *)v145 + 3);
    if ( v370 )
    {
      v371 = GetProcessHeap();
      HeapFree(v371, 0, v370);
      *((_QWORD *)v145 + 3) = 0LL;
    }
    v372 = (void *)*((_QWORD *)v145 + 5);
    if ( v372 )
    {
      v373 = GetProcessHeap();
      HeapFree(v373, 0, v372);
      *((_QWORD *)v145 + 5) = 0LL;
    }
    v374 = GetProcessHeap();
    HeapFree(v374, 0, v145);
  }
  if ( v1332 )
  {
    v375 = GetProcessHeap();
    HeapFree(v375, 0, v1332);
  }
  if ( v80 < 0 )
    goto LABEL_724;
  if ( !(_DWORD)v1410 )
  {
    v80 = -1073425151;
LABEL_724:
    v69 = v1303;
    v3 = 4LL;
    v70 = v1296;
    goto LABEL_448;
  }
  v3 = 4LL;
  if ( v1411 )
  {
    v1524 = (int *)v1411;
    v80 = RtlULongLongAdd(v1411, 4LL, &v1524);
    if ( v80 < 0 )
    {
      v377 = v1479;
      v378 = v1576;
    }
    else
    {
      v1479 = v377;
      if ( v377 )
      {
        v378 = v1524;
      }
      else
      {
        v378 = 0LL;
        v1524 = 0LL;
      }
      v1576 = v378;
    }
    if ( v80 >= 0 )
    {
      if ( v377 != v376 )
      {
        v69 = v1303;
        v80 = -1073741789;
        v70 = v1296;
        goto LABEL_448;
      }
      v379 = *v378;
      v1396 = v379;
      goto LABEL_378;
    }
  }
  else
  {
    v80 = -1073741811;
  }
  v379 = v1396;
LABEL_378:
  if ( v80 < 0 )
    goto LABEL_751;
  if ( v379 == -805306333 )
  {
    v1396 = -2147024774;
  }
  else if ( v379 != -2147024774 )
  {
    v80 = v379;
    if ( v379 < 0 )
      goto LABEL_751;
  }
  if ( (_DWORD)v1410 != 6 )
  {
    v69 = v1303;
    v80 = -1073425151;
    v70 = v1296;
    goto LABEL_448;
  }
  if ( v1411 )
  {
    v380 = v1411;
    v381 = 0;
    v1419 = (int *)v1411;
    do
    {
      v80 = RtlULongLongAdd(v380, 4LL, &v1419);
      if ( v80 < 0 )
        goto LABEL_734;
      v80 = RtlULongLongAdd(v1419, v382, &v1419);
      if ( v80 < 0 )
        goto LABEL_734;
      v380 = v1419;
      ++v381;
    }
    while ( !v381 );
    v383 = *v1419;
    v80 = RtlULongLongAdd(v1419, 4LL, &v1419);
    if ( v80 < 0 )
    {
LABEL_734:
      v383 = v1480;
      v384 = v1577;
      goto LABEL_392;
    }
    v1480 = v383;
    if ( v383 )
    {
      v384 = v1419;
    }
    else
    {
      v384 = 0LL;
      v1419 = 0LL;
    }
    v1577 = v384;
LABEL_392:
    if ( v80 < 0 )
      goto LABEL_751;
    if ( v383 != 8 )
    {
      v69 = v1303;
      v80 = -1073741789;
      v70 = v1296;
      goto LABEL_448;
    }
    v1582 = *(_QWORD *)v384;
  }
  else
  {
    v80 = -1073741811;
  }
  if ( v80 < 0 )
  {
LABEL_751:
    v69 = v1303;
    v70 = v1296;
    goto LABEL_448;
  }
  if ( !v1411 )
  {
    v80 = -1073741811;
LABEL_408:
    if ( v80 >= 0 )
    {
      if ( !v1411 )
      {
        v69 = v1303;
        v80 = -1073741811;
        v70 = v1296;
        goto LABEL_448;
      }
      v390 = (unsigned int *)v1411;
      v391 = 0;
      v1443 = v1411;
      do
      {
        v392 = v390 + 1;
        if ( v390 + 1 < v390 || (v390 = (unsigned int *)((char *)v392 + *v390), v1443 = v392, v390 < v392) )
        {
          v69 = v1303;
          v80 = -1073741675;
          v70 = v1296;
          goto LABEL_448;
        }
        ++v391;
        v1443 = v390;
      }
      while ( v391 < 3 );
      v393 = RtlULongLongAdd(v390, 4LL, &v1443);
      v80 = v393;
      if ( v393 < 0 )
      {
        v394 = v1482;
        v395 = v1579;
      }
      else
      {
        v1482 = v394;
        if ( v394 )
        {
          v395 = v1443;
        }
        else
        {
          v395 = 0LL;
          v1443 = 0LL;
        }
        v1579 = v395;
      }
      if ( v393 >= 0 )
      {
        v396 = (unsigned int *)v1411;
        v397 = 0;
        v1442 = (unsigned int *)v1411;
        do
        {
          v398 = v396 + 1;
          if ( v396 + 1 < v396 || (v396 = (unsigned int *)((char *)v398 + *v396), v1442 = v398, v396 < v398) )
          {
            v80 = -1073741675;
            goto LABEL_430;
          }
          ++v397;
          v1442 = v396;
        }
        while ( v397 < 4 );
        v399 = *v396;
        v80 = RtlULongLongAdd(v396, 4LL, &v1442);
        if ( v80 < 0 )
        {
          v399 = v1483;
          v400 = v1580;
        }
        else
        {
          v1483 = v399;
          if ( v399 )
          {
            v400 = v1442;
          }
          else
          {
            v400 = 0LL;
            v1442 = 0LL;
          }
          v1580 = v400;
        }
        if ( v80 < 0 )
          goto LABEL_751;
        if ( v399 != 4 )
        {
          v69 = v1303;
          v80 = -1073741789;
          v70 = v1296;
          goto LABEL_448;
        }
        v1485 = *v400;
LABEL_430:
        if ( v80 < 0 )
          goto LABEL_751;
        v401 = (unsigned int *)v1411;
        v402 = 0;
        v1440 = (int *)v1411;
        do
        {
          v403 = v401 + 1;
          if ( v401 + 1 < v401 || (v401 = (unsigned int *)((char *)v403 + *v401), v1440 = (int *)v403, v401 < v403) )
          {
            v80 = -1073741675;
            goto LABEL_442;
          }
          ++v402;
          v1440 = (int *)v401;
        }
        while ( v402 < 5 );
        v404 = *v401;
        v80 = RtlULongLongAdd(v401, 4LL, &v1440);
        if ( v80 < 0 )
        {
          v404 = v1484;
          v405 = v1581;
        }
        else
        {
          v1484 = v404;
          if ( v404 )
          {
            v405 = v1440;
          }
          else
          {
            v405 = 0LL;
            v1440 = 0LL;
          }
          v1581 = v405;
        }
        if ( v80 < 0 )
          goto LABEL_751;
        if ( v404 != 4 )
        {
          v80 = -1073741789;
          goto LABEL_751;
        }
        v1451 = *v405;
LABEL_442:
        if ( v80 < 0 )
          goto LABEL_751;
        if ( v1558 == v1582 )
        {
          v1395 = v1451;
          v1445 = v1486;
          v1436 = v1485;
          if ( v1485 > 4 )
          {
            v69 = v1303;
            v80 = -2147024774;
            v70 = v1296;
          }
          else if ( v394 > 4 )
          {
            v69 = v1303;
            v80 = -2147024774;
            v70 = v1296;
          }
          else
          {
            memcpy_0(v1426, v395, v394);
            v69 = v1303;
            v70 = v1296;
            if ( v1396 )
              v80 = v1396;
          }
        }
        else
        {
          v69 = v1303;
          v80 = -1073425151;
          v70 = v1296;
        }
        goto LABEL_448;
      }
    }
    goto LABEL_751;
  }
  v385 = (unsigned int *)v1411;
  v386 = 0;
  v1441 = v1411;
  do
  {
    v387 = v385 + 1;
    if ( v385 + 1 < v385 || (v385 = (unsigned int *)((char *)v387 + *v385), v1441 = v387, v385 < v387) )
    {
      v80 = -1073741675;
      goto LABEL_408;
    }
    ++v386;
    v1441 = v385;
  }
  while ( v386 < 2 );
  v388 = *v385;
  v80 = RtlULongLongAdd(v385, 4LL, &v1441);
  if ( v80 < 0 )
  {
    v388 = v1481;
    v389 = v1578;
  }
  else
  {
    v1481 = v388;
    if ( v388 )
    {
      v389 = v1441;
    }
    else
    {
      v389 = 0LL;
      v1441 = 0LL;
    }
    v1578 = v389;
  }
  if ( v80 < 0 )
    goto LABEL_751;
  if ( v388 == 4 )
  {
    v1486 = *v389;
    goto LABEL_408;
  }
  v69 = v1303;
  v80 = -1073741789;
  v70 = v1296;
LABEL_448:
  v406 = v1354;
  v407 = 0;
  v1353 = 0;
  if ( v1354 )
  {
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v406);
    v1354 = 0LL;
  }
  v409 = v1411;
  v1410 = 0LL;
  if ( v1411 )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    v1411 = 0LL;
  }
  if ( v69 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v69);
  }
  if ( v70 )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v70);
  }
  if ( v80 >= 0 )
  {
    if ( !v1395 )
    {
LABEL_458:
      v413 = (HMODULE *)&unk_18002FF90;
LABEL_459:
      v414 = v1445;
      v1590 = v1436;
      v1536 = v1426;
      v1439 = 0LL;
      goto LABEL_460;
    }
    v1595 = 0LL;
    dword_18002FA30 = v1395;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      goto LABEL_763;
    v1301 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0F8[0])(0LL, 0LL, 1027LL);
    v490 = v1301;
    if ( !v1301 )
    {
      GetLastError();
LABEL_763:
      v413 = (HMODULE *)&unk_18002FF90;
      goto LABEL_764;
    }
    v515 = off_18002F098[0]();
    v516 = dword_18002FA30;
    qword_18002FA28 = v515;
    v1314 = dword_18002FA30;
    memset_0(&v1640, 0, 0x70uLL);
    v1384 = 0LL;
    v1414 = 0LL;
    v1415 = 0LL;
    v1452 = 1;
    v1417 = 0LL;
    memset_0(v1700, 0, 0x2CuLL);
    v1426 = 0LL;
    while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
      ;
    v517 = dword_18002FA34;
    if ( dword_18002FA34 )
      goto LABEL_840;
    v1311 = 0;
    v1362 = 0;
    v1525 = 0LL;
    v1583 = 0LL;
    v518 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v518;
    if ( v518 )
    {
      v519 = 0;
      v520 = -1;
      v521 = (char *)v518 + 7;
      v1369 = 0;
      v522 = (char *)&unk_180024FF2;
      v523 = 0;
      v1378 = 0;
      v524 = 103LL;
      do
      {
        v525 = (unsigned __int8)*(v522 - 1);
        v526 = (unsigned __int8)*(v522 - 2);
        v527 = (unsigned __int8)v522[2];
        v522 += 8;
        v528 = (unsigned __int8)*(v522 - 7) | (((unsigned __int8)*(v522 - 8) | ((v525 | (v526 << 8)) << 8)) << 8);
        v529 = v528 ^ v407;
        v530 = (unsigned __int8)*(v522 - 3) | (((unsigned __int8)*(v522 - 4) | (((unsigned __int8)*(v522 - 5) | (v527 << 8)) << 8)) << 8);
        v531 = v529 ^ v519 ^ v530 ^ 0xAC987321;
        v532 = (__ROL4__(v531, 10) + 4991 * __ROL4__(v531 + 1419157410, 5)) ^ v529;
        v533 = (43881 * __ROR4__(v532 + 133239679, 9) - __ROL4__(v532, 2)) ^ v531;
        v534 = (24670 * v533 - (v533 >> 13) - 123127970) ^ v532;
        v535 = (2033 * __ROL4__(v534 ^ 0xAB69, 6) - __ROL4__(v534, 2)) ^ v533;
        v536 = (133239679 - (v535 ^ 0xAB69605E)) ^ v534;
        v537 = (43881 * (v536 ^ 0x137F)) ^ __ROR4__(v536, 6) ^ v535;
        v538 = (__ROL4__(v537, 2) + 24670 * __ROR4__(v537 + 133239679, 15)) ^ v536;
        v539 = (2033 * __ROR4__(v538 + 1419157410, 14) - __ROL4__(v538, 8)) ^ v537;
        v540 = __ROR4__(v539, 10) ^ (4991 * __ROR4__(v539 ^ 0xAB69605E, 12)) ^ v538;
        v541 = (v540 >> 10) ^ (43881 * (v540 ^ 0x7F1)) ^ v539;
        v542 = (2033 * (__ROR4__(~v541, 5) + 24670)) ^ v540;
        v543 = v541 ^ (v542 - 2033) ^ 0xAB69605E;
        v544 = ((v543 >> 2) + 4991 * __ROL4__(v541 ^ (v542 - 2033) ^ 0xAB6967AF, 2)) ^ v542;
        v545 = (__ROL4__(v544, 7) + 43881 * __ROR4__(v544 - 133239679, 6)) ^ v543;
        v546 = (24670 * (v545 ^ 0x137F) + __ROR4__(v545, 9)) ^ v544;
        v547 = (__ROL4__(v546, 7) + 2033 * __ROL4__(v546 ^ 0xAB69, 5)) ^ v545;
        v548 = v546 ^ v547 ^ 0xAC987321;
        v549 = (4991 * (__ROR4__(v548, 3) - 43881)) ^ v547;
        v550 = (24670 * __ROR4__(v549 - 133239679, 1) - __ROR4__(v549, 6)) ^ v548;
        v551 = (__ROL4__(v550, 14) + 2033 * __ROL4__(v550 - 1419157410, 3)) ^ v549;
        v552 = (4991 * __ROL4__(v551 - 1419157410, 15) - __ROR4__(v551, 14)) ^ v550;
        v521 += 8;
        v553 = (v552 >> 3) ^ (43881 * (v552 ^ 0x605E)) ^ v551;
        v1369 = v520 ^ v553;
        v520 = v530;
        v554 = v523 ^ __ROL4__(v553, 2) ^ (24670 * __ROL4__(v553 ^ 0x7F1137F, 4));
        v523 = v528;
        v1378 = v554 ^ v552;
        *(v521 - 12) = v554 ^ v552;
        v1378 = __ROR4__(v1378, 8);
        *(v521 - 8) = v1369;
        v1369 = __ROR4__(v1369, 8);
        *(v521 - 13) = v1378;
        v1378 = __ROR4__(v1378, 8);
        *(v521 - 9) = v1369;
        v1369 = __ROR4__(v1369, 8);
        *(v521 - 14) = v1378;
        v1378 = __ROR4__(v1378, 8);
        *(v521 - 10) = v1369;
        v1369 = __ROR4__(v1369, 8);
        *(v521 - 15) = v1378;
        *(v521 - 11) = v1369;
        v407 = __ROR4__(v1378, 8);
        v519 = __ROR4__(v1369, 8);
        v1378 = v407;
        v1369 = v519;
        --v524;
      }
      while ( v524 );
      v516 = v1314;
      v407 = 0;
      jj = lpModuleName;
      v556 = 0LL;
      v557 = 0;
      v558 = 0LL;
      v559 = 0LL;
      do
      {
        v558 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v556)), v558);
        v560 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v556 + 16));
        v556 += 32LL;
        v561 = _mm_xor_si128(v560, v559);
        v559 = v561;
      }
      while ( v556 < 0x320 );
      v562 = _mm_xor_si128(v561, v558);
      v563 = _mm_xor_si128(v562, _mm_srli_si128(v562, 8));
      v564 = _mm_xor_si128(v563, _mm_srli_si128(v563, 4));
      v565 = _mm_xor_si128(v564, _mm_srli_si128(v564, 2));
      for ( ii = _mm_cvtsi128_si32(_mm_xor_si128(v565, _mm_srli_si128(v565, 1))); v556 < 0x338; ++v556 )
        ii ^= *((_BYTE *)lpModuleName + v556);
      if ( ii == 64LL )
      {
        v1525 = (LPVOID)lpModuleName;
        v1583 = 824LL;
        *((_BYTE *)lpModuleName + 823) = 0;
        memset_0(&unk_18002FF90, 0, 0x60uLL);
        if ( *(_BYTE *)jj )
        {
          while ( 1 )
          {
            v567 = jj;
            v568 = -1LL;
            do
              v59 = jj[++v568] == 0;
            while ( !v59 );
            v569 = &jj[v568];
            v570 = (char *)&unk_18002FF90 + 24 * v1362;
            if ( !GetModuleHandleExW(0, v567, (HMODULE *)v570) )
              break;
            v557 = 0;
            if ( **(_WORD **)v570 == 23117 )
            {
              v571 = *(int *)(*(_QWORD *)v570 + 60LL);
              if ( (unsigned int)v571 < 0x10000000 )
              {
                v572 = *(_QWORD *)v570 + v571;
                if ( v572 >= *(_QWORD *)v570 )
                {
                  if ( *(_DWORD *)v572 == 17744 )
                  {
                    if ( ((*(_WORD *)(v572 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v557 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v570 + 12) = *(_QWORD *)(v572 + 136);
                      *((_DWORD *)v570 + 2) = *(_DWORD *)(v572 + 80);
                    }
                  }
                  else
                  {
                    v557 = -1073741701;
                  }
                }
                else
                {
                  v557 = -1073741701;
                }
              }
              else
              {
                v557 = -1073741701;
              }
            }
            else
            {
              v557 = -1073741701;
            }
            v573 = *(_DWORD *)(v569 + 1);
            v574 = 0;
            for ( jj = v569 + 3; v574 < v573; ++v574 )
            {
              v1561 = 0LL;
              v575 = jj;
              v576 = -1LL;
              do
                ++v576;
              while ( *((_BYTE *)jj + v576) );
              jj = (LPCWSTR)((char *)jj + v576 + 1);
              if ( v557 >= 0 )
              {
                v557 = WARBIRD::GetFunctionAddress(v575, 0LL, v570, &v1561);
                if ( v557 < 0 )
                  goto LABEL_826;
                off_18002F000[v1311] = v1561;
              }
              ++v1311;
            }
            ++v1362;
            if ( !*(_BYTE *)jj )
              goto LABEL_826;
          }
          v557 = -1073741702;
LABEL_826:
          v407 = 0;
        }
        v490 = v1301;
        goto LABEL_828;
      }
      MemoryFree((void *)lpModuleName);
      v490 = v1301;
    }
    v557 = -1073741702;
LABEL_828:
    if ( v1525 )
    {
      v577 = GetProcessHeap();
      HeapFree(v577, 0, v1525);
    }
    if ( v557 < 0 )
    {
      v578 = (HMODULE *)&unk_18002FF90;
      v579 = 4LL;
      do
      {
        if ( *v578 )
          FreeLibrary(*v578);
        v578 += 3;
        --v579;
      }
      while ( v579 );
      memset_0(&unk_18002FF90, 0, 0x60uLL);
      memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
LABEL_841:
      v1328 = 0;
      _InterlockedExchange(&dword_18002FFF0, 0);
      dwBytes_4 = 0;
      v1727 = 0;
      v1565 = 0LL;
      v1566 = 0LL;
      v1567 = 0LL;
      v1476 = 0LL;
      v1477 = 0LL;
      v1528 = 0LL;
      while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
        ;
      v580 = dword_18002FA34;
      if ( dword_18002FA34 )
        goto LABEL_888;
      v1312 = 0;
      LODWORD(v1355) = 0;
      v1362 = 0;
      v1526 = 0LL;
      v1584 = 0LL;
      lpModuleName = (LPCWSTR)MemoryAlloc(0x338uLL);
      if ( lpModuleName )
      {
        v581 = (char *)lpModuleName + 7;
        v1370 = 0;
        v582 = -1;
        v583 = (char *)&unk_180024FF2;
        v584 = 0;
        v1380 = 0;
        v585 = 103LL;
        v586 = 0;
        do
        {
          v587 = (unsigned __int8)*(v583 - 1);
          v588 = (unsigned __int8)*(v583 - 2);
          v589 = (unsigned __int8)v583[2];
          v583 += 8;
          v590 = (unsigned __int8)*(v583 - 7) | (((unsigned __int8)*(v583 - 8) | ((v587 | (v588 << 8)) << 8)) << 8);
          v591 = v590 ^ v586;
          v592 = (unsigned __int8)*(v583 - 3) | (((unsigned __int8)*(v583 - 4) | (((unsigned __int8)*(v583 - 5) | (v589 << 8)) << 8)) << 8);
          v593 = v591 ^ v592 ^ v407 ^ 0xAC987321;
          v594 = (__ROL4__(v593, 10) + 4991 * __ROL4__(v593 + 1419157410, 5)) ^ v591;
          v595 = (43881 * __ROR4__(v594 + 133239679, 9) - __ROL4__(v594, 2)) ^ v593;
          v596 = (24670 * v595 - (v595 >> 13) - 123127970) ^ v594;
          v597 = (2033 * __ROL4__(v596 ^ 0xAB69, 6) - __ROL4__(v596, 2)) ^ v595;
          v598 = (133239679 - (v597 ^ 0xAB69605E)) ^ v596;
          v599 = (43881 * (v598 ^ 0x137F)) ^ __ROR4__(v598, 6) ^ v597;
          v600 = (__ROL4__(v599, 2) + 24670 * __ROR4__(v599 + 133239679, 15)) ^ v598;
          v601 = (2033 * __ROR4__(v600 + 1419157410, 14) - __ROL4__(v600, 8)) ^ v599;
          v602 = __ROR4__(v601, 10) ^ (4991 * __ROR4__(v601 ^ 0xAB69605E, 12)) ^ v600;
          v603 = (v602 >> 10) ^ (43881 * (v602 ^ 0x7F1)) ^ v601;
          v604 = (2033 * (__ROR4__(~v603, 5) + 24670)) ^ v602;
          v605 = v603 ^ (v604 - 2033) ^ 0xAB69605E;
          v606 = ((v605 >> 2) + 4991 * __ROL4__(v603 ^ (v604 - 2033) ^ 0xAB6967AF, 2)) ^ v604;
          v607 = (__ROL4__(v606, 7) + 43881 * __ROR4__(v606 - 133239679, 6)) ^ v605;
          v608 = (24670 * (v607 ^ 0x137F) + __ROR4__(v607, 9)) ^ v606;
          v609 = (__ROL4__(v608, 7) + 2033 * __ROL4__(v608 ^ 0xAB69, 5)) ^ v607;
          v610 = v608 ^ v609 ^ 0xAC987321;
          v611 = (4991 * (__ROR4__(v610, 3) - 43881)) ^ v609;
          v612 = (24670 * __ROR4__(v611 - 133239679, 1) - __ROR4__(v611, 6)) ^ v610;
          v613 = (__ROL4__(v612, 14) + 2033 * __ROL4__(v612 - 1419157410, 3)) ^ v611;
          v614 = (4991 * __ROL4__(v613 - 1419157410, 15) - __ROR4__(v613, 14)) ^ v612;
          v581 += 8;
          v615 = (v614 >> 3) ^ (43881 * (v614 ^ 0x605E)) ^ v613;
          v1370 = v582 ^ v615;
          v582 = v592;
          v616 = v584 ^ __ROL4__(v615, 2) ^ (24670 * __ROL4__(v615 ^ 0x7F1137F, 4));
          v584 = v590;
          v1380 = v616 ^ v614;
          *(v581 - 12) = v616 ^ v614;
          v1380 = __ROR4__(v1380, 8);
          *(v581 - 8) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v581 - 13) = v1380;
          v1380 = __ROR4__(v1380, 8);
          *(v581 - 9) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v581 - 14) = v1380;
          v1380 = __ROR4__(v1380, 8);
          *(v581 - 10) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v581 - 15) = v1380;
          *(v581 - 11) = v1370;
          v586 = __ROR4__(v1380, 8);
          v407 = __ROR4__(v1370, 8);
          v1380 = v586;
          v1370 = v407;
          --v585;
        }
        while ( v585 );
        v516 = v1314;
        mm = lpModuleName;
        v618 = 0LL;
        v619 = (int)v1355;
        v620 = 0LL;
        v621 = 0LL;
        do
        {
          v620 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v618)), v620);
          v622 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v618 + 16));
          v618 += 32LL;
          v623 = _mm_xor_si128(v622, v621);
          v621 = v623;
        }
        while ( v618 < 0x320 );
        v624 = _mm_xor_si128(v623, v620);
        v625 = _mm_xor_si128(v624, _mm_srli_si128(v624, 8));
        v626 = _mm_xor_si128(v625, _mm_srli_si128(v625, 4));
        v627 = _mm_xor_si128(v626, _mm_srli_si128(v626, 2));
        for ( kk = _mm_cvtsi128_si32(_mm_xor_si128(v627, _mm_srli_si128(v627, 1))); v618 < 0x338; ++v618 )
          kk ^= *((_BYTE *)lpModuleName + v618);
        if ( kk == 64LL )
        {
          v1526 = (LPVOID)lpModuleName;
          v1584 = 824LL;
          *((_BYTE *)lpModuleName + 823) = 0;
          memset_0(&unk_18002FF90, 0, 0x60uLL);
          if ( *(_BYTE *)mm )
          {
            while ( 1 )
            {
              v629 = mm;
              v630 = -1LL;
              do
                v59 = mm[++v630] == 0;
              while ( !v59 );
              v631 = &mm[v630];
              v632 = (char *)&unk_18002FF90 + 24 * v1362;
              if ( !GetModuleHandleExW(0, v629, (HMODULE *)v632) )
                break;
              v619 = 0;
              if ( **(_WORD **)v632 == 23117 )
              {
                v633 = *(int *)(*(_QWORD *)v632 + 60LL);
                if ( (unsigned int)v633 < 0x10000000 )
                {
                  v634 = *(_QWORD *)v632 + v633;
                  if ( v634 >= *(_QWORD *)v632 )
                  {
                    if ( *(_DWORD *)v634 == 17744 )
                    {
                      if ( ((*(_WORD *)(v634 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v619 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v632 + 12) = *(_QWORD *)(v634 + 136);
                        *((_DWORD *)v632 + 2) = *(_DWORD *)(v634 + 80);
                      }
                    }
                    else
                    {
                      v619 = -1073741701;
                    }
                  }
                  else
                  {
                    v619 = -1073741701;
                  }
                }
                else
                {
                  v619 = -1073741701;
                }
              }
              else
              {
                v619 = -1073741701;
              }
              v635 = *(_DWORD *)(v631 + 1);
              v636 = 0;
              for ( mm = v631 + 3; v636 < v635; ++v636 )
              {
                v1562 = 0LL;
                v637 = mm;
                v638 = -1LL;
                do
                  ++v638;
                while ( *((_BYTE *)mm + v638) );
                mm = (LPCWSTR)((char *)mm + v638 + 1);
                if ( v619 >= 0 )
                {
                  v619 = WARBIRD::GetFunctionAddress(v637, 0LL, v632, &v1562);
                  if ( v619 < 0 )
                    goto LABEL_875;
                  off_18002F000[v1312] = v1562;
                }
                ++v1312;
              }
              ++v1362;
              if ( !*(_BYTE *)mm )
                goto LABEL_875;
            }
            v619 = -1073741702;
          }
LABEL_875:
          v490 = v1301;
          goto LABEL_876;
        }
        MemoryFree((void *)lpModuleName);
        v490 = v1301;
      }
      v619 = -1073741702;
LABEL_876:
      if ( v1526 )
      {
        v639 = GetProcessHeap();
        HeapFree(v639, 0, v1526);
      }
      if ( v619 < 0 )
      {
        v640 = (HMODULE *)&unk_18002FF90;
        v641 = 4LL;
        do
        {
          if ( *v640 )
            FreeLibrary(*v640);
          v640 += 3;
          --v641;
        }
        while ( v641 );
        memset_0(&unk_18002FF90, 0, 0x60uLL);
        memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
LABEL_889:
        _InterlockedExchange(&dword_18002FFF0, 0);
        memset_0(&v1640, 0, 0x70uLL);
        v1414 = 0LL;
        v642 = v516 & 0xF;
        v1320 = v642;
        v1726 = (v516 >> 4) & 0xF;
        HIWORD(v1727) = (v516 >> 12) & 0xF;
        LOWORD(v1727) = (v516 >> 8) & 0xF;
        v1334 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0F8[0])(0LL, 0LL, 1027LL);
        v1371 = 0xFFFFFF;
        if ( !v1334 )
        {
          v643 = GetLastError();
          v644 = v643;
          if ( v643 > 0 )
            v644 = (unsigned __int16)v643 | 0x80070000;
          LODWORD(v645) = 0;
          if ( v644 >= 0 )
            v644 = -2147467259;
LABEL_1106:
          while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
            ;
          v777 = dword_18002FA34;
          if ( dword_18002FA34 > 0 )
          {
            --dword_18002FA34;
            if ( v777 == 1 )
            {
              v778 = (HMODULE *)&unk_18002FF90;
              v645 = 4LL;
              do
              {
                if ( *v778 )
                  FreeLibrary(*v778);
                v778 += 3;
                --v645;
              }
              while ( v645 );
              memset_0(&unk_18002FF90, 0, 0x60uLL);
              memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_18002FFF0, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1528);
          if ( v644 < 0 )
          {
LABEL_1325:
            if ( v1642 )
            {
              v913 = -1LL;
              do
                v59 = *((_WORD *)v1642 + ++v913) == 0;
              while ( !v59 );
              memset(v1642, 0, 2 * v913 + 2);
              MemoryFree(v1642);
              v1642 = 0LL;
            }
            if ( v1643 )
            {
              v914 = -1LL;
              do
                v59 = *((_WORD *)v1643 + ++v914) == 0;
              while ( !v59 );
              memset(v1643, 0, 2 * v914 + 2);
              MemoryFree(v1643);
              v1643 = 0LL;
            }
            if ( v1644 )
            {
              v915 = -1LL;
              do
                v59 = *((_WORD *)v1644 + ++v915) == 0;
              while ( !v59 );
              memset(v1644, 0, 2 * v915 + 2);
              MemoryFree(v1644);
              v1644 = 0LL;
            }
            if ( v1645 )
            {
              off_18002F038();
              v1645 = 0LL;
            }
            if ( v1646 )
            {
              off_18002F038();
              v1646 = 0LL;
            }
            if ( v1647 )
            {
              off_18002F038();
              v1647 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
              ;
            v916 = dword_18002FA34;
            v413 = (HMODULE *)&unk_18002FF90;
            v3 = 4LL;
            if ( dword_18002FA34 > 0 )
            {
              --dword_18002FA34;
              if ( v916 == 1 )
              {
                v645 = 4LL;
                do
                {
                  if ( *v413 )
                    FreeLibrary(*v413);
                  v413 += 3;
                  --v645;
                }
                while ( v645 );
                v413 = (HMODULE *)&unk_18002FF90;
                memset_0(&unk_18002FF90, 0, 0x60uLL);
                memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_18002FFF0, 0);
            v917 = dword_18002FA30;
            v1331 = dword_18002FA30;
            v918 = off_18002F098[0]();
            v1722 = 0;
            v919 = v918 - qword_18002FA28;
            v1340 = v918 - qword_18002FA28;
            memset_0(v1723, 0, sizeof(v1723));
            while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
              ;
            v920 = dword_18002FA34;
            if ( dword_18002FA34 )
              goto LABEL_1399;
            v1319 = 0;
            v1530 = 0LL;
            v1594 = 0LL;
            v1398 = (LPCWSTR)MemoryAlloc(0x338uLL);
            if ( v1398 )
            {
              v921 = (char *)v1398 + 7;
              v922 = 0;
              v1372 = 0;
              v923 = -1;
              v1376 = 0;
              v924 = 0;
              v925 = (char *)&unk_180024FF2;
              v926 = 103LL;
              v927 = 0;
              do
              {
                v928 = (unsigned __int8)*(v925 - 1);
                v929 = (unsigned __int8)*(v925 - 2);
                v930 = (unsigned __int8)v925[2];
                v925 += 8;
                v931 = (unsigned __int8)*(v925 - 7) | (((unsigned __int8)*(v925 - 8) | ((v928 | (v929 << 8)) << 8)) << 8);
                v932 = v931 ^ v927;
                v933 = (unsigned __int8)*(v925 - 3) | (((unsigned __int8)*(v925 - 4) | (((unsigned __int8)*(v925 - 5) | (v930 << 8)) << 8)) << 8);
                v934 = v924 ^ v933 ^ v932 ^ 0xAC987321;
                v935 = (__ROL4__(v934, 10) + 4991 * __ROL4__(v934 + 1419157410, 5)) ^ v932;
                v936 = (43881 * __ROR4__(v935 + 133239679, 9) - __ROL4__(v935, 2)) ^ v934;
                v937 = (24670 * v936 - (v936 >> 13) - 123127970) ^ v935;
                v938 = (2033 * __ROL4__(v937 ^ 0xAB69, 6) - __ROL4__(v937, 2)) ^ v936;
                v939 = (133239679 - (v938 ^ 0xAB69605E)) ^ v937;
                v940 = (43881 * (v939 ^ 0x137F)) ^ __ROR4__(v939, 6) ^ v938;
                v941 = (__ROL4__(v940, 2) + 24670 * __ROR4__(v940 + 133239679, 15)) ^ v939;
                v942 = (2033 * __ROR4__(v941 + 1419157410, 14) - __ROL4__(v941, 8)) ^ v940;
                v943 = __ROR4__(v942, 10) ^ (4991 * __ROR4__(v942 ^ 0xAB69605E, 12)) ^ v941;
                v944 = (v943 >> 10) ^ (43881 * (v943 ^ 0x7F1)) ^ v942;
                v945 = (2033 * (__ROR4__(~v944, 5) + 24670)) ^ v943;
                v946 = v944 ^ (v945 - 2033) ^ 0xAB69605E;
                v947 = ((v946 >> 2) + 4991 * __ROL4__(v944 ^ (v945 - 2033) ^ 0xAB6967AF, 2)) ^ v945;
                v948 = (__ROL4__(v947, 7) + 43881 * __ROR4__(v947 - 133239679, 6)) ^ v946;
                v949 = (24670 * (v948 ^ 0x137F) + __ROR4__(v948, 9)) ^ v947;
                v950 = (__ROL4__(v949, 7) + 2033 * __ROL4__(v949 ^ 0xAB69, 5)) ^ v948;
                v951 = v950 ^ v949 ^ 0xAC987321;
                v952 = (4991 * (__ROR4__(v951, 3) - 43881)) ^ v950;
                v953 = (24670 * __ROR4__(v952 - 133239679, 1) - __ROR4__(v952, 6)) ^ v951;
                v954 = (__ROL4__(v953, 14) + 2033 * __ROL4__(v953 - 1419157410, 3)) ^ v952;
                v955 = (4991 * __ROL4__(v954 - 1419157410, 15) - __ROR4__(v954, 14)) ^ v953;
                v921 += 8;
                v956 = (v955 >> 3) ^ (43881 * (v955 ^ 0x605E)) ^ v954;
                v1372 = v923 ^ v956;
                v923 = v933;
                v957 = v922 ^ __ROL4__(v956, 2) ^ (24670 * __ROL4__(v956 ^ 0x7F1137F, 4));
                v922 = v931;
                v1376 = v957 ^ v955;
                *(v921 - 12) = v957 ^ v955;
                v1376 = __ROR4__(v1376, 8);
                *(v921 - 8) = v1372;
                v1372 = __ROR4__(v1372, 8);
                *(v921 - 13) = v1376;
                v1376 = __ROR4__(v1376, 8);
                *(v921 - 9) = v1372;
                v1372 = __ROR4__(v1372, 8);
                *(v921 - 14) = v1376;
                v1376 = __ROR4__(v1376, 8);
                *(v921 - 10) = v1372;
                v1372 = __ROR4__(v1372, 8);
                *(v921 - 15) = v1376;
                *(v921 - 11) = v1372;
                v927 = __ROR4__(v1376, 8);
                v924 = __ROR4__(v1372, 8);
                v1376 = v927;
                v1372 = v924;
                --v926;
              }
              while ( v926 );
              v958 = 0;
              v959 = 0LL;
              i1 = v1398;
              v961 = 0;
              v962 = 0LL;
              v963 = 0LL;
              do
              {
                v962 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1398 + v959)), v962);
                v964 = _mm_loadu_si128((const __m128i *)((char *)v1398 + v959 + 16));
                v959 += 32LL;
                v965 = _mm_xor_si128(v964, v963);
                v963 = v965;
              }
              while ( v959 < 0x320 );
              v966 = _mm_xor_si128(v962, v965);
              v967 = _mm_xor_si128(v966, _mm_srli_si128(v966, 8));
              v968 = _mm_xor_si128(v967, _mm_srli_si128(v967, 4));
              v969 = _mm_xor_si128(v968, _mm_srli_si128(v968, 2));
              for ( nn = _mm_cvtsi128_si32(_mm_xor_si128(v969, _mm_srli_si128(v969, 1))); v959 < 0x338; ++v959 )
                nn ^= *((_BYTE *)v1398 + v959);
              if ( nn == 64LL )
              {
                v1530 = (LPVOID)v1398;
                v413 = (HMODULE *)&unk_18002FF90;
                v1594 = 824LL;
                *((_BYTE *)v1398 + 823) = 0;
                memset_0(&unk_18002FF90, 0, 0x60uLL);
                if ( *(_BYTE *)i1 )
                {
                  while ( 1 )
                  {
                    v971 = i1;
                    v972 = -1LL;
                    do
                      v59 = i1[++v972] == 0;
                    while ( !v59 );
                    v973 = &i1[v972];
                    v974 = (char *)&unk_18002FF90 + 24 * v961;
                    if ( !GetModuleHandleExW(0, v971, (HMODULE *)v974) )
                      break;
                    v958 = 0;
                    if ( **(_WORD **)v974 == 23117 )
                    {
                      v975 = *(int *)(*(_QWORD *)v974 + 60LL);
                      if ( (unsigned int)v975 < 0x10000000 )
                      {
                        v976 = *(_QWORD *)v974 + v975;
                        if ( v976 >= *(_QWORD *)v974 )
                        {
                          if ( *(_DWORD *)v976 == 17744 )
                          {
                            if ( ((*(_WORD *)(v976 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v958 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v974 + 12) = *(_QWORD *)(v976 + 136);
                              *((_DWORD *)v974 + 2) = *(_DWORD *)(v976 + 80);
                            }
                          }
                          else
                          {
                            v958 = -1073741701;
                          }
                        }
                        else
                        {
                          v958 = -1073741701;
                        }
                      }
                      else
                      {
                        v958 = -1073741701;
                      }
                    }
                    else
                    {
                      v958 = -1073741701;
                    }
                    v977 = *(_DWORD *)(v973 + 1);
                    v978 = 0;
                    for ( i1 = v973 + 3; v978 < v977; ++v978 )
                    {
                      v1554 = 0LL;
                      v979 = i1;
                      v980 = -1LL;
                      do
                        ++v980;
                      while ( *((_BYTE *)i1 + v980) );
                      i1 = (LPCWSTR)((char *)i1 + v980 + 1);
                      if ( v958 >= 0 )
                      {
                        v958 = WARBIRD::GetFunctionAddress(v979, 0LL, v974, &v1554);
                        if ( v958 < 0 )
                          goto LABEL_1385;
                        off_18002F000[v1319] = v1554;
                      }
                      ++v1319;
                    }
                    ++v961;
                    if ( !*(_BYTE *)i1 )
                      goto LABEL_1385;
                  }
                  v958 = -1073741702;
LABEL_1385:
                  v413 = (HMODULE *)&unk_18002FF90;
                }
                v917 = v1331;
                v919 = v1340;
                goto LABEL_1387;
              }
              MemoryFree((void *)v1398);
              v919 = v1340;
              v413 = (HMODULE *)&unk_18002FF90;
              v917 = v1331;
            }
            v958 = -1073741702;
LABEL_1387:
            if ( v1530 )
            {
              v981 = GetProcessHeap();
              HeapFree(v981, 0, v1530);
            }
            v982 = v958 < 0;
            v3 = 4LL;
            if ( v982 )
            {
              v645 = 4LL;
              do
              {
                if ( *v413 )
                  FreeLibrary(*v413);
                v413 += 3;
                --v645;
              }
              while ( v645 );
              v413 = (HMODULE *)&unk_18002FF90;
              memset_0(&unk_18002FF90, 0, 0x60uLL);
              memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
              v490 = v1301;
              goto LABEL_1400;
            }
            v920 = dword_18002FA34;
            LODWORD(v645) = 0;
            v490 = v1301;
LABEL_1399:
            dword_18002FA34 = v920 + 1;
LABEL_1400:
            _InterlockedExchange(&dword_18002FFF0, v645);
            v1723[0] = v919;
            v1722 = 1;
            v1723[4] = -1721306479;
            v1723[2] = 1;
            v1723[8] = 1;
            v1723[6] = 1;
            v1723[12] = v917;
            v1723[10] = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18002F0D0)(0LL, 8225LL, 4LL, &v1722);
            while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
              ;
            v983 = dword_18002FA34;
            if ( dword_18002FA34 > 0 )
            {
              --dword_18002FA34;
              if ( v983 == 1 )
              {
                v984 = 4LL;
                do
                {
                  if ( *v413 )
                    FreeLibrary(*v413);
                  v413 += 3;
                  --v984;
                }
                while ( v984 );
                v413 = (HMODULE *)&unk_18002FF90;
                memset_0(&unk_18002FF90, 0, 0x60uLL);
                memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_18002FFF0, 0);
            ((void (__fastcall *)(_QWORD, __int64))off_18002F160[0])(0LL, v490);
            v1426 = v1439;
LABEL_764:
            SH<void *,SH_HANDLE>::Reset(&v1595);
            if ( !v1395 )
              goto LABEL_459;
            v1429 = 0;
            v1382 = 0LL;
            v491 = 0LL;
            v1383 = 0LL;
            v492 = 0LL;
            v1461 = 0LL;
            v1462 = 0LL;
            v1596 = &unk_18002F340;
            v1555 = 160LL;
            v493 = GetProcessHeap();
            v494 = HeapAlloc(v493, 8u, 0xA0uLL);
            v495 = v494;
            if ( !v494 )
              goto LABEL_783;
            memcpy_0(v494, v1596, v1555);
            v496 = (unsigned int)v1555;
            v1597 = &unk_18002F280;
            v491 = v495;
            v1302 = v495;
            v1551 = 8LL;
            v497 = GetProcessHeap();
            v498 = HeapAlloc(v497, 8u, 8uLL);
            v499 = v498;
            if ( !v498 )
              goto LABEL_783;
            memcpy_0(v498, v1597, v1551);
            v500 = v1551;
            v492 = v499;
            v1333 = v499;
            v1598 = __rdtsc();
            v1390 = 0;
            if ( (int)RtlUIntAdd(4LL, 4LL, &v1487) < 0 )
              goto LABEL_782;
            v1433 = v1487;
            if ( (int)RtlUIntAdd(0LL, v1487, &v1390) < 0 )
              goto LABEL_782;
            if ( (int)RtlUIntAdd(4LL, (unsigned int)v496, &v1488) < 0 )
              goto LABEL_782;
            v1433 = v1488;
            if ( (int)RtlUIntAdd(v1390, v1488, &v1390) < 0 )
              goto LABEL_782;
            if ( (int)RtlUIntAdd(4LL, v500, &v1489) < 0 )
              goto LABEL_782;
            v1433 = v1489;
            if ( (int)RtlUIntAdd(v1390, v1489, &v1390) < 0 )
              goto LABEL_782;
            if ( (int)RtlUIntAdd(4LL, 8LL, &v1506) < 0 )
              goto LABEL_782;
            v1433 = v1506;
            if ( (int)RtlUIntAdd(v1390, v1506, &v1390) < 0 )
              goto LABEL_782;
            HIDWORD(v1382) = v1390;
            v501 = v1390;
            v502 = GetProcessHeap();
            v503 = HeapAlloc(v502, 8u, v501);
            v504 = v503;
            if ( !v503 )
              goto LABEL_782;
            v1383 = v503;
            LODWORD(v1382) = 0;
            v1490 = 4;
            if ( (int)RtlULongLongAdd(v503, 4LL, &v1636) < 0 )
              goto LABEL_782;
            if ( v504 + 2 > (_DWORD *)((char *)v504 + HIDWORD(v1382)) )
              goto LABEL_782;
            v507 = v1636;
            *v504 = v505;
            *v507 = v1490;
            v508 = v1382 + 1;
            LODWORD(v1382) = v1382 + 1;
            if ( !(_DWORD)v496 )
              goto LABEL_782;
            if ( v1383 == v506 )
            {
              if ( (int)RtlUIntAdd((unsigned int)((_DWORD)v506 + 4), (unsigned int)v496, &v1491) < 0 )
                goto LABEL_1446;
              v1493 = v1491;
              if ( (int)RtlUIntAdd(HIDWORD(v1382), v1491, (char *)&v1382 + 4) < 0 )
              {
LABEL_782:
                v491 = v495;
LABEL_783:
                v509 = v1383;
                v1382 = 0LL;
                if ( v1383 )
                {
                  v510 = GetProcessHeap();
                  HeapFree(v510, 0, v509);
                  v1383 = 0LL;
                }
                v511 = v1462;
                v1461 = 0LL;
                if ( v1462 )
                {
                  v512 = GetProcessHeap();
                  HeapFree(v512, 0, v511);
                  v1462 = 0LL;
                }
                if ( v491 )
                {
                  v513 = GetProcessHeap();
                  HeapFree(v513, 0, v491);
                }
                if ( v492 )
                {
                  v514 = GetProcessHeap();
                  HeapFree(v514, 0, v492);
                }
                v3 = 4LL;
                goto LABEL_458;
              }
            }
            else
            {
              v985 = v1383;
              v1531 = v1383;
              if ( v508 )
              {
                while ( (int)RtlUIntAdd(4LL, (unsigned int)*v985, &v1492) >= 0 )
                {
                  v1493 = v1492;
                  if ( (int)RtlULongLongAdd(v985, v1492, &v1531) < 0 )
                    goto LABEL_782;
                  v985 = v1531;
                  if ( v987 + 1 >= v986 )
                    goto LABEL_1414;
                }
                goto LABEL_1446;
              }
LABEL_1414:
              if ( (int)RtlULongLongAdd(v985, 4LL, &v1637) < 0
                || (char *)v985 + v496 + 4 > (char *)v1383 + HIDWORD(v1382) )
              {
                goto LABEL_782;
              }
              v988 = v1637;
              *v985 = v496;
              memcpy_0(v988, v495, v496);
            }
            v989 = v1382 + 1;
            LODWORD(v1382) = v1382 + 1;
            if ( !v500 )
              goto LABEL_782;
            if ( v1383 )
            {
              v992 = (unsigned int *)v1383;
              v991 = 0;
              v1532 = (unsigned int *)v1383;
              if ( v989 )
              {
                while ( (int)RtlUIntAdd(4LL, *v992, &v1495) >= 0 )
                {
                  v1496 = v1495;
                  if ( (int)RtlULongLongAdd(v993, v1495, &v1532) < 0 )
                    goto LABEL_1432;
                  v992 = v1532;
                  if ( v994 + 1 >= v989 )
                    goto LABEL_1426;
                }
                goto LABEL_1446;
              }
LABEL_1426:
              if ( (int)RtlULongLongAdd(v992, 4LL, &v1638) < 0
                || (char *)v995 + v500 + 4 > (char *)v1383 + HIDWORD(v1382) )
              {
                goto LABEL_1432;
              }
              v996 = v1638;
              *v995 = v500;
              memcpy_0(v996, v499, v500);
              v990 = v1382 + 1;
            }
            else
            {
              if ( (int)RtlUIntAdd(4LL, v500, &v1494) < 0 )
                goto LABEL_1446;
              v1496 = v1494;
              if ( (int)RtlUIntAdd(HIDWORD(v1382), v1494, (char *)&v1382 + 4) < 0 )
                goto LABEL_782;
              v990 = v1382 + 1;
              v991 = 0;
            }
            LODWORD(v1382) = v990;
            v1599 = v1598;
            if ( v1383 )
            {
              v997 = (unsigned int *)v1383;
              v1533 = (unsigned int *)v1383;
              if ( !v990 )
              {
LABEL_1437:
                if ( (int)RtlULongLongAdd(v997, 4LL, v1639) < 0
                  || v1000 + 3 > (_DWORD *)((char *)v1383 + HIDWORD(v1382)) )
                {
                  goto LABEL_1432;
                }
                v1001 = (unsigned __int64 *)v1639[0];
                *v1000 = 8;
                *v1001 = v1599;
                goto LABEL_1440;
              }
              while ( (int)RtlUIntAdd(4LL, *v997, &v1498) >= 0 )
              {
                v1499 = v1498;
                if ( (int)RtlULongLongAdd(v998, v1498, &v1533) < 0 )
                  goto LABEL_1432;
                v997 = v1533;
                if ( v999 + 1 >= v990 )
                  goto LABEL_1437;
              }
            }
            else if ( (int)RtlUIntAdd(4LL, 8LL, &v1497) >= 0 )
            {
              v1499 = v1497;
              if ( (int)RtlUIntAdd(HIDWORD(v1382), v1497, (char *)&v1382 + 4) < 0 )
              {
LABEL_1432:
                v491 = v1302;
                goto LABEL_783;
              }
LABEL_1440:
              LODWORD(v1382) = v1382 + 1;
              if ( (int)RtlUIntAdd(4LL, 4LL, &v1500) < 0 )
                goto LABEL_1432;
              v1003 = v1500;
              v1502 = v1500;
              v1458 = v1500;
              if ( (int)RtlUIntAdd(v1002, 8LL, &v1501) < 0 )
                goto LABEL_1432;
              v1502 = v1501;
              if ( (int)RtlUIntAdd(v1003, v1501, &v1458) < 0 )
                goto LABEL_1432;
              v1355 = 0LL;
              v1473 = 0LL;
              v1351 = 0LL;
              v1004 = 0LL;
              v1005 = 0LL;
              v1326 = 0LL;
              v1006 = 0LL;
              v1391 = 0;
              v1299 = 0LL;
              v1308 = 0LL;
              v1402 = 0;
              v1552 = __rdtsc();
              v1400 = 8;
              v1007 = RtlUIntAdd(8LL, HIDWORD(v1382), &v1400);
              if ( v1007 >= 0 )
              {
                v1010 = (v1400 + 7) & 0xFFFFFFF8;
                if ( v1010 >= v1400 )
                {
                  v1400 = (v1400 + 7) & 0xFFFFFFF8;
                  v1011 = v1010;
                  v1012 = GetProcessHeap();
                  v1013 = HeapAlloc(v1012, 8u, v1011);
                  if ( v1013 )
                  {
                    *v1013 = v1382;
                    v1470 = v1013;
                    v1007 = RtlULongLongAdd(v1013, 4LL, &v1470);
                    if ( v1007 >= 0 )
                    {
                      v1015 = v1470;
                      *(_DWORD *)v1470 = HIDWORD(v1382);
                      v1007 = RtlULongLongAdd(v1015, v1014, &v1470);
                      if ( v1007 >= 0 )
                      {
                        *(_QWORD *)((char *)v1013 + v1400 - 8) = v1552;
                        memcpy_0(v1470, v1383, HIDWORD(v1382));
                        v991 = v1400;
                        v1008 = 0LL;
                        v1009 = 0LL;
                        v1355 = v1013;
                        goto LABEL_1455;
                      }
                    }
                    v1016 = GetProcessHeap();
                    HeapFree(v1016, 0, v1013);
                  }
                  else
                  {
                    v1007 = -1073741801;
                  }
                  v1009 = 0LL;
                  v1008 = 0LL;
                }
                else
                {
                  v1007 = -1073741675;
                }
              }
              v1013 = 0LL;
LABEL_1455:
              v1017 = v1007 | 0x10000000;
              if ( v1017 < 0 )
              {
LABEL_1757:
                if ( v1013 )
                {
                  v1269 = GetProcessHeap();
                  HeapFree(v1269, 0, v1013);
                  v1008 = v1351;
                }
                v1270 = v1473;
                if ( v1473 )
                {
                  v1271 = (void *)*((_QWORD *)v1473 + 1);
                  if ( v1271 )
                  {
                    v1272 = GetProcessHeap();
                    HeapFree(v1272, 0, v1271);
                    v1270[1] = 0LL;
                  }
                  v1273 = (void *)v1270[3];
                  if ( v1273 )
                  {
                    v1274 = GetProcessHeap();
                    HeapFree(v1274, 0, v1273);
                    v1270[3] = 0LL;
                  }
                  v1275 = (void *)v1270[5];
                  if ( v1275 )
                  {
                    v1276 = GetProcessHeap();
                    HeapFree(v1276, 0, v1275);
                    v1270[5] = 0LL;
                  }
                  v1277 = GetProcessHeap();
                  HeapFree(v1277, 0, v1270);
                  v1005 = v1299;
                  v1008 = v1351;
                  v1473 = 0LL;
                }
                if ( v1008 )
                {
                  v1278 = GetProcessHeap();
                  HeapFree(v1278, 0, v1351);
                }
                if ( v1004 )
                {
                  v1279 = GetProcessHeap();
                  HeapFree(v1279, 0, v1004);
                }
                if ( v1005 )
                {
                  v1280 = (void *)v1005[1];
                  if ( v1280 )
                  {
                    v1281 = GetProcessHeap();
                    HeapFree(v1281, 0, v1280);
                    v1005[1] = 0LL;
                  }
                  v1282 = (void *)v1005[3];
                  if ( v1282 )
                  {
                    v1283 = GetProcessHeap();
                    HeapFree(v1283, 0, v1282);
                    v1005[3] = 0LL;
                  }
                  v1284 = (void *)v1005[5];
                  if ( v1284 )
                  {
                    v1285 = GetProcessHeap();
                    HeapFree(v1285, 0, v1284);
                    v1005[5] = 0LL;
                  }
                  v1286 = GetProcessHeap();
                  HeapFree(v1286, 0, v1005);
                }
                if ( v1006 )
                {
                  v1287 = GetProcessHeap();
                  HeapFree(v1287, 0, v1006);
                }
                if ( v1017 >= 0 )
                {
                  if ( (_DWORD)v1461 )
                  {
                    v1288 = (unsigned int *)v1462;
                    if ( v1462 )
                    {
                      v1535 = v1462;
                      if ( (int)RtlULongLongAdd(v1462, 4LL, &v1535) >= 0 )
                      {
                        v1292 = v1535;
                        v1592 = v1291;
                        if ( !v1291 )
                          v1292 = 0LL;
                        v1535 = v1292;
                        v1639[2] = v1292;
                        if ( v1291 == v1289 )
                        {
                          v1429 = *v1292;
                          if ( v1429 >= 0 && v1290 > 1 )
                          {
                            for ( i2 = v1288;
                                  (int)RtlULongLongAdd(v1288, 4LL, &i2) >= 0
                               && (int)RtlULongLongAdd(i2, *v1288, &i2) >= 0;
                                  v1288 = i2 )
                            {
                              if ( v1293 != -1 )
                              {
                                v1294 = *i2;
                                if ( (int)RtlULongLongAdd(i2, 4LL, &i2) >= 0 )
                                {
                                  v1295 = i2;
                                  v1591 = v1294;
                                  if ( !v1294 )
                                    v1295 = 0LL;
                                  i2 = v1295;
                                  v1639[3] = v1295;
                                  if ( v1294 == 8 )
                                    v1639[1] = *(_QWORD *)v1295;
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
                v491 = v1302;
                v492 = v1333;
                goto LABEL_783;
              }
              v1018 = (unsigned __int8 *)v1355;
              v1019 = v1009;
              v1601 = (__int64 *)v1009;
              v1602 = (__int64)v1009;
              v1603 = v1009;
              v1604 = (__int64)v1009;
              v1534 = v1009;
              v1600 = v1009;
              v1398 = v1009;
              if ( !v1355 )
              {
                v1020 = -1073741811;
                goto LABEL_1515;
              }
              v1021 = v991;
              if ( v991 )
              {
                v1022 = MemoryAlloc(v991 + 8LL);
                v1397 = (__int64)v1022;
                v1023 = v1022;
                if ( v1022 )
                {
                  LOBYTE(v1022) = 0;
                  v1371 = (int)v1022;
                  v1024 = 0LL;
                  if ( v991 >= 0x20uLL )
                  {
                    v1025 = 0LL;
                    v1026 = 0LL;
                    do
                    {
                      v1025 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1018[v1024]), v1025);
                      v1027 = _mm_loadu_si128((const __m128i *)&v1018[v1024 + 16]);
                      v1024 += 32LL;
                      v1028 = _mm_xor_si128(v1027, v1026);
                      v1026 = v1028;
                    }
                    while ( v1024 < (v991 & 0xFFFFFFE0) );
                    v1029 = _mm_xor_si128(v1025, v1028);
                    v1030 = _mm_xor_si128(v1029, _mm_srli_si128(v1029, 8));
                    v1031 = _mm_xor_si128(v1030, _mm_srli_si128(v1030, 4));
                    v1032 = _mm_xor_si128(v1031, _mm_srli_si128(v1031, 2));
                    LODWORD(v1022) = _mm_cvtsi128_si32(_mm_xor_si128(v1032, _mm_srli_si128(v1032, 1)));
                    v1371 = (int)v1022;
                  }
                  if ( v1024 < v991 )
                  {
                    do
                      LOBYTE(v1022) = v1018[v1024++] ^ (unsigned __int8)v1022;
                    while ( v1024 < v991 );
                    v1371 = (int)v1022;
                  }
                  v1033 = v1018;
                  v1034 = -1;
                  v1359 = -1;
                  v1035 = 0;
                  v1036 = v1023;
                  v1364 = 0;
                  v1037 = 0;
                  v1038 = v991 & 7;
                  if ( (v991 & 7) != 0 )
                  {
                    v1039 = 0;
                    v1040 = 56;
                    do
                    {
                      v1041 = *v1033;
                      if ( v1039 >= 4 )
                        v1037 |= v1041 << v1040;
                      else
                        LODWORD(v1006) = (v1041 << (v1040 - 32)) | (unsigned int)v1006;
                      ++v1039;
                      v1040 -= 8;
                      ++v1033;
                    }
                    while ( v1039 < v1038 );
                    v1035 = (unsigned int)v1006 ^ 0xB17A307A;
                    v1042 = v1037 ^ 0x42F6B18D;
                    v1364 = (unsigned int)v1006 ^ 0xB17A307A;
                    v1043 = 0;
                    v1359 = v1037 ^ 0x42F6B18D;
                    if ( (v991 & 7) != 0 )
                    {
                      do
                      {
                        if ( v1043 >= 4 )
                        {
                          v1042 = __ROL4__(v1042, 8);
                          *v1036 = v1042;
                        }
                        else
                        {
                          v1035 = __ROL4__(v1035, 8);
                          *v1036 = v1035;
                        }
                        ++v1043;
                        ++v1036;
                      }
                      while ( v1043 < v1038 );
                      v1035 = v1364;
                      v1042 = v1359;
                    }
                    v1044 = v1038 - 4;
                    if ( v1038 - 4 <= 0 )
                    {
                      v1359 = 0;
                      v1034 = 0;
                      if ( v1044 < 0 )
                      {
                        v1035 = v1035 >> (-8 * v1044) << (-8 * v1044);
                        v1364 = v1035;
                      }
                    }
                    else
                    {
                      v1034 = v1042 >> (8 * (4 - v1044)) << (8 * (4 - v1044));
                      v1359 = v1034;
                    }
                    LOBYTE(v1022) = v1371;
                  }
                  v1045 = (unsigned __int64)v991 >> 3;
                  if ( v1021 >> 3 )
                  {
                    v1046 = v1036 + 7;
                    v1047 = v1033 + 2;
                    do
                    {
                      v1048 = *(v1047 - 1);
                      v1049 = *(v1047 - 2);
                      v1050 = v1047[2];
                      v1047 += 8;
                      v1051 = *(v1047 - 7) | ((*(v1047 - 8) | ((v1048 | (v1049 << 8)) << 8)) << 8);
                      v1052 = *(v1047 - 3) | ((*(v1047 - 4) | ((*(v1047 - 5) | (v1050 << 8)) << 8)) << 8);
                      v1053 = v1052 ^ v1034;
                      v1054 = v1035 ^ v1051 ^ (v1053 - 19032) ^ 0xC81ECB17;
                      v1055 = (__ROR4__(v1054, 7) + 45493 * __ROR4__(v1035 ^ v1051 ^ (v1053 - 19032), 15)) ^ v1053;
                      v1056 = (51991 * __ROR4__(v1055 - 1313519016, 9) - __ROR4__(v1055, 10)) ^ v1054;
                      v1057 = (__ROL4__(v1056, 5) + 51230 * __ROL4__(v1056 ^ 0xCB17, 4)) ^ v1055;
                      v1058 = (-937506025 - (v1057 ^ 0xB1B54A58)) ^ v1056;
                      v1059 = (45493 * v1058 - (v1058 >> 6) - 865822776) ^ v1057;
                      v1060 = (19032 * (__ROR4__(v1059, 15) ^ 0xCB17)) ^ v1058;
                      v1061 = (51991 * (__ROR4__(~v1060, 3) + 51230)) ^ v1059;
                      v1062 = (v1061 + 937486993) ^ v1060;
                      v1063 = (45493 * (v1062 ^ 0xC81E)) ^ __ROR4__(v1062, 10) ^ v1061;
                      v1064 = __ROR4__(v1063, 3) ^ (51991 * __ROL4__(v1063 ^ 0x4A58, 6)) ^ v1062;
                      v1065 = (19032 * (__ROR4__(v1064, 15) - 51230)) ^ v1063;
                      v1066 = (v1065 >> 15) ^ (19032 * __ROL4__(v1065 - 51991, 3)) ^ (v1065 >> 1) ^ (19032 * (v1065 ^ 0xC81E)) ^ v1064;
                      v1067 = (45493 * v1066 - (v1066 >> 13) + 1929740733) ^ v1065;
                      v1068 = __ROR4__(v1067, 11) ^ (51991 * __ROR4__(-1313519016 - v1067, 9)) ^ v1066;
                      v1069 = (v1068 + 1313467786) ^ v1067;
                      v1070 = (19032 * (v1069 ^ 0xB1B5) - __ROR4__(v1069, 7)) ^ v1068;
                      v1071 = (45493 * __ROL4__(v1070 ^ 0xC81E, 4) - __ROR4__(v1070, 16)) ^ v1069;
                      v1072 = (__ROR4__(v1071, 4) + 51991 * __ROR4__(-1313519016 - v1071, 10)) ^ v1070;
                      v1073 = __ROR4__(v1072, 9) ^ (51230 * __ROR4__(v1072 + 1313519016, 4)) ^ v1071;
                      v1074 = (19032 * __ROL4__(v1073 ^ 0xC81ECB17, 8) - __ROL4__(v1073, 2)) ^ v1072;
                      v1046 += 8;
                      v1075 = (45493 * __ROR4__(-937506025 - v1074, 11) - __ROR4__(v1074, 12)) ^ v1073;
                      v1076 = (v1075 >> 8) ^ (51991 * (v1075 ^ 0xB1B5)) ^ v1074;
                      v1364 = (unsigned int)v1006 ^ v1076;
                      LODWORD(v1006) = v1051;
                      v1359 = v1076 ^ v1075 ^ v1037 ^ 0x79AB814F;
                      v1037 = v1052;
                      *(v1046 - 12) = v1364;
                      v1364 = __ROR4__(v1364, 8);
                      *(v1046 - 8) = v1359;
                      v1359 = __ROR4__(v1359, 8);
                      *(v1046 - 13) = v1364;
                      v1364 = __ROR4__(v1364, 8);
                      *(v1046 - 9) = v1359;
                      v1359 = __ROR4__(v1359, 8);
                      *(v1046 - 14) = v1364;
                      v1364 = __ROR4__(v1364, 8);
                      *(v1046 - 10) = v1359;
                      v1359 = __ROR4__(v1359, 8);
                      *(v1046 - 15) = v1364;
                      *(v1046 - 11) = v1359;
                      v1035 = __ROR4__(v1364, 8);
                      v1034 = __ROR4__(v1359, 8);
                      v1364 = v1035;
                      v1359 = v1034;
                      --v1045;
                    }
                    while ( v1045 );
                    v1019 = (WCHAR *)v1398;
                    v1023 = (_BYTE *)v1397;
                    LOBYTE(v1022) = v1371;
                  }
                  v1077 = v1021 + 8;
                  *(_QWORD *)&v1023[v1021] = (unsigned __int8)v1022;
                  v1534 = v1023;
                  v1601 = &qword_18002F330;
                  v1600 = (WCHAR *)(v1021 + 8);
                  v1602 = 8LL;
                  v1603 = (WCHAR *)xmmword_18002F290;
                  v1604 = 160LL;
                  v1078 = GetProcessHeap();
                  v1079 = HeapAlloc(v1078, 8u, 0x30uLL);
                  v1080 = v1079;
                  if ( v1079 )
                  {
                    *v1079 = v1077;
                    v1081 = GetProcessHeap();
                    v1082 = HeapAlloc(v1081, 8u, v1077);
                    if ( v1082 )
                    {
                      *((_QWORD *)v1080 + 1) = v1082;
                      memcpy_0(v1082, v1023, v1077);
                      v1080[4] = 160;
                      v1083 = GetProcessHeap();
                      v1084 = HeapAlloc(v1083, 8u, 0xA0uLL);
                      if ( v1084 )
                      {
                        *((_QWORD *)v1080 + 3) = v1084;
                        *v1084 = xmmword_18002F290[0];
                        v1084[1] = xmmword_18002F290[1];
                        v1084[2] = xmmword_18002F290[2];
                        v1084[3] = xmmword_18002F290[3];
                        v1084[4] = xmmword_18002F290[4];
                        v1084[5] = xmmword_18002F290[5];
                        v1084[6] = xmmword_18002F290[6];
                        v1084[7] = xmmword_18002F290[7];
                        v1084[8] = xmmword_18002F290[8];
                        v1084[9] = xmmword_18002F290[9];
                        v1080[8] = 8;
                        v1085 = GetProcessHeap();
                        v1086 = HeapAlloc(v1085, 8u, 8uLL);
                        if ( v1086 )
                        {
                          *((_QWORD *)v1080 + 5) = v1086;
                          v1020 = 0;
                          *v1086 = qword_18002F330;
                          v1019 = (WCHAR *)v1080;
                          goto LABEL_1501;
                        }
                      }
                    }
                    v1087 = (void *)*((_QWORD *)v1080 + 1);
                    if ( v1087 )
                    {
                      v1088 = GetProcessHeap();
                      HeapFree(v1088, 0, v1087);
                      *((_QWORD *)v1080 + 1) = 0LL;
                    }
                    v1089 = (void *)*((_QWORD *)v1080 + 3);
                    if ( v1089 )
                    {
                      v1090 = GetProcessHeap();
                      HeapFree(v1090, 0, v1089);
                      *((_QWORD *)v1080 + 3) = 0LL;
                    }
                    v1091 = (void *)*((_QWORD *)v1080 + 5);
                    if ( v1091 )
                    {
                      v1092 = GetProcessHeap();
                      HeapFree(v1092, 0, v1091);
                      *((_QWORD *)v1080 + 5) = 0LL;
                    }
                    v1093 = GetProcessHeap();
                    HeapFree(v1093, 0, v1080);
                  }
                  v1020 = -1073741801;
LABEL_1501:
                  v1006 = 0LL;
                  v1004 = 0LL;
                  v1008 = 0LL;
                  if ( v1020 >= 0 )
                  {
                    v1473 = v1019;
                    v1019 = 0LL;
                  }
                  goto LABEL_1505;
                }
                v1004 = 0LL;
                v1008 = 0LL;
              }
              v1020 = -1073741823;
LABEL_1505:
              v1094 = v1534;
              if ( v1534 )
              {
                v1095 = GetProcessHeap();
                HeapFree(v1095, 0, v1094);
                v1008 = 0LL;
                v1534 = 0LL;
              }
              if ( v1019 )
              {
                v1096 = (void *)*((_QWORD *)v1019 + 1);
                if ( v1096 )
                {
                  v1097 = GetProcessHeap();
                  HeapFree(v1097, 0, v1096);
                  *((_QWORD *)v1019 + 1) = 0LL;
                }
                v1098 = (void *)*((_QWORD *)v1019 + 3);
                if ( v1098 )
                {
                  v1099 = GetProcessHeap();
                  HeapFree(v1099, 0, v1098);
                  *((_QWORD *)v1019 + 3) = 0LL;
                }
                v1100 = (void *)*((_QWORD *)v1019 + 5);
                if ( v1100 )
                {
                  v1101 = GetProcessHeap();
                  HeapFree(v1101, 0, v1100);
                  *((_QWORD *)v1019 + 5) = 0LL;
                }
                v1102 = GetProcessHeap();
                HeapFree(v1102, 0, v1019);
                v1008 = 0LL;
              }
LABEL_1515:
              v1017 = v1020 | 0x10000000;
              if ( v1017 < 0 )
              {
                v1005 = 0LL;
                v1013 = v1355;
                goto LABEL_1757;
              }
              v1103 = (const void **)v1473;
              v1389 = 4;
              v1105 = RtlUIntAdd(4LL, *(unsigned int *)v1473, &v1389);
              if ( v1105 < 0
                || (v1105 = RtlUIntAdd(v1389, v1104, &v1389), v1105 < 0)
                || (v1105 = RtlUIntAdd(v1389, *((unsigned int *)v1103 + 4), &v1389), v1105 < 0)
                || (v1105 = RtlUIntAdd(v1389, 4LL, &v1389), v1105 < 0) )
              {
                v1106 = v1434;
              }
              else
              {
                v1105 = RtlUIntAdd(v1389, *((unsigned int *)v1103 + 8), &v1389);
                v1106 = v1434;
                if ( v1105 >= 0 )
                  v1106 = v1389;
                v1434 = v1106;
              }
              if ( v1105 < 0 )
              {
                v1110 = 0;
              }
              else
              {
                v1107 = v1106;
                v1108 = GetProcessHeap();
                v1109 = HeapAlloc(v1108, 8u, v1107);
                if ( v1109 )
                {
                  v1111 = *(_DWORD *)v1103;
                  v1406 = v1109;
                  *v1109 = v1111;
                  v1105 = RtlULongLongAdd(v1109, 4LL, &v1406);
                  if ( v1105 < 0 )
                    goto LABEL_1534;
                  memcpy_0(v1406, v1103[1], *(unsigned int *)v1103);
                  v1105 = RtlULongLongAdd(v1406, *(unsigned int *)v1103, &v1406);
                  if ( v1105 < 0 )
                    goto LABEL_1534;
                  v1112 = v1406;
                  *(_DWORD *)v1406 = *((_DWORD *)v1103 + 4);
                  v1105 = RtlULongLongAdd(v1112, 4LL, &v1406);
                  if ( v1105 < 0
                    || (memcpy_0(v1406, v1103[3], *((unsigned int *)v1103 + 4)),
                        v1105 = RtlULongLongAdd(v1406, *((unsigned int *)v1103 + 4), &v1406),
                        v1105 < 0)
                    || (v1113 = v1406,
                        *(_DWORD *)v1406 = *((_DWORD *)v1103 + 8),
                        v1105 = RtlULongLongAdd(v1113, 4LL, &v1406),
                        v1105 < 0)
                    || (memcpy_0(v1406, v1103[5], *((unsigned int *)v1103 + 8)),
                        v1105 = RtlULongLongAdd(v1406, *((unsigned int *)v1103 + 8), &v1406),
                        v1105 < 0) )
                  {
LABEL_1534:
                    v1114 = GetProcessHeap();
                    HeapFree(v1114, 0, v1109);
                    v1110 = 0;
                    v1008 = 0LL;
                  }
                  else
                  {
                    v1110 = v1434;
                    v1008 = (unsigned __int16 *)v1109;
                    v1351 = (unsigned __int16 *)v1109;
                  }
                }
                else
                {
                  v1110 = 0;
                  v1105 = -1073741801;
                  v1008 = 0LL;
                }
              }
              v1017 = v1105 | 0x10000000;
              if ( v1017 < 0 )
                goto LABEL_1756;
              v1459 = 8;
              v1115 = 0;
              v1605 = 0LL;
              v1504 = 0;
              v1503 = 0;
              v1614 = 0LL;
              v1116 = RtlUIntAdd(8LL, v1458, &v1459);
              v1017 = v1116 | 0x10000000;
              if ( v1116 < 0 )
              {
LABEL_1579:
                if ( v1017 < 0 )
                  goto LABEL_1756;
                v1133 = v1391;
                v1134 = GetProcessHeap();
                v1135 = (unsigned int *)HeapAlloc(v1134, 8u, v1133);
                if ( v1135 )
                {
                  v1004 = v1135;
                  v1326 = v1135;
                  v1017 = 0x10000000;
                }
                else
                {
                  v1017 = -805306345;
                }
                v1008 = v1351;
                if ( v1017 < 0 )
                  goto LABEL_1756;
                if ( !v1351 || !v1004 )
                {
                  v1017 = -2147024809;
                  goto LABEL_1756;
                }
                v1626 = v1110;
                LODWORD(v1136) = 0;
                v1625[0] = v1351;
                v1625[1] = v1004;
                v1627 = v1391;
                v1628 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                {
                  v1141 = GetProcAddress(hModule, "NtQuerySystemInformation");
                  if ( v1141 )
                  {
                    v1142 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1141)(134LL, v1625);
                    v1138 = v1391;
                    v1017 = v1142 | 0x10000000;
                    if ( v1142 >= 0 )
                      v1138 = v1627;
                    v1391 = v1138;
                    goto LABEL_1600;
                  }
                  v1137 = GetLastError();
                  v1017 = v1137;
                  if ( v1137 <= 0 )
                  {
LABEL_1589:
                    v1138 = v1391;
                    if ( v1017 >= 0 )
                    {
                      v1017 = -2147467259;
                      goto LABEL_1591;
                    }
LABEL_1600:
                    if ( v1017 == -805306333 )
                    {
                      v1017 = -2147024774;
                      goto LABEL_1602;
                    }
LABEL_1591:
                    if ( v1017 >= 0 )
                    {
                      v1375 = 0;
                      v1139 = 0LL;
                      v1412 = v1004;
                      if ( v1138 < 4 )
                      {
                        v1140 = -1073741762;
                        v1005 = 0LL;
                        goto LABEL_1668;
                      }
                      v1143 = *v1004;
                      v1140 = RtlULongLongAdd(v1004, 4LL, &v1412);
                      if ( v1140 < 0 )
                        goto LABEL_1613;
                      v1140 = RtlUIntAdd(0LL, v1144, &v1375);
                      if ( v1140 < 0 )
                      {
LABEL_1608:
                        v1005 = v1145;
                        v1006 = (int *)v1145;
                        goto LABEL_1668;
                      }
                      if ( v1146 - v1375 < (unsigned int)v1143 )
                      {
                        v1140 = -1073741762;
                        goto LABEL_1608;
                      }
                      v1417 = v1412;
                      v1140 = RtlULongLongAdd(v1412, v1143, &v1412);
                      if ( v1140 < 0 )
                        goto LABEL_1613;
                      v1140 = RtlUIntAdd(v1148, v1147, &v1375);
                      if ( v1140 < 0 )
                        goto LABEL_1613;
                      if ( v1149 - v1375 < 4 )
                      {
                        v1140 = -1073741762;
LABEL_1613:
                        v1005 = 0LL;
                        v1006 = 0LL;
                        goto LABEL_1668;
                      }
                      v1150 = *(unsigned int *)v1412;
                      v1140 = RtlULongLongAdd(v1412, 4LL, &v1412);
                      if ( v1140 < 0 )
                        goto LABEL_1618;
                      v1140 = RtlUIntAdd(v1152, v1151, &v1375);
                      if ( v1140 < 0 )
                        goto LABEL_1618;
                      if ( v1153 - v1375 < (unsigned int)v1150 )
                      {
                        v1140 = -1073741762;
LABEL_1618:
                        v1005 = 0LL;
                        v1006 = 0LL;
                        LODWORD(v1136) = 0;
                        goto LABEL_1668;
                      }
                      v1154 = v1412;
                      v1140 = RtlULongLongAdd(v1412, v1150, &v1412);
                      if ( v1140 < 0 )
                        goto LABEL_1623;
                      v1140 = RtlUIntAdd(v1156, v1155, &v1375);
                      if ( v1140 < 0 )
                        goto LABEL_1623;
                      if ( v1157 - v1375 < 4 )
                      {
                        v1140 = -1073741762;
                        goto LABEL_1623;
                      }
                      v1158 = *(unsigned int *)v1412;
                      v1140 = RtlULongLongAdd(v1412, 4LL, &v1412);
                      if ( v1140 < 0 )
                        goto LABEL_1623;
                      v1140 = RtlUIntAdd(v1160, v1159, &v1375);
                      if ( v1140 < 0 )
                        goto LABEL_1623;
                      if ( v1161 - v1375 < (unsigned int)v1158 )
                      {
                        v1140 = -1073741762;
                        v1005 = 0LL;
                        v1006 = 0LL;
                        LODWORD(v1136) = 0;
                        goto LABEL_1667;
                      }
                      v1140 = RtlUIntAdd(v1375, (unsigned int)v1158, &v1375);
                      if ( v1140 < 0 )
                      {
LABEL_1623:
                        v1005 = 0LL;
                        v1006 = 0LL;
                        LODWORD(v1136) = 0;
LABEL_1667:
                        v1004 = v1326;
LABEL_1668:
                        v1017 = v1140 | 0x10000000;
                        if ( v1017 >= 0 )
                        {
                          v1608 = 0LL;
                          v1471 = 0LL;
                          if ( !v1005 )
                          {
                            v1017 = -805306355;
                            goto LABEL_1711;
                          }
                          v1187 = (unsigned __int8 *)v1005[1];
                          v1430 = (__int64)v1187;
                          if ( !v1187 )
                          {
                            v1017 = -805306355;
LABEL_1710:
                            v1004 = v1326;
LABEL_1711:
                            if ( v1017 >= 0 )
                            {
                              v1401 = 0;
                              v1472 = v1006;
                              if ( v1402 < 4 )
                              {
                                v1250 = -1073741762;
LABEL_1741:
                                v1013 = v1355;
                                v1017 = v1250 | 0x10000000;
                                v1008 = v1351;
                                goto LABEL_1757;
                              }
                              v1321 = *v1006;
                              v1250 = RtlULongLongAdd(v1006, 4LL, &v1472);
                              if ( v1250 < 0 )
                                goto LABEL_1741;
                              v1250 = RtlUIntAdd(0LL, v1251, &v1401);
                              if ( v1250 < 0 )
                                goto LABEL_1741;
                              if ( v1402 - v1401 < (unsigned int)v1252 )
                              {
                                v1250 = -1073741762;
                                goto LABEL_1741;
                              }
                              v1253 = *(unsigned int *)v1472;
                              v1250 = RtlULongLongAdd(v1472, v1252, &v1472);
                              if ( v1250 < 0 )
                                goto LABEL_1741;
                              v1250 = RtlUIntAdd(v1255, v1254, &v1401);
                              if ( v1250 < 0 )
                                goto LABEL_1741;
                              if ( v1402 - v1401 < (unsigned int)v1253 )
                              {
                                v1250 = -1073741762;
                                goto LABEL_1741;
                              }
                              v1250 = RtlUIntAdd(v1401, (unsigned int)v1253, &v1401);
                              if ( v1250 < 0 )
                                goto LABEL_1741;
                              v1257 = v1472;
                              if ( (char *)v1006 + v1402 < (char *)v1472 + v1253
                                || v1402 + (char *)v1006 - (_BYTE *)v1472 - v1253 >= 8 )
                              {
                                v1250 = -1073741762;
                                goto LABEL_1740;
                              }
                              v1258 = 0LL;
                              v1250 = 0;
                              v1259 = 0;
                              if ( v1472 )
                              {
                                v1250 = RtlULongLongAdd(v1472, v1253, &v1609);
                                if ( v1250 < 0 )
                                  goto LABEL_1750;
                                v1261 = v1609;
                                if ( (unsigned __int64)v1257 < v1609 )
                                {
                                  while ( 1 )
                                  {
                                    v1250 = RtlULongLongAdd(v1260, 4LL, &v1610);
                                    if ( v1250 < 0 )
                                      break;
                                    if ( v1610 > v1263 )
                                      goto LABEL_1738;
                                    v1264 = RtlUIntAdd(4LL, *v1262, v1505);
                                    v1250 = v1264;
                                    if ( v1264 >= 0 )
                                      v1266 = v1505[0];
                                    v1505[1] = v1266;
                                    if ( v1264 < 0 )
                                      break;
                                    v1250 = RtlULongLongAdd(v1265, v1266, &v1611);
                                    if ( v1250 < 0 )
                                      break;
                                    v1260 = v1611;
                                    if ( v1611 > v1261 )
                                      goto LABEL_1738;
                                    ++v1259;
                                    if ( v1611 >= v1261 )
                                    {
                                      v1256 = v1321;
                                      goto LABEL_1737;
                                    }
                                  }
                                  v1256 = v1321;
                                  goto LABEL_1750;
                                }
LABEL_1737:
                                if ( v1260 != v1261 )
                                {
LABEL_1738:
                                  v1250 = -1073741811;
LABEL_1739:
                                  v1004 = v1326;
                                  v1006 = v1308;
LABEL_1740:
                                  v1005 = v1299;
                                  goto LABEL_1741;
                                }
                              }
                              if ( (_DWORD)v1253 )
                              {
                                v1267 = GetProcessHeap();
                                v1268 = HeapAlloc(v1267, 8u, v1253);
                                v1256 = v1321;
                                v1258 = v1268;
                                if ( !v1268 )
                                {
                                  v1250 = -1073741801;
                                  goto LABEL_1750;
                                }
                                v1250 = 0;
                              }
                              if ( v1257 )
                              {
                                memcpy_0(v1258, v1257, v1253);
                                v1256 = v1321;
                              }
                              v1462 = v1258;
                              v1461 = __PAIR64__(v1253, v1259);
LABEL_1750:
                              if ( v1250 >= 0 )
                              {
                                v1005 = v1299;
                                v1006 = v1308;
                                v1004 = v1326;
                                if ( v1256 != (_DWORD)v1461 )
                                  v1250 = -1073741762;
                                goto LABEL_1741;
                              }
                              goto LABEL_1739;
                            }
                            goto LABEL_1603;
                          }
                          v1188 = *(unsigned int *)v1005;
                          if ( !(_DWORD)v1188 )
                          {
                            v1017 = -805306355;
                            goto LABEL_1710;
                          }
                          v1189 = (LPCWSTR)(v1188 - 8);
                          v1398 = (LPCWSTR)(v1188 - 8);
                          v1190 = (int *)MemoryAlloc(v1188 - 8);
                          v1397 = (__int64)v1190;
                          v1191 = v1190;
                          if ( v1190 )
                          {
                            v1192 = 0;
                            v1193 = v1187;
                            v1194 = v1190;
                            v1195 = (unsigned __int8)v1189 & 7;
                            if ( ((unsigned __int8)v1189 & 7) != 0 )
                            {
                              v1361 = 0;
                              v1357 = -1;
                              v1435 = 0;
                              v1196 = 0;
                              v1197 = 0;
                              v1198 = 56;
                              do
                              {
                                v1199 = *v1193;
                                if ( v1197 >= 4 )
                                  v1196 |= v1199 << v1198;
                                else
                                  LODWORD(v1136) = (v1199 << (v1198 - 32)) | (unsigned int)v1136;
                                ++v1197;
                                v1198 -= 8;
                                ++v1193;
                              }
                              while ( v1197 < v1195 );
                              v1435 = v1196;
                              v1200 = (unsigned int)v1136 ^ 0x92F65A5;
                              v1201 = v1196 ^ 0x699A899C;
                              v1361 = (unsigned int)v1136 ^ 0x92F65A5;
                              v1202 = 0;
                              v1357 = v1196 ^ 0x699A899C;
                              if ( ((unsigned __int8)v1189 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v1202 >= 4 )
                                  {
                                    v1201 = __ROL4__(v1201, 8);
                                    *(_BYTE *)v1194 = v1201;
                                  }
                                  else
                                  {
                                    v1200 = __ROL4__(v1200, 8);
                                    *(_BYTE *)v1194 = v1200;
                                  }
                                  ++v1202;
                                  v1194 = (int *)((char *)v1194 + 1);
                                }
                                while ( v1202 < v1195 );
                                v1200 = v1361;
                                v1201 = v1357;
                              }
                              v1203 = v1195 - 4;
                              if ( v1195 - 4 <= 0 )
                              {
                                v1204 = 0;
                                v1357 = 0;
                                if ( v1203 < 0 )
                                {
                                  v1200 = v1200 >> (-8 * v1203) << (-8 * v1203);
                                  v1361 = v1200;
                                }
                              }
                              else
                              {
                                v1204 = v1201 >> (8 * (4 - v1203)) << (8 * (4 - v1203));
                                v1357 = v1204;
                              }
                            }
                            else
                            {
                              v1204 = 0;
                              v1357 = 0;
                              v1200 = 0;
                              v1361 = 0;
                            }
                            v1205 = (unsigned __int64)v1189 >> 3;
                            if ( (unsigned __int64)v1189 >> 3 )
                            {
                              v1206 = v1435;
                              v1207 = (char *)v1194 + 7;
                              v1208 = v1193 + 2;
                              do
                              {
                                v1209 = *(v1208 - 1);
                                v1210 = *(v1208 - 2);
                                v1211 = v1208[2];
                                v1208 += 8;
                                v1212 = *(v1208 - 7) | ((*(v1208 - 8) | ((v1209 | (v1210 << 8)) << 8)) << 8);
                                v1213 = v1212 ^ v1200;
                                v1214 = *(v1208 - 3) | ((*(v1208 - 4) | ((*(v1208 - 5) | (v1211 << 8)) << 8)) << 8);
                                v1215 = v1213 ^ v1204 ^ v1214 ^ 0xAC987321;
                                v1216 = (__ROL4__(v1215, 10) + 4991 * __ROL4__(v1215 + 1419157410, 5)) ^ v1213;
                                v1217 = (43881 * __ROR4__(v1216 + 133239679, 9) - __ROL4__(v1216, 2)) ^ v1215;
                                v1218 = (24670 * v1217 - (v1217 >> 13) - 123127970) ^ v1216;
                                v1219 = (2033 * __ROL4__(v1218 ^ 0xAB69, 6) - __ROL4__(v1218, 2)) ^ v1217;
                                v1220 = (133239679 - (v1219 ^ 0xAB69605E)) ^ v1218;
                                v1221 = (43881 * (v1220 ^ 0x137F)) ^ __ROR4__(v1220, 6) ^ v1219;
                                v1222 = (__ROL4__(v1221, 2) + 24670 * __ROR4__(v1221 + 133239679, 15)) ^ v1220;
                                v1223 = (2033 * __ROR4__(v1222 + 1419157410, 14) - __ROL4__(v1222, 8)) ^ v1221;
                                v1224 = __ROR4__(v1223, 10) ^ (4991 * __ROR4__(v1223 ^ 0xAB69605E, 12)) ^ v1222;
                                v1225 = (v1224 >> 10) ^ (43881 * (v1224 ^ 0x7F1)) ^ v1223;
                                v1226 = (2033 * (__ROR4__(~v1225, 5) + 24670)) ^ v1224;
                                v1227 = v1225 ^ (v1226 - 2033) ^ 0xAB69605E;
                                v1228 = ((v1227 >> 2) + 4991 * __ROL4__(v1225 ^ (v1226 - 2033) ^ 0xAB6967AF, 2)) ^ v1226;
                                v1229 = (__ROL4__(v1228, 7) + 43881 * __ROR4__(v1228 - 133239679, 6)) ^ v1227;
                                v1230 = (24670 * (v1229 ^ 0x137F) + __ROR4__(v1229, 9)) ^ v1228;
                                v1231 = (__ROL4__(v1230, 7) + 2033 * __ROL4__(v1230 ^ 0xAB69, 5)) ^ v1229;
                                v1232 = v1230 ^ v1231 ^ 0xAC987321;
                                v1233 = (4991 * (__ROR4__(v1232, 3) - 43881)) ^ v1231;
                                v1234 = (24670 * __ROR4__(v1233 - 133239679, 1) - __ROR4__(v1233, 6)) ^ v1232;
                                v1235 = (__ROL4__(v1234, 14) + 2033 * __ROL4__(v1234 - 1419157410, 3)) ^ v1233;
                                v1236 = (4991 * __ROL4__(v1235 - 1419157410, 15) - __ROR4__(v1235, 14)) ^ v1234;
                                v1207 += 8;
                                v1237 = (v1236 >> 3) ^ (43881 * (v1236 ^ 0x605E)) ^ v1235;
                                v1357 = v1206 ^ v1237;
                                v1206 = v1214;
                                v1238 = (unsigned int)v1136 ^ __ROL4__(v1237, 2) ^ (24670
                                                                                  * __ROL4__(v1237 ^ 0x7F1137F, 4));
                                LODWORD(v1136) = v1212;
                                v1361 = v1238 ^ v1236;
                                *(v1207 - 12) = v1238 ^ v1236;
                                v1361 = __ROR4__(v1361, 8);
                                *(v1207 - 8) = v1357;
                                v1357 = __ROR4__(v1357, 8);
                                *(v1207 - 13) = v1361;
                                v1361 = __ROR4__(v1361, 8);
                                *(v1207 - 9) = v1357;
                                v1357 = __ROR4__(v1357, 8);
                                *(v1207 - 14) = v1361;
                                v1361 = __ROR4__(v1361, 8);
                                *(v1207 - 10) = v1357;
                                v1357 = __ROR4__(v1357, 8);
                                *(v1207 - 15) = v1361;
                                *(v1207 - 11) = v1357;
                                v1200 = __ROR4__(v1361, 8);
                                v1204 = __ROR4__(v1357, 8);
                                v1361 = v1200;
                                v1357 = v1204;
                                --v1205;
                              }
                              while ( v1205 );
                              v1189 = v1398;
                              v1191 = (int *)v1397;
                              v1192 = 0;
                              v1187 = (unsigned __int8 *)v1430;
                            }
                            v1239 = 0LL;
                            if ( v1189 )
                            {
                              if ( (unsigned __int64)v1189 >= 0x20 )
                              {
                                v1240 = 0LL;
                                v1241 = 0LL;
                                do
                                {
                                  v1240 = _mm_xor_si128(
                                            _mm_loadu_si128((const __m128i *)((char *)v1191 + v1239)),
                                            v1240);
                                  v1242 = _mm_loadu_si128((const __m128i *)((char *)v1191 + v1239 + 16));
                                  v1239 += 32LL;
                                  v1243 = _mm_xor_si128(v1242, v1241);
                                  v1241 = v1243;
                                }
                                while ( v1239 < ((unsigned __int64)v1189 & 0xFFFFFFFFFFFFFFE0uLL) );
                                v1244 = _mm_xor_si128(v1240, v1243);
                                v1245 = _mm_xor_si128(v1244, _mm_srli_si128(v1244, 8));
                                v1246 = _mm_xor_si128(v1245, _mm_srli_si128(v1245, 4));
                                v1247 = _mm_xor_si128(v1246, _mm_srli_si128(v1246, 2));
                                v1192 = _mm_cvtsi128_si32(_mm_xor_si128(v1247, _mm_srli_si128(v1247, 1)));
                              }
                              for ( ; v1239 < (unsigned __int64)v1189; ++v1239 )
                                v1192 ^= *((_BYTE *)v1191 + v1239);
                            }
                            if ( v1192 == *(_QWORD *)&v1187[(_QWORD)v1189] )
                            {
                              v1006 = v1191;
                              v1308 = v1191;
                              v1005 = v1299;
                              v1017 = 0x10000000;
                              v1608 = v1189;
                              v1402 = (unsigned int)v1189;
                              goto LABEL_1709;
                            }
                            MemoryFree(v1191);
                            v1006 = 0LL;
                          }
                          v1005 = v1299;
                          v1017 = -805306367;
                          v1248 = v1471;
                          if ( !v1471 )
                            goto LABEL_1710;
                          v1249 = GetProcessHeap();
                          HeapFree(v1249, 0, v1248);
LABEL_1709:
                          v1471 = 0LL;
                          goto LABEL_1710;
                        }
LABEL_1603:
                        v1013 = v1355;
                        v1008 = v1351;
                        goto LABEL_1757;
                      }
                      if ( v1162 != v1375 )
                      {
                        v1140 = -1073741762;
                        v1005 = 0LL;
                        v1006 = 0LL;
                        LODWORD(v1136) = 0;
                        goto LABEL_1667;
                      }
                      if ( (unsigned int)(v1143 + v1158 + v1150) + 12LL != v1162 )
                      {
                        v1140 = -1073741762;
                        v1005 = 0LL;
                        v1006 = 0LL;
                        LODWORD(v1136) = 0;
                        goto LABEL_1667;
                      }
                      v1163 = GetProcessHeap();
                      v1164 = HeapAlloc(v1163, 8u, 0x30uLL);
                      v1165 = v1164;
                      if ( !v1164 )
                      {
                        v1140 = -1073741801;
                        LODWORD(v1136) = 0;
                        goto LABEL_1656;
                      }
                      if ( v1417 )
                      {
                        *(_DWORD *)v1164 = v1143;
                        v1166 = GetProcessHeap();
                        v1167 = HeapAlloc(v1166, 8u, v1143);
                        if ( !v1167 )
                          goto LABEL_1646;
                        v1168 = v1417;
                        v1165[1] = v1167;
                        memcpy_0(v1167, v1168, v1143);
                      }
                      else
                      {
                        *(_DWORD *)v1164 = 0;
                        v1164[1] = 0LL;
                      }
                      if ( v1154 )
                      {
                        *((_DWORD *)v1165 + 4) = v1150;
                        v1169 = GetProcessHeap();
                        v1170 = HeapAlloc(v1169, 8u, v1150);
                        if ( !v1170 )
                          goto LABEL_1646;
                        v1165[3] = v1170;
                        memcpy_0(v1170, v1154, v1150);
                      }
                      else
                      {
                        *((_DWORD *)v1165 + 4) = 0;
                        v1165[3] = 0LL;
                      }
                      v1136 = v1412;
                      if ( !v1412 )
                      {
                        *((_DWORD *)v1165 + 8) = 0;
                        v1165[5] = 0LL;
                        goto LABEL_1655;
                      }
                      *((_DWORD *)v1165 + 8) = v1158;
                      v1171 = GetProcessHeap();
                      v1172 = HeapAlloc(v1171, 8u, v1158);
                      if ( v1172 )
                      {
                        v1165[5] = v1172;
                        memcpy_0(v1172, v1136, v1158);
                        LODWORD(v1136) = 0;
LABEL_1655:
                        v1139 = v1165;
                        v1140 = 0;
LABEL_1656:
                        if ( v1140 < 0 )
                        {
                          if ( v1139 )
                          {
                            v1180 = (void *)v1139[1];
                            if ( v1180 )
                            {
                              v1181 = GetProcessHeap();
                              HeapFree(v1181, 0, v1180);
                              v1139[1] = 0LL;
                            }
                            v1182 = (void *)v1139[3];
                            if ( v1182 )
                            {
                              v1183 = GetProcessHeap();
                              HeapFree(v1183, 0, v1182);
                              v1139[3] = 0LL;
                            }
                            v1184 = (void *)v1139[5];
                            if ( v1184 )
                            {
                              v1185 = GetProcessHeap();
                              HeapFree(v1185, 0, v1184);
                              v1139[5] = 0LL;
                            }
                            v1186 = GetProcessHeap();
                            HeapFree(v1186, 0, v1139);
                          }
                          v1005 = 0LL;
                          v1006 = 0LL;
                        }
                        else
                        {
                          v1006 = 0LL;
                          v1005 = v1139;
                          v1299 = v1139;
                        }
                        goto LABEL_1667;
                      }
LABEL_1646:
                      v1173 = (void *)v1165[1];
                      if ( v1173 )
                      {
                        v1174 = GetProcessHeap();
                        HeapFree(v1174, 0, v1173);
                        LODWORD(v1136) = 0;
                        v1165[1] = 0LL;
                      }
                      else
                      {
                        LODWORD(v1136) = 0;
                      }
                      v1175 = (void *)v1165[3];
                      if ( v1175 )
                      {
                        v1176 = GetProcessHeap();
                        HeapFree(v1176, 0, v1175);
                        v1165[3] = 0LL;
                      }
                      v1177 = (void *)v1165[5];
                      if ( v1177 )
                      {
                        v1178 = GetProcessHeap();
                        HeapFree(v1178, 0, v1177);
                        v1165[5] = 0LL;
                      }
                      v1179 = GetProcessHeap();
                      HeapFree(v1179, 0, v1165);
                      v1140 = -1073741801;
                      goto LABEL_1656;
                    }
LABEL_1602:
                    v1005 = 0LL;
                    goto LABEL_1603;
                  }
                }
                else
                {
                  v1137 = GetLastError();
                  v1017 = v1137;
                  if ( v1137 <= 0 )
                    goto LABEL_1589;
                }
                v1017 = (unsigned __int16)v1137 | 0x80070000;
                goto LABEL_1589;
              }
              v1117 = (v1459 + 7) & 0xFFFFFFF8;
              if ( (unsigned int)v1117 >= v1459 )
              {
                v1437 = (v1459 + 7) & 0xFFFFFFF8;
                v1118 = RtlUIntAdd(v1117, 8LL, &v1437);
                v1119 = v1438;
                v1017 = v1118;
                if ( v1118 >= 0 )
                  v1119 = v1437;
                v1438 = v1119;
              }
              else
              {
                v1017 = -1073741675;
              }
              if ( v1017 >= 0 )
              {
                if ( !v1383 || (unsigned int)v1382 <= 1 )
                  goto LABEL_1577;
                v1120 = (unsigned int *)v1383;
                v1420 = (unsigned int *)v1383;
                while ( 1 )
                {
                  v1121 = *v1120;
                  v1017 = RtlULongLongAdd(v1120, 4LL, &v1420);
                  if ( v1017 < 0 )
                    break;
                  v1017 = RtlULongLongAdd(v1420, v1121, &v1420);
                  if ( v1017 < 0 )
                    break;
                  v1120 = v1420;
                  if ( v1122 != -1 )
                  {
                    v1017 = RtlULongLongAdd(v1420, 4LL, &v1420);
                    if ( v1017 >= 0 )
                    {
                      v1124 = v1420;
                      v1503 = v1123;
                      if ( !v1123 )
                        v1124 = 0LL;
                      v1420 = v1124;
                      v1605 = v1124;
                    }
                    break;
                  }
                }
                if ( v1017 < 0 )
                  goto LABEL_1578;
                if ( (unsigned int)v1382 > 2 )
                {
                  v1125 = (unsigned int *)v1383;
                  v1421 = (unsigned int *)v1383;
                  while ( 1 )
                  {
                    v1126 = *v1125;
                    v1017 = RtlULongLongAdd(v1125, 4LL, &v1421);
                    if ( v1017 < 0 )
                      break;
                    v1017 = RtlULongLongAdd(v1421, v1126, &v1421);
                    if ( v1017 < 0 )
                      break;
                    v1125 = v1421;
                    if ( (unsigned int)(v1128 + 1) >= 2 )
                    {
                      v1017 = RtlULongLongAdd(v1421, 4LL, &v1421);
                      if ( v1017 >= 0 )
                      {
                        v1130 = v1421;
                        v1115 = v1129;
                        if ( !v1129 )
                          v1130 = 0LL;
                        v1504 = v1129;
                        v1421 = v1130;
                        v1614 = v1130;
                      }
                      break;
                    }
                  }
                  if ( v1017 >= 0 )
                  {
                    v1385 = 4;
                    v1017 = RtlUIntAdd(4LL, v1127, &v1385);
                    if ( v1017 < 0
                      || (v1017 = RtlUIntAdd(v1385, 4LL, &v1385), v1017 < 0)
                      || (v1017 = RtlUIntAdd(v1385, v1131, &v1385), v1017 < 0)
                      || (v1017 = RtlUIntAdd(v1385, 4LL, &v1385), v1017 < 0) )
                    {
                      v1132 = v1444;
                    }
                    else
                    {
                      v1017 = RtlUIntAdd(v1385, v1115, &v1385);
                      v1132 = v1444;
                      if ( v1017 >= 0 )
                        v1132 = v1385;
                      v1444 = v1132;
                    }
                    if ( v1017 >= 0 )
                    {
                      v1008 = v1351;
                      if ( v1132 > 0x400000 )
                      {
                        v1017 = -2147418113;
LABEL_1756:
                        v1013 = v1355;
                        v1005 = 0LL;
                        goto LABEL_1757;
                      }
                      v1391 = v1132;
                      goto LABEL_1579;
                    }
                  }
                }
                else
                {
LABEL_1577:
                  v1017 = -1073741811;
                }
              }
LABEL_1578:
              v1008 = v1351;
              goto LABEL_1579;
            }
LABEL_1446:
            v491 = v1302;
            goto LABEL_783;
          }
          v779 = v1414;
          v1585 = v1414;
          memset_0(v1655, 0, 0x68uLL);
          v780 = 1;
          v781 = ((__int64 (__fastcall *)(__int64, __int64))off_18002F050[0])(v490, 7LL);
          if ( !v781
            || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v781, 104LL, v1655)
            || v1658 != 32
            || !v1659
            || v1656 <= 0
            || v1657 <= 0 )
          {
            v780 = 0;
          }
          v1452 = v780;
          if ( (v780 || v642 == 1)
            && (((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18002F150)(&v1649, v779, HIDWORD(v1585)),
                ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_18002F150)(&v1650, v779, HIDWORD(v1585)),
                v642 == 1) )
          {
            LODWORD(v645) = 0;
            v1426 = (void *)off_18002F028();
          }
          else
          {
            LODWORD(v645) = 0;
          }
          v1298 = ((__int64 (__fastcall *)(__int64, __int64))off_18002F080)(v490, 1LL);
          v782 = 2064;
          if ( v1640 )
            v782 = 133138;
          dwBytes_4 = v782;
          if ( v1452 )
          {
            v783 = v1641;
            v784 = v1642;
            lpModuleName = v1645;
            memset_0(v1668, 0, 0x68uLL);
            memset_0(v1676, 0, 0x68uLL);
            v1335 = 0LL;
            v1316 = 0;
            v785 = 0;
            memset_0(v1698, 0, 0x2CuLL);
            v1688 = 0LL;
            v1689 = 0LL;
            if ( !v784 )
            {
              v490 = v1301;
LABEL_1323:
              if ( v1426 )
                ((void (__fastcall *)(void *))off_18002F038)(v1426);
              goto LABEL_1325;
            }
            v786 = ((__int64 (__fastcall *)(__int64, __int64))off_18002F050[0])(v1301, 7LL);
            if ( !v786 )
              goto LABEL_1134;
            if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v786, 104LL, v1668) )
            {
              v785 = v1670;
              v1335 = v1671;
              v1316 = v1669;
            }
            v787 = ((__int64 (__fastcall *)(__int64))off_18002F010[0])(v1301);
            if ( !v787 )
            {
LABEL_1134:
              GetLastError();
              v490 = v1301;
              goto LABEL_1323;
            }
            v1586 = 0LL;
            memset_0(v1698, 0, 0x2CuLL);
            v1698[1] = DWORD2(v1649) - v1649;
            v1698[2] = DWORD1(v1649) - HIDWORD(v1649);
            v1698[0] = 40;
            v1698[3] = 2097153;
            v1305 = (LPVOID)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18002F018[0])(
                              v787,
                              v1698,
                              0LL,
                              &v1586,
                              0LL,
                              0);
            if ( !v1305 )
            {
              v788 = GetLastError();
              LODWORD(v645) = v788;
              if ( v788 > 0 )
                LODWORD(v645) = (unsigned __int16)v788 | 0x80070000;
              if ( (int)v645 >= 0 )
                LODWORD(v645) = -2147467259;
              goto LABEL_1170;
            }
            v789 = ((__int64 (__fastcall *)(LPVOID, __int64, _BYTE *))off_18002F068[0])(v1305, 104LL, v1676);
            v790 = 0LL;
            if ( v789 )
              v790 = v1677;
            LODWORD(v1689) = DWORD2(v1649) - v1649;
            HIDWORD(v1689) = HIDWORD(v1649) - DWORD1(v1649);
            v1407 = v790;
            ((void (__fastcall *)(__int64, LPVOID))off_18002F078)(v787, v1305);
            ((void (__fastcall *)(__int64, __int64))off_18002F080)(v787, 1LL);
            v1348 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, LPCWSTR))off_18002F078)(v787, lpModuleName);
            v791 = ((__int64 (__fastcall *)(_QWORD))off_18002F070[0])(0LL);
            ((void (__fastcall *)(__int64, __int64 *, __int64))off_18002F0E8[0])(v787, &v1688, v791);
            ((void (__fastcall *)(__int64, void *, __int64, __int64 *, unsigned int, _QWORD))off_18002F0D8)(
              v787,
              v784,
              0xFFFFFFFFLL,
              &v1688,
              dwBytes_4,
              0LL);
            if ( v1320 == 1 )
            {
              if ( v783 )
              {
                v792 = ((__int64 (__fastcall *)(__int64))off_18002F118[0])(8LL);
                LOBYTE(v793) = v792;
                v1341 = v792;
LABEL_1151:
                v794 = v1649;
                v795 = DWORD1(v1649);
                v796 = 0;
                v797 = 0;
                if ( (int)v1649 < 0 )
                {
                  v794 = 0;
                  v796 = -(int)v1649;
                }
                if ( SDWORD1(v1649) < 0 )
                {
                  v795 = 0;
                  v797 = -DWORD1(v1649);
                }
                v798 = v1689 - v796;
                if ( (int)v1689 - v796 >= v1316 - v794 )
                  v798 = v1316 - v794;
                v799 = HIDWORD(v1689) - v797;
                v800 = v785 - v795;
                if ( HIDWORD(v1689) - v797 >= v800 )
                  v799 = v800;
                if ( v798 > 0 && v799 > 0 )
                {
                  v801 = v1407 + 4 * (v796 + (__int64)((int)v1689 * v797));
                  v802 = &v1335[4 * v794 + 4 * (__int64)(v1316 * v795)];
                  v1336 = v802;
                  LODWORD(v1374) = 0;
                  lpModuleName = (LPCWSTR)(4LL * (int)v1689);
                  v1407 = 4LL * v1316;
                  do
                  {
                    v1317 = 0;
                    v803 = 0;
                    v804 = (unsigned __int8 *)(v801 + 2);
                    v805 = &v802[-v801];
                    do
                    {
                      if ( (unsigned __int8)((*v804 + *(v804 - 2) + 2 * (unsigned int)*(v804 - 1)) >> 2) != 0xFF )
                      {
                        v806 = (unsigned __int8)~((*v804 + *(v804 - 2) + 2 * (unsigned int)*(v804 - 1)) >> 2);
                        v804[(_QWORD)v805] -= ~((*v804 + *(v804 - 2) + 2 * (unsigned int)*(v804 - 1)) >> 2)
                                            * (v793 - v804[(_QWORD)v805]);
                        v807 = (unsigned __int8)v805[(_QWORD)v804 - 1];
                        v808 = (unsigned __int64)(2155905153LL * v806 * (BYTE1(v1341) - v807)) >> 32;
                        v805[(_QWORD)v804 - 1] = v807 + (v808 >> 7 < 0) + (v808 >> 7);
                        v809 = (unsigned __int8)v805[(_QWORD)v804 - 2];
                        v810 = (unsigned __int64)(2155905153LL * v806 * (BYTE2(v1341) - v809)) >> 32;
                        v805[(_QWORD)v804 - 2] = v809 + (v810 >> 7 < 0) + (v810 >> 7);
                        v803 = v1317;
                        v805[(_QWORD)v804 + 1] += v806 * (255 - (unsigned __int8)v805[(_QWORD)v804 + 1]) / 255;
                      }
                      ++v803;
                      v804 += 4;
                      v1317 = v803;
                    }
                    while ( v803 < v798 );
                    v811 = (int)v1374;
                    v802 = &v1336[v1407];
                    v801 += (__int64)lpModuleName;
                    v1336 += v1407;
                    LODWORD(v1374) = (_DWORD)v1374 + 1;
                  }
                  while ( v811 + 1 < v799 );
                  LODWORD(v645) = 0;
                }
                ((void (__fastcall *)(LPVOID))off_18002F038)(v1305);
                if ( v1348 )
                  ((void (__fastcall *)(__int64, unsigned __int16 *))off_18002F078)(v787, v1348);
LABEL_1170:
                ((void (__fastcall *)(__int64))off_18002F030[0])(v787);
                if ( (int)v645 < 0 )
                {
                  v490 = v1301;
LABEL_1213:
                  LODWORD(v645) = 0;
                  goto LABEL_1323;
                }
                v812 = v1643;
                v1323 = v1641;
                lpModuleName = v1646;
                memset_0(v1664, 0, 0x68uLL);
                memset_0(v1678, 0, 0x68uLL);
                LODWORD(v645) = 0;
                v1337 = 0LL;
                v813 = 0;
                v814 = 0;
                memset_0(v1699, 0, 0x2CuLL);
                v490 = v1301;
                v1690 = 0LL;
                v1691 = 0LL;
                if ( !v812 )
                  goto LABEL_1323;
                v815 = ((__int64 (__fastcall *)(__int64, __int64))off_18002F050[0])(v1301, 7LL);
                if ( !v815 )
                  goto LABEL_1176;
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v815, 104LL, v1664) )
                {
                  v813 = v1665;
                  v814 = v1666;
                  v1337 = v1667;
                }
                v816 = ((__int64 (__fastcall *)(__int64))off_18002F010[0])(v1301);
                if ( !v816 )
                  goto LABEL_1176;
                v1587 = 0LL;
                LODWORD(v1355) = 0;
                memset_0(v1699, 0, 0x2CuLL);
                v1699[1] = DWORD2(v1650) - v1650;
                v1699[2] = DWORD1(v1650) - HIDWORD(v1650);
                v1699[0] = 40;
                v1699[3] = 2097153;
                v817 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18002F018[0])(
                         v816,
                         v1699,
                         0LL,
                         &v1587,
                         0LL,
                         0);
                v1306 = (LPVOID)v817;
                if ( !v817 )
                {
                  v818 = GetLastError();
                  LODWORD(v645) = v818;
                  if ( v818 > 0 )
                    LODWORD(v645) = (unsigned __int16)v818 | 0x80070000;
                  if ( (int)v645 >= 0 )
                    LODWORD(v645) = -2147467259;
                  goto LABEL_1210;
                }
                v819 = 0LL;
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v817, 104LL, v1678) )
                  v819 = v1679;
                LODWORD(v1691) = DWORD2(v1650) - v1650;
                HIDWORD(v1691) = HIDWORD(v1650) - DWORD1(v1650);
                ((void (__fastcall *)(__int64, LPVOID))off_18002F078)(v816, v1306);
                ((void (__fastcall *)(__int64, __int64))off_18002F080)(v816, 1LL);
                v1349 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, LPCWSTR))off_18002F078)(
                                              v816,
                                              lpModuleName);
                v820 = ((__int64 (__fastcall *)(_QWORD))off_18002F070[0])(0LL);
                ((void (__fastcall *)(__int64, __int64 *, __int64))off_18002F0E8[0])(v816, &v1690, v820);
                ((void (__fastcall *)(__int64, void *, __int64, __int64 *, unsigned int, _QWORD))off_18002F0D8)(
                  v816,
                  v812,
                  0xFFFFFFFFLL,
                  &v1690,
                  dwBytes_4,
                  0LL);
                if ( v1320 == 1 )
                {
                  if ( !v1323 )
                  {
                    v1342 = 0xFFFFFF;
LABEL_1190:
                    v822 = v1650;
                    v823 = DWORD1(v1650);
                    v824 = 0;
                    v825 = 0;
                    if ( (int)v1650 < 0 )
                    {
                      v822 = 0;
                      v824 = -(int)v1650;
                    }
                    if ( SDWORD1(v1650) < 0 )
                    {
                      v823 = 0;
                      v825 = -DWORD1(v1650);
                    }
                    v826 = v1691 - v824;
                    if ( (int)v1691 - v824 >= v813 - v822 )
                      v826 = v813 - v822;
                    v827 = HIDWORD(v1691) - v825;
                    v828 = v814 - v823;
                    if ( HIDWORD(v1691) - v825 >= v828 )
                      v827 = v828;
                    if ( v826 > 0 && v827 > 0 )
                    {
                      v1318 = 0;
                      v829 = v819 + 4 * (v824 + (__int64)(v825 * (int)v1691));
                      v830 = &v1337[4 * v822 + 4 * (__int64)(v823 * v813)];
                      v1338 = v830;
                      v831 = v1371;
                      v1407 = 4LL * v813;
                      lpModuleName = (LPCWSTR)(4LL * (int)v1691);
                      do
                      {
                        v832 = 0;
                        v833 = (unsigned __int8 *)(v829 + 2);
                        v834 = &v830[-v829];
                        do
                        {
                          if ( (unsigned __int8)((*v833 + *(v833 - 2) + 2 * (unsigned int)*(v833 - 1)) >> 2) != 0xFF )
                          {
                            v835 = (unsigned __int8)~((*v833 + *(v833 - 2) + 2 * (unsigned int)*(v833 - 1)) >> 2);
                            v833[(_QWORD)v834] -= ~((*v833 + *(v833 - 2) + 2 * (unsigned int)*(v833 - 1)) >> 2)
                                                * (v831 - v833[(_QWORD)v834]);
                            v836 = (unsigned __int8)v834[(_QWORD)v833 - 1];
                            v837 = (unsigned __int64)(2155905153LL * v835 * (BYTE1(v1342) - v836)) >> 32;
                            v834[(_QWORD)v833 - 1] = v836 + (v837 >> 7 < 0) + (v837 >> 7);
                            v838 = (unsigned __int8)v834[(_QWORD)v833 - 2];
                            v839 = (unsigned __int64)(2155905153LL * v835 * (BYTE2(v1342) - v838)) >> 32;
                            v834[(_QWORD)v833 - 2] = v838 + (v839 >> 7 < 0) + (v839 >> 7);
                            v834[(_QWORD)v833 + 1] += v835 * (255 - (unsigned __int8)v834[(_QWORD)v833 + 1]) / 255;
                          }
                          v833 += 4;
                          ++v832;
                        }
                        while ( v832 < v826 );
                        v840 = v1318;
                        v830 = &v1338[v1407];
                        v829 += (__int64)lpModuleName;
                        v1338 += v1407;
                        ++v1318;
                      }
                      while ( v840 + 1 < v827 );
                      LODWORD(v645) = (_DWORD)v1355;
                    }
                    ((void (__fastcall *)(LPVOID))off_18002F038)(v1306);
                    if ( v1349 )
                      ((void (__fastcall *)(__int64, unsigned __int16 *))off_18002F078)(v816, v1349);
                    v490 = v1301;
LABEL_1210:
                    ((void (__fastcall *)(__int64))off_18002F030[0])(v816);
                    if ( (int)v645 >= 0 )
                    {
                      v841 = v1384;
                      LODWORD(v645) = 0;
                      v842 = v1301;
LABEL_1313:
                      ((void (__fastcall *)(__int64, _QWORD))off_18002F080)(v842, v1298);
                      goto LABEL_1318;
                    }
                    goto LABEL_1213;
                  }
                  v821 = ((__int64 (__fastcall *)(__int64))off_18002F118[0])(8LL);
                }
                else
                {
                  v821 = -5723992;
                }
                v1342 = v821;
                v1371 = v821;
                goto LABEL_1190;
              }
              v793 = 0xFFFFFF;
            }
            else
            {
              v793 = -5723992;
            }
            v1341 = v793;
            goto LABEL_1151;
          }
          if ( v1641 || (v843 = -64, v642 == 1) )
            v843 = -1;
          BYTE2(v1362) = v843;
          LOWORD(v1362) = 0;
          v1463 = 0uLL;
          v1460 = 0uLL;
          HIBYTE(v1362) = 1;
          v1384 = (void *)((__int64 (__fastcall *)(__int64))off_18002F010[0])(v490);
          if ( !v1384 )
          {
LABEL_1176:
            GetLastError();
            goto LABEL_1323;
          }
          if ( v642 == 1 )
          {
            v844 = DWORD2(v1649) - v1649;
            v845 = DWORD2(v1650) - v1650;
            if ( DWORD2(v1650) - (int)v1650 > DWORD2(v1649) - (int)v1649 )
              v844 = DWORD2(v1650) - v1650;
            v846 = __PAIR64__(HIDWORD(v1650) - DWORD1(v1649), v844);
            if ( v1640 )
            {
              v847 = v844 + v1649 - DWORD2(v1649);
              v848 = v844 + v1650 - DWORD2(v1650);
              LODWORD(v1463) = v847;
              LODWORD(v1460) = v848;
            }
            else
            {
              v847 = v1463;
              v848 = v1460;
            }
            v849 = v848 + v845;
            v850 = DWORD1(v1650) - DWORD1(v1649);
            LODWORD(v1416) = HIDWORD(v1649) - DWORD1(v1649);
            HIDWORD(v1463) = HIDWORD(v1649) - DWORD1(v1649);
            v851 = v847 + DWORD2(v1649) - v1649;
            DWORD2(v1463) = v851;
            v1324 = HIDWORD(v1650) - DWORD1(v1649);
            HIDWORD(v1460) = HIDWORD(v1650) - DWORD1(v1649);
            v852 = HIDWORD(v1650) - DWORD1(v1649);
            DWORD2(v1460) = v848 + v845;
            DWORD1(v1460) = DWORD1(v1650) - DWORD1(v1649);
          }
          else
          {
            v844 = v1415;
            v852 = HIDWORD(v1415);
            v1463 = v1649;
            v851 = DWORD2(v1649);
            v847 = v1649;
            v1460 = v1650;
            v850 = DWORD1(v1650);
            v848 = v1650;
            LODWORD(v1416) = HIDWORD(v1649);
            v1324 = HIDWORD(v1650);
            v849 = DWORD2(v1650);
            v846 = v1415;
          }
          v1343 = v849;
          v1588 = 0LL;
          memset_0(v1700, 0, 0x2CuLL);
          v1700[0] = 40;
          v1700[1] = v844;
          v1700[2] = -v852;
          v1700[3] = 2097153;
          v853 = (void *)((__int64 (__fastcall *)(void *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18002F018[0])(
                           v1384,
                           v1700,
                           0LL,
                           &v1588,
                           0LL,
                           0);
          v1417 = v853;
          if ( !v853 )
          {
            GetLastError();
            v841 = v1384;
            LODWORD(v645) = 0;
LABEL_1320:
            if ( v841 )
              ((void (__fastcall *)(void *))off_18002F030[0])(v841);
            v490 = v1301;
            goto LABEL_1323;
          }
          ((void (__fastcall *)(void *, void *))off_18002F078)(v1384, v853);
          if ( v1320 == 1 && v1426 )
          {
            v1694 = v852;
            v1693 = v844;
            v841 = v1384;
            v1692 = 0LL;
            ((void (__fastcall *)(void *, __int64 *, void *))off_18002F0E8[0])(v1384, &v1692, v1426);
          }
          else
          {
            v841 = v1384;
          }
          v854 = v1642;
          v1350 = v1641;
          v1430 = (__int64)v1645;
          memset_0(v1660, 0, 0x68uLL);
          memset_0(v1680, 0, 0x68uLL);
          v1407 = 0LL;
          LODWORD(v1374) = 0;
          LODWORD(v1355) = 0;
          memset_0(v1701, 0, 0x2CuLL);
          v1684 = 0LL;
          v1685 = 0LL;
          if ( !v854 )
            goto LABEL_1317;
          v855 = ((__int64 (__fastcall *)(void *, __int64))off_18002F050[0])(v841, 7LL);
          if ( !v855 )
            goto LABEL_1316;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v855, 104LL, v1660) )
          {
            v1407 = v1663;
            LODWORD(v1374) = v1661;
            LODWORD(v1355) = v1662;
          }
          v1339 = (LPVOID)((__int64 (__fastcall *)(void *))off_18002F010[0])(v841);
          if ( !v1339 )
            goto LABEL_1316;
          v1589 = 0LL;
          v856 = 0;
          memset_0(v1701, 0, 0x2CuLL);
          v1701[0] = 40;
          v1701[1] = v851 - v847;
          v1329 = v851 - v847;
          v857 = DWORD1(v1463);
          v1701[2] = DWORD1(v1463) - v1416;
          v1701[3] = 2097153;
          v858 = (const WCHAR *)((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18002F018[0])(
                                  v1339,
                                  v1701,
                                  0LL,
                                  &v1589,
                                  0LL,
                                  0);
          lpModuleName = v858;
          if ( v858 )
          {
            v861 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _BYTE *))off_18002F068[0])(v858, 104LL, v1680);
            v862 = 0LL;
            LODWORD(v1685) = v1329;
            if ( v861 )
              v862 = v1681;
            HIDWORD(v1685) = v1416 - v857;
            v1397 = v862;
            ((void (__fastcall *)(LPVOID, LPCWSTR))off_18002F078)(v1339, lpModuleName);
            ((void (__fastcall *)(LPVOID, __int64))off_18002F080)(v1339, 1LL);
            v1398 = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, __int64))off_18002F078)(v1339, v1430);
            v863 = ((__int64 (__fastcall *)(_QWORD))off_18002F070[0])(0LL);
            ((void (__fastcall *)(LPVOID, __int64 *, __int64))off_18002F0E8[0])(v1339, &v1684, v863);
            v864 = v854;
            v865 = v1339;
            ((void (__fastcall *)(LPVOID, void *, __int64, __int64 *, unsigned int, _QWORD))off_18002F0D8)(
              v1339,
              v864,
              0xFFFFFFFFLL,
              &v1684,
              dwBytes_4,
              0LL);
            if ( v1320 == 1 )
            {
              if ( v1350 )
                v1330 = ((__int64 (__fastcall *)(__int64))off_18002F118[0])(8LL);
              else
                v1330 = 0xFFFFFF;
            }
            else
            {
              v1330 = -5723992;
            }
            v866 = 0;
            v867 = 0;
            if ( v847 < 0 )
            {
              v868 = v847;
              v847 = 0;
              v866 = -v868;
            }
            if ( v857 < 0 )
            {
              v869 = v857;
              v857 = 0;
              v867 = -v869;
            }
            v870 = v1685 - v866;
            if ( (int)v1685 - v866 >= (int)v1374 - v847 )
              v870 = (_DWORD)v1374 - v847;
            v871 = HIDWORD(v1685) - v867;
            if ( HIDWORD(v1685) - v867 >= (int)v1355 - v857 )
              v871 = (_DWORD)v1355 - v857;
            if ( v870 > 0 && v871 > 0 )
            {
              v872 = v866;
              v873 = (int)v1374;
              v874 = v1397 + 4 * (v872 + (int)v1685 * v867);
              v1416 = v874;
              v1374 = (LPVOID)(v1407 + 4 * (v847 + (__int64)((int)v1374 * v857)));
              v875 = v873;
              v876 = (char *)v1374;
              v1430 = 4 * v875;
              v1397 = 4LL * (int)v1685;
              do
              {
                v877 = 0;
                LODWORD(v1355) = 0;
                v878 = (unsigned __int8 *)(v874 + 2);
                v879 = &v876[-v874];
                do
                {
                  if ( (unsigned __int8)((*v878 + *(v878 - 2) + 2 * (unsigned int)*(v878 - 1)) >> 2) != 0xFF )
                  {
                    v880 = (unsigned __int8)~((*v878 + *(v878 - 2) + 2 * (unsigned int)*(v878 - 1)) >> 2);
                    v878[(_QWORD)v879] -= ~((*v878 + *(v878 - 2) + 2 * (unsigned int)*(v878 - 1)) >> 2)
                                        * (v1330 - v878[(_QWORD)v879]);
                    v881 = (unsigned __int8)v879[(_QWORD)v878 - 1];
                    v882 = (unsigned __int64)(2155905153LL * v880 * (BYTE1(v1330) - v881)) >> 32;
                    v879[(_QWORD)v878 - 1] = v881 + (v882 >> 7 < 0) + (v882 >> 7);
                    v883 = (unsigned __int8)v879[(_QWORD)v878 - 2];
                    v884 = (unsigned __int64)(2155905153LL * v880 * (BYTE2(v1330) - v883)) >> 32;
                    v879[(_QWORD)v878 - 2] = v883 + (v884 >> 7 < 0) + (v884 >> 7);
                    v877 = (int)v1355;
                    v879[(_QWORD)v878 + 1] += v880 * (255 - (unsigned __int8)v879[(_QWORD)v878 + 1]) / 255;
                  }
                  ++v877;
                  v878 += 4;
                  LODWORD(v1355) = v877;
                }
                while ( v877 < v870 );
                v874 = v1397 + v1416;
                v876 = (char *)v1374 + v1430;
                ++v856;
                v1416 += v1397;
                v1374 = (char *)v1374 + v1430;
              }
              while ( v856 < v871 );
              v856 = 0;
              v865 = v1339;
            }
            v860 = 0;
            ((void (__fastcall *)(LPCWSTR))off_18002F038)(lpModuleName);
            if ( v1398 )
              ((void (__fastcall *)(LPVOID, LPCWSTR))off_18002F078)(v865, v1398);
          }
          else
          {
            v859 = GetLastError();
            v856 = v859;
            if ( v859 > 0 )
              v856 = (unsigned __int16)v859 | 0x80070000;
            v860 = 0;
            if ( v856 >= 0 )
              v856 = -2147467259;
          }
          ((void (__fastcall *)(LPVOID))off_18002F030[0])(v1339);
          if ( v856 < 0 )
          {
            v841 = v1384;
          }
          else
          {
            v885 = v1643;
            v1307 = v1641;
            v1398 = v1646;
            memset_0(v1672, 0, 0x68uLL);
            memset_0(v1682, 0, 0x68uLL);
            lpModuleName = 0LL;
            LODWORD(v1355) = 0;
            LODWORD(v1374) = 0;
            memset_0(v1702, 0, 0x2CuLL);
            v841 = v1384;
            v1686 = 0LL;
            v1687 = 0LL;
            if ( v885 )
            {
              v886 = ((__int64 (__fastcall *)(void *, __int64))off_18002F050[0])(v1384, 7LL);
              if ( v886 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v886, 104LL, v1672) )
                {
                  lpModuleName = v1675;
                  LODWORD(v1355) = v1673;
                  LODWORD(v1374) = v1674;
                }
                v887 = ((__int64 (__fastcall *)(void *))off_18002F010[0])(v841);
                if ( v887 )
                {
                  v1593 = 0LL;
                  memset_0(v1702, 0, 0x2CuLL);
                  v1702[0] = 40;
                  v1344 = v1343 - v848;
                  v1702[1] = v1344;
                  v1702[3] = 2097153;
                  v1702[2] = v850 - v1324;
                  v888 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18002F018[0])(
                           v887,
                           v1702,
                           0LL,
                           &v1593,
                           0LL,
                           0);
                  v1407 = v888;
                  if ( !v888 )
                  {
                    v889 = GetLastError();
                    v860 = v889;
                    if ( v889 > 0 )
                      v860 = (unsigned __int16)v889 | 0x80070000;
                    v890 = v1320;
                    LODWORD(v645) = 0;
                    if ( v860 >= 0 )
                      v860 = -2147467259;
LABEL_1309:
                    ((void (__fastcall *)(__int64))off_18002F030[0])(v887);
                    if ( v860 >= 0 )
                    {
                      v842 = v1301;
                      v59 = v890 == 1;
                      v841 = v1384;
                      if ( v59 )
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, void *, _DWORD, _DWORD, int))off_18002F000[0])(
                          v1301,
                          (unsigned int)v1649,
                          DWORD1(v1649),
                          (unsigned int)v846,
                          HIDWORD(v846),
                          v1384,
                          0,
                          0,
                          13369376);
                      else
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))off_18002F040[0])(
                          v1301,
                          (unsigned int)v1414,
                          HIDWORD(v1414));
                      goto LABEL_1313;
                    }
                    v841 = v1384;
LABEL_1318:
                    if ( v1417 )
                      ((void (__fastcall *)(void *))off_18002F038)(v1417);
                    goto LABEL_1320;
                  }
                  v891 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_18002F068[0])(v888, 104LL, v1682);
                  v892 = 0LL;
                  LODWORD(v1687) = v1344;
                  if ( v891 )
                    v892 = v1683;
                  v1397 = v892;
                  HIDWORD(v1687) = v1324 - v850;
                  ((void (__fastcall *)(__int64, __int64))off_18002F078)(v887, v1407);
                  ((void (__fastcall *)(__int64, __int64))off_18002F080)(v887, 1LL);
                  v1430 = ((__int64 (__fastcall *)(__int64, LPCWSTR))off_18002F078)(v887, v1398);
                  v893 = ((__int64 (__fastcall *)(_QWORD))off_18002F070[0])(0LL);
                  ((void (__fastcall *)(__int64, __int64 *, __int64))off_18002F0E8[0])(v887, &v1686, v893);
                  ((void (__fastcall *)(__int64, void *, __int64, __int64 *, unsigned int, _QWORD))off_18002F0D8)(
                    v887,
                    v885,
                    0xFFFFFFFFLL,
                    &v1686,
                    dwBytes_4,
                    0LL);
                  v890 = v1320;
                  if ( v1320 == 1 )
                  {
                    if ( !v1307 )
                    {
                      v1345 = 0xFFFFFF;
LABEL_1289:
                      v895 = 0;
                      v896 = 0;
                      if ( v848 < 0 )
                      {
                        v897 = v848;
                        v848 = 0;
                        v895 = -v897;
                      }
                      if ( v850 < 0 )
                      {
                        v898 = v850;
                        v850 = 0;
                        v896 = -v898;
                      }
                      v899 = v1687 - v895;
                      if ( (int)v1687 - v895 >= (int)v1355 - v848 )
                        v899 = (_DWORD)v1355 - v848;
                      v900 = HIDWORD(v1687) - v896;
                      if ( HIDWORD(v1687) - v896 >= (int)v1374 - v850 )
                        v900 = (_DWORD)v1374 - v850;
                      if ( v899 <= 0 || v900 <= 0 )
                      {
                        LODWORD(v645) = 0;
                      }
                      else
                      {
                        v901 = v1397 + 4 * (v895 + (__int64)((int)v1687 * v896));
                        v1325 = 0;
                        v902 = &lpModuleName[2 * v848 + 2 * (__int64)((int)v1355 * v850)];
                        lpModuleName = v902;
                        v903 = v1371;
                        v1397 = 4LL * (int)v1355;
                        v1398 = (LPCWSTR)(4LL * (int)v1687);
                        do
                        {
                          v904 = 0;
                          v905 = (unsigned __int8 *)(v901 + 2);
                          v906 = (char *)v902 - v901;
                          do
                          {
                            if ( (unsigned __int8)((*v905 + *(v905 - 2) + 2 * (unsigned int)*(v905 - 1)) >> 2) != 0xFF )
                            {
                              v907 = (unsigned __int8)~((*v905 + *(v905 - 2) + 2 * (unsigned int)*(v905 - 1)) >> 2);
                              v905[(_QWORD)v906] -= ~((*v905 + *(v905 - 2) + 2 * (unsigned int)*(v905 - 1)) >> 2)
                                                  * (v903 - v905[(_QWORD)v906]);
                              v908 = (unsigned __int8)v906[(_QWORD)v905 - 1];
                              v909 = (unsigned __int64)(2155905153LL * v907 * (BYTE1(v1345) - v908)) >> 32;
                              v906[(_QWORD)v905 - 1] = v908 + (v909 >> 7 < 0) + (v909 >> 7);
                              v910 = (unsigned __int8)v906[(_QWORD)v905 - 2];
                              v911 = (unsigned __int64)(2155905153LL * v907 * (BYTE2(v1345) - v910)) >> 32;
                              v906[(_QWORD)v905 - 2] = v910 + (v911 >> 7 < 0) + (v911 >> 7);
                              v906[(_QWORD)v905 + 1] += v907 * (255 - (unsigned __int8)v906[(_QWORD)v905 + 1]) / 255;
                            }
                            v905 += 4;
                            ++v904;
                          }
                          while ( v904 < v899 );
                          LODWORD(v645) = 0;
                          v912 = v1325;
                          v902 = (LPCWSTR)((char *)lpModuleName + v1397);
                          v901 += (__int64)v1398;
                          lpModuleName = (LPCWSTR)((char *)lpModuleName + v1397);
                          ++v1325;
                        }
                        while ( v912 + 1 < v900 );
                        v860 = 0;
                        v890 = v1320;
                      }
                      ((void (__fastcall *)(__int64))off_18002F038)(v1407);
                      if ( v1430 )
                        ((void (__fastcall *)(__int64, __int64))off_18002F078)(v887, v1430);
                      goto LABEL_1309;
                    }
                    v894 = ((__int64 (__fastcall *)(__int64))off_18002F118[0])(8LL);
                  }
                  else
                  {
                    v894 = -5723992;
                  }
                  v1345 = v894;
                  v1371 = v894;
                  goto LABEL_1289;
                }
              }
LABEL_1316:
              GetLastError();
            }
          }
LABEL_1317:
          LODWORD(v645) = 0;
          goto LABEL_1318;
        }
        v646 = 0;
        v647 = 0LL;
        v1469 = 0LL;
        v1564 = 0LL;
        v1563 = 0LL;
        v644 = 0;
        v1468 = 0LL;
        v1527 = 0LL;
        v1467 = 0LL;
        v1432 = 0;
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18002F0A0[0])(
               8LL,
               &v1408,
               0LL,
               &v1432) )
        {
          v649 = MemoryAlloc(2LL * v1432);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1527, v649);
          v650 = v1527;
          if ( v1527 )
          {
            v651 = MemoryAlloc(4LL * (v1408 + 1));
            SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1467, v651);
            v652 = v1467;
            if ( v1467 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_18002F0A0[0])(
                     8LL,
                     &v1408,
                     v650,
                     &v1432) )
              {
                v654 = v652;
                if ( v1408 )
                {
                  do
                  {
                    *v654 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18002F0B0[0])(v650, 0LL);
                    v655 = -1LL;
                    do
                      v59 = *(_WORD *)(v650 + 2 * v655++ + 2) == 0;
                    while ( !v59 );
                    ++v654;
                    v650 += 2 * v655 + 2;
                    ++v646;
                  }
                  while ( v646 < v1408 );
                }
                *v654 = 1033;
                v647 = v652;
                v1467 = 0LL;
                v1314 = v1408 + 1;
                v1564 = v652;
              }
              else
              {
                v653 = GetLastError();
                v644 = v653;
                if ( v653 > 0 )
                  v644 = (unsigned __int16)v653 | 0x80070000;
                if ( v644 >= 0 )
                  v644 = -2147467259;
              }
            }
            else
            {
              v644 = -2147024882;
            }
          }
          else
          {
            v644 = -2147024882;
          }
        }
        else
        {
          v648 = GetLastError();
          v644 = v648;
          if ( v648 > 0 )
            v644 = (unsigned __int16)v648 | 0x80070000;
          if ( v644 >= 0 )
            v644 = -2147467259;
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1467);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1527);
        if ( v644 < 0 )
        {
          v669 = v1567;
          v666 = v1565;
          v1347 = v1566;
          goto LABEL_984;
        }
        v656 = 0;
        LODWORD(v1374) = 0;
        v657 = 0;
        if ( v1314 )
        {
          v658 = 0LL;
          while ( 2 )
          {
            v659 = 0;
            v660 = dword_180029AB0;
            do
            {
              if ( v647[v658] == *v660 )
              {
                v656 = v659;
                LODWORD(v1374) = v659;
                goto LABEL_922;
              }
              ++v659;
              ++v660;
            }
            while ( v659 < 0x26 );
            ++v657;
            ++v658;
            if ( v657 < v1314 )
              continue;
            break;
          }
        }
LABEL_922:
        v661 = v656;
        LODWORD(v1416) = 0;
        if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_18002F0A8[0])(
               dword_180029AB0[v656],
               v1728,
               85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, char *))off_18002F090[0])(v1728, 88LL, v1715) > 0 )
        {
          LODWORD(v1416) = (v1716 >> 27) & 1;
        }
        v662 = L"Segoe UI Light";
        v663 = 19LL;
        v664 = v1725;
        do
        {
          *v664 = (unsigned __int16 *)v662;
          v665 = -1LL;
          do
            v59 = v662[++v665] == 0;
          while ( !v59 );
          ++v664;
          v662 += v665 + 1;
          --v663;
        }
        while ( v663 );
        v666 = v1725[byte_180026A80[3 * v661]];
        v667 = byte_180026A80[3 * v661 + 1];
        v1304 = v666;
        v1565 = v666;
        v645 = (__int64)v1725[v667];
        v668 = byte_180026A80[3 * v661 + 2];
        v1347 = (unsigned __int16 *)v645;
        v1566 = (unsigned __int16 *)v645;
        v669 = (char *)v1725[v668];
        v1297 = v669;
        v1567 = v669;
        LODWORD(v645) = 0;
        LODWORD(v1355) = 0;
        lpModuleName = (LPCWSTR)MemoryAlloc(0x1C90uLL);
        if ( !lpModuleName )
        {
          v644 = -2147024882;
          goto LABEL_985;
        }
        v670 = -1;
        v1373 = 0;
        v671 = (char *)lpModuleName + 7;
        v672 = 0;
        v1377 = 0;
        v673 = 0;
        v674 = (char *)&unk_180027E12;
        v675 = 914LL;
        do
        {
          v676 = (unsigned __int8)*(v674 - 1);
          v677 = (unsigned __int8)*(v674 - 2);
          v678 = (unsigned __int8)v674[2];
          v674 += 8;
          v679 = (unsigned __int8)*(v674 - 7) | (((unsigned __int8)*(v674 - 8) | ((v676 | (v677 << 8)) << 8)) << 8);
          v680 = v679 ^ v672;
          v681 = (unsigned __int8)*(v674 - 3) | (((unsigned __int8)*(v674 - 4) | (((unsigned __int8)*(v674 - 5) | (v678 << 8)) << 8)) << 8);
          v682 = v680 ^ v681 ^ v645 ^ 0xAC987321;
          v683 = (__ROL4__(v682, 10) + 4991 * __ROL4__(v682 + 1419157410, 5)) ^ v680;
          v684 = (43881 * __ROR4__(v683 + 133239679, 9) - __ROL4__(v683, 2)) ^ v682;
          v685 = (24670 * v684 - (v684 >> 13) - 123127970) ^ v683;
          v686 = (2033 * __ROL4__(v685 ^ 0xAB69, 6) - __ROL4__(v685, 2)) ^ v684;
          v687 = (133239679 - (v686 ^ 0xAB69605E)) ^ v685;
          v688 = (43881 * (v687 ^ 0x137F)) ^ __ROR4__(v687, 6) ^ v686;
          v689 = (__ROL4__(v688, 2) + 24670 * __ROR4__(v688 + 133239679, 15)) ^ v687;
          v690 = (2033 * __ROR4__(v689 + 1419157410, 14) - __ROL4__(v689, 8)) ^ v688;
          v691 = __ROR4__(v690, 10) ^ (4991 * __ROR4__(v690 ^ 0xAB69605E, 12)) ^ v689;
          v692 = (v691 >> 10) ^ (43881 * (v691 ^ 0x7F1)) ^ v690;
          v693 = (2033 * (__ROR4__(~v692, 5) + 24670)) ^ v691;
          v694 = v692 ^ (v693 - 2033) ^ 0xAB69605E;
          v695 = ((v694 >> 2) + 4991 * __ROL4__(v692 ^ (v693 - 2033) ^ 0xAB6967AF, 2)) ^ v693;
          v696 = (__ROL4__(v695, 7) + 43881 * __ROR4__(v695 - 133239679, 6)) ^ v694;
          v697 = (24670 * (v696 ^ 0x137F) + __ROR4__(v696, 9)) ^ v695;
          v698 = (__ROL4__(v697, 7) + 2033 * __ROL4__(v697 ^ 0xAB69, 5)) ^ v696;
          v699 = v698 ^ v697 ^ 0xAC987321;
          v700 = (4991 * (__ROR4__(v699, 3) - 43881)) ^ v698;
          v701 = (24670 * __ROR4__(v700 - 133239679, 1) - __ROR4__(v700, 6)) ^ v699;
          v702 = (__ROL4__(v701, 14) + 2033 * __ROL4__(v701 - 1419157410, 3)) ^ v700;
          v703 = (4991 * __ROL4__(v702 - 1419157410, 15) - __ROR4__(v702, 14)) ^ v701;
          v671 += 8;
          v704 = (v703 >> 3) ^ (43881 * (v703 ^ 0x605E)) ^ v702;
          v1373 = v670 ^ v704;
          v670 = v681;
          v705 = v673 ^ __ROL4__(v704, 2) ^ (24670 * __ROL4__(v704 ^ 0x7F1137F, 4));
          v673 = v679;
          v1377 = v705 ^ v703;
          *(v671 - 12) = v705 ^ v703;
          v1377 = __ROR4__(v1377, 8);
          *(v671 - 8) = v1373;
          v1373 = __ROR4__(v1373, 8);
          *(v671 - 13) = v1377;
          v1377 = __ROR4__(v1377, 8);
          *(v671 - 9) = v1373;
          v1373 = __ROR4__(v1373, 8);
          *(v671 - 14) = v1377;
          v1377 = __ROR4__(v1377, 8);
          *(v671 - 10) = v1373;
          v1373 = __ROR4__(v1373, 8);
          *(v671 - 15) = v1377;
          *(v671 - 11) = v1373;
          v672 = __ROR4__(v1377, 8);
          LODWORD(v645) = __ROR4__(v1373, 8);
          v1377 = v672;
          v1373 = v645;
          --v675;
        }
        while ( v675 );
        v644 = (int)v1355;
        LODWORD(v645) = 0;
        v706 = 0LL;
        v707 = 0LL;
        v708 = 0LL;
        do
        {
          v707 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v706)), v707);
          v709 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v706 + 16));
          v706 += 32LL;
          v710 = _mm_xor_si128(v709, v708);
          v708 = v710;
        }
        while ( v706 < 0x1C80 );
        v711 = _mm_xor_si128(v707, v710);
        v712 = _mm_xor_si128(v711, _mm_srli_si128(v711, 8));
        v713 = _mm_xor_si128(v712, _mm_srli_si128(v712, 4));
        v714 = _mm_xor_si128(v713, _mm_srli_si128(v713, 2));
        for ( i3 = _mm_cvtsi128_si32(_mm_xor_si128(v714, _mm_srli_si128(v714, 1))); v706 < 0x1C90; ++v706 )
          i3 ^= *((_BYTE *)lpModuleName + v706);
        if ( i3 == 127LL )
        {
          v1469 = (WCHAR *)lpModuleName;
          v1563 = 7312LL;
        }
        else
        {
          v644 = -1073425151;
          MemoryFree((void *)lpModuleName);
        }
        if ( v644 < 0 )
        {
          v669 = v1297;
          v666 = v1304;
          v490 = v1301;
          goto LABEL_985;
        }
        v716 = v1469;
        v717 = v1724;
        v718 = (int)v1374;
        v719 = 6LL;
        do
        {
          for ( i4 = 0; i4 < 0x26; ++i4 )
          {
            if ( v718 == i4 )
              *v717 = (unsigned __int16 *)v716;
            v721 = -1LL;
            do
              ++v721;
            while ( *((_BYTE *)v716 + v721) );
            v716 = (WCHAR *)((char *)v716 + v721 + 1);
          }
          ++v717;
          --v719;
        }
        while ( v719 );
        v722 = MemoryAlloc(0x18uLL);
        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1468, v722);
        v723 = v1468;
        if ( !v1468 )
        {
          v669 = v1297;
          v644 = -2147024882;
          v666 = v1304;
          v490 = v1301;
LABEL_984:
          LODWORD(v645) = 0;
LABEL_985:
          if ( v1469 )
            memset(v1469, 0, v1563);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1468);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1469);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1564);
          if ( v644 < 0 )
            goto LABEL_1127;
          v741 = 0;
          v644 = 0;
          v1642 = *v1528;
          v1643 = v1528[1];
          v1644 = v1528[2];
          v1569 = 0LL;
          v1570 = 0;
          v1568 = 16;
          if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_18002F168)(
                               66LL,
                               0LL,
                               &v1568,
                               0LL) )
          {
            v741 = v1569 & 1;
          }
          else
          {
            v742 = GetLastError();
            v644 = v742;
            if ( v742 > 0 )
              v644 = (unsigned __int16)v742 | 0x80070000;
            if ( v644 >= 0 )
              v644 = -2147467259;
          }
          v1641 = v741;
          if ( v644 < 0 )
          {
LABEL_1127:
            v642 = v1320;
            goto LABEL_1105;
          }
          if ( v1320 == 1 )
          {
            v1328 = 42;
          }
          else
          {
            if ( v1320 != 2 )
            {
              if ( v1320 == 3 )
              {
                v1328 = 225;
                dwBytes_4 = 225;
              }
LABEL_1002:
              v743 = 96;
              memset_0(v1717, 0, 0xDCuLL);
              v1718 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18002F0E0[0])(0LL, 0xFFFFFFFFLL, v1717) )
              {
                v743 = v1719;
                v1476 = 0LL;
                LODWORD(v1477) = v1720;
                if ( v1719 < 0x60u )
                  v743 = 96;
                HIDWORD(v1477) = v1721;
              }
              v744 = v669;
              if ( v1320 == 1 )
                v744 = (char *)v666;
              memset_0(v1706, 0, 0x5CuLL);
              v644 = 0;
              v745 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0F8[0])(0LL, 0LL, 1027LL);
              if ( v745 )
              {
                v747 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(v1328, v743, 72LL);
                v1706[4] = 400;
                v1707 = 5;
                v1706[0] = -v747;
                StringCchCopyW((char *)v1708, 32LL, v744);
                v748 = ((__int64 (__fastcall *)(_DWORD *))off_18002F020[0])(v1706);
                if ( v748 )
                {
                  v1645 = (const WCHAR *)v748;
                }
                else
                {
                  v749 = GetLastError();
                  v644 = v749;
                  if ( v749 > 0 )
                    v644 = (unsigned __int16)v749 | 0x80070000;
                  if ( v644 >= 0 )
                    v644 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, __int64))off_18002F160[0])(0LL, v745);
              }
              else
              {
                v746 = GetLastError();
                v644 = v746;
                if ( v746 > 0 )
                  v644 = (unsigned __int16)v746 | 0x80070000;
                if ( v644 < 0 )
                  goto LABEL_1102;
                v644 = -2147467259;
              }
              if ( v644 < 0 )
              {
LABEL_1102:
                v642 = v1320;
                goto LABEL_1103;
              }
              if ( v1320 == 1 )
                v669 = (char *)v666;
              memset_0(v1709, 0, 0x5CuLL);
              LODWORD(v645) = 0;
              v644 = 0;
              v750 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0F8[0])(0LL, 0LL, 1027LL);
              if ( v750 )
              {
                v752 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(dwBytes_4, v743, 72LL);
                v1709[4] = 400;
                v1710 = 5;
                v1709[0] = -v752;
                StringCchCopyW((char *)v1711, 32LL, v669);
                v753 = ((__int64 (__fastcall *)(_DWORD *))off_18002F020[0])(v1709);
                if ( v753 )
                {
                  v1646 = (const WCHAR *)v753;
                }
                else
                {
                  v754 = GetLastError();
                  v644 = v754;
                  if ( v754 > 0 )
                    v644 = (unsigned __int16)v754 | 0x80070000;
                  if ( v644 >= 0 )
                    v644 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, __int64))off_18002F160[0])(0LL, v750);
              }
              else
              {
                v751 = GetLastError();
                v644 = v751;
                if ( v751 > 0 )
                  v644 = (unsigned __int16)v751 | 0x80070000;
                if ( v644 < 0 )
                  goto LABEL_1126;
                v644 = -2147467259;
              }
              if ( v644 >= 0 )
              {
                v755 = 0;
                if ( v1320 != 1 )
                {
                  if ( v1320 == 2 )
                  {
                    v755 = 0;
                    LODWORD(v645) = (int)v1477 / 4;
LABEL_1040:
                    v1415 = __PAIR64__(v755, v645);
                    if ( v1320 == 1 )
                    {
                      v756 = 150;
                      dwBytes_4 = 32;
                    }
                    else
                    {
                      if ( v1320 <= 1 || v1320 > 3 )
                      {
                        v757 = v1394;
                        v756 = v1394;
                        dwBytes_4 = v1394;
                        goto LABEL_1048;
                      }
                      v756 = 0;
                      dwBytes_4 = 0;
                    }
                    v757 = 0;
LABEL_1048:
                    v758 = v645 - v756 - v757;
                    v644 = 0;
                    v759 = v1642;
                    DWORD2(v1650) = v758;
                    DWORD2(v1649) = v758;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_18002F078)(v1334, v1645);
                    if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18002F0D8)(
                                          v1334,
                                          v759,
                                          0xFFFFFFFFLL,
                                          &v1649,
                                          3152,
                                          0LL) )
                      v644 = -2147467259;
                    if ( lpModuleName )
                      ((void (__fastcall *)(LPVOID, LPCWSTR))off_18002F078)(v1334, lpModuleName);
                    if ( v644 >= 0 )
                    {
                      v644 = 0;
                      v760 = v1643;
                      lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(LPVOID, const WCHAR *))off_18002F078)(
                                                v1334,
                                                v1646);
                      if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_18002F0D8)(
                                            v1334,
                                            v760,
                                            0xFFFFFFFFLL,
                                            &v1650,
                                            3152,
                                            0LL) )
                        v644 = -2147467259;
                      if ( lpModuleName )
                        ((void (__fastcall *)(LPVOID, LPCWSTR))off_18002F078)(v1334, lpModuleName);
                      if ( v644 >= 0 )
                      {
                        if ( v1320 - 2 <= 1 )
                        {
                          v758 = DWORD2(v1650);
                          if ( SDWORD2(v1649) > SDWORD2(v1650) )
                            v758 = DWORD2(v1649);
                        }
                        if ( v1640 )
                        {
                          off_18002F150((CPenProcessInfo *)&v1649);
                          v761 = v758 + v757 - DWORD2(v1650);
                        }
                        else
                        {
                          off_18002F150((CPenProcessInfo *)&v1649);
                          v761 = v756;
                        }
                        ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_18002F150)(
                          &v1650,
                          v761,
                          dwBytes_4 + HIDWORD(v1649));
                        v642 = v1320;
                        if ( v1320 - 2 <= 1 )
                        {
                          v1415 = __PAIR64__(HIDWORD(v1650), v758);
                          v1648 = -5723992;
                          goto LABEL_1088;
                        }
                        if ( v1320 != 1 )
                          goto LABEL_1088;
                        v1648 = 0xFFFFFF;
                        memset_0(v1712, 0, 0x5CuLL);
                        v644 = 0;
                        v762 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0F8[0])(0LL, 0LL, 1027LL);
                        if ( v762 )
                        {
                          v764 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18002F0B8[0])(11LL, v743);
                          v1712[4] = 400;
                          v1712[0] = -v764;
                          v1713 = 5;
                          StringCchCopyW((char *)v1714, 32LL, (char *)v1347);
                          v765 = ((__int64 (__fastcall *)(_DWORD *))off_18002F020[0])(v1712);
                          if ( v765 )
                          {
                            v1647 = v765;
                          }
                          else
                          {
                            v766 = GetLastError();
                            v644 = v766;
                            if ( v766 > 0 )
                              v644 = (unsigned __int16)v766 | 0x80070000;
                            if ( v644 >= 0 )
                              v644 = -2147467259;
                          }
                          ((void (__fastcall *)(_QWORD, __int64))off_18002F160[0])(0LL, v762);
                        }
                        else
                        {
                          v763 = GetLastError();
                          v644 = v763;
                          if ( v763 > 0 )
                            v644 = (unsigned __int16)v763 | 0x80070000;
                          if ( v644 < 0 )
                            goto LABEL_1103;
                          v644 = -2147467259;
                        }
                        if ( v644 >= 0 )
                        {
                          v644 = 0;
                          v767 = v1644;
                          v1653 = v758;
                          v768 = ((__int64 (__fastcall *)(LPVOID, __int64))off_18002F078)(v1334, v1647);
                          if ( !(unsigned int)((__int64 (__fastcall *)(LPVOID, void *, __int64, unsigned int *, int, _QWORD))off_18002F0D8)(
                                                v1334,
                                                v767,
                                                0xFFFFFFFFLL,
                                                &v1651,
                                                1120,
                                                0LL) )
                            v644 = -2147467259;
                          if ( v768 )
                            ((void (__fastcall *)(LPVOID, __int64))off_18002F078)(v1334, v768);
                          if ( v644 >= 0 )
                          {
                            v769 = v1653 + 24;
                            if ( (int)(v1653 + 24) < 90 )
                              v769 = 90;
                            v1653 = v769;
                            v1654 = 32;
                            v1651 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(
                                      v1651,
                                      v743,
                                      96LL);
                            v1652 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(
                                      v1652,
                                      v743,
                                      96LL);
                            v1653 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(
                                      v1653,
                                      v743,
                                      96LL);
                            v1654 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18002F0B8[0])(
                                      v1654,
                                      v743,
                                      96LL);
                            off_18002F150((CPenProcessInfo *)&v1651);
LABEL_1088:
                            v770 = v1640;
                            v771 = HIDWORD(v1415);
                            v772 = v1415;
                            switch ( v1320 )
                            {
                              case 1u:
                                LODWORD(v645) = 0;
                                v1414 = 0LL;
                                goto LABEL_1097;
                              case 2u:
                                memset_0(v1695, 0, 0x28uLL);
                                v776 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18002F148[0])(0LL, 1LL);
                                v1695[0] = 40;
                                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_18002F108)(
                                                      v776,
                                                      v1695) )
                                  goto LABEL_1096;
                                ((void (__fastcall *)(_QWORD, int *))off_18002F140[0])(0LL, &v1696);
                                ((void (__fastcall *)(_QWORD, _DWORD *))off_18002F140[0])(0LL, v1697);
                                if ( v770 )
                                  v774 = v1696 + 5 * v1697[0] / 100;
                                else
                                  v774 = 95 * (v1697[0] - v772) / 100;
                                v775 = 95 * (v1697[1] - v771);
                                break;
                              case 3u:
                                memset_0(v1703, 0, 0x28uLL);
                                v773 = ((__int64 (__fastcall *)(_QWORD, __int64))off_18002F148[0])(0LL, 1LL);
                                v1703[0] = 40;
                                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_18002F108)(
                                                      v773,
                                                      v1703) )
                                  goto LABEL_1096;
                                ((void (__fastcall *)(_QWORD, char *))off_18002F140[0])(0LL, v1704);
                                ((void (__fastcall *)(_QWORD, _DWORD *))off_18002F140[0])(0LL, v1705);
                                v774 = 50 * (v1705[0] - v772) / 100;
                                v775 = 50 * (v1705[1] - v771);
                                break;
                              default:
                                goto LABEL_1096;
                            }
                            LODWORD(v1414) = v774;
                            HIDWORD(v1414) = v775 / 100;
LABEL_1096:
                            LODWORD(v645) = 0;
LABEL_1097:
                            v644 = 0;
LABEL_1104:
                            v490 = v1301;
LABEL_1105:
                            ((void (__fastcall *)(_QWORD, LPVOID))off_18002F160[0])(0LL, v1334);
                            goto LABEL_1106;
                          }
                        }
LABEL_1103:
                        LODWORD(v645) = 0;
                        goto LABEL_1104;
                      }
                    }
                    goto LABEL_1102;
                  }
                  if ( v1320 != 3 )
                    goto LABEL_1040;
                }
                LODWORD(v645) = v1477;
                v755 = HIDWORD(v1477);
                goto LABEL_1040;
              }
LABEL_1126:
              v642 = v1320;
              goto LABEL_1104;
            }
            v1328 = 15;
          }
          dwBytes_4 = 11;
          goto LABEL_1002;
        }
        v724 = &v1726;
        *v1468 = 0LL;
        v725 = 0;
        v723[1] = 0LL;
        v1315 = 0;
        v726 = v723;
        v723[2] = 0LL;
        while ( 2 )
        {
          v727 = &unk_180029B48;
          v728 = 0LL;
          while ( *v724 != *v727 )
          {
            v728 = (unsigned int)(v728 + 1);
            ++v727;
            if ( (unsigned int)v728 >= 6 )
              goto LABEL_964;
          }
          v729 = v1724[v728];
          v730 = -1LL;
          do
            v59 = *((_BYTE *)v729 + ++v730) == 0;
          while ( !v59 );
          v731 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, _QWORD, _DWORD))off_18002F0C0[0])(
                   65001LL,
                   0LL,
                   v729,
                   (unsigned int)(v730 + 1),
                   0LL,
                   0);
          v732 = v731;
          if ( v731 )
          {
            v733 = MemoryAlloc(2LL * v731);
            *v726 = v733;
            v734 = v733;
            if ( !v733 )
            {
              v644 = -2147024882;
              goto LABEL_975;
            }
            v735 = -1LL;
            do
              v59 = *((_BYTE *)v729 + ++v735) == 0;
            while ( !v59 );
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, void *, int))off_18002F0C0[0])(
                   65001LL,
                   0LL,
                   v729,
                   (unsigned int)(v735 + 1),
                   v734,
                   v732) )
            {
              v725 = v1315;
LABEL_964:
              ++v725;
              ++v724;
              ++v726;
              v1315 = v725;
              if ( v725 < 3 )
                continue;
              v669 = v1297;
              v666 = v1304;
              v490 = v1301;
              v1640 = v1416;
              v1468 = 0LL;
              v1528 = (void **)v723;
              goto LABEL_984;
            }
            v736 = GetLastError();
            v644 = v736;
            if ( v736 > 0 )
              v644 = (unsigned __int16)v736 | 0x80070000;
            if ( v644 < 0 )
            {
LABEL_975:
              v738 = 3LL;
              do
              {
                v739 = (_WORD *)*v723;
                if ( *v723 )
                {
                  v740 = -1LL;
                  do
                    v59 = v739[++v740] == 0;
                  while ( !v59 );
                  memset(v739, 0, 2 * v740 + 2);
                  MemoryFree((void *)*v723);
                }
                ++v723;
                --v738;
              }
              while ( v738 );
              v669 = v1297;
              v666 = v1304;
              v490 = v1301;
              goto LABEL_984;
            }
          }
          else
          {
            v737 = GetLastError();
            v644 = v737;
            if ( v737 > 0 )
              v644 = (unsigned __int16)v737 | 0x80070000;
            if ( v644 < 0 )
              goto LABEL_975;
          }
          break;
        }
        v644 = -2147467259;
        goto LABEL_975;
      }
      v580 = dword_18002FA34;
LABEL_888:
      dword_18002FA34 = v580 + 1;
      goto LABEL_889;
    }
    v517 = dword_18002FA34;
LABEL_840:
    dword_18002FA34 = v517 + 1;
    goto LABEL_841;
  }
LABEL_540:
  v414 = v1429;
  v413 = (HMODULE *)&unk_18002FF90;
LABEL_460:
  while ( _InterlockedCompareExchange(&dword_18002FFF0, 1, 0) )
    ;
  v415 = dword_18002FA34;
  if ( dword_18002FA34 > 0 )
  {
    --dword_18002FA34;
    if ( v415 == 1 )
    {
      do
      {
        if ( *v413 )
          FreeLibrary(*v413);
        v413 += 3;
        --v3;
      }
      while ( v3 );
      memset_0(&unk_18002FF90, 0, 0x60uLL);
      memcpy_0(off_18002F000, off_1800244D0, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_18002FFF0, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1439);
  if ( v80 < 0 )
  {
    switch ( v80 )
    {
      case -805306316:
        v417 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v417 = -1073418201;
        break;
      case -805306306:
        v417 = -1073418200;
        break;
      default:
        v417 = v80;
        if ( v80 == -2147024774 )
          v417 = -1073418210;
        break;
    }
  }
  else if ( v414 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1536);
    v417 = v1394;
    v1446 = *Ptr;
  }
  else
  {
    v417 = -1073418210;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1536);
  return v417 >= 0 && v1446;
}
