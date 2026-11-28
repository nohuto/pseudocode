/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x1800077D0
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005494 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800045D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A6E0 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 *     RtlUIntAdd @ 0x18000A860 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18000A880 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18000A894 (StringCchLengthW.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18000AA68 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18000AA6C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18000AA90 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18000ACD4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000ACF0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18000BAF0 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000BB14 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18000BB38 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 *     wcscmp_0 @ 0x18000BBEC (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000BCE0 (_alloca_probe.c)
 */

_BOOL8 LicenseCheck(void)
{
  int v0; // eax
  __int64 v1; // r13
  _BYTE *v2; // rax
  _BYTE *j; // rbx
  int v4; // r12d
  int v5; // r11d
  int v6; // r10d
  char *v7; // rsi
  char *v8; // r14
  int v9; // r15d
  __int64 v10; // r13
  int v11; // eax
  int v12; // r9d
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // r8d
  unsigned int v17; // r11d
  int v18; // r10d
  unsigned int v19; // r11d
  int v20; // r10d
  int v21; // r11d
  unsigned int v22; // r10d
  int v23; // r11d
  int v24; // r10d
  int v25; // r11d
  unsigned int v26; // r10d
  int v27; // r11d
  int v28; // r10d
  unsigned int v29; // edi
  int v30; // r10d
  int v31; // edi
  int v32; // r10d
  int v33; // edi
  unsigned int v34; // edx
  int v35; // edi
  int v36; // edx
  int v37; // edi
  unsigned int v38; // edx
  int v39; // edi
  int v40; // ecx
  __m128i v41; // xmm2
  unsigned __int64 v42; // rax
  int FunctionAddress; // r15d
  int v44; // r12d
  __m128i v45; // xmm1
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  char i; // cl
  HMODULE *v53; // rdi
  unsigned int v54; // r13d
  const WCHAR *v55; // rdx
  __int64 v56; // rax
  bool v57; // zf
  _BYTE *v58; // rbx
  char *v59; // rsi
  __int64 v60; // rcx
  unsigned __int64 v61; // rcx
  unsigned int v62; // r14d
  unsigned int v63; // edi
  WARBIRD *v64; // rcx
  __int64 v65; // rax
  HANDLE ProcessHeap; // rax
  int v67; // ebx
  signed int v68; // edi
  HLOCAL v69; // rax
  void *v70; // r12
  void *v71; // rbx
  void *v72; // r15
  HANDLE v73; // rax
  void *v74; // rax
  void *v75; // r14
  size_t v76; // rbx
  HANDLE v77; // rax
  void *v78; // rax
  void *v79; // r12
  unsigned int v80; // r15d
  int v81; // eax
  int v82; // esi
  unsigned int v83; // edi
  int v84; // eax
  int v85; // eax
  int v86; // eax
  int v87; // eax
  size_t v88; // rdx
  const wchar_t *v89; // rcx
  int v90; // eax
  int v91; // eax
  int v92; // eax
  unsigned int v93; // edi
  HANDLE v94; // rax
  _DWORD *v95; // rax
  _DWORD *v96; // rdi
  void *v97; // r9
  unsigned int v98; // r10d
  _DWORD *v99; // rcx
  _DWORD *v100; // rdi
  int v101; // r11d
  void *v102; // rcx
  _DWORD *v103; // rdi
  __int64 v104; // r14
  int v105; // r11d
  void *v106; // rcx
  _DWORD *v107; // rdi
  unsigned int v108; // r8d
  unsigned int v109; // edx
  size_t v110; // rdx
  const wchar_t *v111; // rcx
  unsigned __int64 *v112; // rax
  unsigned int v113; // r10d
  _DWORD *v114; // rdi
  unsigned int v115; // r8d
  unsigned int v116; // edx
  __int64 v117; // r9
  void *v118; // rcx
  _DWORD *v119; // rdi
  unsigned int v120; // r8d
  unsigned int v121; // edx
  unsigned int v122; // r10d
  int *v123; // rcx
  _DWORD *v124; // rdi
  unsigned int v125; // r8d
  unsigned int v126; // edx
  int *v127; // rcx
  int v128; // eax
  __int64 v129; // rcx
  unsigned int v130; // edi
  unsigned int v131; // r9d
  unsigned int v132; // r12d
  _DWORD *v133; // r13
  unsigned int *v134; // r15
  char *v135; // rdi
  unsigned int v136; // ebx
  int v137; // esi
  __int64 *v138; // r9
  unsigned int v139; // ecx
  unsigned int v140; // edi
  HANDLE v141; // rax
  char *v142; // rax
  __int64 v143; // rdx
  void *v144; // rcx
  _QWORD *v145; // r15
  unsigned __int64 v146; // r14
  _BYTE *v147; // rax
  char *v148; // r8
  unsigned __int8 v149; // si
  unsigned __int64 v150; // rcx
  __m128i v151; // xmm2
  __m128i v152; // xmm1
  __m128i v153; // xmm0
  __m128i v154; // xmm0
  __m128i v155; // xmm1
  __m128i v156; // xmm1
  __m128i v157; // xmm1
  __m128i v158; // xmm1
  unsigned __int8 *v159; // rbx
  int v160; // r10d
  unsigned int v161; // edx
  _BYTE *v162; // r11
  int v163; // r12d
  int v164; // edi
  unsigned __int64 v165; // r15
  _BYTE *v166; // r11
  unsigned __int8 *v167; // rbx
  int v168; // eax
  int v169; // r9d
  int v170; // r8d
  int v171; // r9d
  int v172; // r8d
  int v173; // r10d
  unsigned int v174; // edi
  int v175; // r10d
  int v176; // edi
  int v177; // r10d
  unsigned int v178; // edi
  int v179; // r10d
  int v180; // edi
  int v181; // r10d
  int v182; // edi
  int v183; // r10d
  int v184; // edi
  unsigned int v185; // r10d
  unsigned int v186; // edi
  int v187; // r10d
  int v188; // edi
  int v189; // r10d
  int v190; // edi
  int v191; // r10d
  int v192; // edi
  int v193; // r10d
  int v194; // edi
  unsigned int v195; // r10d
  int v196; // edi
  unsigned int v197; // ebx
  HANDLE v198; // rax
  _DWORD *v199; // rax
  _DWORD *v200; // rdi
  HANDLE v201; // rax
  void *v202; // rax
  void *v203; // rdx
  HANDLE v204; // rax
  _OWORD *v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  int v208; // esi
  void *v209; // rdi
  HANDLE v210; // rax
  const void **v211; // rbx
  int v212; // esi
  unsigned int v213; // eax
  unsigned int v214; // edi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  void *v217; // rcx
  void *v218; // rcx
  unsigned __int16 *v219; // r15
  int v220; // edi
  unsigned int v221; // ebx
  int v222; // eax
  unsigned int v223; // r10d
  __int64 v224; // rcx
  void *v225; // rcx
  unsigned int v226; // r9d
  unsigned int v227; // r10d
  int v228; // edi
  int *v229; // rax
  void *v230; // rcx
  int v231; // edi
  unsigned int v232; // r9d
  unsigned int v233; // edi
  unsigned int *v234; // r10
  unsigned int *v235; // rax
  unsigned int *v236; // r10
  unsigned int v237; // r11d
  unsigned int v238; // eax
  int v239; // esi
  unsigned int v240; // edi
  HANDLE v241; // rax
  _DWORD *v242; // rax
  FARPROC ProcAddress; // rax
  int v244; // eax
  unsigned int v245; // edi
  unsigned int *v246; // r11
  unsigned int v247; // r15d
  __int64 v248; // rdx
  int v249; // esi
  unsigned int *v250; // rcx
  __int64 v251; // rdx
  unsigned int v252; // r9d
  SIZE_T v253; // r14
  __int64 v254; // rdx
  unsigned int v255; // r9d
  void *v256; // r12
  __int64 v257; // rdx
  unsigned int v258; // r9d
  SIZE_T v259; // rbx
  __int64 v260; // rdx
  unsigned int v261; // r9d
  HANDLE v262; // rax
  _DWORD *v263; // rax
  _QWORD *v264; // rdi
  HANDLE v265; // rax
  void *v266; // rax
  void *v267; // rdx
  HANDLE v268; // rax
  void *v269; // rax
  void *v270; // r14
  HANDLE v271; // rax
  void *v272; // rax
  int v273; // esi
  const WCHAR *v274; // rbx
  unsigned __int64 v275; // r12
  void *v276; // rax
  int *v277; // rcx
  unsigned __int8 v278; // r15
  const WCHAR *v279; // r14
  _BYTE *v280; // rbx
  int v281; // edx
  unsigned int v282; // r10d
  int v283; // r11d
  unsigned __int64 v284; // r13
  int v285; // r15d
  _BYTE *v286; // rbx
  int v287; // r12d
  unsigned __int8 *v288; // r14
  int v289; // eax
  int v290; // r9d
  int v291; // r8d
  int v292; // r9d
  int v293; // r10d
  int v294; // r8d
  unsigned int v295; // r11d
  int v296; // r10d
  unsigned int v297; // r11d
  int v298; // r10d
  int v299; // r11d
  unsigned int v300; // r10d
  int v301; // r11d
  int v302; // r10d
  int v303; // r11d
  unsigned int v304; // r10d
  int v305; // r11d
  int v306; // r10d
  unsigned int v307; // edi
  int v308; // r10d
  int v309; // edi
  int v310; // r10d
  int v311; // edi
  unsigned int v312; // edx
  int v313; // edi
  int v314; // edx
  int v315; // edi
  unsigned int v316; // edx
  int v317; // edi
  int v318; // ecx
  unsigned __int64 v319; // rax
  __m128i v320; // xmm2
  __m128i v321; // xmm1
  __m128i v322; // xmm0
  __m128i v323; // xmm0
  __m128i v324; // xmm1
  __m128i v325; // xmm1
  __m128i v326; // xmm1
  __m128i v327; // xmm1
  int *v328; // r10
  __int64 v329; // rdx
  int v330; // esi
  __int64 v331; // rdx
  unsigned int v332; // edi
  SIZE_T v333; // r12
  __int64 v334; // rdx
  __int64 v335; // r10
  void *v336; // r14
  void *v337; // r13
  unsigned int v338; // ebx
  char *v339; // rdi
  int v340; // r9d
  int v341; // r11d
  unsigned int v342; // r8d
  char *v343; // rcx
  HANDLE v344; // rax
  void *v345; // rdi
  HANDLE v346; // rax
  _QWORD *v347; // rbx
  void *v348; // rdi
  HANDLE v349; // rax
  void *v350; // rdi
  HANDLE v351; // rax
  void *v352; // rdi
  HANDLE v353; // rax
  HANDLE v354; // rax
  unsigned __int16 *v355; // rdi
  HANDLE v356; // rax
  void *v357; // rdi
  HANDLE v358; // rax
  void *v359; // rdi
  HANDLE v360; // rax
  void *v361; // rdi
  HANDLE v362; // rax
  void *v363; // rdi
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  int v367; // edx
  int v368; // r9d
  int *v369; // rax
  int v370; // eax
  LPVOID v371; // rcx
  int v372; // edi
  unsigned int v373; // r9d
  int v374; // edi
  int *v375; // rax
  LPVOID v376; // rcx
  unsigned int v377; // edi
  unsigned int v378; // r9d
  int v379; // edi
  int *v380; // rax
  unsigned int *v381; // rcx
  unsigned int v382; // edi
  unsigned int *v383; // rdx
  int v384; // eax
  unsigned int v385; // r9d
  const void *v386; // r10
  unsigned int *v387; // rcx
  unsigned int v388; // edi
  unsigned int *v389; // rdx
  unsigned int v390; // edi
  unsigned int *v391; // rax
  unsigned int *v392; // rcx
  unsigned int v393; // edi
  unsigned int *v394; // rdx
  unsigned int v395; // edi
  _DWORD *v396; // rax
  void *v397; // rdi
  HANDLE v398; // rax
  void *v399; // rdi
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  HMODULE *v403; // rdi
  int v404; // ebx
  int v405; // eax
  int *Ptr; // rax
  int v407; // edi
  __int64 v409; // rbx
  __int64 v410; // r14
  signed int v411; // eax
  wchar_t *v412; // rsi
  __int64 v413; // r9
  signed int LastError; // eax
  DWORD CurrentThreadId; // eax
  __int64 v416; // r14
  signed int v417; // eax
  wchar_t *v418; // rsi
  __int64 v419; // r9
  signed int v420; // eax
  int v421; // eax
  __int64 v422; // rdx
  int v423; // eax
  int v424; // eax
  __int64 v425; // rdx
  int v426; // eax
  int v427; // eax
  int v428; // eax
  __int64 v429; // rdx
  int v430; // eax
  int v431; // eax
  __int64 v432; // rdx
  int v433; // eax
  int v434; // eax
  __int64 v435; // rdx
  HANDLE v436; // rax
  int v437; // r8d
  char v438; // dl
  int v439; // eax
  unsigned int v440; // r10d
  int v441; // eax
  int v442; // eax
  void *v443; // rbx
  HANDLE v444; // rax
  void *v445; // rbx
  HANDLE v446; // rax
  void *v447; // rbx
  HANDLE v448; // rax
  HANDLE v449; // rax
  void *v450; // rdi
  HANDLE v451; // rax
  void *v452; // rdi
  HANDLE v453; // rax
  void *v454; // rdi
  HANDLE v455; // rax
  HANDLE v456; // rax
  HANDLE v457; // rax
  signed int v458; // eax
  void *v459; // rbx
  HANDLE v460; // rax
  void *v461; // rbx
  HANDLE v462; // rax
  void *v463; // rbx
  HANDLE v464; // rax
  HANDLE v465; // rax
  void *v466; // rbx
  HANDLE v467; // rax
  void *v468; // rbx
  HANDLE v469; // rax
  void *v470; // rbx
  HANDLE v471; // rax
  HANDLE v472; // rax
  int v473; // r11d
  unsigned int v474; // r10d
  int v475; // r8d
  char v476; // di
  int v477; // eax
  unsigned int v478; // r11d
  int v479; // eax
  int v480; // eax
  void *v481; // rdi
  HANDLE v482; // rax
  DWORD ModuleFileNameW; // eax
  WARBIRD_DELAY_LOAD *v484; // r13
  void *v485; // r13
  HANDLE v486; // rax
  void *v487; // rax
  const void *v488; // r15
  size_t v489; // rbx
  HANDLE v490; // rax
  void *v491; // rax
  void *v492; // r12
  unsigned int v493; // r14d
  unsigned int v494; // edi
  HANDLE v495; // rax
  _DWORD *v496; // rax
  _DWORD *v497; // rdi
  int v498; // edx
  LPVOID v499; // r10
  int *v500; // rcx
  int v501; // r9d
  unsigned int v502; // edi
  __int64 v503; // rax
  unsigned int v504; // edi
  int v505; // ebx
  int v506; // eax
  const WCHAR *v507; // rax
  int v508; // r14d
  int v509; // ebx
  char *v510; // r13
  int v511; // r15d
  int v512; // r11d
  char *v513; // r12
  __int64 v514; // rdi
  int v515; // eax
  int v516; // r10d
  int v517; // r9d
  int v518; // r10d
  int v519; // r11d
  int v520; // r9d
  unsigned int v521; // r15d
  int v522; // r11d
  unsigned int v523; // r15d
  int v524; // r11d
  int v525; // r15d
  unsigned int v526; // r11d
  int v527; // r15d
  int v528; // r11d
  int v529; // r15d
  unsigned int v530; // r11d
  int v531; // r15d
  int v532; // r11d
  unsigned int v533; // r8d
  int v534; // r11d
  int v535; // r8d
  int v536; // r11d
  int v537; // r8d
  unsigned int v538; // edx
  int v539; // r8d
  int v540; // edx
  int v541; // r8d
  unsigned int v542; // edx
  int v543; // r8d
  int v544; // ecx
  unsigned __int64 v545; // rax
  LPCWSTR m; // rbx
  __m128i v547; // xmm2
  int v548; // r14d
  __m128i v549; // xmm1
  __m128i v550; // xmm0
  __m128i v551; // xmm0
  __m128i v552; // xmm1
  __m128i v553; // xmm1
  __m128i v554; // xmm1
  __m128i v555; // xmm1
  char k; // cl
  const WCHAR *v557; // rdx
  __int64 v558; // rax
  const WCHAR *v559; // rbx
  char *v560; // r15
  __int64 v561; // rcx
  unsigned __int64 v562; // rcx
  unsigned int v563; // r13d
  unsigned int v564; // r12d
  WARBIRD *v565; // rcx
  __int64 v566; // rax
  HANDLE v567; // rax
  HMODULE *v568; // rbx
  int v569; // eax
  const WCHAR *v570; // rax
  int v571; // r14d
  int v572; // ebx
  char *v573; // r13
  int v574; // r15d
  int v575; // r11d
  char *v576; // r12
  __int64 v577; // rdi
  int v578; // eax
  int v579; // r10d
  int v580; // r9d
  int v581; // r10d
  int v582; // r11d
  int v583; // r9d
  unsigned int v584; // r15d
  int v585; // r11d
  unsigned int v586; // r15d
  int v587; // r11d
  int v588; // r15d
  unsigned int v589; // r11d
  int v590; // r15d
  int v591; // r11d
  int v592; // r15d
  unsigned int v593; // r11d
  int v594; // r15d
  int v595; // r11d
  unsigned int v596; // r8d
  int v597; // r11d
  int v598; // r8d
  int v599; // r11d
  int v600; // r8d
  unsigned int v601; // edx
  int v602; // r8d
  int v603; // edx
  int v604; // r8d
  unsigned int v605; // edx
  int v606; // r8d
  int v607; // ecx
  unsigned __int64 v608; // rax
  LPCWSTR ii; // rbx
  __m128i v610; // xmm2
  int v611; // r14d
  __m128i v612; // xmm1
  __m128i v613; // xmm0
  __m128i v614; // xmm0
  __m128i v615; // xmm1
  __m128i v616; // xmm1
  __m128i v617; // xmm1
  __m128i v618; // xmm1
  char n; // cl
  const WCHAR *v620; // rdx
  __int64 v621; // rax
  const WCHAR *v622; // rbx
  char *v623; // r15
  __int64 v624; // rcx
  unsigned __int64 v625; // rcx
  unsigned int v626; // r13d
  unsigned int v627; // r12d
  WARBIRD *v628; // rcx
  __int64 v629; // rax
  HANDLE v630; // rax
  HMODULE *v631; // rbx
  int v632; // r15d
  signed int v633; // eax
  unsigned int v634; // r12d
  _DWORD *v635; // rbx
  signed int v636; // eax
  void *v637; // rax
  WARBIRD_DELAY_LOAD *v638; // r15
  void *v639; // rax
  _DWORD *v640; // rdi
  signed int v641; // eax
  _DWORD *v642; // rbx
  __int64 v643; // rax
  unsigned int v644; // r9d
  unsigned int v645; // r8d
  __int64 v646; // rdi
  unsigned int v647; // ecx
  unsigned int *v648; // rdx
  __int64 v649; // rdi
  const wchar_t *v650; // rcx
  __int64 v651; // r8
  unsigned __int16 **v652; // rdx
  __int64 v653; // rax
  unsigned __int16 *v654; // r12
  __int64 v655; // rax
  unsigned __int16 *v656; // rbx
  __int64 v657; // rax
  char *v658; // r15
  const WCHAR *v659; // rax
  int v660; // ebx
  char *v661; // r15
  int v662; // r14d
  char *v663; // r12
  int v664; // r11d
  __int64 v665; // r13
  int v666; // r10d
  int v667; // eax
  int v668; // r9d
  int v669; // r8d
  int v670; // r9d
  int v671; // r11d
  int v672; // r8d
  unsigned int v673; // ebx
  int v674; // r11d
  unsigned int v675; // ebx
  int v676; // r11d
  int v677; // ebx
  unsigned int v678; // r11d
  int v679; // ebx
  int v680; // r11d
  int v681; // ebx
  unsigned int v682; // r11d
  int v683; // ebx
  int v684; // r11d
  unsigned int v685; // edi
  int v686; // r11d
  int v687; // edi
  int v688; // r11d
  int v689; // edi
  unsigned int v690; // edx
  int v691; // edi
  int v692; // edx
  int v693; // edi
  unsigned int v694; // edx
  int v695; // edi
  int v696; // ecx
  unsigned __int64 v697; // rax
  __m128i v698; // xmm1
  __m128i v699; // xmm2
  __m128i v700; // xmm0
  __m128i v701; // xmm0
  __m128i v702; // xmm1
  __m128i v703; // xmm1
  __m128i v704; // xmm1
  __m128i v705; // xmm1
  char nn; // cl
  WCHAR *v707; // rdx
  unsigned __int16 **v708; // rdi
  int v709; // r9d
  __int64 v710; // r8
  unsigned int i1; // ecx
  __int64 v712; // rax
  void *v713; // rax
  void ***v714; // rbx
  __int16 *v715; // r12
  unsigned int v716; // edx
  void ***v717; // r13
  _WORD *v718; // rcx
  __int64 v719; // rax
  unsigned __int16 *v720; // rdi
  __int64 v721; // rax
  int v722; // eax
  void **v723; // rax
  void **v724; // rcx
  __int64 v725; // rax
  signed int v726; // eax
  signed int v727; // eax
  __int64 v728; // r15
  void **v729; // rdi
  __int64 v730; // rcx
  int v731; // edi
  signed int v732; // eax
  unsigned int v733; // r13d
  char *v734; // rdi
  __int64 v735; // rbx
  signed int v736; // eax
  int v737; // eax
  __int64 v738; // rax
  signed int v739; // eax
  __int64 v740; // rdi
  signed int v741; // eax
  int v742; // eax
  __int64 v743; // rax
  signed int v744; // eax
  int v745; // ebx
  unsigned int v746; // edx
  unsigned int v747; // r12d
  unsigned int v748; // r15d
  unsigned int v749; // ebx
  void *v750; // rdi
  void *v751; // rdi
  __int64 v752; // rdx
  __int64 v753; // rdi
  signed int v754; // eax
  int v755; // eax
  __int64 v756; // rax
  signed int v757; // eax
  void *v758; // rdi
  __int64 v759; // rbx
  int v760; // eax
  unsigned __int64 v761; // rdx
  int v762; // edx
  int v763; // r14d
  int v764; // ebx
  int v765; // edi
  __int64 v766; // rax
  int v767; // edx
  int v768; // ecx
  __int64 v769; // rax
  int v770; // eax
  HMODULE *v771; // rdi
  __int64 v772; // rbx
  unsigned int v773; // edi
  __int64 v774; // rax
  int v775; // edx
  __int64 v776; // rcx
  void *v777; // rax
  int v778; // eax
  int v779; // r15d
  void *v780; // r12
  int v781; // r13d
  __int64 v782; // rax
  signed int v783; // ebx
  signed int v784; // eax
  int v785; // eax
  __int64 v786; // rcx
  __int64 v787; // rax
  int v788; // eax
  int v789; // r15d
  int v790; // r8d
  int v791; // edx
  int v792; // edi
  int v793; // ecx
  __int64 v794; // r12
  int v795; // r11d
  int v796; // r10d
  int v797; // r13d
  const WCHAR *v798; // rax
  __int64 v799; // rcx
  char *v800; // r13
  const WCHAR *v801; // rbx
  int v802; // r12d
  unsigned __int8 *v803; // r9
  LPCWSTR v804; // rdi
  unsigned __int8 v805; // dl
  int v806; // edi
  int v807; // r8d
  int v808; // ecx
  int v809; // edx
  int v810; // edi
  int v811; // edx
  int v812; // ecx
  int v813; // edi
  int v814; // edx
  int v815; // ecx
  void *v816; // rdi
  int v817; // r12d
  int v818; // r15d
  __int64 v819; // rax
  signed int v820; // ebx
  unsigned __int16 *v821; // r13
  signed int v822; // eax
  int v823; // eax
  __int64 v824; // rcx
  __int64 v825; // rax
  int v826; // eax
  int v827; // r8d
  int v828; // edx
  int v829; // edi
  int v830; // ecx
  int v831; // r11d
  int v832; // r10d
  int v833; // r15d
  char *v834; // r15
  LPCWSTR v835; // rbx
  char v836; // r14
  int v837; // r12d
  _BYTE *v838; // r9
  char *v839; // r13
  int v840; // r8d
  int v841; // ecx
  int v842; // edi
  int v843; // edx
  int v844; // ecx
  int v845; // edi
  int v846; // edx
  int v847; // eax
  void *v848; // r13
  WARBIRD_DELAY_LOAD *v849; // rdi
  char v850; // al
  unsigned int v851; // r13d
  int v852; // ecx
  unsigned __int64 v853; // kr00_8
  int v854; // edi
  int v855; // ebx
  int v856; // eax
  int v857; // r14d
  int v858; // r15d
  int v859; // r12d
  void *v860; // rax
  void *v861; // r12
  __int64 v862; // rax
  signed int v863; // r13d
  int v864; // r15d
  const WCHAR *v865; // rax
  signed int v866; // eax
  signed int v867; // r15d
  int v868; // eax
  void *v869; // rcx
  __int64 v870; // rax
  void *v871; // rdx
  WARBIRD_DELAY_LOAD *v872; // r12
  int v873; // edx
  int v874; // ecx
  int v875; // edx
  int v876; // ecx
  int v877; // r11d
  int v878; // r10d
  char *v879; // rdx
  __int64 v880; // rdi
  int v881; // r12d
  unsigned __int8 *v882; // r9
  char *v883; // r8
  unsigned __int8 v884; // dl
  int v885; // edi
  int v886; // r8d
  int v887; // edx
  int v888; // edi
  int v889; // edx
  int v890; // edi
  int v891; // edx
  int v892; // edi
  int v893; // ecx
  int v894; // r8d
  void *v895; // rdi
  __int64 v896; // rax
  WARBIRD_DELAY_LOAD *v897; // r12
  __int64 v898; // rax
  signed int v899; // eax
  int v900; // eax
  void *v901; // rcx
  LPVOID v902; // r13
  __int64 v903; // rax
  int v904; // eax
  int v905; // edx
  int v906; // ecx
  int v907; // edx
  int v908; // ecx
  int v909; // r11d
  int v910; // r10d
  char *v911; // rdx
  __int64 v912; // rcx
  const WCHAR *v913; // rbx
  char v914; // r15
  _BYTE *v915; // r9
  __int64 v916; // r13
  int v917; // r8d
  int v918; // ecx
  int v919; // edi
  int v920; // edx
  int v921; // ecx
  int v922; // edi
  int v923; // edx
  int v924; // eax
  __int64 v925; // rcx
  __int64 v926; // rcx
  __int64 v927; // rcx
  int v928; // eax
  __int64 v929; // rbx
  int v930; // r12d
  int v931; // eax
  int v932; // r15d
  int v933; // eax
  const WCHAR *v934; // rax
  int v935; // r12d
  int v936; // r13d
  int v937; // r11d
  char *v938; // r15
  int v939; // r10d
  char *v940; // r14
  __int64 v941; // rbx
  int v942; // eax
  int v943; // r9d
  int v944; // r8d
  int v945; // r9d
  int v946; // r10d
  int v947; // r8d
  unsigned int v948; // r11d
  int v949; // r10d
  unsigned int v950; // r11d
  int v951; // r10d
  int v952; // r11d
  unsigned int v953; // r10d
  int v954; // r11d
  int v955; // r10d
  int v956; // r11d
  unsigned int v957; // r10d
  int v958; // r11d
  int v959; // r10d
  unsigned int v960; // edi
  int v961; // r10d
  int v962; // edi
  int v963; // r10d
  int v964; // edi
  unsigned int v965; // edx
  int v966; // edi
  int v967; // edx
  int v968; // edi
  unsigned int v969; // edx
  int v970; // edi
  int v971; // ecx
  LPCWSTR kk; // rbx
  unsigned __int64 v973; // rax
  int v974; // r14d
  unsigned int v975; // r13d
  __m128i v976; // xmm1
  __m128i v977; // xmm2
  __m128i v978; // xmm0
  __m128i v979; // xmm0
  __m128i v980; // xmm1
  __m128i v981; // xmm1
  __m128i v982; // xmm1
  __m128i v983; // xmm1
  char jj; // cl
  const WCHAR *v985; // rdx
  __int64 v986; // rax
  const WCHAR *v987; // rbx
  char *v988; // rdi
  __int64 v989; // rcx
  unsigned __int64 v990; // rcx
  unsigned int v991; // r12d
  unsigned int v992; // r15d
  WARBIRD *v993; // rcx
  __int64 v994; // rax
  HANDLE v995; // rax
  __int64 v996; // rbx
  __int64 v997; // rbx
  int v998; // eax
  _DWORD *v999; // rdi
  unsigned int v1000; // r9d
  int v1001; // r10d
  void *v1002; // rcx
  void *v1003; // rdi
  HANDLE v1004; // rax
  void *v1005; // rdi
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  HANDLE v1008; // rax
  unsigned int *v1009; // r9
  __int64 v1010; // r9
  int v1011; // r10d
  unsigned int *v1012; // r9
  void *v1013; // rcx
  unsigned int v1014; // edi
  WCHAR *v1015; // r14
  unsigned int *v1016; // r9
  __int64 v1017; // r9
  int v1018; // r10d
  _DWORD *v1019; // r9
  unsigned __int64 *v1020; // rax
  __int64 v1021; // rcx
  unsigned int v1022; // edi
  unsigned int v1023; // r12d
  unsigned __int16 *v1024; // rdi
  unsigned __int16 *v1025; // r15
  unsigned __int16 *v1026; // r13
  int v1027; // ebx
  unsigned int v1028; // ecx
  unsigned int v1029; // edi
  HANDLE v1030; // rax
  _DWORD *v1031; // rdi
  __int64 v1032; // rdx
  void *v1033; // rcx
  HANDLE v1034; // rax
  int v1035; // ebx
  int v1036; // ebx
  unsigned __int64 v1037; // rbx
  void *v1038; // rax
  _BYTE *v1039; // r13
  unsigned __int64 v1040; // rcx
  __m128i v1041; // xmm1
  __m128i v1042; // xmm2
  __m128i v1043; // xmm0
  __m128i v1044; // xmm0
  __m128i v1045; // xmm1
  __m128i v1046; // xmm1
  __m128i v1047; // xmm1
  __m128i v1048; // xmm1
  int v1049; // r10d
  unsigned int v1050; // edx
  unsigned __int8 *v1051; // r9
  _BYTE *v1052; // r8
  int v1053; // r15d
  int v1054; // r12d
  int v1055; // edi
  int v1056; // r10d
  char v1057; // dl
  int v1058; // eax
  unsigned int v1059; // r10d
  int v1060; // eax
  int v1061; // eax
  unsigned __int64 v1062; // r11
  _BYTE *v1063; // r14
  unsigned __int8 *v1064; // r13
  int v1065; // eax
  int v1066; // r9d
  int v1067; // r8d
  int v1068; // r9d
  int v1069; // r8d
  int v1070; // r10d
  unsigned int v1071; // edi
  int v1072; // r10d
  int v1073; // edi
  int v1074; // r10d
  unsigned int v1075; // edi
  int v1076; // r10d
  int v1077; // edi
  int v1078; // r10d
  int v1079; // edi
  int v1080; // r10d
  int v1081; // edi
  unsigned int v1082; // r10d
  unsigned int v1083; // edi
  int v1084; // r10d
  int v1085; // edi
  int v1086; // r10d
  int v1087; // edi
  int v1088; // r10d
  int v1089; // edi
  int v1090; // r10d
  int v1091; // edi
  unsigned int v1092; // r10d
  int v1093; // edi
  unsigned int v1094; // ebx
  HANDLE v1095; // rax
  _DWORD *v1096; // rax
  _DWORD *v1097; // rdi
  HANDLE v1098; // rax
  void *v1099; // rax
  HANDLE v1100; // rax
  _OWORD *v1101; // rax
  HANDLE v1102; // rax
  _QWORD *v1103; // rax
  void *v1104; // r15
  HANDLE v1105; // rax
  void *v1106; // r15
  HANDLE v1107; // rax
  void *v1108; // r15
  HANDLE v1109; // rax
  HANDLE v1110; // rax
  void *v1111; // rdi
  HANDLE v1112; // rax
  void *v1113; // rdi
  HANDLE v1114; // rax
  void *v1115; // rdi
  HANDLE v1116; // rax
  void *v1117; // rdi
  HANDLE v1118; // rax
  HANDLE v1119; // rax
  const void **v1120; // r14
  unsigned int v1121; // ecx
  int v1122; // ebx
  unsigned int v1123; // eax
  unsigned int v1124; // edi
  HANDLE v1125; // rax
  _DWORD *v1126; // r15
  unsigned int v1127; // r14d
  int v1128; // eax
  void *v1129; // rcx
  void *v1130; // rcx
  HANDLE v1131; // rax
  int v1132; // eax
  __int64 v1133; // rcx
  unsigned int v1134; // edi
  int v1135; // eax
  unsigned int *v1136; // rcx
  unsigned int v1137; // r14d
  int v1138; // r9d
  int v1139; // r9d
  unsigned int *v1140; // rax
  unsigned int v1141; // edi
  int v1142; // ebx
  HANDLE v1143; // rax
  unsigned int *v1144; // rax
  unsigned int *v1145; // r12
  unsigned int *v1146; // rcx
  unsigned int v1147; // r14d
  int v1148; // r9d
  int v1149; // r9d
  unsigned int *v1150; // rax
  unsigned int v1151; // r10d
  unsigned int v1152; // r11d
  unsigned int v1153; // eax
  signed int v1154; // eax
  unsigned int v1155; // edi
  unsigned __int16 *v1156; // r14
  int v1157; // ebx
  FARPROC v1158; // rax
  int v1159; // eax
  void *v1160; // r14
  HANDLE v1161; // rax
  _QWORD *v1162; // r14
  void *v1163; // rdi
  HANDLE v1164; // rax
  void *v1165; // rdi
  HANDLE v1166; // rax
  void *v1167; // rdi
  HANDLE v1168; // rax
  HANDLE v1169; // rax
  SIZE_T v1170; // r13
  __int64 v1171; // rdx
  __int64 v1172; // rdx
  unsigned int v1173; // r9d
  SIZE_T v1174; // r12
  __int64 v1175; // rdx
  unsigned int v1176; // r9d
  __int64 v1177; // rdx
  unsigned int v1178; // r9d
  SIZE_T v1179; // r15
  __int64 v1180; // rdx
  unsigned int v1181; // r9d
  HANDLE v1182; // rax
  _QWORD *v1183; // rdi
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  HANDLE v1186; // rax
  void *v1187; // rax
  void *v1188; // r15
  HANDLE v1189; // rax
  void *v1190; // r15
  HANDLE v1191; // rax
  void *v1192; // r15
  HANDLE v1193; // rax
  HANDLE v1194; // rax
  void *v1195; // rdx
  void *v1196; // r13
  HANDLE v1197; // rax
  void *v1198; // rax
  void *v1199; // r12
  HANDLE v1200; // rax
  void *v1201; // rax
  void *v1202; // rdi
  HANDLE v1203; // rax
  void *v1204; // rdi
  HANDLE v1205; // rax
  void *v1206; // rdi
  int v1207; // ebx
  SIZE_T v1208; // r12
  __int64 v1209; // rax
  LPCWSTR v1210; // r14
  void *v1211; // rax
  unsigned __int16 *v1212; // r15
  unsigned __int8 v1213; // cl
  unsigned __int8 *v1214; // r8
  _BYTE *v1215; // rdi
  int v1216; // edx
  int v1217; // r11d
  int v1218; // r12d
  int v1219; // r9d
  char v1220; // r10
  int v1221; // eax
  unsigned int v1222; // r11d
  unsigned int v1223; // r10d
  int v1224; // eax
  int v1225; // eax
  int v1226; // r11d
  unsigned __int64 v1227; // r13
  int v1228; // ebx
  _BYTE *v1229; // r15
  unsigned __int8 *v1230; // r14
  int v1231; // eax
  int v1232; // r9d
  int v1233; // r8d
  int v1234; // r9d
  int v1235; // r10d
  int v1236; // r8d
  unsigned int v1237; // r11d
  int v1238; // r10d
  unsigned int v1239; // r11d
  int v1240; // r10d
  int v1241; // r11d
  unsigned int v1242; // r10d
  int v1243; // r11d
  int v1244; // r10d
  int v1245; // r11d
  unsigned int v1246; // r10d
  int v1247; // r11d
  int v1248; // r10d
  unsigned int v1249; // edi
  int v1250; // r10d
  int v1251; // edi
  int v1252; // r10d
  int v1253; // edi
  unsigned int v1254; // edx
  int v1255; // edi
  int v1256; // edx
  int v1257; // edi
  unsigned int v1258; // edx
  int v1259; // edi
  int v1260; // ecx
  unsigned __int64 v1261; // rax
  __m128i v1262; // xmm1
  __m128i v1263; // xmm2
  __m128i v1264; // xmm0
  __m128i v1265; // xmm0
  __m128i v1266; // xmm1
  __m128i v1267; // xmm1
  __m128i v1268; // xmm1
  __m128i v1269; // xmm1
  void *v1270; // rdi
  HANDLE v1271; // rax
  int v1272; // ebx
  __int64 v1273; // rdx
  __int64 v1274; // rdx
  unsigned int v1275; // edi
  SIZE_T v1276; // r15
  __int64 v1277; // rdx
  int v1278; // r9d
  void *v1279; // rdi
  void *v1280; // r12
  unsigned int v1281; // r13d
  unsigned __int64 v1282; // r9
  unsigned __int64 v1283; // r11
  unsigned int *v1284; // r9
  unsigned __int64 v1285; // r11
  int v1286; // eax
  __int64 v1287; // r9
  unsigned int v1288; // r10d
  HANDLE v1289; // rax
  LPVOID v1290; // rax
  HANDLE v1291; // rax
  HANDLE v1292; // rax
  void *v1293; // rdi
  HANDLE v1294; // rax
  void *v1295; // rdi
  HANDLE v1296; // rax
  void *v1297; // rdi
  HANDLE v1298; // rax
  HANDLE v1299; // rax
  HANDLE v1300; // rax
  unsigned int *v1301; // rdi
  int v1302; // edx
  unsigned int v1303; // r9d
  int v1304; // r10d
  _DWORD *v1305; // rax
  int v1306; // r9d
  unsigned int v1307; // edi
  unsigned int *v1308; // rax
  void **v1309; // [rsp+20h] [rbp-E0h]
  void *v1310; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v1311; // [rsp+60h] [rbp-A0h]
  void *v1312; // [rsp+60h] [rbp-A0h]
  WARBIRD_DELAY_LOAD *v1313; // [rsp+60h] [rbp-A0h]
  int v1314; // [rsp+60h] [rbp-A0h]
  char *v1315; // [rsp+60h] [rbp-A0h]
  int v1316; // [rsp+60h] [rbp-A0h]
  LPVOID v1317; // [rsp+68h] [rbp-98h]
  LPVOID v1318; // [rsp+68h] [rbp-98h]
  int v1319; // [rsp+68h] [rbp-98h]
  __int64 v1320; // [rsp+68h] [rbp-98h]
  int v1321; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v1322; // [rsp+68h] [rbp-98h]
  unsigned int *v1323; // [rsp+70h] [rbp-90h]
  WARBIRD_DELAY_LOAD *v1324; // [rsp+70h] [rbp-90h]
  __int64 v1325; // [rsp+70h] [rbp-90h]
  unsigned int v1326; // [rsp+78h] [rbp-88h]
  int v1327; // [rsp+78h] [rbp-88h]
  int v1328; // [rsp+78h] [rbp-88h]
  int v1329; // [rsp+78h] [rbp-88h]
  int v1330; // [rsp+78h] [rbp-88h]
  LPVOID v1331; // [rsp+80h] [rbp-80h]
  char *v1332; // [rsp+80h] [rbp-80h]
  unsigned int v1333; // [rsp+80h] [rbp-80h]
  unsigned int v1334; // [rsp+88h] [rbp-78h]
  int v1335; // [rsp+88h] [rbp-78h]
  int v1336; // [rsp+88h] [rbp-78h]
  int v1337; // [rsp+88h] [rbp-78h]
  int v1338; // [rsp+88h] [rbp-78h]
  unsigned int v1339; // [rsp+8Ch] [rbp-74h]
  unsigned int v1340; // [rsp+8Ch] [rbp-74h]
  int v1341; // [rsp+90h] [rbp-70h]
  int v1342; // [rsp+90h] [rbp-70h]
  int v1343; // [rsp+90h] [rbp-70h]
  unsigned int *v1344; // [rsp+90h] [rbp-70h]
  int v1345; // [rsp+98h] [rbp-68h]
  unsigned int v1346; // [rsp+98h] [rbp-68h]
  unsigned int v1347; // [rsp+98h] [rbp-68h]
  int v1348; // [rsp+98h] [rbp-68h]
  int v1349; // [rsp+98h] [rbp-68h]
  int v1350; // [rsp+98h] [rbp-68h]
  int v1351; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1352; // [rsp+98h] [rbp-68h]
  int *v1353; // [rsp+A0h] [rbp-60h]
  LPVOID v1354; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1355; // [rsp+A0h] [rbp-60h]
  char *v1356; // [rsp+A0h] [rbp-60h]
  __int64 v1357; // [rsp+A0h] [rbp-60h]
  char *v1358; // [rsp+A0h] [rbp-60h]
  __int64 v1359; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1360; // [rsp+A0h] [rbp-60h]
  LPVOID v1361; // [rsp+A0h] [rbp-60h]
  int v1362; // [rsp+A0h] [rbp-60h]
  int v1363; // [rsp+A8h] [rbp-58h]
  unsigned int v1364; // [rsp+ACh] [rbp-54h] BYREF
  void *v1365; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v1366; // [rsp+B8h] [rbp-48h]
  int v1367; // [rsp+C0h] [rbp-40h]
  int v1368; // [rsp+C4h] [rbp-3Ch]
  void *v1369; // [rsp+C8h] [rbp-38h]
  int v1370; // [rsp+D0h] [rbp-30h]
  int v1371; // [rsp+D4h] [rbp-2Ch]
  int v1372; // [rsp+D8h] [rbp-28h]
  int v1373; // [rsp+DCh] [rbp-24h]
  unsigned int v1374; // [rsp+E0h] [rbp-20h]
  unsigned int v1375; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1376; // [rsp+E8h] [rbp-18h]
  _DWORD dwBytes[3]; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v1378; // [rsp+F8h] [rbp-8h]
  int v1379; // [rsp+FCh] [rbp-4h]
  int v1380; // [rsp+100h] [rbp+0h]
  int v1381; // [rsp+104h] [rbp+4h]
  int v1382; // [rsp+108h] [rbp+8h]
  int v1383; // [rsp+10Ch] [rbp+Ch]
  LPCWSTR lpModuleName; // [rsp+110h] [rbp+10h]
  int v1385; // [rsp+118h] [rbp+18h]
  unsigned int v1386; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v1387; // [rsp+120h] [rbp+20h]
  int v1388; // [rsp+124h] [rbp+24h]
  int v1389; // [rsp+128h] [rbp+28h]
  unsigned int v1390; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v1391; // [rsp+130h] [rbp+30h]
  int v1392; // [rsp+134h] [rbp+34h]
  size_t v1393; // [rsp+138h] [rbp+38h] BYREF
  LPVOID v1394; // [rsp+140h] [rbp+40h]
  LPVOID v1395; // [rsp+148h] [rbp+48h]
  unsigned int v1396; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1397; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1398; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1399; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1400; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1401; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v1402; // [rsp+168h] [rbp+68h]
  __int64 v1403; // [rsp+170h] [rbp+70h]
  unsigned int v1404; // [rsp+178h] [rbp+78h]
  unsigned int v1405; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1406; // [rsp+180h] [rbp+80h]
  unsigned int v1407; // [rsp+184h] [rbp+84h]
  int v1408; // [rsp+188h] [rbp+88h]
  void *v1409; // [rsp+190h] [rbp+90h]
  LPCWSTR v1410; // [rsp+198h] [rbp+98h]
  int v1411; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1412; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1413; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1414; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1415; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1416; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1417; // [rsp+1B8h] [rbp+B8h] BYREF
  void *v1418; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v1419; // [rsp+1C8h] [rbp+C8h] BYREF
  SIZE_T v1420; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1421; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned __int64 v1422; // [rsp+1E0h] [rbp+E0h]
  LPVOID v1423; // [rsp+1E8h] [rbp+E8h]
  void *v1424; // [rsp+1F0h] [rbp+F0h] BYREF
  void *v1425; // [rsp+1F8h] [rbp+F8h] BYREF
  void *v1426; // [rsp+200h] [rbp+100h]
  void *v1427; // [rsp+208h] [rbp+108h]
  int *v1428; // [rsp+210h] [rbp+110h] BYREF
  int *v1429; // [rsp+218h] [rbp+118h] BYREF
  int *v1430; // [rsp+220h] [rbp+120h] BYREF
  unsigned int *v1431; // [rsp+228h] [rbp+128h] BYREF
  unsigned int *v1432; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v1433; // [rsp+238h] [rbp+138h] BYREF
  unsigned int *mm; // [rsp+240h] [rbp+140h] BYREF
  __int64 v1435; // [rsp+248h] [rbp+148h]
  unsigned __int64 v1436; // [rsp+250h] [rbp+150h]
  unsigned int v1437; // [rsp+260h] [rbp+160h]
  unsigned int v1438; // [rsp+264h] [rbp+164h] BYREF
  unsigned int v1439; // [rsp+268h] [rbp+168h]
  int v1440; // [rsp+26Ch] [rbp+16Ch]
  unsigned int v1441; // [rsp+270h] [rbp+170h]
  int v1442; // [rsp+274h] [rbp+174h]
  unsigned int v1443; // [rsp+278h] [rbp+178h]
  unsigned int v1444; // [rsp+27Ch] [rbp+17Ch]
  unsigned int v1445; // [rsp+280h] [rbp+180h]
  unsigned int v1446; // [rsp+284h] [rbp+184h]
  unsigned int v1447; // [rsp+288h] [rbp+188h]
  unsigned int v1448; // [rsp+28Ch] [rbp+18Ch]
  void *v1449; // [rsp+290h] [rbp+190h] BYREF
  _DWORD *v1450; // [rsp+298h] [rbp+198h] BYREF
  unsigned int *v1451; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v1452; // [rsp+2A8h] [rbp+1A8h]
  int v1453; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1454; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v1455; // [rsp+2B4h] [rbp+1B4h] BYREF
  int v1456; // [rsp+2B8h] [rbp+1B8h]
  int v1457; // [rsp+2BCh] [rbp+1BCh]
  unsigned int v1458; // [rsp+2C0h] [rbp+1C0h]
  const void *v1459; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1460; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v1461; // [rsp+2D4h] [rbp+1D4h] BYREF
  unsigned int v1462; // [rsp+2D8h] [rbp+1D8h] BYREF
  wchar_t *v1463; // [rsp+2E0h] [rbp+1E0h] BYREF
  wchar_t *v1464; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned int v1465; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v1466; // [rsp+2F4h] [rbp+1F4h] BYREF
  unsigned int v1467; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v1468; // [rsp+2FCh] [rbp+1FCh]
  __int128 v1469; // [rsp+300h] [rbp+200h]
  unsigned __int64 v1470; // [rsp+310h] [rbp+210h]
  LPVOID v1471; // [rsp+318h] [rbp+218h]
  __int128 v1472; // [rsp+320h] [rbp+220h]
  void ***v1473; // [rsp+330h] [rbp+230h] BYREF
  WCHAR *v1474; // [rsp+338h] [rbp+238h] BYREF
  void *v1475; // [rsp+340h] [rbp+240h] BYREF
  void *v1476; // [rsp+348h] [rbp+248h]
  LPVOID v1477; // [rsp+350h] [rbp+250h]
  LPVOID v1478; // [rsp+358h] [rbp+258h]
  void *v1479; // [rsp+360h] [rbp+260h] BYREF
  void *v1480; // [rsp+368h] [rbp+268h] BYREF
  LPVOID v1481; // [rsp+370h] [rbp+270h]
  _DWORD *v1482; // [rsp+378h] [rbp+278h] BYREF
  void *v1483; // [rsp+380h] [rbp+280h] BYREF
  int v1484; // [rsp+388h] [rbp+288h]
  unsigned int v1485; // [rsp+38Ch] [rbp+28Ch]
  unsigned int v1486; // [rsp+390h] [rbp+290h]
  unsigned int v1487; // [rsp+394h] [rbp+294h]
  unsigned int v1488; // [rsp+398h] [rbp+298h]
  int v1489; // [rsp+39Ch] [rbp+29Ch]
  int v1490; // [rsp+3A0h] [rbp+2A0h]
  int v1491; // [rsp+3A4h] [rbp+2A4h]
  unsigned int v1492; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v1493; // [rsp+3ACh] [rbp+2ACh]
  unsigned int v1494; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1495; // [rsp+3B4h] [rbp+2B4h]
  int v1496; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v1497; // [rsp+3BCh] [rbp+2BCh] BYREF
  unsigned int v1498; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v1499; // [rsp+3C4h] [rbp+2C4h] BYREF
  unsigned int v1500; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v1501; // [rsp+3CCh] [rbp+2CCh] BYREF
  unsigned int v1502; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v1503; // [rsp+3D4h] [rbp+2D4h]
  unsigned int v1504; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v1505; // [rsp+3DCh] [rbp+2DCh] BYREF
  unsigned int v1506; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v1507; // [rsp+3E4h] [rbp+2E4h] BYREF
  unsigned int v1508; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v1509; // [rsp+3ECh] [rbp+2ECh]
  unsigned int v1510; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v1511; // [rsp+3F4h] [rbp+2F4h] BYREF
  unsigned int v1512; // [rsp+3F8h] [rbp+2F8h]
  int v1513; // [rsp+3FCh] [rbp+2FCh]
  int v1514; // [rsp+400h] [rbp+300h]
  _DWORD v1515[3]; // [rsp+404h] [rbp+304h] BYREF
  int v1516; // [rsp+410h] [rbp+310h]
  unsigned int v1517; // [rsp+418h] [rbp+318h] BYREF
  unsigned int v1518; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1519; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v1520; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1521; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1522; // [rsp+42Ch] [rbp+32Ch] BYREF
  unsigned int v1523; // [rsp+430h] [rbp+330h] BYREF
  int v1524; // [rsp+438h] [rbp+338h]
  unsigned int v1525; // [rsp+440h] [rbp+340h] BYREF
  unsigned int v1526; // [rsp+444h] [rbp+344h] BYREF
  LPVOID lpMem; // [rsp+448h] [rbp+348h]
  wchar_t *v1528; // [rsp+450h] [rbp+350h] BYREF
  wchar_t *String1; // [rsp+458h] [rbp+358h] BYREF
  _DWORD *v1530; // [rsp+460h] [rbp+360h] BYREF
  size_t v1531; // [rsp+468h] [rbp+368h] BYREF
  LPVOID v1532; // [rsp+470h] [rbp+370h]
  int *v1533; // [rsp+478h] [rbp+378h] BYREF
  LPVOID v1534; // [rsp+480h] [rbp+380h]
  LPVOID v1535; // [rsp+488h] [rbp+388h]
  WARBIRD_DELAY_LOAD *v1536; // [rsp+490h] [rbp+390h] BYREF
  void **v1537; // [rsp+498h] [rbp+398h] BYREF
  unsigned int v1538; // [rsp+4A0h] [rbp+3A0h] BYREF
  LPVOID v1539; // [rsp+4A8h] [rbp+3A8h]
  _DWORD *v1540; // [rsp+4B0h] [rbp+3B0h] BYREF
  unsigned int *v1541; // [rsp+4B8h] [rbp+3B8h] BYREF
  unsigned int *v1542; // [rsp+4C0h] [rbp+3C0h] BYREF
  LPVOID v1543; // [rsp+4C8h] [rbp+3C8h]
  _DWORD *v1544; // [rsp+4D0h] [rbp+3D0h] BYREF
  void *v1545; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned int v1546; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned int v1547; // [rsp+4E4h] [rbp+3E4h] BYREF
  unsigned int v1548; // [rsp+4E8h] [rbp+3E8h] BYREF
  unsigned int v1549; // [rsp+4ECh] [rbp+3ECh] BYREF
  int v1550; // [rsp+4F0h] [rbp+3F0h]
  unsigned int v1551; // [rsp+4F8h] [rbp+3F8h] BYREF
  int v1552; // [rsp+500h] [rbp+400h]
  unsigned int v1553; // [rsp+508h] [rbp+408h] BYREF
  unsigned int v1554; // [rsp+50Ch] [rbp+40Ch] BYREF
  unsigned int v1555; // [rsp+510h] [rbp+410h] BYREF
  unsigned int v1556; // [rsp+514h] [rbp+414h] BYREF
  unsigned int v1557; // [rsp+518h] [rbp+418h] BYREF
  unsigned int v1558; // [rsp+51Ch] [rbp+41Ch] BYREF
  __int64 v1559; // [rsp+520h] [rbp+420h]
  __int64 v1560; // [rsp+528h] [rbp+428h]
  _DWORD *v1561; // [rsp+538h] [rbp+438h] BYREF
  void **v1562; // [rsp+540h] [rbp+440h] BYREF
  size_t Size; // [rsp+548h] [rbp+448h]
  void **v1564; // [rsp+550h] [rbp+450h] BYREF
  size_t v1565; // [rsp+558h] [rbp+458h]
  size_t v1566; // [rsp+560h] [rbp+460h]
  unsigned __int64 v1567; // [rsp+568h] [rbp+468h]
  size_t v1568; // [rsp+570h] [rbp+470h]
  size_t pcchLength; // [rsp+578h] [rbp+478h] BYREF
  unsigned __int64 v1570; // [rsp+580h] [rbp+480h]
  unsigned __int64 v1571; // [rsp+588h] [rbp+488h]
  void **v1572; // [rsp+590h] [rbp+490h] BYREF
  void **v1573; // [rsp+598h] [rbp+498h] BYREF
  unsigned __int64 v1574; // [rsp+5A0h] [rbp+4A0h]
  unsigned __int16 *v1575; // [rsp+5A8h] [rbp+4A8h]
  unsigned __int16 *v1576; // [rsp+5B0h] [rbp+4B0h]
  char *v1577; // [rsp+5B8h] [rbp+4B8h]
  int v1578; // [rsp+5C0h] [rbp+4C0h] BYREF
  __int64 v1579; // [rsp+5C4h] [rbp+4C4h]
  int v1580; // [rsp+5CCh] [rbp+4CCh]
  __int64 *v1581; // [rsp+5D0h] [rbp+4D0h]
  __int64 v1582; // [rsp+5D8h] [rbp+4D8h]
  __int64 *v1583; // [rsp+5E0h] [rbp+4E0h]
  __int64 v1584; // [rsp+5E8h] [rbp+4E8h]
  int *v1585; // [rsp+5F0h] [rbp+4F0h]
  unsigned int *v1586; // [rsp+5F8h] [rbp+4F8h]
  HMODULE phModule; // [rsp+600h] [rbp+500h] BYREF
  unsigned int *v1588; // [rsp+608h] [rbp+508h]
  unsigned __int64 v1589; // [rsp+610h] [rbp+510h] BYREF
  int *v1590; // [rsp+618h] [rbp+518h]
  int *v1591; // [rsp+620h] [rbp+520h]
  int *v1592; // [rsp+628h] [rbp+528h]
  const void *v1593; // [rsp+630h] [rbp+530h]
  unsigned int *v1594; // [rsp+638h] [rbp+538h]
  _DWORD *v1595; // [rsp+640h] [rbp+540h]
  __int64 v1596; // [rsp+648h] [rbp+548h]
  __int64 v1597; // [rsp+650h] [rbp+550h]
  __int64 v1598; // [rsp+658h] [rbp+558h]
  __int64 v1599; // [rsp+660h] [rbp+560h]
  __int64 v1600; // [rsp+668h] [rbp+568h] BYREF
  __int64 v1601; // [rsp+670h] [rbp+570h] BYREF
  __int64 v1602; // [rsp+678h] [rbp+578h] BYREF
  __int64 v1603; // [rsp+680h] [rbp+580h] BYREF
  __int64 v1604; // [rsp+688h] [rbp+588h] BYREF
  __int64 v1605; // [rsp+690h] [rbp+590h]
  void *v1606; // [rsp+698h] [rbp+598h] BYREF
  void *v1607; // [rsp+6A0h] [rbp+5A0h]
  void *v1608; // [rsp+6A8h] [rbp+5A8h]
  unsigned __int64 v1609; // [rsp+6B0h] [rbp+5B0h]
  SIZE_T v1610; // [rsp+6B8h] [rbp+5B8h]
  __int64 *v1611; // [rsp+6C0h] [rbp+5C0h]
  __int64 v1612; // [rsp+6C8h] [rbp+5C8h]
  _OWORD *v1613; // [rsp+6D0h] [rbp+5D0h]
  __int64 v1614; // [rsp+6D8h] [rbp+5D8h]
  unsigned int *v1615; // [rsp+6E0h] [rbp+5E0h]
  unsigned int *v1616; // [rsp+6E8h] [rbp+5E8h]
  HMODULE hModule; // [rsp+6F0h] [rbp+5F0h] BYREF
  LPCWSTR v1618; // [rsp+6F8h] [rbp+5F8h]
  unsigned __int64 v1619; // [rsp+700h] [rbp+600h] BYREF
  unsigned __int64 v1620; // [rsp+708h] [rbp+608h] BYREF
  unsigned __int64 v1621; // [rsp+710h] [rbp+610h] BYREF
  unsigned __int64 v1622; // [rsp+718h] [rbp+618h]
  unsigned int v1623; // [rsp+720h] [rbp+620h]
  unsigned int v1624; // [rsp+724h] [rbp+624h]
  int v1625; // [rsp+728h] [rbp+628h]
  __int64 v1626; // [rsp+730h] [rbp+630h]
  void *Src; // [rsp+738h] [rbp+638h]
  void *v1628; // [rsp+740h] [rbp+640h]
  unsigned __int64 v1629; // [rsp+748h] [rbp+648h]
  __int64 *v1630; // [rsp+750h] [rbp+650h]
  _QWORD v1631[2]; // [rsp+758h] [rbp+658h] BYREF
  int v1632; // [rsp+768h] [rbp+668h]
  unsigned int v1633; // [rsp+76Ch] [rbp+66Ch]
  int v1634; // [rsp+770h] [rbp+670h]
  _QWORD v1635[2]; // [rsp+778h] [rbp+678h] BYREF
  unsigned int v1636; // [rsp+788h] [rbp+688h]
  unsigned int v1637; // [rsp+78Ch] [rbp+68Ch]
  int v1638; // [rsp+790h] [rbp+690h]
  _QWORD v1639[3]; // [rsp+7A0h] [rbp+6A0h] BYREF
  int *v1640; // [rsp+7B8h] [rbp+6B8h] BYREF
  void *v1641; // [rsp+7C8h] [rbp+6C8h] BYREF
  void *v1642; // [rsp+7D8h] [rbp+6D8h] BYREF
  unsigned __int64 *v1643; // [rsp+7E8h] [rbp+6E8h] BYREF
  void *v1644; // [rsp+7F8h] [rbp+6F8h] BYREF
  int *v1645; // [rsp+808h] [rbp+708h] BYREF
  int *v1646; // [rsp+818h] [rbp+718h] BYREF
  void *v1647; // [rsp+828h] [rbp+728h] BYREF
  void *v1648; // [rsp+838h] [rbp+738h] BYREF
  _QWORD v1649[3]; // [rsp+848h] [rbp+748h] BYREF
  int v1650; // [rsp+860h] [rbp+760h] BYREF
  int v1651; // [rsp+864h] [rbp+764h]
  void *v1652; // [rsp+868h] [rbp+768h]
  void *v1653; // [rsp+870h] [rbp+770h]
  void *v1654; // [rsp+878h] [rbp+778h]
  const WCHAR *v1655; // [rsp+880h] [rbp+780h]
  const WCHAR *v1656; // [rsp+888h] [rbp+788h]
  __int64 v1657; // [rsp+890h] [rbp+790h]
  int v1658; // [rsp+898h] [rbp+798h]
  __int128 v1659; // [rsp+89Ch] [rbp+79Ch] BYREF
  __int128 v1660; // [rsp+8ACh] [rbp+7ACh] BYREF
  unsigned int v1661; // [rsp+8BCh] [rbp+7BCh] BYREF
  unsigned int v1662; // [rsp+8C0h] [rbp+7C0h]
  unsigned int v1663; // [rsp+8C4h] [rbp+7C4h]
  unsigned int v1664; // [rsp+8C8h] [rbp+7C8h]
  _BYTE v1665[4]; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v1666; // [rsp+8D4h] [rbp+7D4h]
  int v1667; // [rsp+8D8h] [rbp+7D8h]
  __int16 v1668; // [rsp+8E2h] [rbp+7E2h]
  __int64 v1669; // [rsp+8E8h] [rbp+7E8h]
  _BYTE v1670[4]; // [rsp+940h] [rbp+840h] BYREF
  int v1671; // [rsp+944h] [rbp+844h]
  int v1672; // [rsp+948h] [rbp+848h]
  char *v1673; // [rsp+958h] [rbp+858h]
  _BYTE v1674[4]; // [rsp+9B0h] [rbp+8B0h] BYREF
  int v1675; // [rsp+9B4h] [rbp+8B4h]
  int v1676; // [rsp+9B8h] [rbp+8B8h]
  const WCHAR *v1677; // [rsp+9C8h] [rbp+8C8h]
  _BYTE v1678[4]; // [rsp+A20h] [rbp+920h] BYREF
  int v1679; // [rsp+A24h] [rbp+924h]
  int v1680; // [rsp+A28h] [rbp+928h]
  __int64 v1681; // [rsp+A38h] [rbp+938h]
  _BYTE v1682[4]; // [rsp+A90h] [rbp+990h] BYREF
  int v1683; // [rsp+A94h] [rbp+994h]
  int v1684; // [rsp+A98h] [rbp+998h]
  char *v1685; // [rsp+AA8h] [rbp+9A8h]
  _BYTE v1686[24]; // [rsp+B00h] [rbp+A00h] BYREF
  __int64 v1687; // [rsp+B18h] [rbp+A18h]
  _BYTE v1688[24]; // [rsp+B70h] [rbp+A70h] BYREF
  void *v1689; // [rsp+B88h] [rbp+A88h]
  _BYTE v1690[24]; // [rsp+BE0h] [rbp+AE0h] BYREF
  void *v1691; // [rsp+BF8h] [rbp+AF8h]
  _BYTE v1692[24]; // [rsp+C50h] [rbp+B50h] BYREF
  __int64 v1693; // [rsp+C68h] [rbp+B68h]
  __int64 v1694; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int64 v1695; // [rsp+CC8h] [rbp+BC8h]
  __int64 v1696; // [rsp+CD0h] [rbp+BD0h] BYREF
  __int64 v1697; // [rsp+CD8h] [rbp+BD8h]
  __int64 v1698; // [rsp+CE0h] [rbp+BE0h] BYREF
  __int64 v1699; // [rsp+CE8h] [rbp+BE8h]
  __int64 v1700; // [rsp+CF0h] [rbp+BF0h] BYREF
  __int64 v1701; // [rsp+CF8h] [rbp+BF8h]
  __int64 v1702; // [rsp+D00h] [rbp+C00h] BYREF
  unsigned int v1703; // [rsp+D08h] [rbp+C08h]
  int v1704; // [rsp+D0Ch] [rbp+C0Ch]
  _DWORD v1705[5]; // [rsp+D10h] [rbp+C10h] BYREF
  int v1706; // [rsp+D24h] [rbp+C24h] BYREF
  _DWORD v1707[3]; // [rsp+D2Ch] [rbp+C2Ch] BYREF
  _DWORD v1708[12]; // [rsp+D38h] [rbp+C38h] BYREF
  _DWORD v1709[12]; // [rsp+D68h] [rbp+C68h] BYREF
  _DWORD v1710[12]; // [rsp+D98h] [rbp+C98h] BYREF
  _DWORD v1711[12]; // [rsp+DC8h] [rbp+CC8h] BYREF
  _DWORD v1712[12]; // [rsp+DF8h] [rbp+CF8h] BYREF
  _DWORD v1713[5]; // [rsp+E28h] [rbp+D28h] BYREF
  char v1714[8]; // [rsp+E3Ch] [rbp+D3Ch] BYREF
  _DWORD v1715[3]; // [rsp+E44h] [rbp+D44h] BYREF
  _DWORD v1716[6]; // [rsp+E50h] [rbp+D50h] BYREF
  char v1717; // [rsp+E6Ah] [rbp+D6Ah]
  unsigned __int16 v1718[34]; // [rsp+E6Ch] [rbp+D6Ch] BYREF
  _DWORD v1719[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1720; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1721[34]; // [rsp+ECCh] [rbp+DCCh] BYREF
  _DWORD v1722[6]; // [rsp+F10h] [rbp+E10h] BYREF
  char v1723; // [rsp+F2Ah] [rbp+E2Ah]
  unsigned __int16 v1724[34]; // [rsp+F2Ch] [rbp+E2Ch] BYREF
  char v1725[12]; // [rsp+F70h] [rbp+E70h] BYREF
  unsigned int v1726; // [rsp+F7Ch] [rbp+E7Ch]
  _BYTE v1727[68]; // [rsp+F90h] [rbp+E90h] BYREF
  __int16 v1728; // [rsp+FD4h] [rbp+ED4h]
  unsigned __int16 v1729; // [rsp+1036h] [rbp+F36h]
  int v1730; // [rsp+103Ch] [rbp+F3Ch]
  int v1731; // [rsp+1040h] [rbp+F40h]
  int v1732; // [rsp+1070h] [rbp+F70h] BYREF
  _DWORD v1733[14]; // [rsp+1078h] [rbp+F78h] BYREF
  unsigned __int16 *v1734[6]; // [rsp+10B0h] [rbp+FB0h] BYREF
  unsigned __int16 *v1735[20]; // [rsp+10E0h] [rbp+FE0h] BYREF
  __int16 v1736; // [rsp+1180h] [rbp+1080h] BYREF
  int v1737; // [rsp+1182h] [rbp+1082h]
  _BYTE v1738[176]; // [rsp+1190h] [rbp+1090h] BYREF
  WCHAR Filename[264]; // [rsp+1240h] [rbp+1140h] BYREF

  v1453 = 0;
  v1545 = 0LL;
  v1407 = 0;
  v1452 = 0;
  v1443 = 0;
  v1449 = 0LL;
  v1408 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v0 = g_WarbirdSecureFunctionsRefCount;
  v1 = 4LL;
  v1442 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_37;
  lpMem = 0LL;
  v1626 = 0LL;
  v2 = MemoryAlloc(0x338uLL);
  j = v2;
  if ( !v2 )
    goto LABEL_475;
  v4 = 0;
  v1379 = 0;
  v5 = 0;
  v1391 = 0;
  v6 = 0;
  v7 = v2 + 7;
  v8 = (char *)&unk_18001B552;
  v9 = -1;
  v10 = 103LL;
  do
  {
    v11 = (unsigned __int8)*(v8 - 1);
    v12 = (unsigned __int8)*(v8 - 2);
    v13 = (unsigned __int8)v8[2];
    v8 += 8;
    v14 = (unsigned __int8)*(v8 - 7) | (((unsigned __int8)*(v8 - 8) | ((v11 | (v12 << 8)) << 8)) << 8);
    v15 = v14 ^ v6;
    v16 = (unsigned __int8)*(v8 - 3) | (((unsigned __int8)*(v8 - 4) | (((unsigned __int8)*(v8 - 5) | (v13 << 8)) << 8)) << 8);
    v17 = v15 ^ v16 ^ v5 ^ 0xAC987321;
    v18 = (__ROL4__(v17, 10) + 4991 * __ROL4__(v17 + 1419157410, 5)) ^ v15;
    v19 = (43881 * __ROR4__(v18 + 133239679, 9) - __ROL4__(v18, 2)) ^ v17;
    v20 = (24670 * (v19 - 4991) - (v19 >> 13)) ^ v18;
    v21 = (2033 * __ROL4__(v20 ^ 0xAB69, 6) - __ROL4__(v20, 2)) ^ v19;
    v22 = (133239679 - (v21 ^ 0xAB69605E)) ^ v20;
    v23 = (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6) ^ v21;
    v24 = (__ROL4__(v23, 2) + 24670 * __ROR4__(v23 + 133239679, 15)) ^ v22;
    v25 = (2033 * __ROR4__(v24 + 1419157410, 14) - __ROL4__(v24, 8)) ^ v23;
    v26 = __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12)) ^ v24;
    v27 = (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1)) ^ v25;
    v28 = (2033 * (__ROR4__(~v27, 5) + 24670)) ^ v26;
    v29 = v27 ^ (v28 - 2033) ^ 0xAB69605E;
    v30 = ((v29 >> 2) + 4991 * __ROL4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 2)) ^ v28;
    v31 = (__ROL4__(v30, 7) + 43881 * __ROR4__(v30 - 133239679, 6)) ^ v29;
    v32 = (24670 * (v31 ^ 0x137F) + __ROR4__(v31, 9)) ^ v30;
    v33 = (__ROL4__(v32, 7) + 2033 * __ROL4__(v32 ^ 0xAB69, 5)) ^ v31;
    v34 = v32 ^ v33 ^ 0xAC987321;
    v35 = (4991 * (__ROR4__(v34, 3) - 43881)) ^ v33;
    v36 = (24670 * __ROR4__(v35 - 133239679, 1) - __ROR4__(v35, 6)) ^ v34;
    v37 = (__ROL4__(v36, 14) + 2033 * __ROL4__(v36 - 1419157410, 3)) ^ v35;
    v38 = (4991 * __ROL4__(v37 - 1419157410, 15) - __ROR4__(v37, 14)) ^ v36;
    v7 += 8;
    v39 = (v38 >> 3) ^ (43881 * (v38 ^ 0x605E)) ^ v37;
    v1379 = v9 ^ v39;
    v9 = v16;
    v40 = v4 ^ __ROL4__(v39, 2) ^ (24670 * __ROL4__(v39 ^ 0x7F1137F, 4));
    v4 = v14;
    v1391 = v40 ^ v38;
    *(v7 - 12) = v40 ^ v38;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 8) = v1379;
    v1379 = __ROR4__(v1379, 8);
    *(v7 - 13) = v1391;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 9) = v1379;
    v1379 = __ROR4__(v1379, 8);
    *(v7 - 14) = v1391;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 10) = v1379;
    v1379 = __ROR4__(v1379, 8);
    *(v7 - 15) = v1391;
    *(v7 - 11) = v1379;
    v6 = __ROR4__(v1391, 8);
    v5 = __ROR4__(v1379, 8);
    v1391 = v6;
    v1379 = v5;
    --v10;
  }
  while ( v10 );
  v41 = 0LL;
  v42 = 0LL;
  FunctionAddress = 0;
  v44 = 0;
  v45 = 0LL;
  do
  {
    v41 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v42]), v41);
    v46 = _mm_loadu_si128((const __m128i *)&j[v42 + 16]);
    v42 += 32LL;
    v47 = _mm_xor_si128(v46, v45);
    v45 = v47;
  }
  while ( v42 < 0x320 );
  v48 = _mm_xor_si128(v47, v41);
  v49 = _mm_xor_si128(v48, _mm_srli_si128(v48, 8));
  v50 = _mm_xor_si128(v49, _mm_srli_si128(v49, 4));
  v51 = _mm_xor_si128(v50, _mm_srli_si128(v50, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v51, _mm_srli_si128(v51, 1))); v42 < 0x338; ++v42 )
    i ^= j[v42];
  if ( i != 64LL )
  {
    MemoryFree(j);
    v1 = 4LL;
LABEL_475:
    FunctionAddress = -1073741702;
    v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    goto LABEL_33;
  }
  lpMem = j;
  v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v1626 = 824LL;
  j[823] = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  if ( *j )
  {
    v54 = 0;
    while ( 1 )
    {
      v55 = (const WCHAR *)j;
      v56 = -1LL;
      do
        v57 = *(_WORD *)&j[2 * v56++ + 2] == 0;
      while ( !v57 );
      v58 = &j[2 * v56];
      v59 = (char *)&WARBIRD::g_arModuleInfo + 24 * v54;
      if ( !GetModuleHandleExW(0, v55, (HMODULE *)v59) )
        break;
      FunctionAddress = 0;
      if ( **(_WORD **)v59 == 23117 )
      {
        v60 = *(int *)(*(_QWORD *)v59 + 60LL);
        if ( (unsigned int)v60 >= 0x10000000 )
        {
          FunctionAddress = -1073741701;
        }
        else
        {
          v61 = *(_QWORD *)v59 + v60;
          if ( v61 < *(_QWORD *)v59 )
          {
            FunctionAddress = -1073741701;
          }
          else if ( *(_DWORD *)v61 == 17744 )
          {
            if ( ((*(_WORD *)(v61 + 24) - 267) & 0xFEFF) != 0 )
            {
              FunctionAddress = -1073741811;
            }
            else
            {
              *(_QWORD *)(v59 + 12) = *(_QWORD *)(v61 + 136);
              *((_DWORD *)v59 + 2) = *(_DWORD *)(v61 + 80);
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
      v62 = *(_DWORD *)(v58 + 2);
      v63 = 0;
      for ( j = v58 + 6; v63 < v62; ++v63 )
      {
        v1562 = 0LL;
        v64 = (WARBIRD *)j;
        v65 = -1LL;
        do
          ++v65;
        while ( j[v65] );
        j += v65 + 1;
        if ( FunctionAddress >= 0 )
        {
          FunctionAddress = WARBIRD::GetFunctionAddress(
                              v64,
                              0LL,
                              (unsigned int)v59,
                              (struct WARBIRD::_MODULE_INFO *)&v1562,
                              v1309);
          if ( FunctionAddress < 0 )
            goto LABEL_31;
          (&WARBIRD::g_FuncAddress)[v44] = v1562;
        }
        ++v44;
      }
      ++v54;
      v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      if ( !*j )
      {
LABEL_31:
        v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
        goto LABEL_32;
      }
    }
    FunctionAddress = -1073741702;
  }
LABEL_32:
  v1 = 4LL;
LABEL_33:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  if ( FunctionAddress >= 0 )
  {
    v0 = g_WarbirdSecureFunctionsRefCount;
LABEL_37:
    g_WarbirdSecureFunctionsRefCount = v0 + 1;
    goto LABEL_38;
  }
  v409 = 4LL;
  do
  {
    if ( *v53 )
      FreeLibrary(*v53);
    v53 += 3;
    --v409;
  }
  while ( v409 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
LABEL_38:
  v67 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v68 = 0;
  String1 = 0LL;
  v1528 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_39:
    v1408 = v67;
    goto LABEL_40;
  }
  v410 = ((__int64 (*)(void))off_180023110[0])();
  if ( v410 )
  {
    v412 = 0LL;
    v1463 = 0LL;
    v68 = 0;
    v413 = 0LL;
    while ( 1 )
    {
      v1309 = (void **)&v1461;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64))off_180023130[0])(v410, 2LL, v412, v413) )
      {
        String1 = v412;
        goto LABEL_499;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
        break;
      if ( v412 )
        goto LABEL_496;
      v412 = (wchar_t *)MemoryAlloc(v1461);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1463);
      if ( !v412 )
      {
        v68 = -2147024882;
LABEL_499:
        v1463 = 0LL;
        goto LABEL_500;
      }
      v413 = v1461;
      v1463 = v412;
    }
    if ( !LastError )
    {
LABEL_496:
      v68 = -2147467259;
      goto LABEL_500;
    }
    if ( LastError > 0 )
      v68 = (unsigned __int16)LastError | 0x80070000;
    else
      v68 = LastError;
LABEL_500:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1463);
    if ( v68 >= 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v416 = ((__int64 (__fastcall *)(_QWORD))off_180023128[0])(CurrentThreadId);
      if ( v416 )
      {
        v418 = 0LL;
        v1464 = 0LL;
        v68 = 0;
        v419 = 0LL;
        while ( 1 )
        {
          v1309 = (void **)&v1460;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64))off_180023130[0])(
                 v416,
                 2LL,
                 v418,
                 v419) )
          {
            v1528 = v418;
            goto LABEL_519;
          }
          v420 = GetLastError();
          if ( v420 != 122 )
            break;
          if ( v418 )
            goto LABEL_516;
          v418 = (wchar_t *)MemoryAlloc(v1460);
          SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1464);
          if ( !v418 )
          {
            v68 = -2147024882;
LABEL_519:
            v1464 = 0LL;
            goto LABEL_520;
          }
          v419 = v1460;
          v1464 = v418;
        }
        if ( !v420 )
        {
LABEL_516:
          v68 = -2147467259;
          goto LABEL_520;
        }
        if ( v420 > 0 )
          v68 = (unsigned __int16)v420 | 0x80070000;
        else
          v68 = v420;
LABEL_520:
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1464);
        if ( v68 >= 0 )
        {
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1528 && !wcscmp_0(v1528, L"Default") )
            v67 = 1;
          goto LABEL_39;
        }
      }
      else
      {
        v417 = GetLastError();
        v68 = v417;
        if ( v417 > 0 )
          v68 = (unsigned __int16)v417 | 0x80070000;
        if ( v68 >= 0 )
          v68 = -2147467259;
      }
    }
  }
  else
  {
    v411 = GetLastError();
    v68 = v411;
    if ( v411 > 0 )
      v68 = (unsigned __int16)v411 | 0x80070000;
    if ( v68 >= 0 )
      v68 = -2147467259;
  }
LABEL_40:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1528);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  if ( v68 < 0 )
    v1408 = 0;
  v1443 = 0;
  v69 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1449, v69);
  v70 = v1449;
  v1310 = v1449;
  if ( !v1449 )
  {
    v82 = -2147024882;
    goto LABEL_528;
  }
  v1456 = 0;
  v1364 = 0;
  v71 = 0LL;
  v1365 = 0LL;
  v72 = 0LL;
  v1422 = 0LL;
  v1423 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v1411 = 0;
  Size = 160LL;
  v73 = GetProcessHeap();
  v74 = HeapAlloc(v73, 8u, 0xA0uLL);
  v75 = v74;
  if ( !v74 )
  {
    v82 = -1073741801;
    v104 = 0LL;
    goto LABEL_441;
  }
  memcpy_0(v74, Src, Size);
  v76 = (unsigned int)Size;
  v72 = v75;
  v1317 = v75;
  v1628 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1568 = 8LL;
  v77 = GetProcessHeap();
  v78 = HeapAlloc(v77, 8u, 8uLL);
  v79 = v78;
  if ( !v78 )
  {
    v71 = 0LL;
    v82 = -1073741801;
    v104 = 0LL;
LABEL_735:
    v70 = v1310;
    goto LABEL_441;
  }
  memcpy_0(v78, v1628, v1568);
  v80 = v1568;
  v1331 = v79;
  v1571 = __rdtsc();
  dwBytes[0] = 0;
  v81 = RtlUIntAdd(4LL, 4LL, &v1517);
  v82 = v81;
  if ( v81 < 0 )
  {
    v83 = v1404;
  }
  else
  {
    v83 = v1517;
    v1404 = v1517;
  }
  if ( v81 < 0 )
    goto LABEL_533;
  v84 = RtlUIntAdd(0LL, v83, dwBytes);
  v82 = v84 | 0x10000000;
  if ( v84 < 0 )
    goto LABEL_533;
  v82 = RtlUIntAdd(4LL, (unsigned int)v76, &v1518);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1518;
  v85 = RtlUIntAdd(dwBytes[0], v1518, dwBytes);
  v82 = v85 | 0x10000000;
  if ( v85 < 0 )
    goto LABEL_533;
  v82 = RtlUIntAdd(4LL, v80, &v1519);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1519;
  v86 = RtlUIntAdd(dwBytes[0], v1519, dwBytes);
  v82 = v86 | 0x10000000;
  if ( v86 < 0 )
    goto LABEL_533;
  v82 = RtlUIntAdd(4LL, 8LL, &v1520);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1520;
  v87 = RtlUIntAdd(dwBytes[0], v1520, dwBytes);
  v82 = v87 | 0x10000000;
  if ( v87 < 0 )
    goto LABEL_533;
  if ( StringCchLengthW(v89, v88, &pcchLength) < 0 )
  {
    v82 = -1073741762;
    goto LABEL_533;
  }
  v82 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1521);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1521;
  v90 = RtlUIntAdd(dwBytes[0], v1521, dwBytes);
  v82 = v90 | 0x10000000;
  if ( v90 < 0 )
    goto LABEL_533;
  v82 = RtlUIntAdd(4LL, 4LL, &v1522);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1522;
  v91 = RtlUIntAdd(dwBytes[0], v1522, dwBytes);
  v82 = v91 | 0x10000000;
  if ( v91 < 0 )
    goto LABEL_533;
  v82 = RtlUIntAdd(4LL, 4LL, &v1523);
  if ( v82 < 0 )
    goto LABEL_533;
  v1404 = v1523;
  v92 = RtlUIntAdd(dwBytes[0], v1523, dwBytes);
  v82 = v92 | 0x10000000;
  if ( v92 < 0 )
    goto LABEL_533;
  v1364 = dwBytes[0];
  v93 = dwBytes[0];
  v94 = GetProcessHeap();
  v95 = HeapAlloc(v94, 8u, v93);
  v96 = v95;
  if ( !v95 )
  {
    v72 = v75;
    v82 = -1073741801;
    v104 = 0LL;
    goto LABEL_734;
  }
  v1365 = v95;
  v1363 = 0;
  v1524 = 0;
  v82 = RtlULongLongAdd(v95, 4LL, v1639);
  if ( v82 >= 0 )
  {
    if ( v96 + 2 > (_DWORD *)((char *)v96 + v1364) )
    {
      v72 = v75;
      v82 = -1073741789;
      v104 = 0LL;
      goto LABEL_734;
    }
    v99 = (_DWORD *)v1639[0];
    *v96 = 4;
    *v99 = v1524;
    v98 = 1;
    v1363 = 1;
  }
  if ( v82 < 0 )
  {
LABEL_533:
    v72 = v75;
    v104 = 0LL;
LABEL_734:
    v71 = v79;
    goto LABEL_735;
  }
  if ( !(_DWORD)v76 )
  {
    v82 = -1073741811;
    goto LABEL_76;
  }
  if ( v1365 != v97 )
  {
    v100 = v1365;
    v1530 = v1365;
    if ( v98 )
    {
      while ( 1 )
      {
        v82 = RtlUIntAdd(4LL, (unsigned int)*v100, &v1526);
        if ( v82 < 0 )
          break;
        v1445 = v1526;
        v82 = RtlULongLongAdd(v100, v1526, &v1530);
        if ( v82 < 0 )
          break;
        v100 = v1530;
        if ( v101 + 1 >= v98 )
          goto LABEL_73;
      }
    }
    else
    {
LABEL_73:
      v82 = RtlULongLongAdd(v100, 4LL, &v1641);
      if ( v82 >= 0 )
      {
        if ( (char *)v100 + v76 + 4 > (char *)v1365 + v1364 )
        {
          v72 = v75;
          v82 = -1073741789;
          v104 = 0LL;
          goto LABEL_734;
        }
        v102 = v1641;
        *v100 = v76;
        memcpy_0(v102, v75, v76);
        v98 = ++v1363;
      }
    }
    goto LABEL_76;
  }
  v421 = RtlUIntAdd(4LL, (unsigned int)v76, &v1525);
  v422 = v1445;
  v82 = v421;
  if ( v421 >= 0 )
    v422 = v1525;
  v1445 = v422;
  if ( v421 < 0 || (v423 = RtlUIntAdd(v1364, v422, &v1364), v98 = v1363, v82 = v423, v423 < 0) )
  {
LABEL_76:
    if ( v82 >= 0 )
      goto LABEL_77;
    goto LABEL_533;
  }
  v98 = ++v1363;
LABEL_77:
  if ( v80 )
  {
    if ( v1365 )
    {
      v103 = v1365;
      v104 = 0LL;
      if ( v98 )
      {
        while ( 1 )
        {
          v82 = RtlUIntAdd(4LL, (unsigned int)*v103, &v1546);
          if ( v82 < 0 )
            break;
          v1444 = v1546;
          if ( (_DWORD *)((char *)v103 + v1546) < v103 )
          {
LABEL_548:
            v82 = -1073741675;
            goto LABEL_733;
          }
          v103 = (_DWORD *)((char *)v103 + v1546);
          if ( v105 + 1 >= v98 )
            goto LABEL_83;
        }
      }
      else
      {
LABEL_83:
        v82 = RtlULongLongAdd(v103, 4LL, &v1642);
        if ( v82 >= 0 )
        {
          if ( (char *)v103 + v80 + 4 > (char *)v1365 + v1364 )
            goto LABEL_732;
          v106 = v1642;
          *v103 = v80;
          memcpy_0(v106, v79, v80);
          v98 = ++v1363;
        }
      }
      goto LABEL_86;
    }
    v424 = RtlUIntAdd(4LL, v80, &v1538);
    v425 = v1444;
    v82 = v424;
    if ( v424 >= 0 )
      v425 = v1538;
    v1444 = v425;
    if ( v424 >= 0 )
    {
      v426 = RtlUIntAdd(v1364, v425, &v1364);
      v98 = v1363;
      v82 = v426;
      if ( v426 >= 0 )
      {
        v98 = ++v1363;
        v104 = 0LL;
        goto LABEL_87;
      }
    }
  }
  else
  {
    v82 = -1073741811;
  }
  v104 = 0LL;
LABEL_86:
  if ( v82 < 0 )
    goto LABEL_733;
LABEL_87:
  v1629 = v1571;
  if ( v1365 )
  {
    v107 = v1365;
    v108 = 0;
    if ( v98 )
    {
      v109 = v1446;
      do
      {
        if ( *v107 >= 0xFFFFFFFC )
        {
          v82 = -1073741675;
        }
        else
        {
          v109 = *v107 + 4;
          v1446 = v109;
          v82 = 0;
        }
        if ( v82 < 0 )
          goto LABEL_733;
        if ( (_DWORD *)((char *)v107 + v109) < v107 )
          goto LABEL_548;
        ++v108;
        v107 = (_DWORD *)((char *)v107 + v109);
      }
      while ( v108 < v98 );
    }
    v82 = RtlULongLongAdd(v107, 4LL, &v1643);
    if ( v82 >= 0 )
    {
      v111 = (const wchar_t *)((char *)v1365 + v1364);
      if ( v107 + 3 > (_DWORD *)v111 )
        goto LABEL_732;
      v112 = v1643;
      *v107 = 8;
      *v112 = v1629;
      ++v1363;
    }
  }
  else
  {
    v427 = RtlUIntAdd(4LL, 8LL, &v1547);
    v110 = v1446;
    v82 = v427;
    if ( v427 >= 0 )
      v110 = v1547;
    v1446 = v110;
    if ( v427 >= 0 )
    {
      v82 = RtlUIntAdd(v1364, v110, &v1364);
      if ( v82 >= 0 )
      {
        ++v1363;
        goto LABEL_99;
      }
    }
  }
  if ( v82 < 0 )
    goto LABEL_733;
LABEL_99:
  if ( StringCchLengthW(v111, v110, &v1531) < 0 )
  {
    v82 = -1073741762;
    goto LABEL_733;
  }
  v82 = RtlULongLongAdd(v1531, 1LL, &v1531);
  if ( v82 >= 0 )
  {
    if ( 2 * (_DWORD)v1531 )
    {
      if ( v1365 )
      {
        v114 = v1365;
        v115 = 0;
        if ( v113 )
        {
          v116 = v1447;
          do
          {
            if ( *v114 >= 0xFFFFFFFC )
            {
              v82 = -1073741675;
            }
            else
            {
              v116 = *v114 + 4;
              v1447 = v116;
              v82 = 0;
            }
            if ( v82 < 0 )
              goto LABEL_733;
            if ( (_DWORD *)((char *)v114 + v116) < v114 )
            {
              v82 = -1073741675;
              goto LABEL_113;
            }
            ++v115;
            v114 = (_DWORD *)((char *)v114 + v116);
          }
          while ( v115 < v113 );
        }
        v82 = RtlULongLongAdd(v114, 4LL, &v1644);
        if ( v82 >= 0 )
        {
          if ( (char *)v114 + v117 + 4 > (char *)v1365 + v1364 )
          {
            v82 = -1073741789;
          }
          else
          {
            v118 = v1644;
            *v114 = v117;
            memcpy_0(v118, L"TabletPCInputPanel-EnableTIPSynced", (unsigned int)v117);
            v113 = ++v1363;
          }
        }
      }
      else
      {
        v428 = RtlUIntAdd(4LL, (unsigned int)(2 * v1531), &v1548);
        v429 = v1447;
        v82 = v428;
        if ( v428 >= 0 )
          v429 = v1548;
        v1447 = v429;
        if ( v428 >= 0 )
        {
          v430 = RtlUIntAdd(v1364, v429, &v1364);
          v113 = v1363;
          v82 = v430;
          if ( v430 >= 0 )
          {
            v113 = v1363 + 1;
            v82 = 0;
            ++v1363;
          }
        }
      }
    }
    else
    {
      v82 = -1073741811;
    }
  }
LABEL_113:
  if ( v82 < 0 )
  {
LABEL_733:
    v72 = v1317;
    goto LABEL_734;
  }
  v1550 = v1408;
  if ( v1365 )
  {
    v119 = v1365;
    v120 = 0;
    if ( v113 )
    {
      v121 = v1448;
      do
      {
        if ( *v119 >= 0xFFFFFFFC )
        {
          v82 = -1073741675;
        }
        else
        {
          v121 = *v119 + 4;
          v1448 = v121;
          v82 = 0;
        }
        if ( v82 < 0 )
          goto LABEL_733;
        if ( (_DWORD *)((char *)v119 + v121) < v119 )
          goto LABEL_548;
        ++v120;
        v119 = (_DWORD *)((char *)v119 + v121);
      }
      while ( v120 < v113 );
    }
    v82 = RtlULongLongAdd(v119, 4LL, &v1645);
    if ( v82 >= 0 )
    {
      if ( v119 + 2 > (_DWORD *)((char *)v1365 + v1364) )
        goto LABEL_732;
      v123 = v1645;
      *v119 = 4;
      *v123 = v1550;
      v122 = ++v1363;
    }
  }
  else
  {
    v431 = RtlUIntAdd(4LL, 4LL, &v1549);
    v432 = v1448;
    v82 = v431;
    if ( v431 >= 0 )
      v432 = v1549;
    v1448 = v432;
    if ( v431 >= 0 )
    {
      v433 = RtlUIntAdd(v1364, v432, &v1364);
      v122 = v1363;
      v82 = v433;
      if ( v433 >= 0 )
      {
        v122 = ++v1363;
        goto LABEL_126;
      }
    }
  }
  if ( v82 < 0 )
    goto LABEL_733;
LABEL_126:
  v1552 = 4;
  if ( v1365 )
  {
    v124 = v1365;
    v125 = 0;
    if ( v122 )
    {
      v126 = v1437;
      do
      {
        if ( *v124 >= 0xFFFFFFFC )
        {
          v82 = -1073741675;
        }
        else
        {
          v126 = *v124 + 4;
          v1437 = v126;
          v82 = 0;
        }
        if ( v82 < 0 )
          goto LABEL_733;
        if ( (_DWORD *)((char *)v124 + v126) < v124 )
          goto LABEL_548;
        ++v125;
        v124 = (_DWORD *)((char *)v124 + v126);
      }
      while ( v125 < v122 );
    }
    v82 = RtlULongLongAdd(v124, 4LL, &v1640);
    if ( v82 >= 0 )
    {
      if ( v124 + 2 <= (_DWORD *)((char *)v1365 + v1364) )
      {
        v127 = v1640;
        *v124 = 4;
        *v127 = v1552;
        ++v1363;
        goto LABEL_137;
      }
LABEL_732:
      v82 = -1073741789;
      goto LABEL_733;
    }
LABEL_137:
    if ( v82 >= 0 )
      goto LABEL_138;
    goto LABEL_733;
  }
  v434 = RtlUIntAdd(4LL, 4LL, &v1551);
  v435 = v1437;
  v82 = v434;
  if ( v434 >= 0 )
    v435 = v1551;
  v1437 = v435;
  if ( v434 < 0 )
    goto LABEL_137;
  v82 = RtlUIntAdd(v1364, v435, &v1364);
  if ( v82 < 0 )
    goto LABEL_137;
  ++v1363;
LABEL_138:
  v128 = RtlUIntAdd(4LL, 4LL, &v1553);
  v82 = v128;
  if ( v128 < 0 )
  {
    v130 = v1406;
  }
  else
  {
    v130 = v1553;
    v1406 = v1553;
  }
  if ( v128 < 0 )
    goto LABEL_580;
  v1400 = v130;
  v82 = RtlUIntAdd(v129, 8LL, &v1554);
  if ( v82 < 0 )
    goto LABEL_580;
  v1406 = v1554;
  v82 = RtlUIntAdd(v131, v1554, &v1400);
  if ( v82 < 0 )
    goto LABEL_580;
  v82 = RtlUIntAdd(4LL, 4LL, &v1555);
  if ( v82 < 0 )
    goto LABEL_580;
  v1406 = v1555;
  v82 = RtlUIntAdd(v1400, v1555, &v1400);
  if ( v82 < 0 )
    goto LABEL_580;
  v82 = RtlUIntAdd(4LL, 4LL, &v1556);
  if ( v82 < 0 )
    goto LABEL_580;
  v1406 = v1556;
  v82 = RtlUIntAdd(v1400, v1556, &v1400);
  if ( v82 < 0
    || (v82 = RtlUIntAdd(4LL, 4LL, &v1557), v82 < 0)
    || (v1406 = v1557, v82 = RtlUIntAdd(v1400, v1557, &v1400), v82 < 0)
    || (v82 = RtlUIntAdd(4LL, 4LL, &v1558), v82 < 0)
    || (v1406 = v1558, v82 = RtlUIntAdd(v1400, v1558, &v1400), v82 < 0) )
  {
LABEL_580:
    v132 = v1407;
  }
  else
  {
    v132 = v1400;
  }
  v1326 = v132;
  if ( v82 < 0 )
    goto LABEL_701;
  v1395 = 0LL;
  v133 = 0LL;
  *(_QWORD *)&dwBytes[1] = 0LL;
  v1405 = 0;
  v134 = 0LL;
  v1323 = 0LL;
  v135 = 0LL;
  v1353 = 0LL;
  v136 = 0;
  v1415 = 0;
  v1481 = 0LL;
  v1366 = 0LL;
  v1570 = __rdtsc();
  v1417 = 8;
  v137 = RtlUIntAdd(8LL, v1364, &v1417);
  if ( v137 >= 0 )
  {
    v139 = (v1417 + 7) & 0xFFFFFFF8;
    if ( v139 >= v1417 )
    {
      v1417 = (v1417 + 7) & 0xFFFFFFF8;
      v140 = v139;
      v141 = GetProcessHeap();
      v142 = (char *)HeapAlloc(v141, 8u, v140);
      v135 = v142;
      if ( v142 )
      {
        v1479 = v142;
        *(_DWORD *)v142 = v1363;
        v137 = RtlULongLongAdd(v142, 4LL, &v1479);
        if ( v137 >= 0 )
        {
          v144 = v1479;
          *(_DWORD *)v1479 = v1364;
          v137 = RtlULongLongAdd(v144, v143, &v1479);
          if ( v137 >= 0 )
          {
            *(_QWORD *)&v135[v1417 - 8] = v1570;
            memcpy_0(v1479, v1365, v1364);
            v136 = v1417;
            v1395 = v135;
LABEL_159:
            v138 = 0LL;
            goto LABEL_160;
          }
        }
        v436 = GetProcessHeap();
        HeapFree(v436, 0, v135);
      }
      else
      {
        v137 = -1073741801;
      }
      v135 = 0LL;
      goto LABEL_159;
    }
    v137 = -1073741675;
  }
LABEL_160:
  v82 = v137 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_336;
  v1581 = v138;
  v145 = v138;
  v1582 = (__int64)v138;
  v1583 = v138;
  v1584 = (__int64)v138;
  v1532 = v138;
  v1630 = v138;
  v1426 = v138;
  if ( v135 )
  {
    v146 = v136;
    if ( v136 && (v147 = MemoryAlloc(v136 + 8LL), v1369 = v147, (v148 = v147) != 0LL) )
    {
      v149 = 0;
      v150 = 0LL;
      if ( v136 >= 0x20uLL )
      {
        v151 = 0LL;
        v152 = 0LL;
        do
        {
          v151 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v135[v150]), v151);
          v153 = _mm_loadu_si128((const __m128i *)&v135[v150 + 16]);
          v150 += 32LL;
          v154 = _mm_xor_si128(v153, v152);
          v152 = v154;
        }
        while ( v150 < (v136 & 0xFFFFFFE0) );
        v155 = _mm_xor_si128(v154, v151);
        v156 = _mm_xor_si128(v155, _mm_srli_si128(v155, 8));
        v157 = _mm_xor_si128(v156, _mm_srli_si128(v156, 4));
        v158 = _mm_xor_si128(v157, _mm_srli_si128(v157, 2));
        v149 = _mm_cvtsi128_si32(_mm_xor_si128(v158, _mm_srli_si128(v158, 1)));
      }
      for ( ; v150 < v136; ++v150 )
        v149 ^= v135[v150];
      v159 = (unsigned __int8 *)v135;
      v160 = -1;
      v1370 = -1;
      v161 = 0;
      v162 = v147;
      v1375 = 0;
      v163 = 0;
      v164 = v146 & 7;
      if ( (v146 & 7) != 0 )
      {
        v437 = 0;
        v438 = 56;
        do
        {
          v439 = *v159;
          if ( v437 >= 4 )
            v163 |= v439 << v438;
          else
            LODWORD(v133) = (v439 << (v438 - 32)) | (unsigned int)v133;
          ++v437;
          v438 -= 8;
          ++v159;
        }
        while ( v437 < v164 );
        v161 = (unsigned int)v133 ^ 0xB17A307A;
        v440 = v163 ^ 0x42F6B18D;
        v1375 = (unsigned int)v133 ^ 0xB17A307A;
        v441 = 0;
        v1370 = v163 ^ 0x42F6B18D;
        if ( (v146 & 7) != 0 )
        {
          do
          {
            if ( v441 >= 4 )
            {
              v440 = __ROL4__(v440, 8);
              *v162 = v440;
            }
            else
            {
              v161 = __ROL4__(v161, 8);
              *v162 = v161;
            }
            ++v441;
            ++v162;
          }
          while ( v441 < v164 );
          v161 = v1375;
          v440 = v1370;
        }
        v442 = v164 - 4;
        if ( v164 - 4 <= 0 )
        {
          v1370 = 0;
          v160 = 0;
          if ( v442 < 0 )
          {
            v161 = v161 >> (-8 * v442) << (-8 * v442);
            v1375 = v161;
          }
        }
        else
        {
          v160 = v440 >> (8 * (4 - v442)) << (8 * (4 - v442));
          v1370 = v160;
        }
        v148 = (char *)v1369;
      }
      v165 = v146 >> 3;
      if ( v146 >> 3 )
      {
        v166 = v162 + 7;
        v167 = v159 + 2;
        do
        {
          v168 = *(v167 - 1);
          v169 = *(v167 - 2);
          v170 = v167[2];
          v167 += 8;
          v171 = *(v167 - 7) | ((*(v167 - 8) | ((v168 | (v169 << 8)) << 8)) << 8);
          v172 = *(v167 - 3) | ((*(v167 - 4) | ((*(v167 - 5) | (v170 << 8)) << 8)) << 8);
          v173 = v172 ^ v160;
          v174 = v161 ^ v171 ^ (v173 - 19032) ^ 0xC81ECB17;
          v175 = (__ROR4__(v174, 7) + 45493 * __ROR4__(v161 ^ v171 ^ (v173 - 19032), 15)) ^ v173;
          v176 = (51991 * __ROR4__(v175 - 1313519016, 9) - __ROR4__(v175, 10)) ^ v174;
          v177 = (__ROL4__(v176, 5) + 51230 * __ROL4__(v176 ^ 0xCB17, 4)) ^ v175;
          v178 = (-937506025 - (v177 ^ 0xB1B54A58)) ^ v176;
          v179 = (45493 * (v178 - 19032) - (v178 >> 6)) ^ v177;
          v180 = (19032 * (__ROR4__(v179, 15) ^ 0xCB17)) ^ v178;
          v181 = (51991 * (__ROR4__(~v180, 3) + 51230)) ^ v179;
          v182 = (v181 + 937486993) ^ v180;
          v183 = (45493 * (v182 ^ 0xC81E)) ^ __ROR4__(v182, 10) ^ v181;
          v184 = __ROR4__(v183, 3) ^ (51991 * __ROL4__(v183 ^ 0x4A58, 6)) ^ v182;
          v185 = (19032 * (__ROR4__(v184, 15) - 51230)) ^ v183;
          v186 = (v185 >> 15) ^ (19032 * __ROL4__(v185 - 51991, 3)) ^ (v185 >> 1) ^ (19032 * (v185 ^ 0xC81E)) ^ v184;
          v187 = (45493 * (v186 - 51991) - (v186 >> 13)) ^ v185;
          v188 = __ROR4__(v187, 11) ^ (51991 * __ROR4__(-1313519016 - v187, 9)) ^ v186;
          v189 = (v188 + 1313467786) ^ v187;
          v190 = (19032 * (v189 ^ 0xB1B5) - __ROR4__(v189, 7)) ^ v188;
          v191 = (45493 * __ROL4__(v190 ^ 0xC81E, 4) - __ROR4__(v190, 16)) ^ v189;
          v192 = (__ROR4__(v191, 4) + 51991 * __ROR4__(-1313519016 - v191, 10)) ^ v190;
          v193 = __ROR4__(v192, 9) ^ (51230 * __ROR4__(v192 + 1313519016, 4)) ^ v191;
          v194 = (19032 * __ROL4__(v193 ^ 0xC81ECB17, 8) - __ROL4__(v193, 2)) ^ v192;
          v166 += 8;
          v195 = (45493 * __ROR4__(-937506025 - v194, 11) - __ROR4__(v194, 12)) ^ v193;
          v196 = (v195 >> 8) ^ (51991 * (v195 ^ 0xB1B5)) ^ v194;
          v1375 = (unsigned int)v133 ^ v196;
          LODWORD(v133) = v171;
          v1370 = v163 ^ v196 ^ v195 ^ 0x79AB814F;
          v163 = v172;
          *(v166 - 12) = v1375;
          v1375 = __ROR4__(v1375, 8);
          *(v166 - 8) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v166 - 13) = v1375;
          v1375 = __ROR4__(v1375, 8);
          *(v166 - 9) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v166 - 14) = v1375;
          v1375 = __ROR4__(v1375, 8);
          *(v166 - 10) = v1370;
          v1370 = __ROR4__(v1370, 8);
          *(v166 - 15) = v1375;
          *(v166 - 11) = v1370;
          v161 = __ROR4__(v1375, 8);
          v160 = __ROR4__(v1370, 8);
          v1375 = v161;
          v1370 = v160;
          --v165;
        }
        while ( v165 );
        v148 = (char *)v1369;
      }
      v197 = v146 + 8;
      *(_QWORD *)&v148[v146] = v149;
      v1532 = v148;
      v1581 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v1630 = (__int64 *)(v146 + 8);
      v1582 = 8LL;
      v1583 = (__int64 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v1584 = 160LL;
      v198 = GetProcessHeap();
      v199 = HeapAlloc(v198, 8u, 0x30uLL);
      v200 = v199;
      if ( v199 )
      {
        *v199 = v197;
        v201 = GetProcessHeap();
        v202 = HeapAlloc(v201, 8u, v197);
        if ( !v202 )
          goto LABEL_603;
        v203 = v1369;
        *((_QWORD *)v200 + 1) = v202;
        memcpy_0(v202, v203, v197);
        v200[4] = 160;
        v204 = GetProcessHeap();
        v205 = HeapAlloc(v204, 8u, 0xA0uLL);
        if ( !v205 )
          goto LABEL_603;
        *((_QWORD *)v200 + 3) = v205;
        *v205 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v205[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v205[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v205[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v205[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v205[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v205[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v205[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v205[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v205[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v200[8] = 8;
        v206 = GetProcessHeap();
        v207 = HeapAlloc(v206, 8u, 8uLL);
        if ( v207 )
        {
          *((_QWORD *)v200 + 5) = v207;
          v208 = 0;
          *v207 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v145 = v200;
        }
        else
        {
LABEL_603:
          v208 = -1073741801;
          v443 = (void *)*((_QWORD *)v200 + 1);
          if ( v443 )
          {
            v444 = GetProcessHeap();
            HeapFree(v444, 0, v443);
            *((_QWORD *)v200 + 1) = 0LL;
          }
          v445 = (void *)*((_QWORD *)v200 + 3);
          if ( v445 )
          {
            v446 = GetProcessHeap();
            HeapFree(v446, 0, v445);
            *((_QWORD *)v200 + 3) = 0LL;
          }
          v447 = (void *)*((_QWORD *)v200 + 5);
          if ( v447 )
          {
            v448 = GetProcessHeap();
            HeapFree(v448, 0, v447);
            *((_QWORD *)v200 + 5) = 0LL;
          }
          v449 = GetProcessHeap();
          HeapFree(v449, 0, v200);
          v145 = v1426;
        }
      }
      else
      {
        v145 = v1426;
        v208 = -1073741801;
      }
      v132 = v1326;
      v133 = *(_DWORD **)&dwBytes[1];
      if ( v208 >= 0 )
      {
        v1481 = v145;
        v145 = 0LL;
      }
    }
    else
    {
      v208 = -1073741823;
    }
    v209 = v1532;
    if ( v1532 )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, v209);
      v1532 = 0LL;
    }
    if ( v145 )
    {
      v450 = (void *)v145[1];
      if ( v450 )
      {
        v451 = GetProcessHeap();
        HeapFree(v451, 0, v450);
        v145[1] = 0LL;
      }
      v452 = (void *)v145[3];
      if ( v452 )
      {
        v453 = GetProcessHeap();
        HeapFree(v453, 0, v452);
        v145[3] = 0LL;
      }
      v454 = (void *)v145[5];
      if ( v454 )
      {
        v455 = GetProcessHeap();
        HeapFree(v455, 0, v454);
        v145[5] = 0LL;
      }
      v456 = GetProcessHeap();
      HeapFree(v456, 0, v145);
    }
    LODWORD(v104) = 0;
  }
  else
  {
    v208 = -1073741811;
  }
  v82 = v208 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_335;
  v211 = (const void **)v1481;
  v1398 = 4;
  v212 = RtlUIntAdd(4LL, *(unsigned int *)v1481, &v1398);
  if ( v212 < 0
    || (v212 = RtlUIntAdd(v1398, 4LL, &v1398), v212 < 0)
    || (v212 = RtlUIntAdd(v1398, *((unsigned int *)v211 + 4), &v1398), v212 < 0)
    || (v212 = RtlUIntAdd(v1398, 4LL, &v1398), v212 < 0)
    || (v212 = RtlUIntAdd(v1398, *((unsigned int *)v211 + 8), &v1398), v212 < 0) )
  {
    v213 = v1458;
  }
  else
  {
    v213 = v1398;
    v1458 = v1398;
  }
  if ( v212 < 0 )
    goto LABEL_623;
  v214 = v213;
  v215 = GetProcessHeap();
  v216 = HeapAlloc(v215, 8u, v214);
  v104 = (__int64)v216;
  if ( !v216 )
  {
    v212 = -1073741801;
LABEL_622:
    LODWORD(v104) = 0;
LABEL_623:
    v219 = v1366;
    goto LABEL_202;
  }
  v1418 = v216;
  *v216 = *(_DWORD *)v211;
  v212 = RtlULongLongAdd(v216, 4LL, &v1418);
  if ( v212 < 0 )
    goto LABEL_621;
  memcpy_0(v1418, v211[1], *(unsigned int *)v211);
  v212 = RtlULongLongAdd(v1418, *(unsigned int *)v211, &v1418);
  if ( v212 < 0 )
    goto LABEL_621;
  v217 = v1418;
  *(_DWORD *)v1418 = *((_DWORD *)v211 + 4);
  v212 = RtlULongLongAdd(v217, 4LL, &v1418);
  if ( v212 < 0
    || (memcpy_0(v1418, v211[3], *((unsigned int *)v211 + 4)),
        v212 = RtlULongLongAdd(v1418, *((unsigned int *)v211 + 4), &v1418),
        v212 < 0)
    || (v218 = v1418, *(_DWORD *)v1418 = *((_DWORD *)v211 + 8), v212 = RtlULongLongAdd(v218, 4LL, &v1418), v212 < 0)
    || (memcpy_0(v1418, v211[5], *((unsigned int *)v211 + 8)),
        v212 = RtlULongLongAdd(v1418, *((unsigned int *)v211 + 8), &v1418),
        v212 < 0) )
  {
LABEL_621:
    v457 = GetProcessHeap();
    HeapFree(v457, 0, (LPVOID)v104);
    goto LABEL_622;
  }
  v219 = (unsigned __int16 *)v104;
  v1366 = (unsigned __int16 *)v104;
  LODWORD(v104) = v1458;
LABEL_202:
  v82 = v212 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_335;
  v220 = 0;
  v1455 = 8;
  v221 = 0;
  v1585 = 0LL;
  v1485 = 0;
  v1484 = 0;
  v1586 = 0LL;
  v222 = RtlUIntAdd(8LL, v132, &v1455);
  v82 = v222 | 0x10000000;
  if ( v222 >= 0 )
  {
    v224 = (v1455 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v224 < v1455 )
    {
      v82 = -1073741675;
    }
    else
    {
      v1454 = (v1455 + 7) & 0xFFFFFFF8;
      v82 = RtlUIntAdd(v224, 8LL, &v1454);
      if ( v82 >= 0 )
        v1486 = v1454;
    }
    if ( v82 >= 0 )
    {
      if ( v1365 )
      {
        if ( v223 <= 1 )
        {
          v82 = -1073741811;
        }
        else
        {
          v225 = v1365;
          v1428 = (int *)v1365;
          while ( 1 )
          {
            v82 = RtlULongLongAdd(v225, 4LL, &v1428);
            if ( v82 < 0 )
              break;
            v82 = RtlULongLongAdd(v1428, v226, &v1428);
            if ( v82 < 0 )
              break;
            v225 = v1428;
            if ( ++v220 )
            {
              v228 = *v1428;
              v82 = RtlULongLongAdd(v1428, 4LL, &v1428);
              if ( v82 >= 0 )
              {
                v1484 = v228;
                if ( v228 )
                {
                  v229 = v1428;
                }
                else
                {
                  v229 = 0LL;
                  v1428 = 0LL;
                }
                v1585 = v229;
              }
              break;
            }
          }
          if ( v82 >= 0 )
          {
            if ( v227 <= 2 )
            {
              v82 = -1073741811;
            }
            else
            {
              v230 = v1365;
              v1433 = (unsigned int *)v1365;
              v231 = 0;
              while ( 1 )
              {
                v82 = RtlULongLongAdd(v230, 4LL, &v1433);
                if ( v82 < 0 )
                  break;
                v82 = RtlULongLongAdd(v1433, v232, &v1433);
                if ( v82 < 0 )
                  break;
                v230 = v1433;
                if ( (unsigned int)++v231 >= 2 )
                {
                  v233 = *v1433;
                  v82 = RtlULongLongAdd(v1433, 4LL, &v1433);
                  if ( v82 >= 0 )
                  {
                    v221 = v233;
                    v1485 = v233;
                    if ( v233 )
                    {
                      v235 = v1433;
                    }
                    else
                    {
                      v235 = v234;
                      v1433 = v234;
                    }
                    v1586 = v235;
                  }
                  break;
                }
              }
              if ( v82 >= 0 )
              {
                v1399 = 4;
                v82 = RtlUIntAdd(4LL, v1486, &v1399);
                if ( v82 < 0
                  || (v82 = RtlUIntAdd(v1399, 4LL, &v1399), v82 < 0)
                  || (v82 = RtlUIntAdd(v1399, v237, &v1399), v82 < 0)
                  || (v82 = RtlUIntAdd(v1399, 4LL, &v1399), v82 < 0)
                  || (v82 = RtlUIntAdd(v1399, v221, &v1399), v82 < 0) )
                {
                  v238 = v1487;
                }
                else
                {
                  v238 = v1399;
                  v1487 = v1399;
                }
                if ( v82 >= 0 )
                {
                  if ( v238 > 0x400000 )
                  {
                    v82 = -2147418113;
                    v134 = v236;
                    goto LABEL_336;
                  }
                  v1405 = v238;
                }
              }
            }
          }
        }
      }
      else
      {
        v82 = -1073741811;
      }
    }
  }
  if ( v82 < 0 )
    goto LABEL_335;
  v239 = 0;
  v240 = v1405;
  v241 = GetProcessHeap();
  v242 = HeapAlloc(v241, 8u, v240);
  if ( v242 )
  {
    v133 = v242;
    *(_QWORD *)&dwBytes[1] = v242;
  }
  else
  {
    v239 = -1073741801;
  }
  v82 = v239 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_335;
  if ( !v219 || !v133 )
  {
    v82 = -2147024809;
    goto LABEL_335;
  }
  v1632 = v104;
  v104 = 0LL;
  v1631[0] = v219;
  v1631[1] = v133;
  v1633 = v1405;
  v1634 = 0;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    v458 = GetLastError();
    v82 = v458;
    if ( v458 <= 0 )
      goto LABEL_636;
    goto LABEL_635;
  }
  ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
  if ( !ProcAddress )
  {
    v458 = GetLastError();
    v82 = v458;
    if ( v458 <= 0 )
    {
LABEL_636:
      if ( v82 >= 0 )
      {
        v245 = v1405;
        v82 = -2147467259;
        goto LABEL_249;
      }
      goto LABEL_640;
    }
LABEL_635:
    v82 = (unsigned __int16)v458 | 0x80070000;
    goto LABEL_636;
  }
  v244 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(134LL, v1631, 32LL, 0LL);
  v82 = v244 | 0x10000000;
  if ( v244 >= 0 )
  {
    v245 = v1633;
    v1405 = v1633;
    goto LABEL_248;
  }
LABEL_640:
  v245 = v1405;
LABEL_248:
  if ( v82 == -805306333 )
  {
    v82 = -2147024774;
    goto LABEL_642;
  }
LABEL_249:
  if ( v82 >= 0 )
  {
    v246 = 0LL;
    v1424 = v133;
    v1369 = 0LL;
    v1390 = 0;
    if ( v245 < 4 )
    {
      v249 = -1073741762;
      goto LABEL_644;
    }
    v247 = *v133;
    v249 = RtlULongLongAdd(v133, 4LL, &v1424);
    if ( v249 >= 0 )
    {
      v249 = RtlUIntAdd(0LL, v248, &v1390);
      if ( v249 >= 0 )
      {
        if ( v245 - v1390 >= v247 )
        {
          v1426 = v1424;
          v249 = RtlULongLongAdd(v1424, v247, &v1424);
          if ( v249 >= 0 )
          {
            v249 = RtlUIntAdd(v252, v251, &v1390);
            if ( v249 >= 0 )
            {
              if ( v245 - v1390 < 4 )
              {
                v249 = -1073741762;
                v134 = v246;
                goto LABEL_281;
              }
              v253 = *(unsigned int *)v1424;
              v249 = RtlULongLongAdd(v1424, 4LL, &v1424);
              if ( v249 >= 0 )
              {
                v249 = RtlUIntAdd(v255, v254, &v1390);
                if ( v249 >= 0 )
                {
                  if ( v245 - v1390 < (unsigned int)v253 )
                  {
                    v249 = -1073741762;
                    v134 = v246;
                    goto LABEL_281;
                  }
                  v256 = v1424;
                  v249 = RtlULongLongAdd(v1424, (unsigned int)v253, &v1424);
                  if ( v249 >= 0 )
                  {
                    v249 = RtlUIntAdd(v258, v257, &v1390);
                    if ( v249 >= 0 )
                    {
                      if ( v245 - v1390 < 4 )
                      {
                        v249 = -1073741762;
                        v134 = v246;
                        goto LABEL_281;
                      }
                      v259 = *(unsigned int *)v1424;
                      v249 = RtlULongLongAdd(v1424, (unsigned int)((_DWORD)v246 + 4), &v1424);
                      if ( v249 >= 0 )
                      {
                        v249 = RtlUIntAdd(v261, v260, &v1390);
                        if ( v249 >= 0 )
                        {
                          if ( v245 - v1390 < (unsigned int)v259 )
                          {
                            v249 = -1073741762;
                            v134 = v246;
                            goto LABEL_281;
                          }
                          v249 = RtlUIntAdd(v1390, (unsigned int)v259, &v1390);
                          if ( v249 >= 0 )
                          {
                            if ( v245 != v1390 )
                            {
                              v249 = -1073741762;
                              v134 = v246;
                              goto LABEL_281;
                            }
                            if ( v247 + (_DWORD)v259 + (_DWORD)v253 + 12LL != v245 )
                            {
                              v249 = -1073741762;
                              v134 = v246;
                              goto LABEL_281;
                            }
                            v262 = GetProcessHeap();
                            v263 = HeapAlloc(v262, 8u, 0x30uLL);
                            v246 = 0LL;
                            v264 = v263;
                            if ( v263 )
                            {
                              v249 = 0;
                              if ( v1426 )
                              {
                                *v263 = v247;
                                v265 = GetProcessHeap();
                                v266 = HeapAlloc(v265, 8u, v247);
                                if ( !v266 )
                                  goto LABEL_656;
                                v267 = v1426;
                                v264[1] = v266;
                                memcpy_0(v266, v267, v247);
                                v246 = 0LL;
                              }
                              else
                              {
                                *v263 = 0;
                                *((_QWORD *)v263 + 1) = 0LL;
                              }
                              if ( v256 )
                              {
                                *((_DWORD *)v264 + 4) = v253;
                                v268 = GetProcessHeap();
                                v269 = HeapAlloc(v268, 8u, v253);
                                if ( !v269 )
                                  goto LABEL_656;
                                v264[3] = v269;
                                v249 = 0;
                                memcpy_0(v269, v256, v253);
                                v246 = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v264 + 4) = 0;
                                v264[3] = 0LL;
                              }
                              v270 = v1424;
                              if ( v1424 )
                              {
                                *((_DWORD *)v264 + 8) = v259;
                                v271 = GetProcessHeap();
                                v272 = HeapAlloc(v271, 8u, v259);
                                if ( v272 )
                                {
                                  v264[5] = v272;
                                  v249 = 0;
                                  memcpy_0(v272, v270, v259);
                                  v246 = 0LL;
                                  goto LABEL_279;
                                }
LABEL_656:
                                v249 = -1073741801;
                                v459 = (void *)v264[1];
                                if ( v459 )
                                {
                                  v460 = GetProcessHeap();
                                  HeapFree(v460, 0, v459);
                                  v264[1] = 0LL;
                                }
                                v461 = (void *)v264[3];
                                if ( v461 )
                                {
                                  v462 = GetProcessHeap();
                                  HeapFree(v462, 0, v461);
                                  v264[3] = 0LL;
                                }
                                v463 = (void *)v264[5];
                                if ( v463 )
                                {
                                  v464 = GetProcessHeap();
                                  HeapFree(v464, 0, v463);
                                  v264[5] = 0LL;
                                }
                                v465 = GetProcessHeap();
                                HeapFree(v465, 0, v264);
                                v264 = v1369;
                                v246 = 0LL;
                                goto LABEL_279;
                              }
                              *((_DWORD *)v264 + 8) = 0;
                              v264[5] = 0LL;
                            }
                            else
                            {
                              v264 = v1369;
                              v249 = -1073741801;
                            }
LABEL_279:
                            if ( v249 < 0 )
                            {
                              if ( v264 )
                              {
                                v466 = (void *)v264[1];
                                if ( v466 )
                                {
                                  v467 = GetProcessHeap();
                                  HeapFree(v467, 0, v466);
                                  v264[1] = 0LL;
                                }
                                v468 = (void *)v264[3];
                                if ( v468 )
                                {
                                  v469 = GetProcessHeap();
                                  HeapFree(v469, 0, v468);
                                  v264[3] = 0LL;
                                }
                                v470 = (void *)v264[5];
                                if ( v470 )
                                {
                                  v471 = GetProcessHeap();
                                  HeapFree(v471, 0, v470);
                                  v264[5] = 0LL;
                                }
                                v472 = GetProcessHeap();
                                HeapFree(v472, 0, v264);
                                v246 = 0LL;
                              }
                              v134 = 0LL;
                            }
                            else
                            {
                              v134 = (unsigned int *)v264;
                              v1323 = (unsigned int *)v264;
                            }
LABEL_281:
                            v82 = v249 | 0x10000000;
                            if ( v82 < 0 )
                              goto LABEL_336;
                            v1477 = v246;
                            v1588 = v246;
                            v273 = (int)v246;
                            if ( v134
                              && (v274 = (const WCHAR *)*((_QWORD *)v134 + 1), (lpModuleName = v274) != 0LL)
                              && *v134 )
                            {
                              v275 = *v134 - 8LL;
                              v1427 = (void *)v275;
                              v276 = MemoryAlloc(v275);
                              v1369 = v276;
                              v277 = (int *)v276;
                              if ( v276 )
                              {
                                v278 = 0;
                                v279 = v274;
                                v280 = v276;
                                v281 = v275 & 7;
                                if ( (v275 & 7) != 0 )
                                {
                                  v1368 = -1;
                                  v1372 = 0;
                                  v473 = 0;
                                  v474 = 0;
                                  v1374 = 0;
                                  v475 = 0;
                                  v476 = 56;
                                  do
                                  {
                                    v477 = *(unsigned __int8 *)v279;
                                    if ( v475 >= 4 )
                                      v473 |= v477 << v476;
                                    else
                                      v474 |= v477 << (v476 - 32);
                                    ++v475;
                                    v476 -= 8;
                                    v279 = (const WCHAR *)((char *)v279 + 1);
                                  }
                                  while ( v475 < v281 );
                                  v1374 = v474;
                                  v277 = (int *)v280;
                                  v1327 = v473;
                                  v282 = v474 ^ 0x92F65A5;
                                  v478 = v473 ^ 0x699A899C;
                                  v1372 = v282;
                                  v479 = 0;
                                  v1368 = v478;
                                  if ( (v275 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v479 >= 4 )
                                      {
                                        v478 = __ROL4__(v478, 8);
                                        *v280 = v478;
                                      }
                                      else
                                      {
                                        v282 = __ROL4__(v282, 8);
                                        *v280 = v282;
                                      }
                                      ++v479;
                                      ++v280;
                                    }
                                    while ( v479 < v281 );
                                    v282 = v1372;
                                    v478 = v1368;
                                  }
                                  v480 = v281 - 4;
                                  if ( v281 - 4 <= 0 )
                                  {
                                    v1368 = 0;
                                    v283 = 0;
                                    if ( v480 < 0 )
                                    {
                                      v282 = v282 >> (-8 * v480) << (-8 * v480);
                                      v277 = (int *)v1369;
                                      v1372 = v282;
                                    }
                                  }
                                  else
                                  {
                                    v283 = v478 >> (8 * (4 - v480)) << (8 * (4 - v480));
                                    v277 = (int *)v1369;
                                    v1368 = v283;
                                  }
                                }
                                else
                                {
                                  v1374 = 0;
                                  v1327 = -1;
                                  v282 = 0;
                                  v283 = 0;
                                  v1368 = 0;
                                  v1372 = 0;
                                }
                                v284 = v275 >> 3;
                                if ( v275 >> 3 )
                                {
                                  v285 = v1327;
                                  v286 = v280 + 7;
                                  v287 = v1374;
                                  v288 = (unsigned __int8 *)(v279 + 1);
                                  do
                                  {
                                    v289 = *(v288 - 1);
                                    v290 = *(v288 - 2);
                                    v291 = v288[2];
                                    v288 += 8;
                                    v292 = *(v288 - 7) | ((*(v288 - 8) | ((v289 | (v290 << 8)) << 8)) << 8);
                                    v293 = v292 ^ v282;
                                    v294 = *(v288 - 3) | ((*(v288 - 4) | ((*(v288 - 5) | (v291 << 8)) << 8)) << 8);
                                    v295 = v293 ^ v294 ^ v283 ^ 0xAC987321;
                                    v296 = (__ROL4__(v295, 10) + 4991 * __ROL4__(v295 + 1419157410, 5)) ^ v293;
                                    v297 = (43881 * __ROR4__(v296 + 133239679, 9) - __ROL4__(v296, 2)) ^ v295;
                                    v298 = (24670 * (v297 - 4991) - (v297 >> 13)) ^ v296;
                                    v299 = (2033 * __ROL4__(v298 ^ 0xAB69, 6) - __ROL4__(v298, 2)) ^ v297;
                                    v300 = (133239679 - (v299 ^ 0xAB69605E)) ^ v298;
                                    v301 = (43881 * (v300 ^ 0x137F)) ^ __ROR4__(v300, 6) ^ v299;
                                    v302 = (__ROL4__(v301, 2) + 24670 * __ROR4__(v301 + 133239679, 15)) ^ v300;
                                    v303 = (2033 * __ROR4__(v302 + 1419157410, 14) - __ROL4__(v302, 8)) ^ v301;
                                    v304 = __ROR4__(v303, 10) ^ (4991 * __ROR4__(v303 ^ 0xAB69605E, 12)) ^ v302;
                                    v305 = (v304 >> 10) ^ (43881 * (v304 ^ 0x7F1)) ^ v303;
                                    v306 = (2033 * (__ROR4__(~v305, 5) + 24670)) ^ v304;
                                    v307 = v305 ^ (v306 - 2033) ^ 0xAB69605E;
                                    v308 = ((v307 >> 2) + 4991 * __ROL4__(v305 ^ (v306 - 2033) ^ 0xAB6967AF, 2)) ^ v306;
                                    v309 = (__ROL4__(v308, 7) + 43881 * __ROR4__(v308 - 133239679, 6)) ^ v307;
                                    v310 = (24670 * (v309 ^ 0x137F) + __ROR4__(v309, 9)) ^ v308;
                                    v311 = (__ROL4__(v310, 7) + 2033 * __ROL4__(v310 ^ 0xAB69, 5)) ^ v309;
                                    v312 = v310 ^ v311 ^ 0xAC987321;
                                    v313 = (4991 * (__ROR4__(v312, 3) - 43881)) ^ v311;
                                    v314 = (24670 * __ROR4__(v313 - 133239679, 1) - __ROR4__(v313, 6)) ^ v312;
                                    v315 = (__ROL4__(v314, 14) + 2033 * __ROL4__(v314 - 1419157410, 3)) ^ v313;
                                    v316 = (4991 * __ROL4__(v315 - 1419157410, 15) - __ROR4__(v315, 14)) ^ v314;
                                    v286 += 8;
                                    v317 = (v316 >> 3) ^ (43881 * (v316 ^ 0x605E)) ^ v315;
                                    v1368 = v285 ^ v317;
                                    v285 = v294;
                                    v318 = v287 ^ __ROL4__(v317, 2) ^ (24670 * __ROL4__(v317 ^ 0x7F1137F, 4));
                                    v287 = v292;
                                    v1372 = v318 ^ v316;
                                    *(v286 - 12) = v318 ^ v316;
                                    v1372 = __ROR4__(v1372, 8);
                                    *(v286 - 8) = v1368;
                                    v1368 = __ROR4__(v1368, 8);
                                    *(v286 - 13) = v1372;
                                    v1372 = __ROR4__(v1372, 8);
                                    *(v286 - 9) = v1368;
                                    v1368 = __ROR4__(v1368, 8);
                                    *(v286 - 14) = v1372;
                                    v1372 = __ROR4__(v1372, 8);
                                    *(v286 - 10) = v1368;
                                    v1368 = __ROR4__(v1368, 8);
                                    *(v286 - 15) = v1372;
                                    *(v286 - 11) = v1368;
                                    v282 = __ROR4__(v1372, 8);
                                    v283 = __ROR4__(v1368, 8);
                                    v1372 = v282;
                                    v1368 = v283;
                                    --v284;
                                  }
                                  while ( v284 );
                                  v278 = 0;
                                  v275 = (unsigned __int64)v1427;
                                  v277 = (int *)v1369;
                                }
                                LODWORD(v246) = 0;
                                v319 = 0LL;
                                if ( v275 )
                                {
                                  if ( v275 >= 0x20 )
                                  {
                                    v320 = 0LL;
                                    v321 = 0LL;
                                    do
                                    {
                                      v320 = _mm_xor_si128(
                                               _mm_loadu_si128((const __m128i *)((char *)v277 + v319)),
                                               v320);
                                      v322 = _mm_loadu_si128((const __m128i *)((char *)v277 + v319 + 16));
                                      v319 += 32LL;
                                      v323 = _mm_xor_si128(v322, v321);
                                      v321 = v323;
                                    }
                                    while ( v319 < (v275 & 0xFFFFFFFFFFFFFFE0uLL) );
                                    v324 = _mm_xor_si128(v323, v320);
                                    v325 = _mm_xor_si128(v324, _mm_srli_si128(v324, 8));
                                    v326 = _mm_xor_si128(v325, _mm_srli_si128(v325, 4));
                                    v327 = _mm_xor_si128(v326, _mm_srli_si128(v326, 2));
                                    v278 = _mm_cvtsi128_si32(_mm_xor_si128(v327, _mm_srli_si128(v327, 1)));
                                  }
                                  for ( ; v319 < v275; ++v319 )
                                    v278 ^= *((_BYTE *)v277 + v319);
                                }
                                if ( v278 == *(_QWORD *)((char *)lpModuleName + v275) )
                                {
                                  v134 = v1323;
                                  v328 = v277;
                                  v1588 = (unsigned int *)v275;
                                  v1353 = v277;
                                  v1477 = 0LL;
                                  v1415 = v275;
                                  goto LABEL_301;
                                }
                                MemoryFree(v277);
                                v134 = v1323;
                              }
                              v481 = v1477;
                              LODWORD(v246) = 0;
                              v273 = -1073741823;
                              if ( v1477 )
                              {
                                v482 = GetProcessHeap();
                                HeapFree(v482, 0, v481);
                                LODWORD(v246) = 0;
                                v1477 = 0LL;
                                v328 = 0LL;
                                goto LABEL_301;
                              }
                            }
                            else
                            {
                              v273 = -1073741811;
                            }
                            v328 = 0LL;
LABEL_301:
                            v82 = v273 | 0x10000000;
                            if ( v82 >= 0 )
                            {
                              v1416 = (unsigned int)v246;
                              v1480 = v328;
                              if ( v1415 >= 4 )
                              {
                                v1345 = *v328;
                                v330 = RtlULongLongAdd(v328, 4LL, &v1480);
                                if ( v330 < 0 )
                                  goto LABEL_334;
                                v330 = RtlUIntAdd(0LL, v329, &v1416);
                                if ( v330 < 0 )
                                  goto LABEL_334;
                                v332 = v1416;
                                if ( v1415 - v1416 >= (unsigned int)v331 )
                                {
                                  v333 = *(unsigned int *)v1480;
                                  v330 = RtlULongLongAdd(v1480, v331, &v1480);
                                  if ( v330 < 0 )
                                    goto LABEL_334;
                                  v330 = RtlUIntAdd(v332, v334, &v1416);
                                  if ( v330 < 0 )
                                    goto LABEL_334;
                                  if ( v1415 - v1416 >= (unsigned int)v333 )
                                  {
                                    v330 = RtlUIntAdd(v1416, (unsigned int)v333, &v1416);
                                    if ( v330 < 0 )
                                      goto LABEL_334;
                                    v336 = v1480;
                                    if ( (unsigned __int64)v1415 + v335 >= (unsigned __int64)v1480 + v333
                                      && v335 + v1415 - v333 - (unsigned __int64)v1480 < 8 )
                                    {
                                      v337 = 0LL;
                                      v330 = 0;
                                      v338 = 0;
                                      if ( !v1480 )
                                        goto LABEL_325;
                                      v339 = (char *)v1480;
                                      v330 = RtlULongLongAdd(v1480, (unsigned int)v333, &v1589);
                                      if ( v330 < 0 )
                                      {
LABEL_332:
                                        if ( v330 < 0 || v340 == (_DWORD)v1422 )
                                          goto LABEL_334;
                                        goto LABEL_697;
                                      }
                                      if ( (unsigned __int64)v336 < v1589 )
                                      {
                                        v342 = v1488;
                                        while ( v339 + 4 >= v339 )
                                        {
                                          if ( (unsigned __int64)(v339 + 4) > v1589 )
                                            goto LABEL_695;
                                          if ( *(_DWORD *)v339 >= 0xFFFFFFFC )
                                          {
                                            v330 = -1073741675;
                                          }
                                          else
                                          {
                                            v342 = *(_DWORD *)v339 + 4;
                                            v1488 = v342;
                                            v330 = v341;
                                          }
                                          if ( v330 < 0 )
                                            goto LABEL_334;
                                          v343 = &v339[v342];
                                          if ( v343 < v339 )
                                            break;
                                          v339 += v342;
                                          v330 = v341;
                                          if ( (unsigned __int64)v343 > v1589 )
                                            goto LABEL_695;
                                          ++v338;
                                          if ( (unsigned __int64)v343 >= v1589 )
                                            goto LABEL_324;
                                        }
                                        v330 = -1073741675;
                                        goto LABEL_334;
                                      }
LABEL_324:
                                      if ( v339 == (char *)v1589 )
                                      {
LABEL_325:
                                        if ( (_DWORD)v333 )
                                        {
                                          v344 = GetProcessHeap();
                                          v337 = HeapAlloc(v344, 8u, v333);
                                          if ( !v337 )
                                          {
                                            v330 = -1073741801;
LABEL_331:
                                            v340 = v1345;
                                            goto LABEL_332;
                                          }
                                          v330 = 0;
                                        }
                                        if ( v336 )
                                          memcpy_0(v337, v336, v333);
                                        v1423 = v337;
                                        v1422 = __PAIR64__(v333, v338);
                                        goto LABEL_331;
                                      }
LABEL_695:
                                      v330 = -1073741811;
LABEL_334:
                                      v82 = v330 | 0x10000000;
LABEL_335:
                                      v134 = v1323;
                                      goto LABEL_336;
                                    }
                                  }
                                }
                              }
LABEL_697:
                              v330 = -1073741762;
                              goto LABEL_334;
                            }
LABEL_336:
                            v104 = 0LL;
                            goto LABEL_337;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_644;
        }
        v249 = -1073741762;
      }
      v134 = v250;
      goto LABEL_281;
    }
LABEL_644:
    v134 = v246;
    goto LABEL_281;
  }
LABEL_642:
  v134 = 0LL;
LABEL_337:
  v345 = v1395;
  if ( v1395 )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v345);
  }
  v347 = v1481;
  if ( v1481 )
  {
    v348 = (void *)*((_QWORD *)v1481 + 1);
    if ( v348 )
    {
      v349 = GetProcessHeap();
      HeapFree(v349, 0, v348);
      v347[1] = 0LL;
    }
    v350 = (void *)v347[3];
    if ( v350 )
    {
      v351 = GetProcessHeap();
      HeapFree(v351, 0, v350);
      v347[3] = 0LL;
    }
    v352 = (void *)v347[5];
    if ( v352 )
    {
      v353 = GetProcessHeap();
      HeapFree(v353, 0, v352);
      v347[5] = 0LL;
    }
    v354 = GetProcessHeap();
    HeapFree(v354, 0, v347);
    v1481 = 0LL;
  }
  v355 = v1366;
  if ( v1366 )
  {
    v356 = GetProcessHeap();
    HeapFree(v356, 0, v355);
  }
  v357 = *(void **)&dwBytes[1];
  if ( *(_QWORD *)&dwBytes[1] )
  {
    v358 = GetProcessHeap();
    HeapFree(v358, 0, v357);
  }
  if ( v134 )
  {
    v359 = (void *)*((_QWORD *)v134 + 1);
    if ( v359 )
    {
      v360 = GetProcessHeap();
      HeapFree(v360, 0, v359);
      *((_QWORD *)v134 + 1) = 0LL;
    }
    v361 = (void *)*((_QWORD *)v134 + 3);
    if ( v361 )
    {
      v362 = GetProcessHeap();
      HeapFree(v362, 0, v361);
      *((_QWORD *)v134 + 3) = 0LL;
    }
    v363 = (void *)*((_QWORD *)v134 + 5);
    if ( v363 )
    {
      v364 = GetProcessHeap();
      HeapFree(v364, 0, v363);
      *((_QWORD *)v134 + 5) = 0LL;
    }
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v134);
  }
  if ( v1353 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v1353);
  }
  if ( v82 < 0 )
    goto LABEL_700;
  if ( !(_DWORD)v1422 )
  {
    v82 = -1073425151;
LABEL_700:
    v1 = 4LL;
    goto LABEL_701;
  }
  v1 = 4LL;
  if ( v1423 )
  {
    v1533 = (int *)v1423;
    v82 = RtlULongLongAdd(v1423, 4LL, &v1533);
    if ( v82 < 0 )
    {
      v368 = v1489;
      v369 = v1590;
    }
    else
    {
      v1489 = v368;
      if ( v368 )
      {
        v369 = v1533;
      }
      else
      {
        v369 = 0LL;
        v1533 = 0LL;
      }
      v1590 = v369;
    }
    if ( v82 >= 0 )
    {
      if ( v368 != v367 )
      {
        v72 = v1317;
        v82 = -1073741789;
        v71 = v1331;
        goto LABEL_735;
      }
      v370 = *v369;
      v1411 = v370;
      goto LABEL_371;
    }
  }
  else
  {
    v82 = -1073741811;
  }
  v370 = v1411;
LABEL_371:
  if ( v82 < 0 )
    goto LABEL_701;
  if ( v370 == -805306333 )
  {
    v1411 = -2147024774;
  }
  else if ( v370 != -2147024774 )
  {
    v82 = v370;
    if ( v370 < 0 )
      goto LABEL_701;
  }
  if ( (_DWORD)v1422 != 6 )
  {
    v72 = v1317;
    v82 = -1073425151;
    v71 = v1331;
    goto LABEL_735;
  }
  if ( v1423 )
  {
    v371 = v1423;
    v372 = 0;
    v1429 = (int *)v1423;
    do
    {
      v82 = RtlULongLongAdd(v371, 4LL, &v1429);
      if ( v82 < 0 )
        goto LABEL_711;
      v82 = RtlULongLongAdd(v1429, v373, &v1429);
      if ( v82 < 0 )
        goto LABEL_711;
      v371 = v1429;
      ++v372;
    }
    while ( !v372 );
    v374 = *v1429;
    v82 = RtlULongLongAdd(v1429, 4LL, &v1429);
    if ( v82 < 0 )
    {
LABEL_711:
      v374 = v1490;
      v375 = v1591;
      goto LABEL_385;
    }
    v1490 = v374;
    if ( v374 )
    {
      v375 = v1429;
    }
    else
    {
      v375 = 0LL;
      v1429 = 0LL;
    }
    v1591 = v375;
LABEL_385:
    if ( v82 < 0 )
      goto LABEL_701;
    if ( v374 != 8 )
    {
      v72 = v1317;
      v82 = -1073741789;
      v71 = v1331;
      goto LABEL_735;
    }
    v1596 = *(_QWORD *)v375;
  }
  else
  {
    v82 = -1073741811;
  }
  if ( v82 < 0 )
    goto LABEL_701;
  if ( !v1423 )
  {
    v82 = -1073741811;
    goto LABEL_401;
  }
  v376 = v1423;
  v377 = 0;
  v1430 = (int *)v1423;
  do
  {
    v82 = RtlULongLongAdd(v376, 4LL, &v1430);
    if ( v82 < 0 )
      goto LABEL_715;
    v82 = RtlULongLongAdd(v1430, v378, &v1430);
    if ( v82 < 0 )
      goto LABEL_715;
    v376 = v1430;
    ++v377;
  }
  while ( v377 < 2 );
  v379 = *v1430;
  v82 = RtlULongLongAdd(v1430, 4LL, &v1430);
  if ( v82 < 0 )
  {
LABEL_715:
    v379 = v1491;
    v380 = v1592;
    goto LABEL_398;
  }
  v1491 = v379;
  if ( v379 )
  {
    v380 = v1430;
  }
  else
  {
    v380 = 0LL;
    v1430 = 0LL;
  }
  v1592 = v380;
LABEL_398:
  if ( v82 < 0 )
  {
LABEL_701:
    v72 = v1317;
    v71 = v1331;
    goto LABEL_735;
  }
  if ( v379 != 4 )
  {
    v72 = v1317;
    v82 = -1073741789;
    v71 = v1331;
    goto LABEL_735;
  }
  v1496 = *v380;
LABEL_401:
  if ( v82 < 0 )
    goto LABEL_701;
  if ( !v1423 )
  {
    v72 = v1317;
    v82 = -1073741811;
    v71 = v1331;
    goto LABEL_735;
  }
  v381 = (unsigned int *)v1423;
  v382 = 0;
  v1459 = v1423;
  do
  {
    v383 = v381 + 1;
    if ( v381 + 1 < v381 || (v381 = (unsigned int *)((char *)v383 + *v381), v1459 = v383, v381 < v383) )
    {
      v72 = v1317;
      v82 = -1073741675;
      v71 = v1331;
      goto LABEL_735;
    }
    ++v382;
    v1459 = v381;
  }
  while ( v382 < 3 );
  v384 = RtlULongLongAdd(v381, 4LL, &v1459);
  v82 = v384;
  if ( v384 < 0 )
  {
    v385 = v1492;
    v386 = v1593;
  }
  else
  {
    v1492 = v385;
    if ( v385 )
    {
      v386 = v1459;
    }
    else
    {
      v386 = 0LL;
      v1459 = 0LL;
    }
    v1593 = v386;
  }
  if ( v384 < 0 )
    goto LABEL_701;
  v387 = (unsigned int *)v1423;
  v388 = 0;
  v1451 = (unsigned int *)v1423;
  do
  {
    v389 = v387 + 1;
    if ( v387 + 1 < v387 || (v387 = (unsigned int *)((char *)v389 + *v387), v1451 = v389, v387 < v389) )
    {
      v82 = -1073741675;
      goto LABEL_423;
    }
    ++v388;
    v1451 = v387;
  }
  while ( v388 < 4 );
  v390 = *v387;
  v82 = RtlULongLongAdd(v387, 4LL, &v1451);
  if ( v82 < 0 )
  {
    v390 = v1493;
    v391 = v1594;
  }
  else
  {
    v1493 = v390;
    if ( v390 )
    {
      v391 = v1451;
    }
    else
    {
      v391 = 0LL;
      v1451 = 0LL;
    }
    v1594 = v391;
  }
  if ( v82 < 0 )
    goto LABEL_701;
  if ( v390 != 4 )
  {
    v72 = v1317;
    v82 = -1073741789;
    v71 = v1331;
    goto LABEL_735;
  }
  v1495 = *v391;
LABEL_423:
  if ( v82 < 0 )
    goto LABEL_701;
  v392 = (unsigned int *)v1423;
  v393 = 0;
  v1450 = v1423;
  do
  {
    v394 = v392 + 1;
    if ( v392 + 1 < v392 || (v392 = (unsigned int *)((char *)v394 + *v392), v1450 = v394, v392 < v394) )
    {
      v82 = -1073741675;
      goto LABEL_435;
    }
    ++v393;
    v1450 = v392;
  }
  while ( v393 < 5 );
  v395 = *v392;
  v82 = RtlULongLongAdd(v392, 4LL, &v1450);
  if ( v82 < 0 )
  {
    v395 = v1494;
    v396 = v1595;
  }
  else
  {
    v1494 = v395;
    if ( v395 )
    {
      v396 = v1450;
    }
    else
    {
      v396 = 0LL;
      v1450 = 0LL;
    }
    v1595 = v396;
  }
  if ( v82 < 0 )
    goto LABEL_701;
  if ( v395 != 4 )
  {
    v72 = v1317;
    v82 = -1073741789;
    v71 = v1331;
    goto LABEL_735;
  }
  v1456 = *v396;
LABEL_435:
  if ( v82 < 0 )
    goto LABEL_701;
  if ( v1571 != v1596 )
  {
    v72 = v1317;
    v82 = -1073425151;
    v71 = v1331;
    goto LABEL_735;
  }
  v1408 = v1456;
  v1452 = v1496;
  v1443 = v1495;
  if ( v1495 > 4 )
  {
    v72 = v1317;
    v82 = -2147024774;
    v71 = v1331;
    goto LABEL_735;
  }
  v70 = v1310;
  if ( v385 > 4 )
  {
    v72 = v1317;
    v82 = -2147024774;
    v71 = v1331;
  }
  else
  {
    memcpy_0(v1310, v386, v385);
    v72 = v1317;
    v71 = v1331;
    if ( v1411 )
      v82 = v1411;
  }
LABEL_441:
  v397 = v1365;
  v1364 = 0;
  if ( v1365 )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v397);
    v1365 = 0LL;
  }
  v399 = v1423;
  v1422 = 0LL;
  if ( v1423 )
  {
    v400 = GetProcessHeap();
    HeapFree(v400, 0, v399);
    v1423 = 0LL;
  }
  if ( v72 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v72);
  }
  if ( v71 )
  {
    v402 = GetProcessHeap();
    HeapFree(v402, 0, v71);
  }
  if ( v82 >= 0 )
  {
    if ( !v1408 )
    {
LABEL_451:
      v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
LABEL_452:
      v404 = v1452;
      v1623 = v1443;
      v1449 = 0LL;
      v1545 = v70;
      goto LABEL_453;
    }
    v1606 = 0LL;
    g_WarbirdNotificationInformation = v1408;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      goto LABEL_741;
    v1324 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230F8[0])(0LL, 0LL, 1027LL);
    v484 = v1324;
    if ( !v1324 )
    {
      GetLastError();
      v1 = 4LL;
LABEL_741:
      v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      goto LABEL_742;
    }
    v503 = ((__int64 (*)(void))off_180023098[0])();
    v504 = g_WarbirdNotificationInformation;
    g_WarbirdPaintInitTime = v503;
    v1346 = g_WarbirdNotificationInformation;
    memset_0(&v1650, 0, 0x70uLL);
    v1369 = 0LL;
    v505 = 1;
    v1435 = 0LL;
    v1436 = 0LL;
    v1457 = 1;
    v1427 = 0LL;
    memset_0(v1712, 0, 0x2CuLL);
    v1426 = 0LL;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
      ;
    v506 = g_WarbirdSecureFunctionsRefCount;
    if ( g_WarbirdSecureFunctionsRefCount )
      goto LABEL_808;
    v1328 = 0;
    v1374 = 0;
    v1534 = 0LL;
    v1597 = 0LL;
    v507 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v507;
    if ( v507 )
    {
      v508 = 0;
      v509 = -1;
      v510 = (char *)&unk_18001B552;
      v511 = 0;
      v1380 = 0;
      v512 = 0;
      v1389 = 0;
      v513 = (char *)v507 + 7;
      v514 = 103LL;
      do
      {
        v515 = (unsigned __int8)*(v510 - 1);
        v516 = (unsigned __int8)*(v510 - 2);
        v517 = (unsigned __int8)v510[2];
        v510 += 8;
        v518 = (unsigned __int8)*(v510 - 7) | (((unsigned __int8)*(v510 - 8) | ((v515 | (v516 << 8)) << 8)) << 8);
        v519 = v518 ^ v512;
        v520 = (unsigned __int8)*(v510 - 3) | (((unsigned __int8)*(v510 - 4) | (((unsigned __int8)*(v510 - 5) | (v517 << 8)) << 8)) << 8);
        v521 = v519 ^ v520 ^ v511 ^ 0xAC987321;
        v522 = (__ROL4__(v521, 10) + 4991 * __ROL4__(v521 + 1419157410, 5)) ^ v519;
        v523 = (43881 * __ROR4__(v522 + 133239679, 9) - __ROL4__(v522, 2)) ^ v521;
        v524 = (24670 * (v523 - 4991) - (v523 >> 13)) ^ v522;
        v525 = (2033 * __ROL4__(v524 ^ 0xAB69, 6) - __ROL4__(v524, 2)) ^ v523;
        v526 = (133239679 - (v525 ^ 0xAB69605E)) ^ v524;
        v527 = (43881 * (v526 ^ 0x137F)) ^ __ROR4__(v526, 6) ^ v525;
        v528 = (__ROL4__(v527, 2) + 24670 * __ROR4__(v527 + 133239679, 15)) ^ v526;
        v529 = (2033 * __ROR4__(v528 + 1419157410, 14) - __ROL4__(v528, 8)) ^ v527;
        v530 = __ROR4__(v529, 10) ^ (4991 * __ROR4__(v529 ^ 0xAB69605E, 12)) ^ v528;
        v531 = (v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ v529;
        v532 = (2033 * (__ROR4__(~v531, 5) + 24670)) ^ v530;
        v533 = v531 ^ (v532 - 2033) ^ 0xAB69605E;
        v534 = ((v533 >> 2) + 4991 * __ROL4__(v531 ^ (v532 - 2033) ^ 0xAB6967AF, 2)) ^ v532;
        v535 = (__ROL4__(v534, 7) + 43881 * __ROR4__(v534 - 133239679, 6)) ^ v533;
        v536 = (24670 * (v535 ^ 0x137F) + __ROR4__(v535, 9)) ^ v534;
        v537 = (__ROL4__(v536, 7) + 2033 * __ROL4__(v536 ^ 0xAB69, 5)) ^ v535;
        v538 = v536 ^ v537 ^ 0xAC987321;
        v539 = (4991 * (__ROR4__(v538, 3) - 43881)) ^ v537;
        v540 = (24670 * __ROR4__(v539 - 133239679, 1) - __ROR4__(v539, 6)) ^ v538;
        v541 = (__ROL4__(v540, 14) + 2033 * __ROL4__(v540 - 1419157410, 3)) ^ v539;
        v542 = (4991 * __ROL4__(v541 - 1419157410, 15) - __ROR4__(v541, 14)) ^ v540;
        v513 += 8;
        v543 = (v542 >> 3) ^ (43881 * (v542 ^ 0x605E)) ^ v541;
        v1380 = v509 ^ v543;
        v509 = v520;
        v544 = v508 ^ __ROL4__(v543, 2) ^ (24670 * __ROL4__(v543 ^ 0x7F1137F, 4));
        v508 = v518;
        v1389 = v544 ^ v542;
        *(v513 - 12) = v544 ^ v542;
        v1389 = __ROR4__(v1389, 8);
        *(v513 - 8) = v1380;
        v1380 = __ROR4__(v1380, 8);
        *(v513 - 13) = v1389;
        v1389 = __ROR4__(v1389, 8);
        *(v513 - 9) = v1380;
        v1380 = __ROR4__(v1380, 8);
        *(v513 - 14) = v1389;
        v1389 = __ROR4__(v1389, 8);
        *(v513 - 10) = v1380;
        v1380 = __ROR4__(v1380, 8);
        *(v513 - 15) = v1389;
        *(v513 - 11) = v1380;
        v512 = __ROR4__(v1389, 8);
        v511 = __ROR4__(v1380, 8);
        v1389 = v512;
        v1380 = v511;
        --v514;
      }
      while ( v514 );
      v504 = v1346;
      v545 = 0LL;
      m = lpModuleName;
      v547 = 0LL;
      v548 = 0;
      v549 = 0LL;
      do
      {
        v547 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v545)), v547);
        v550 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v545 + 16));
        v545 += 32LL;
        v551 = _mm_xor_si128(v550, v549);
        v549 = v551;
      }
      while ( v545 < 0x320 );
      v552 = _mm_xor_si128(v551, v547);
      v553 = _mm_xor_si128(v552, _mm_srli_si128(v552, 8));
      v554 = _mm_xor_si128(v553, _mm_srli_si128(v553, 4));
      v555 = _mm_xor_si128(v554, _mm_srli_si128(v554, 2));
      for ( k = _mm_cvtsi128_si32(_mm_xor_si128(v555, _mm_srli_si128(v555, 1))); v545 < 0x338; ++v545 )
        k ^= *((_BYTE *)lpModuleName + v545);
      if ( k == 64LL )
      {
        v1534 = (LPVOID)lpModuleName;
        v1597 = 824LL;
        *((_BYTE *)lpModuleName + 823) = 0;
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        if ( *(_BYTE *)m )
        {
          while ( 1 )
          {
            v557 = m;
            v558 = -1LL;
            do
              v57 = m[++v558] == 0;
            while ( !v57 );
            v559 = &m[v558];
            v560 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1374;
            if ( !GetModuleHandleExW(0, v557, (HMODULE *)v560) )
              break;
            v548 = 0;
            if ( **(_WORD **)v560 == 23117 )
            {
              v561 = *(int *)(*(_QWORD *)v560 + 60LL);
              if ( (unsigned int)v561 < 0x10000000 )
              {
                v562 = *(_QWORD *)v560 + v561;
                if ( v562 >= *(_QWORD *)v560 )
                {
                  if ( *(_DWORD *)v562 == 17744 )
                  {
                    if ( ((*(_WORD *)(v562 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v548 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v560 + 12) = *(_QWORD *)(v562 + 136);
                      *((_DWORD *)v560 + 2) = *(_DWORD *)(v562 + 80);
                    }
                  }
                  else
                  {
                    v548 = -1073741701;
                  }
                }
                else
                {
                  v548 = -1073741701;
                }
              }
              else
              {
                v548 = -1073741701;
              }
            }
            else
            {
              v548 = -1073741701;
            }
            v563 = *(_DWORD *)(v559 + 1);
            v564 = 0;
            for ( m = v559 + 3; v564 < v563; ++v564 )
            {
              v1572 = 0LL;
              v565 = (WARBIRD *)m;
              v566 = -1LL;
              do
                ++v566;
              while ( *((_BYTE *)m + v566) );
              m = (LPCWSTR)((char *)m + v566 + 1);
              if ( v548 >= 0 )
              {
                v548 = WARBIRD::GetFunctionAddress(
                         v565,
                         0LL,
                         (unsigned int)v560,
                         (struct WARBIRD::_MODULE_INFO *)&v1572,
                         v1309);
                if ( v548 < 0 )
                  goto LABEL_795;
                (&WARBIRD::g_FuncAddress)[v1328] = v1572;
              }
              ++v1328;
            }
            ++v1374;
            if ( !*(_BYTE *)m )
              goto LABEL_795;
          }
          v548 = -1073741702;
        }
LABEL_795:
        v484 = v1324;
        goto LABEL_796;
      }
      MemoryFree((void *)lpModuleName);
      v484 = v1324;
    }
    v548 = -1073741702;
LABEL_796:
    if ( v1534 )
    {
      v567 = GetProcessHeap();
      HeapFree(v567, 0, v1534);
    }
    if ( v548 < 0 )
    {
      v568 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v104 = 4LL;
      do
      {
        if ( *v568 )
          FreeLibrary(*v568);
        v568 += 3;
        --v104;
      }
      while ( v104 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
      v505 = 1;
LABEL_809:
      v1334 = 0;
      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
      v1378 = 0;
      v1737 = 0;
      v1575 = 0LL;
      v1576 = 0LL;
      v1577 = 0LL;
      v1559 = 0LL;
      v1560 = 0LL;
      v1537 = 0LL;
      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
        ;
      v569 = g_WarbirdSecureFunctionsRefCount;
      if ( g_WarbirdSecureFunctionsRefCount )
        goto LABEL_856;
      v1329 = 0;
      v1374 = 0;
      v1535 = 0LL;
      v1598 = 0LL;
      v570 = (const WCHAR *)MemoryAlloc(0x338uLL);
      lpModuleName = v570;
      if ( v570 )
      {
        v571 = 0;
        v572 = -1;
        v573 = (char *)&unk_18001B552;
        v574 = 0;
        v1385 = 0;
        v575 = 0;
        v1392 = 0;
        v576 = (char *)v570 + 7;
        v577 = 103LL;
        do
        {
          v578 = (unsigned __int8)*(v573 - 1);
          v579 = (unsigned __int8)*(v573 - 2);
          v580 = (unsigned __int8)v573[2];
          v573 += 8;
          v581 = (unsigned __int8)*(v573 - 7) | (((unsigned __int8)*(v573 - 8) | ((v578 | (v579 << 8)) << 8)) << 8);
          v582 = v581 ^ v575;
          v583 = (unsigned __int8)*(v573 - 3) | (((unsigned __int8)*(v573 - 4) | (((unsigned __int8)*(v573 - 5) | (v580 << 8)) << 8)) << 8);
          v584 = v582 ^ v583 ^ v574 ^ 0xAC987321;
          v585 = (__ROL4__(v584, 10) + 4991 * __ROL4__(v584 + 1419157410, 5)) ^ v582;
          v586 = (43881 * __ROR4__(v585 + 133239679, 9) - __ROL4__(v585, 2)) ^ v584;
          v587 = (24670 * (v586 - 4991) - (v586 >> 13)) ^ v585;
          v588 = (2033 * __ROL4__(v587 ^ 0xAB69, 6) - __ROL4__(v587, 2)) ^ v586;
          v589 = (133239679 - (v588 ^ 0xAB69605E)) ^ v587;
          v590 = (43881 * (v589 ^ 0x137F)) ^ __ROR4__(v589, 6) ^ v588;
          v591 = (__ROL4__(v590, 2) + 24670 * __ROR4__(v590 + 133239679, 15)) ^ v589;
          v592 = (2033 * __ROR4__(v591 + 1419157410, 14) - __ROL4__(v591, 8)) ^ v590;
          v593 = __ROR4__(v592, 10) ^ (4991 * __ROR4__(v592 ^ 0xAB69605E, 12)) ^ v591;
          v594 = (v593 >> 10) ^ (43881 * (v593 ^ 0x7F1)) ^ v592;
          v595 = (2033 * (__ROR4__(~v594, 5) + 24670)) ^ v593;
          v596 = v594 ^ (v595 - 2033) ^ 0xAB69605E;
          v597 = ((v596 >> 2) + 4991 * __ROL4__(v594 ^ (v595 - 2033) ^ 0xAB6967AF, 2)) ^ v595;
          v598 = (__ROL4__(v597, 7) + 43881 * __ROR4__(v597 - 133239679, 6)) ^ v596;
          v599 = (24670 * (v598 ^ 0x137F) + __ROR4__(v598, 9)) ^ v597;
          v600 = (__ROL4__(v599, 7) + 2033 * __ROL4__(v599 ^ 0xAB69, 5)) ^ v598;
          v601 = v599 ^ v600 ^ 0xAC987321;
          v602 = (4991 * (__ROR4__(v601, 3) - 43881)) ^ v600;
          v603 = (24670 * __ROR4__(v602 - 133239679, 1) - __ROR4__(v602, 6)) ^ v601;
          v604 = (__ROL4__(v603, 14) + 2033 * __ROL4__(v603 - 1419157410, 3)) ^ v602;
          v605 = (4991 * __ROL4__(v604 - 1419157410, 15) - __ROR4__(v604, 14)) ^ v603;
          v576 += 8;
          v606 = (v605 >> 3) ^ (43881 * (v605 ^ 0x605E)) ^ v604;
          v1385 = v572 ^ v606;
          v572 = v583;
          v607 = v571 ^ __ROL4__(v606, 2) ^ (24670 * __ROL4__(v606 ^ 0x7F1137F, 4));
          v571 = v581;
          v1392 = v607 ^ v605;
          *(v576 - 12) = v607 ^ v605;
          v1392 = __ROR4__(v1392, 8);
          *(v576 - 8) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v576 - 13) = v1392;
          v1392 = __ROR4__(v1392, 8);
          *(v576 - 9) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v576 - 14) = v1392;
          v1392 = __ROR4__(v1392, 8);
          *(v576 - 10) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v576 - 15) = v1392;
          *(v576 - 11) = v1385;
          v575 = __ROR4__(v1392, 8);
          v574 = __ROR4__(v1385, 8);
          v1392 = v575;
          v1385 = v574;
          --v577;
        }
        while ( v577 );
        v504 = v1346;
        v608 = 0LL;
        ii = lpModuleName;
        v610 = 0LL;
        v611 = 0;
        v612 = 0LL;
        do
        {
          v610 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v608)), v610);
          v613 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v608 + 16));
          v608 += 32LL;
          v614 = _mm_xor_si128(v613, v612);
          v612 = v614;
        }
        while ( v608 < 0x320 );
        v615 = _mm_xor_si128(v614, v610);
        v616 = _mm_xor_si128(v615, _mm_srli_si128(v615, 8));
        v617 = _mm_xor_si128(v616, _mm_srli_si128(v616, 4));
        v618 = _mm_xor_si128(v617, _mm_srli_si128(v617, 2));
        for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v618, _mm_srli_si128(v618, 1))); v608 < 0x338; ++v608 )
          n ^= *((_BYTE *)lpModuleName + v608);
        if ( n == 64LL )
        {
          v1535 = (LPVOID)lpModuleName;
          v1598 = 824LL;
          *((_BYTE *)lpModuleName + 823) = 0;
          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
          if ( *(_BYTE *)ii )
          {
            while ( 1 )
            {
              v620 = ii;
              v621 = -1LL;
              do
                v57 = ii[++v621] == 0;
              while ( !v57 );
              v622 = &ii[v621];
              v623 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1374;
              if ( !GetModuleHandleExW(0, v620, (HMODULE *)v623) )
                break;
              v611 = 0;
              if ( **(_WORD **)v623 == 23117 )
              {
                v624 = *(int *)(*(_QWORD *)v623 + 60LL);
                if ( (unsigned int)v624 < 0x10000000 )
                {
                  v625 = *(_QWORD *)v623 + v624;
                  if ( v625 >= *(_QWORD *)v623 )
                  {
                    if ( *(_DWORD *)v625 == 17744 )
                    {
                      if ( ((*(_WORD *)(v625 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v611 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v623 + 12) = *(_QWORD *)(v625 + 136);
                        *((_DWORD *)v623 + 2) = *(_DWORD *)(v625 + 80);
                      }
                    }
                    else
                    {
                      v611 = -1073741701;
                    }
                  }
                  else
                  {
                    v611 = -1073741701;
                  }
                }
                else
                {
                  v611 = -1073741701;
                }
              }
              else
              {
                v611 = -1073741701;
              }
              v626 = *(_DWORD *)(v622 + 1);
              v627 = 0;
              for ( ii = v622 + 3; v627 < v626; ++v627 )
              {
                v1573 = 0LL;
                v628 = (WARBIRD *)ii;
                v629 = -1LL;
                do
                  ++v629;
                while ( *((_BYTE *)ii + v629) );
                ii = (LPCWSTR)((char *)ii + v629 + 1);
                if ( v611 >= 0 )
                {
                  v611 = WARBIRD::GetFunctionAddress(
                           v628,
                           0LL,
                           (unsigned int)v623,
                           (struct WARBIRD::_MODULE_INFO *)&v1573,
                           v1309);
                  if ( v611 < 0 )
                    goto LABEL_843;
                  (&WARBIRD::g_FuncAddress)[v1329] = v1573;
                }
                ++v1329;
              }
              ++v1374;
              if ( !*(_BYTE *)ii )
                goto LABEL_843;
            }
            v611 = -1073741702;
          }
LABEL_843:
          v484 = v1324;
          goto LABEL_844;
        }
        MemoryFree((void *)lpModuleName);
        v484 = v1324;
      }
      v611 = -1073741702;
LABEL_844:
      if ( v1535 )
      {
        v630 = GetProcessHeap();
        HeapFree(v630, 0, v1535);
      }
      if ( v611 < 0 )
      {
        v631 = (HMODULE *)&WARBIRD::g_arModuleInfo;
        v104 = 4LL;
        do
        {
          if ( *v631 )
            FreeLibrary(*v631);
          v631 += 3;
          --v104;
        }
        while ( v104 );
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
        v505 = 1;
LABEL_857:
        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
        memset_0(&v1650, 0, 0x70uLL);
        v1435 = 0LL;
        v632 = v504 & 0xF;
        v1339 = v632;
        v1736 = (v504 >> 4) & 0xF;
        HIWORD(v1737) = (v504 >> 12) & 0xF;
        LOWORD(v1737) = (v504 >> 8) & 0xF;
        v1355 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230F8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
        v1381 = 0xFFFFFF;
        if ( !v1355 )
        {
          v633 = GetLastError();
          LODWORD(v104) = v633;
          if ( v633 > 0 )
            LODWORD(v104) = (unsigned __int16)v633 | 0x80070000;
          if ( (int)v104 < 0 )
          {
LABEL_1077:
            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              ;
            v770 = g_WarbirdSecureFunctionsRefCount;
            if ( g_WarbirdSecureFunctionsRefCount > 0 )
            {
              --g_WarbirdSecureFunctionsRefCount;
              if ( v770 == 1 )
              {
                v771 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                v772 = 4LL;
                do
                {
                  if ( *v771 )
                    FreeLibrary(*v771);
                  v771 += 3;
                  --v772;
                }
                while ( v772 );
                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
                v505 = 1;
              }
            }
            _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1537);
            if ( (int)v104 < 0 )
            {
              v104 = 0LL;
              goto LABEL_1296;
            }
            v773 = v1435;
            v1599 = v1435;
            memset_0(v1665, 0, 0x68uLL);
            v774 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023050[0])(v484, 7LL);
            if ( v774
              && ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v774, 104LL, v1665)
              && v1668 == 32
              && v1669
              && v1666 > 0
              && v1667 > 0 )
            {
              v104 = 0LL;
            }
            else
            {
              v104 = 0LL;
              v505 = 0;
            }
            v1457 = v505;
            if ( v505 || v632 == 1 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180023150)(&v1659, v773, HIDWORD(v1599));
              ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180023150)(&v1660, v773, HIDWORD(v1599));
              if ( v632 == 1 )
              {
                v776 = 11691808LL;
                if ( v1651 )
                  v776 = 0LL;
                LODWORD(v777) = off_180023028((WARBIRD_DELAY_LOAD *)v776, v775);
                v1426 = v777;
              }
            }
            v1333 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023080)(v484, 1LL);
            v778 = 2064;
            if ( v1650 )
              v778 = 133138;
            v1378 = v778;
            if ( v1457 )
            {
              v779 = v1651;
              v780 = v1652;
              lpModuleName = v1655;
              memset_0(v1670, 0, 0x68uLL);
              memset_0(v1692, 0, 0x68uLL);
              v1356 = 0LL;
              v1348 = 0;
              v781 = 0;
              memset_0(v1710, 0, 0x2CuLL);
              v1698 = 0LL;
              v1699 = 0LL;
              if ( !v780 )
              {
                v484 = v1324;
                goto LABEL_1293;
              }
              v782 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023050[0])(v1324, 7LL);
              if ( !v782 )
                goto LABEL_1107;
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v782, 104LL, v1670) )
              {
                v781 = v1672;
                v1356 = v1673;
                v1348 = v1671;
              }
              v104 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180023010[0])(v1324);
              if ( !v104 )
              {
LABEL_1107:
                GetLastError();
                v484 = v1324;
                goto LABEL_1293;
              }
              v783 = 0;
              v1600 = 0LL;
              memset_0(v1710, 0, 0x2CuLL);
              v1710[1] = DWORD2(v1659) - v1659;
              v1710[2] = DWORD1(v1659) - HIDWORD(v1659);
              v1710[0] = 40;
              v1710[3] = 2097153;
              v1309 = 0LL;
              v1312 = (void *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *))off_180023018[0])(
                                v104,
                                v1710,
                                0LL,
                                &v1600);
              if ( !v1312 )
              {
                v784 = GetLastError();
                v783 = v784;
                if ( v784 > 0 )
                  v783 = (unsigned __int16)v784 | 0x80070000;
                if ( v783 >= 0 )
                  v783 = -2147467259;
                goto LABEL_1143;
              }
              v785 = ((__int64 (__fastcall *)(void *, __int64, _BYTE *))off_180023068[0])(v1312, 104LL, v1692);
              v786 = 0LL;
              if ( v785 )
                v786 = v1693;
              LODWORD(v1699) = DWORD2(v1659) - v1659;
              HIDWORD(v1699) = HIDWORD(v1659) - DWORD1(v1659);
              v1403 = v786;
              off_180023078((WARBIRD_DELAY_LOAD *)v104, (int)v1312);
              ((void (__fastcall *)(__int64, __int64))off_180023080)(v104, 1LL);
              v1318 = (LPVOID)((__int64 (__fastcall *)(__int64, LPCWSTR))off_180023078)(v104, lpModuleName);
              v787 = ((__int64 (__fastcall *)(_QWORD))off_180023070[0])(0LL);
              ((void (__fastcall *)(__int64, __int64 *, __int64))off_1800230E8[0])(v104, &v1698, v787);
              LODWORD(v1309) = v1378;
              ((void (__fastcall *)(__int64, void *, __int64, __int64 *))off_1800230D8)(
                v104,
                v780,
                0xFFFFFFFFLL,
                &v1698);
              if ( v1339 == 1 )
              {
                if ( v779 )
                {
                  v788 = ((__int64 (__fastcall *)(__int64))off_180023118[0])(8LL);
                  LOBYTE(v789) = v788;
                  dwBytes[1] = v788;
LABEL_1124:
                  v790 = v1659;
                  v791 = DWORD1(v1659);
                  v792 = 0;
                  v793 = 0;
                  if ( (int)v1659 < 0 )
                  {
                    v790 = 0;
                    v792 = -(int)v1659;
                  }
                  if ( SDWORD1(v1659) < 0 )
                  {
                    v791 = 0;
                    v793 = -DWORD1(v1659);
                  }
                  v794 = v1348;
                  v795 = v1699 - v792;
                  if ( (int)v1699 - v792 >= v1348 - v790 )
                    v795 = v1348 - v790;
                  v796 = HIDWORD(v1699) - v793;
                  v797 = v781 - v791;
                  if ( HIDWORD(v1699) - v793 >= v797 )
                    v796 = v797;
                  if ( v795 > 0 && v796 > 0 )
                  {
                    v798 = (const WCHAR *)(v1403 + 4 * (v792 + (__int64)((int)v1699 * v793)));
                    v799 = v1348 * v791;
                    lpModuleName = v798;
                    v1349 = 0;
                    v800 = &v1356[4 * v790 + 4 * v799];
                    v801 = v798;
                    v1357 = 4 * v794;
                    v1403 = 4LL * (int)v1699;
                    do
                    {
                      v802 = 0;
                      v803 = (unsigned __int8 *)(v800 + 2);
                      v804 = (LPCWSTR)((char *)v801 - v800);
                      lpModuleName = (LPCWSTR)((char *)v801 - v800);
                      do
                      {
                        v805 = ~(unsigned __int8)((*((unsigned __int8 *)v804 + (_QWORD)v803)
                                                 + *((unsigned __int8 *)v804 + (_QWORD)v803 - 2)
                                                 + 2 * (unsigned int)*((unsigned __int8 *)v804 + (_QWORD)v803 - 1)) >> 2);
                        if ( (unsigned __int8)((*((unsigned __int8 *)v804 + (_QWORD)v803)
                                              + *((unsigned __int8 *)v804 + (_QWORD)v803 - 2)
                                              + 2 * (unsigned int)*((unsigned __int8 *)v804 + (_QWORD)v803 - 1)) >> 2) != 0xFF )
                        {
                          v806 = *v803;
                          v807 = v805;
                          v808 = BYTE1(dwBytes[1]);
                          v809 = (int)((unsigned __int64)(2155905153LL * v805 * ((unsigned __int8)v789 - v806)) >> 32) >> 7;
                          *v803 = v806 + (v809 < 0) + v809;
                          v810 = *(v803 - 1);
                          v811 = (unsigned __int64)(2155905153LL * v807 * (v808 - v810)) >> 32;
                          v812 = BYTE2(dwBytes[1]);
                          *(v803 - 1) = v810 + (v811 >> 7 < 0) + (v811 >> 7);
                          v813 = *(v803 - 2);
                          v814 = (unsigned __int64)(2155905153LL * v807 * (v812 - v813)) >> 32;
                          *(v803 - 2) = v813 + (v814 >> 7 < 0) + (v814 >> 7);
                          v804 = lpModuleName;
                          v803[1] += v807 * (255 - v803[1]) / 255;
                        }
                        v803 += 4;
                        ++v802;
                      }
                      while ( v802 < v795 );
                      v815 = v1349;
                      v801 = (const WCHAR *)((char *)v801 + v1403);
                      v800 += v1357;
                      ++v1349;
                    }
                    while ( v815 + 1 < v796 );
                    v783 = 0;
                  }
                  ((void (__fastcall *)(void *))off_180023038)(v1312);
                  if ( v1318 )
                    off_180023078((WARBIRD_DELAY_LOAD *)v104, (int)v1318);
LABEL_1143:
                  ((void (__fastcall *)(__int64))off_180023030[0])(v104);
                  if ( v783 < 0 )
                    goto LABEL_1184;
                  v816 = v1653;
                  v1341 = v1651;
                  lpModuleName = v1656;
                  memset_0(v1682, 0, 0x68uLL);
                  memset_0(v1686, 0, 0x68uLL);
                  v104 = 0LL;
                  v1358 = 0LL;
                  v817 = 0;
                  v818 = 0;
                  memset_0(v1711, 0, 0x2CuLL);
                  v484 = v1324;
                  v1694 = 0LL;
                  v1695 = 0LL;
                  if ( !v816 )
                    goto LABEL_1293;
                  v819 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023050[0])(v1324, 7LL);
                  if ( !v819 )
                    goto LABEL_1149;
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v819, 104LL, v1682) )
                  {
                    v817 = v1683;
                    v818 = v1684;
                    v1358 = v1685;
                  }
                  v1313 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180023010[0])(v1324);
                  v104 = (__int64)v1313;
                  if ( !v1313 )
                    goto LABEL_1149;
                  v820 = 0;
                  v1601 = 0LL;
                  memset_0(v1711, 0, 0x2CuLL);
                  v1711[1] = DWORD2(v1660) - v1660;
                  v1711[2] = DWORD1(v1660) - HIDWORD(v1660);
                  v1711[0] = 40;
                  v1711[3] = 2097153;
                  v1309 = 0LL;
                  v1366 = (unsigned __int16 *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180023018[0])(
                                                v1313,
                                                v1711,
                                                0LL,
                                                &v1601);
                  v821 = v1366;
                  if ( !v1366 )
                  {
                    v822 = GetLastError();
                    v820 = v822;
                    if ( v822 > 0 )
                      v820 = (unsigned __int16)v822 | 0x80070000;
                    if ( v820 >= 0 )
                      v820 = -2147467259;
                    goto LABEL_1182;
                  }
                  v823 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, _BYTE *))off_180023068[0])(
                           v1366,
                           104LL,
                           v1686);
                  v824 = 0LL;
                  if ( v823 )
                    v824 = v1687;
                  LODWORD(v1695) = DWORD2(v1660) - v1660;
                  HIDWORD(v1695) = HIDWORD(v1660) - DWORD1(v1660);
                  v1403 = v824;
                  off_180023078(v1313, (int)v821);
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023080)(v1313, 1LL);
                  v1395 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_180023078)(
                                    v1313,
                                    lpModuleName);
                  v825 = ((__int64 (__fastcall *)(_QWORD))off_180023070[0])(0LL);
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800230E8[0])(v1313, &v1694, v825);
                  LODWORD(v1309) = v1378;
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *))off_1800230D8)(
                    v1313,
                    v816,
                    0xFFFFFFFFLL,
                    &v1694);
                  if ( v1339 == 1 )
                  {
                    if ( !v1341 )
                    {
                      dwBytes[1] = 0xFFFFFF;
LABEL_1163:
                      v827 = v1660;
                      v828 = DWORD1(v1660);
                      v829 = 0;
                      v830 = 0;
                      if ( (int)v1660 < 0 )
                      {
                        v827 = 0;
                        v829 = -(int)v1660;
                      }
                      if ( SDWORD1(v1660) < 0 )
                      {
                        v828 = 0;
                        v830 = -DWORD1(v1660);
                      }
                      v831 = v1695 - v829;
                      if ( (int)v1695 - v829 >= v817 - v827 )
                        v831 = v817 - v827;
                      v832 = HIDWORD(v1695) - v830;
                      v833 = v818 - v828;
                      if ( HIDWORD(v1695) - v830 >= v833 )
                        v832 = v833;
                      if ( v831 > 0 && v832 > 0 )
                      {
                        lpModuleName = (LPCWSTR)(v1403 + 4 * (v829 + (__int64)(v830 * (int)v1695)));
                        v834 = &v1358[4 * v827 + 4 * (__int64)(v828 * v817)];
                        v1350 = 0;
                        v835 = lpModuleName;
                        v836 = v1381;
                        v1359 = 4LL * v817;
                        v1403 = 4LL * (int)v1695;
                        do
                        {
                          v837 = 0;
                          v838 = v834 + 2;
                          v839 = (char *)((char *)v835 - v834);
                          do
                          {
                            if ( (unsigned __int8)(((unsigned __int8)v839[(_QWORD)v838]
                                                  + (unsigned __int8)v839[(_QWORD)v838 - 2]
                                                  + 2 * (unsigned int)(unsigned __int8)v839[(_QWORD)v838 - 1]) >> 2) != 0xFF )
                            {
                              v840 = (unsigned __int8)~(((unsigned __int8)v839[(_QWORD)v838]
                                                       + (unsigned __int8)v839[(_QWORD)v838 - 2]
                                                       + 2 * (unsigned int)(unsigned __int8)v839[(_QWORD)v838 - 1]) >> 2);
                              v841 = BYTE1(dwBytes[1]);
                              *v838 -= ~(((unsigned __int8)v839[(_QWORD)v838]
                                        + (unsigned __int8)v839[(_QWORD)v838 - 2]
                                        + 2 * (unsigned int)(unsigned __int8)v839[(_QWORD)v838 - 1]) >> 2)
                                     * (v836 - *v838);
                              v842 = (unsigned __int8)*(v838 - 1);
                              v843 = (unsigned __int64)(2155905153LL * v840 * (v841 - v842)) >> 32;
                              v844 = BYTE2(dwBytes[1]);
                              *(v838 - 1) = v842 + (v843 >> 7 < 0) + (v843 >> 7);
                              v845 = (unsigned __int8)*(v838 - 2);
                              v846 = (unsigned __int64)(2155905153LL * v840 * (v844 - v845)) >> 32;
                              *(v838 - 2) = v845 + (v846 >> 7 < 0) + (v846 >> 7);
                              v838[1] += v840 * (255 - (unsigned __int8)v838[1]) / 255;
                            }
                            v838 += 4;
                            ++v837;
                          }
                          while ( v837 < v831 );
                          v847 = v1350;
                          v835 = (LPCWSTR)((char *)v835 + v1403);
                          v834 += v1359;
                          ++v1350;
                        }
                        while ( v847 + 1 < v832 );
                        v820 = 0;
                        v104 = (__int64)v1313;
                        v821 = v1366;
                      }
                      ((void (__fastcall *)(unsigned __int16 *))off_180023038)(v821);
                      if ( v1395 )
                        off_180023078((WARBIRD_DELAY_LOAD *)v104, (int)v1395);
LABEL_1182:
                      ((void (__fastcall *)(__int64))off_180023030[0])(v104);
                      if ( v820 >= 0 )
                      {
                        v848 = v1369;
                        v104 = 0LL;
                        v849 = v1324;
LABEL_1284:
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD))off_180023080)(v849, v1333);
                        goto LABEL_1288;
                      }
LABEL_1184:
                      v104 = 0LL;
LABEL_1292:
                      v484 = v1324;
LABEL_1293:
                      if ( v1426 )
                        ((void (__fastcall *)(void *))off_180023038)(v1426);
LABEL_1296:
                      if ( v1652 )
                      {
                        v925 = -1LL;
                        do
                          v57 = *((_WORD *)v1652 + ++v925) == 0;
                        while ( !v57 );
                        memset(v1652, 0, 2 * v925 + 2);
                        MemoryFree(v1652);
                        v1652 = 0LL;
                      }
                      if ( v1653 )
                      {
                        v926 = -1LL;
                        do
                          v57 = *((_WORD *)v1653 + ++v926) == 0;
                        while ( !v57 );
                        memset(v1653, 0, 2 * v926 + 2);
                        MemoryFree(v1653);
                        v1653 = 0LL;
                      }
                      if ( v1654 )
                      {
                        v927 = -1LL;
                        do
                          v57 = *((_WORD *)v1654 + ++v927) == 0;
                        while ( !v57 );
                        memset(v1654, 0, 2 * v927 + 2);
                        MemoryFree(v1654);
                        v1654 = 0LL;
                      }
                      if ( v1655 )
                      {
                        ((void (*)(void))off_180023038)();
                        v1655 = 0LL;
                      }
                      if ( v1656 )
                      {
                        ((void (*)(void))off_180023038)();
                        v1656 = 0LL;
                      }
                      if ( v1657 )
                      {
                        ((void (*)(void))off_180023038)();
                        v1657 = 0LL;
                      }
                      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                        ;
                      v928 = g_WarbirdSecureFunctionsRefCount;
                      v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                      if ( g_WarbirdSecureFunctionsRefCount > 0 )
                      {
                        --g_WarbirdSecureFunctionsRefCount;
                        if ( v928 == 1 )
                        {
                          v929 = 4LL;
                          do
                          {
                            if ( *v403 )
                              FreeLibrary(*v403);
                            v403 += 3;
                            --v929;
                          }
                          while ( v929 );
                          v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                          memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
                        }
                      }
                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                      v930 = g_WarbirdNotificationInformation;
                      v1337 = g_WarbirdNotificationInformation;
                      v931 = ((__int64 (*)(void))off_180023098[0])();
                      v1732 = 0;
                      v932 = v931 - g_WarbirdPaintInitTime;
                      v1362 = v931 - g_WarbirdPaintInitTime;
                      memset_0(v1733, 0, sizeof(v1733));
                      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                        ;
                      v933 = g_WarbirdSecureFunctionsRefCount;
                      if ( g_WarbirdSecureFunctionsRefCount )
                        goto LABEL_1370;
                      v1351 = 0;
                      v1539 = 0LL;
                      v1605 = 0LL;
                      v934 = (const WCHAR *)MemoryAlloc(0x338uLL);
                      v1410 = v934;
                      if ( v934 )
                      {
                        v935 = 0;
                        v1382 = 0;
                        v936 = -1;
                        v1387 = 0;
                        v937 = 0;
                        v938 = (char *)v934 + 7;
                        v939 = 0;
                        v940 = (char *)&unk_18001B552;
                        v941 = 103LL;
                        do
                        {
                          v942 = (unsigned __int8)*(v940 - 1);
                          v943 = (unsigned __int8)*(v940 - 2);
                          v944 = (unsigned __int8)v940[2];
                          v940 += 8;
                          v945 = (unsigned __int8)*(v940 - 7) | (((unsigned __int8)*(v940 - 8) | ((v942 | (v943 << 8)) << 8)) << 8);
                          v946 = v945 ^ v939;
                          v947 = (unsigned __int8)*(v940 - 3) | (((unsigned __int8)*(v940 - 4) | (((unsigned __int8)*(v940 - 5) | (v944 << 8)) << 8)) << 8);
                          v948 = v946 ^ v947 ^ v937 ^ 0xAC987321;
                          v949 = (__ROL4__(v948, 10) + 4991 * __ROL4__(v948 + 1419157410, 5)) ^ v946;
                          v950 = (43881 * __ROR4__(v949 + 133239679, 9) - __ROL4__(v949, 2)) ^ v948;
                          v951 = (24670 * (v950 - 4991) - (v950 >> 13)) ^ v949;
                          v952 = (2033 * __ROL4__(v951 ^ 0xAB69, 6) - __ROL4__(v951, 2)) ^ v950;
                          v953 = (133239679 - (v952 ^ 0xAB69605E)) ^ v951;
                          v954 = (43881 * (v953 ^ 0x137F)) ^ __ROR4__(v953, 6) ^ v952;
                          v955 = (__ROL4__(v954, 2) + 24670 * __ROR4__(v954 + 133239679, 15)) ^ v953;
                          v956 = (2033 * __ROR4__(v955 + 1419157410, 14) - __ROL4__(v955, 8)) ^ v954;
                          v957 = __ROR4__(v956, 10) ^ (4991 * __ROR4__(v956 ^ 0xAB69605E, 12)) ^ v955;
                          v958 = (v957 >> 10) ^ (43881 * (v957 ^ 0x7F1)) ^ v956;
                          v959 = (2033 * (__ROR4__(~v958, 5) + 24670)) ^ v957;
                          v960 = v958 ^ (v959 - 2033) ^ 0xAB69605E;
                          v961 = ((v960 >> 2) + 4991 * __ROL4__(v958 ^ (v959 - 2033) ^ 0xAB6967AF, 2)) ^ v959;
                          v962 = (__ROL4__(v961, 7) + 43881 * __ROR4__(v961 - 133239679, 6)) ^ v960;
                          v963 = (24670 * (v962 ^ 0x137F) + __ROR4__(v962, 9)) ^ v961;
                          v964 = (__ROL4__(v963, 7) + 2033 * __ROL4__(v963 ^ 0xAB69, 5)) ^ v962;
                          v965 = v963 ^ v964 ^ 0xAC987321;
                          v966 = (4991 * (__ROR4__(v965, 3) - 43881)) ^ v964;
                          v967 = (24670 * __ROR4__(v966 - 133239679, 1) - __ROR4__(v966, 6)) ^ v965;
                          v968 = (__ROL4__(v967, 14) + 2033 * __ROL4__(v967 - 1419157410, 3)) ^ v966;
                          v969 = (4991 * __ROL4__(v968 - 1419157410, 15) - __ROR4__(v968, 14)) ^ v967;
                          v938 += 8;
                          v970 = (v969 >> 3) ^ (43881 * (v969 ^ 0x605E)) ^ v968;
                          v1382 = v936 ^ v970;
                          v936 = v947;
                          v971 = v935 ^ __ROL4__(v970, 2) ^ (24670 * __ROL4__(v970 ^ 0x7F1137F, 4));
                          v935 = v945;
                          v1387 = v971 ^ v969;
                          *(v938 - 12) = v971 ^ v969;
                          v1387 = __ROR4__(v1387, 8);
                          *(v938 - 8) = v1382;
                          v1382 = __ROR4__(v1382, 8);
                          *(v938 - 13) = v1387;
                          v1387 = __ROR4__(v1387, 8);
                          *(v938 - 9) = v1382;
                          v1382 = __ROR4__(v1382, 8);
                          *(v938 - 14) = v1387;
                          v1387 = __ROR4__(v1387, 8);
                          *(v938 - 10) = v1382;
                          v1382 = __ROR4__(v1382, 8);
                          *(v938 - 15) = v1387;
                          *(v938 - 11) = v1382;
                          v939 = __ROR4__(v1387, 8);
                          v937 = __ROR4__(v1382, 8);
                          v1387 = v939;
                          v1382 = v937;
                          --v941;
                        }
                        while ( v941 );
                        kk = v1410;
                        v973 = 0LL;
                        v974 = 0;
                        v975 = 0;
                        v976 = 0LL;
                        v977 = 0LL;
                        do
                        {
                          v976 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1410 + v973)), v976);
                          v978 = _mm_loadu_si128((const __m128i *)((char *)v1410 + v973 + 16));
                          v973 += 32LL;
                          v979 = _mm_xor_si128(v978, v977);
                          v977 = v979;
                        }
                        while ( v973 < 0x320 );
                        v980 = _mm_xor_si128(v976, v979);
                        v981 = _mm_xor_si128(v980, _mm_srli_si128(v980, 8));
                        v982 = _mm_xor_si128(v981, _mm_srli_si128(v981, 4));
                        v983 = _mm_xor_si128(v982, _mm_srli_si128(v982, 2));
                        for ( jj = _mm_cvtsi128_si32(_mm_xor_si128(v983, _mm_srli_si128(v983, 1))); v973 < 0x338; ++v973 )
                          jj ^= *((_BYTE *)v1410 + v973);
                        if ( jj == 64LL )
                        {
                          v1539 = (LPVOID)v1410;
                          v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          v1605 = 824LL;
                          *((_BYTE *)v1410 + 823) = 0;
                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                          if ( *(_BYTE *)kk )
                          {
                            while ( 1 )
                            {
                              v985 = kk;
                              v986 = -1LL;
                              do
                                v57 = kk[++v986] == 0;
                              while ( !v57 );
                              v987 = &kk[v986];
                              v988 = (char *)&WARBIRD::g_arModuleInfo + 24 * v975;
                              if ( !GetModuleHandleExW(0, v985, (HMODULE *)v988) )
                                break;
                              v974 = 0;
                              if ( **(_WORD **)v988 == 23117 )
                              {
                                v989 = *(int *)(*(_QWORD *)v988 + 60LL);
                                if ( (unsigned int)v989 < 0x10000000 )
                                {
                                  v990 = *(_QWORD *)v988 + v989;
                                  if ( v990 >= *(_QWORD *)v988 )
                                  {
                                    if ( *(_DWORD *)v990 == 17744 )
                                    {
                                      if ( ((*(_WORD *)(v990 + 24) - 267) & 0xFEFF) != 0 )
                                      {
                                        v974 = -1073741811;
                                      }
                                      else
                                      {
                                        *(_QWORD *)(v988 + 12) = *(_QWORD *)(v990 + 136);
                                        *((_DWORD *)v988 + 2) = *(_DWORD *)(v990 + 80);
                                      }
                                    }
                                    else
                                    {
                                      v974 = -1073741701;
                                    }
                                  }
                                  else
                                  {
                                    v974 = -1073741701;
                                  }
                                }
                                else
                                {
                                  v974 = -1073741701;
                                }
                              }
                              else
                              {
                                v974 = -1073741701;
                              }
                              v991 = *(_DWORD *)(v987 + 1);
                              v992 = 0;
                              for ( kk = v987 + 3; v992 < v991; ++v992 )
                              {
                                v1564 = 0LL;
                                v993 = (WARBIRD *)kk;
                                v994 = -1LL;
                                do
                                  ++v994;
                                while ( *((_BYTE *)kk + v994) );
                                kk = (LPCWSTR)((char *)kk + v994 + 1);
                                if ( v974 >= 0 )
                                {
                                  v974 = WARBIRD::GetFunctionAddress(
                                           v993,
                                           0LL,
                                           (unsigned int)v988,
                                           (struct WARBIRD::_MODULE_INFO *)&v1564,
                                           v1309);
                                  if ( v974 < 0 )
                                    goto LABEL_1356;
                                  (&WARBIRD::g_FuncAddress)[v1351] = v1564;
                                }
                                ++v1351;
                              }
                              ++v975;
                              if ( !*(_BYTE *)kk )
                                goto LABEL_1356;
                            }
                            v974 = -1073741702;
LABEL_1356:
                            v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          }
                          v930 = v1337;
                          v932 = v1362;
                          goto LABEL_1358;
                        }
                        MemoryFree((void *)v1410);
                        v932 = v1362;
                        v930 = v1337;
                      }
                      v974 = -1073741702;
                      v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
LABEL_1358:
                      if ( v1539 )
                      {
                        v995 = GetProcessHeap();
                        HeapFree(v995, 0, v1539);
                      }
                      if ( v974 < 0 )
                      {
                        v996 = 4LL;
                        do
                        {
                          if ( *v403 )
                            FreeLibrary(*v403);
                          v403 += 3;
                          --v996;
                        }
                        while ( v996 );
                        v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                        memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
                        v484 = v1324;
                        v104 = 0LL;
                        goto LABEL_1371;
                      }
                      v933 = g_WarbirdSecureFunctionsRefCount;
                      v104 = 0LL;
                      v484 = v1324;
LABEL_1370:
                      g_WarbirdSecureFunctionsRefCount = v933 + 1;
LABEL_1371:
                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                      v1732 = 1;
                      v1733[2] = 1;
                      v1733[8] = 1;
                      v1733[6] = 1;
                      v1733[10] = 1;
                      v997 = 4LL;
                      v1733[0] = v932;
                      v1733[4] = -1721306479;
                      v1733[12] = v930;
                      ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800230D0)(0LL, 8225LL, 4LL, &v1732);
                      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                        ;
                      v998 = g_WarbirdSecureFunctionsRefCount;
                      if ( g_WarbirdSecureFunctionsRefCount > 0 )
                      {
                        --g_WarbirdSecureFunctionsRefCount;
                        if ( v998 == 1 )
                        {
                          do
                          {
                            if ( *v403 )
                              FreeLibrary(*v403);
                            v403 += 3;
                            --v997;
                          }
                          while ( v997 );
                          v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                          memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
                        }
                      }
                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                      off_180023160[0](0LL, (int)v484);
                      v70 = v1449;
                      v1 = 4LL;
                      v1310 = v1449;
LABEL_742:
                      SH<void *,SH_HANDLE>::Reset(&v1606);
                      if ( !v1408 )
                        goto LABEL_452;
                      v1565 = 160LL;
                      v1393 = 0LL;
                      v1394 = 0LL;
                      v485 = 0LL;
                      v1470 = 0LL;
                      v1471 = 0LL;
                      v1607 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                      v1440 = 0;
                      v486 = GetProcessHeap();
                      v487 = HeapAlloc(v486, 8u, 0xA0uLL);
                      v488 = v487;
                      if ( !v487 )
                        goto LABEL_1393;
                      memcpy_0(v487, v1607, v1565);
                      v489 = (unsigned int)v1565;
                      v1608 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                      v104 = (__int64)v488;
                      v1325 = (__int64)v488;
                      v1566 = 8LL;
                      v490 = GetProcessHeap();
                      v491 = HeapAlloc(v490, 8u, 8uLL);
                      v492 = v491;
                      if ( !v491 )
                      {
LABEL_1392:
                        v70 = v1310;
LABEL_1393:
                        v1003 = v1394;
                        v1393 = 0LL;
                        if ( v1394 )
                        {
                          v1004 = GetProcessHeap();
                          HeapFree(v1004, 0, v1003);
                          v1394 = 0LL;
                        }
                        v1005 = v1471;
                        v1470 = 0LL;
                        if ( v1471 )
                        {
                          v1006 = GetProcessHeap();
                          HeapFree(v1006, 0, v1005);
                          v1471 = 0LL;
                        }
                        if ( v104 )
                        {
                          v1007 = GetProcessHeap();
                          HeapFree(v1007, 0, (LPVOID)v104);
                        }
                        if ( v485 )
                        {
                          v1008 = GetProcessHeap();
                          HeapFree(v1008, 0, v485);
                        }
                        v1 = 4LL;
                        goto LABEL_451;
                      }
                      memcpy_0(v491, v1608, v1566);
                      v493 = v1566;
                      v485 = v492;
                      v1354 = v492;
                      v1401 = 0;
                      v1622 = __rdtsc();
                      if ( (int)RtlUIntAdd(4LL, 4LL, &v1497) < 0 )
                        goto LABEL_1391;
                      v1439 = v1497;
                      if ( (int)RtlUIntAdd(0LL, v1497, &v1401) < 0 )
                        goto LABEL_1391;
                      if ( (int)RtlUIntAdd(4LL, (unsigned int)v489, &v1498) < 0 )
                        goto LABEL_1391;
                      v1439 = v1498;
                      if ( (int)RtlUIntAdd(v1401, v1498, &v1401) < 0 )
                        goto LABEL_1391;
                      if ( (int)RtlUIntAdd(4LL, v493, &v1499) < 0 )
                        goto LABEL_1391;
                      v1439 = v1499;
                      if ( (int)RtlUIntAdd(v1401, v1499, &v1401) < 0 )
                        goto LABEL_1391;
                      if ( (int)RtlUIntAdd(4LL, 8LL, &v1500) < 0 )
                        goto LABEL_1391;
                      v1439 = v1500;
                      if ( (int)RtlUIntAdd(v1401, v1500, &v1401) < 0 )
                        goto LABEL_1391;
                      HIDWORD(v1393) = v1401;
                      v494 = v1401;
                      v495 = GetProcessHeap();
                      v496 = HeapAlloc(v495, 8u, v494);
                      v497 = v496;
                      if ( !v496 )
                        goto LABEL_1391;
                      v1394 = v496;
                      LODWORD(v1393) = 0;
                      v1516 = 4;
                      if ( (int)RtlULongLongAdd(v496, 4LL, &v1646) < 0 )
                        goto LABEL_1391;
                      if ( v497 + 2 > (_DWORD *)((char *)v497 + HIDWORD(v1393)) )
                        goto LABEL_1391;
                      v500 = v1646;
                      *v497 = v498;
                      *v500 = v1516;
                      v501 = v1393 + 1;
                      LODWORD(v1393) = v1393 + 1;
                      if ( !(_DWORD)v489 )
                        goto LABEL_1391;
                      if ( v1394 == v499 )
                      {
                        if ( (int)RtlUIntAdd((unsigned int)((_DWORD)v499 + 4), (unsigned int)v489, &v1501) < 0 )
                          goto LABEL_1391;
                        v1503 = v1501;
                        if ( (int)RtlUIntAdd(HIDWORD(v1393), v1501, (char *)&v1393 + 4) < 0 )
                          goto LABEL_1391;
                        v502 = v1393 + 1;
                      }
                      else
                      {
                        v999 = v1394;
                        v1540 = v1394;
                        if ( v501 )
                        {
                          while ( (int)RtlUIntAdd(4LL, (unsigned int)*v999, &v1502) >= 0 )
                          {
                            v1503 = v1502;
                            if ( (int)RtlULongLongAdd(v999, v1502, &v1540) < 0 )
                              break;
                            v999 = v1540;
                            if ( v1001 + 1 >= v1000 )
                              goto LABEL_1384;
                          }
                          goto LABEL_1391;
                        }
LABEL_1384:
                        if ( (int)RtlULongLongAdd(v999, 4LL, &v1647) < 0
                          || (char *)v999 + v489 + 4 > (char *)v1394 + HIDWORD(v1393) )
                        {
                          goto LABEL_1391;
                        }
                        v1002 = v1647;
                        *v999 = v489;
                        memcpy_0(v1002, v488, v489);
                        v502 = v1393 + 1;
                      }
                      LODWORD(v1393) = v502;
                      if ( !v493 )
                        goto LABEL_1391;
                      if ( v1394 )
                      {
                        v1009 = (unsigned int *)v1394;
                        v1541 = (unsigned int *)v1394;
                        if ( v502 )
                        {
                          while ( (int)RtlUIntAdd(4LL, *v1009, &v1505) >= 0 )
                          {
                            v1506 = v1505;
                            if ( (int)RtlULongLongAdd(v1010, v1505, &v1541) < 0 )
                              break;
                            v1009 = v1541;
                            if ( v1011 + 1 >= v502 )
                              goto LABEL_1406;
                          }
                          goto LABEL_1391;
                        }
LABEL_1406:
                        if ( (int)RtlULongLongAdd(v1009, 4LL, &v1648) < 0
                          || (char *)v1012 + v493 + 4 > (char *)v1394 + HIDWORD(v1393) )
                        {
                          goto LABEL_1391;
                        }
                        v1013 = v1648;
                        *v1012 = v493;
                        memcpy_0(v1013, v492, v493);
                      }
                      else
                      {
                        if ( (int)RtlUIntAdd(4LL, v493, &v1504) < 0 )
                          goto LABEL_1391;
                        v1506 = v1504;
                        if ( (int)RtlUIntAdd(HIDWORD(v1393), v1504, (char *)&v1393 + 4) < 0 )
                          goto LABEL_1391;
                      }
                      v1014 = v1393 + 1;
                      LODWORD(v1393) = v1393 + 1;
                      v1609 = v1622;
                      if ( v1394 )
                      {
                        v1016 = (unsigned int *)v1394;
                        v1015 = 0LL;
                        v1542 = (unsigned int *)v1394;
                        if ( v1014 )
                        {
                          while ( (int)RtlUIntAdd(4LL, *v1016, &v1508) >= 0 )
                          {
                            v1509 = v1508;
                            if ( (int)RtlULongLongAdd(v1017, v1508, &v1542) < 0 )
                              break;
                            v1016 = v1542;
                            if ( v1018 + 1 >= v1014 )
                              goto LABEL_1417;
                          }
                          goto LABEL_1391;
                        }
LABEL_1417:
                        if ( (int)RtlULongLongAdd(v1016, 4LL, v1649) < 0
                          || v1019 + 3 > (_DWORD *)((char *)v1394 + HIDWORD(v1393)) )
                        {
                          goto LABEL_1391;
                        }
                        v1020 = (unsigned __int64 *)v1649[0];
                        *v1019 = 8;
                        *v1020 = v1609;
                        LODWORD(v1393) = v1393 + 1;
                      }
                      else
                      {
                        if ( (int)RtlUIntAdd(4LL, 8LL, &v1507) < 0 )
                          goto LABEL_1391;
                        v1509 = v1507;
                        if ( (int)RtlUIntAdd(HIDWORD(v1393), v1507, (char *)&v1393 + 4) < 0 )
                          goto LABEL_1391;
                        LODWORD(v1393) = v1393 + 1;
                        v1015 = 0LL;
                      }
                      if ( (int)RtlUIntAdd(4LL, 4LL, &v1510) >= 0 )
                      {
                        v1022 = v1510;
                        v1512 = v1510;
                        v1462 = v1510;
                        if ( (int)RtlUIntAdd(v1021, 8LL, &v1511) >= 0 )
                        {
                          v1512 = v1511;
                          if ( (int)RtlUIntAdd(v1022, v1511, &v1462) >= 0 )
                          {
                            v1369 = 0LL;
                            v1023 = 0;
                            v1478 = 0LL;
                            v1024 = 0LL;
                            v1352 = 0LL;
                            v1025 = 0LL;
                            v1340 = 0;
                            v1026 = 0LL;
                            v1344 = 0LL;
                            v1402 = 0;
                            v1366 = 0LL;
                            v1322 = 0LL;
                            v1413 = 0;
                            v1567 = __rdtsc();
                            v1421 = 8;
                            v1027 = RtlUIntAdd(8LL, HIDWORD(v1393), &v1421);
                            if ( v1027 >= 0 )
                            {
                              v1028 = (v1421 + 7) & 0xFFFFFFF8;
                              if ( v1028 >= v1421 )
                              {
                                v1421 = (v1421 + 7) & 0xFFFFFFF8;
                                v1029 = v1028;
                                v1030 = GetProcessHeap();
                                v1031 = HeapAlloc(v1030, 8u, v1029);
                                if ( v1031 )
                                {
                                  *v1031 = v1393;
                                  v1475 = v1031;
                                  v1027 = RtlULongLongAdd(v1031, 4LL, &v1475);
                                  if ( v1027 < 0
                                    || (v1033 = v1475,
                                        *(_DWORD *)v1475 = HIDWORD(v1393),
                                        v1027 = RtlULongLongAdd(v1033, v1032, &v1475),
                                        v1027 < 0) )
                                  {
                                    v1034 = GetProcessHeap();
                                    HeapFree(v1034, 0, v1031);
                                  }
                                  else
                                  {
                                    *(_QWORD *)((char *)v1031 + v1421 - 8) = v1567;
                                    memcpy_0(v1475, v1394, HIDWORD(v1393));
                                    v1023 = v1421;
                                    v1369 = v1031;
                                  }
                                }
                                else
                                {
                                  v1027 = -1073741801;
                                }
                                v1024 = 0LL;
                              }
                              else
                              {
                                v1027 = -1073741675;
                              }
                            }
                            v1035 = v1027 | 0x10000000;
                            if ( v1035 < 0 )
                            {
                              v1145 = 0LL;
                              goto LABEL_1588;
                            }
                            v1611 = 0LL;
                            v1612 = 0LL;
                            v1613 = 0LL;
                            v1614 = 0LL;
                            v1543 = 0LL;
                            v1610 = 0LL;
                            v1410 = 0LL;
                            if ( !v1369 )
                            {
                              v1036 = -1073741811;
                              goto LABEL_1494;
                            }
                            v1037 = v1023;
                            if ( v1023 )
                            {
                              v1420 = v1023 + 8LL;
                              v1038 = MemoryAlloc(v1420);
                              v1409 = v1038;
                              v1039 = v1038;
                              if ( v1038 )
                              {
                                LOBYTE(v1038) = 0;
                                v1381 = (int)v1038;
                                v1040 = 0LL;
                                if ( v1023 >= 0x20uLL )
                                {
                                  v1041 = 0LL;
                                  v1042 = 0LL;
                                  do
                                  {
                                    v1041 = _mm_xor_si128(
                                              _mm_loadu_si128((const __m128i *)((char *)v1369 + v1040)),
                                              v1041);
                                    v1043 = _mm_loadu_si128((const __m128i *)((char *)v1369 + v1040 + 16));
                                    v1040 += 32LL;
                                    v1044 = _mm_xor_si128(v1043, v1042);
                                    v1042 = v1044;
                                  }
                                  while ( v1040 < (v1023 & 0xFFFFFFE0) );
                                  v1045 = _mm_xor_si128(v1041, v1044);
                                  v1046 = _mm_xor_si128(v1045, _mm_srli_si128(v1045, 8));
                                  v1047 = _mm_xor_si128(v1046, _mm_srli_si128(v1046, 4));
                                  v1048 = _mm_xor_si128(v1047, _mm_srli_si128(v1047, 2));
                                  LODWORD(v1038) = _mm_cvtsi128_si32(_mm_xor_si128(v1048, _mm_srli_si128(v1048, 1)));
                                  v1381 = (int)v1038;
                                }
                                if ( v1040 < v1023 )
                                {
                                  do
                                    LOBYTE(v1038) = *((_BYTE *)v1369 + v1040++) ^ (unsigned __int8)v1038;
                                  while ( v1040 < v1023 );
                                  v1381 = (int)v1038;
                                }
                                v1049 = -1;
                                v1371 = -1;
                                v1050 = 0;
                                v1376 = 0;
                                v1051 = (unsigned __int8 *)v1369;
                                v1052 = v1039;
                                v1053 = 0;
                                v1054 = 0;
                                v1055 = v1037 & 7;
                                if ( (v1037 & 7) != 0 )
                                {
                                  v1056 = 0;
                                  v1057 = 56;
                                  do
                                  {
                                    v1058 = *v1051;
                                    if ( v1056 >= 4 )
                                      v1053 |= v1058 << v1057;
                                    else
                                      v1054 |= v1058 << (v1057 - 32);
                                    ++v1056;
                                    v1057 -= 8;
                                    ++v1051;
                                  }
                                  while ( v1056 < v1055 );
                                  v1050 = v1054 ^ 0xB17A307A;
                                  v1059 = v1053 ^ 0x42F6B18D;
                                  v1376 = v1054 ^ 0xB17A307A;
                                  v1060 = 0;
                                  v1371 = v1053 ^ 0x42F6B18D;
                                  if ( (v1037 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v1060 >= 4 )
                                      {
                                        v1059 = __ROL4__(v1059, 8);
                                        *v1052 = v1059;
                                      }
                                      else
                                      {
                                        v1050 = __ROL4__(v1050, 8);
                                        *v1052 = v1050;
                                      }
                                      ++v1060;
                                      ++v1052;
                                    }
                                    while ( v1060 < v1055 );
                                    v1050 = v1376;
                                    v1059 = v1371;
                                  }
                                  v1061 = v1055 - 4;
                                  if ( v1055 - 4 <= 0 )
                                  {
                                    v1371 = 0;
                                    v1049 = 0;
                                    if ( v1061 < 0 )
                                    {
                                      v1050 = v1050 >> (-8 * v1061) << (-8 * v1061);
                                      v1376 = v1050;
                                    }
                                  }
                                  else
                                  {
                                    v1049 = v1059 >> (8 * (4 - v1061)) << (8 * (4 - v1061));
                                    v1371 = v1049;
                                  }
                                  LOBYTE(v1038) = v1381;
                                }
                                v1062 = v1037 >> 3;
                                if ( v1037 >> 3 )
                                {
                                  v1063 = v1052 + 7;
                                  v1064 = v1051 + 2;
                                  do
                                  {
                                    v1065 = *(v1064 - 1);
                                    v1066 = *(v1064 - 2);
                                    v1067 = v1064[2];
                                    v1064 += 8;
                                    v1068 = *(v1064 - 7) | ((*(v1064 - 8) | ((v1065 | (v1066 << 8)) << 8)) << 8);
                                    v1069 = *(v1064 - 3) | ((*(v1064 - 4) | ((*(v1064 - 5) | (v1067 << 8)) << 8)) << 8);
                                    v1070 = v1069 ^ v1049;
                                    v1071 = v1050 ^ v1068 ^ (v1070 - 19032) ^ 0xC81ECB17;
                                    v1072 = (__ROR4__(v1071, 7) + 45493 * __ROR4__(v1050 ^ v1068 ^ (v1070 - 19032), 15)) ^ v1070;
                                    v1073 = (51991 * __ROR4__(v1072 - 1313519016, 9) - __ROR4__(v1072, 10)) ^ v1071;
                                    v1074 = (__ROL4__(v1073, 5) + 51230 * __ROL4__(v1073 ^ 0xCB17, 4)) ^ v1072;
                                    v1075 = (-937506025 - (v1074 ^ 0xB1B54A58)) ^ v1073;
                                    v1076 = (45493 * (v1075 - 19032) - (v1075 >> 6)) ^ v1074;
                                    v1077 = (19032 * (__ROR4__(v1076, 15) ^ 0xCB17)) ^ v1075;
                                    v1078 = (51991 * (__ROR4__(~v1077, 3) + 51230)) ^ v1076;
                                    v1079 = (v1078 + 937486993) ^ v1077;
                                    v1080 = (45493 * (v1079 ^ 0xC81E)) ^ __ROR4__(v1079, 10) ^ v1078;
                                    v1081 = __ROR4__(v1080, 3) ^ (51991 * __ROL4__(v1080 ^ 0x4A58, 6)) ^ v1079;
                                    v1082 = (19032 * (__ROR4__(v1081, 15) - 51230)) ^ v1080;
                                    v1083 = (v1082 >> 15) ^ (19032 * __ROL4__(v1082 - 51991, 3)) ^ (v1082 >> 1) ^ (19032 * (v1082 ^ 0xC81E)) ^ v1081;
                                    v1084 = (45493 * (v1083 - 51991) - (v1083 >> 13)) ^ v1082;
                                    v1085 = __ROR4__(v1084, 11) ^ (51991 * __ROR4__(-1313519016 - v1084, 9)) ^ v1083;
                                    v1086 = (v1085 + 1313467786) ^ v1084;
                                    v1087 = (19032 * (v1086 ^ 0xB1B5) - __ROR4__(v1086, 7)) ^ v1085;
                                    v1088 = (45493 * __ROL4__(v1087 ^ 0xC81E, 4) - __ROR4__(v1087, 16)) ^ v1086;
                                    v1089 = (__ROR4__(v1088, 4) + 51991 * __ROR4__(-1313519016 - v1088, 10)) ^ v1087;
                                    v1090 = __ROR4__(v1089, 9) ^ (51230 * __ROR4__(v1089 + 1313519016, 4)) ^ v1088;
                                    v1091 = (19032 * __ROL4__(v1090 ^ 0xC81ECB17, 8) - __ROL4__(v1090, 2)) ^ v1089;
                                    v1063 += 8;
                                    v1092 = (45493 * __ROR4__(-937506025 - v1091, 11) - __ROR4__(v1091, 12)) ^ v1090;
                                    v1093 = (v1092 >> 8) ^ (51991 * (v1092 ^ 0xB1B5)) ^ v1091;
                                    v1376 = v1054 ^ v1093;
                                    v1054 = v1068;
                                    v1371 = v1053 ^ v1093 ^ v1092 ^ 0x79AB814F;
                                    v1053 = v1069;
                                    *(v1063 - 12) = v1376;
                                    v1376 = __ROR4__(v1376, 8);
                                    *(v1063 - 8) = v1371;
                                    v1371 = __ROR4__(v1371, 8);
                                    *(v1063 - 13) = v1376;
                                    v1376 = __ROR4__(v1376, 8);
                                    *(v1063 - 9) = v1371;
                                    v1371 = __ROR4__(v1371, 8);
                                    *(v1063 - 14) = v1376;
                                    v1376 = __ROR4__(v1376, 8);
                                    *(v1063 - 10) = v1371;
                                    v1371 = __ROR4__(v1371, 8);
                                    *(v1063 - 15) = v1376;
                                    *(v1063 - 11) = v1371;
                                    v1050 = __ROR4__(v1376, 8);
                                    v1049 = __ROR4__(v1371, 8);
                                    v1376 = v1050;
                                    v1371 = v1049;
                                    --v1062;
                                  }
                                  while ( v1062 );
                                  v1015 = (WCHAR *)v1410;
                                  v1039 = v1409;
                                  LOBYTE(v1038) = v1381;
                                }
                                *(_QWORD *)&v1039[v1037] = (unsigned __int8)v1038;
                                v1094 = v1420;
                                v1610 = v1420;
                                v1611 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v1543 = v1039;
                                v1612 = 8LL;
                                v1613 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                v1614 = 160LL;
                                v1095 = GetProcessHeap();
                                v1096 = HeapAlloc(v1095, 8u, 0x30uLL);
                                v1097 = v1096;
                                if ( v1096 )
                                {
                                  *v1096 = v1094;
                                  v1098 = GetProcessHeap();
                                  v1099 = HeapAlloc(v1098, 8u, v1094);
                                  if ( !v1099 )
                                    goto LABEL_1472;
                                  *((_QWORD *)v1097 + 1) = v1099;
                                  memcpy_0(v1099, v1039, v1094);
                                  v1097[4] = 160;
                                  v1100 = GetProcessHeap();
                                  v1101 = HeapAlloc(v1100, 8u, 0xA0uLL);
                                  if ( !v1101 )
                                    goto LABEL_1472;
                                  *((_QWORD *)v1097 + 3) = v1101;
                                  *v1101 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                  v1101[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                  v1101[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                  v1101[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                  v1101[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                  v1101[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                  v1101[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                  v1101[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                  v1101[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                  v1101[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                  v1097[8] = 8;
                                  v1102 = GetProcessHeap();
                                  v1103 = HeapAlloc(v1102, 8u, 8uLL);
                                  if ( v1103 )
                                  {
                                    *((_QWORD *)v1097 + 5) = v1103;
                                    v1036 = 0;
                                    *v1103 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                    v1015 = (WCHAR *)v1097;
                                  }
                                  else
                                  {
LABEL_1472:
                                    v1036 = -1073741801;
                                    v1104 = (void *)*((_QWORD *)v1097 + 1);
                                    if ( v1104 )
                                    {
                                      v1105 = GetProcessHeap();
                                      HeapFree(v1105, 0, v1104);
                                      *((_QWORD *)v1097 + 1) = 0LL;
                                    }
                                    v1106 = (void *)*((_QWORD *)v1097 + 3);
                                    if ( v1106 )
                                    {
                                      v1107 = GetProcessHeap();
                                      HeapFree(v1107, 0, v1106);
                                      *((_QWORD *)v1097 + 3) = 0LL;
                                    }
                                    v1108 = (void *)*((_QWORD *)v1097 + 5);
                                    if ( v1108 )
                                    {
                                      v1109 = GetProcessHeap();
                                      HeapFree(v1109, 0, v1108);
                                      *((_QWORD *)v1097 + 5) = 0LL;
                                    }
                                    v1110 = GetProcessHeap();
                                    HeapFree(v1110, 0, v1097);
                                  }
                                }
                                else
                                {
                                  v1036 = -1073741801;
                                }
                                v1025 = v1366;
                                v1026 = v1366;
                                if ( v1036 >= 0 )
                                {
                                  v1478 = v1015;
                                  v1015 = 0LL;
                                }
                                goto LABEL_1483;
                              }
                              v1026 = 0LL;
                            }
                            v1036 = -1073741823;
LABEL_1483:
                            v1111 = v1543;
                            if ( v1543 )
                            {
                              v1112 = GetProcessHeap();
                              HeapFree(v1112, 0, v1111);
                              v1543 = 0LL;
                            }
                            if ( v1015 )
                            {
                              v1113 = (void *)*((_QWORD *)v1015 + 1);
                              if ( v1113 )
                              {
                                v1114 = GetProcessHeap();
                                HeapFree(v1114, 0, v1113);
                                *((_QWORD *)v1015 + 1) = 0LL;
                              }
                              v1115 = (void *)*((_QWORD *)v1015 + 3);
                              if ( v1115 )
                              {
                                v1116 = GetProcessHeap();
                                HeapFree(v1116, 0, v1115);
                                *((_QWORD *)v1015 + 3) = 0LL;
                              }
                              v1117 = (void *)*((_QWORD *)v1015 + 5);
                              if ( v1117 )
                              {
                                v1118 = GetProcessHeap();
                                HeapFree(v1118, 0, v1117);
                                *((_QWORD *)v1015 + 5) = 0LL;
                              }
                              v1119 = GetProcessHeap();
                              HeapFree(v1119, 0, v1015);
                            }
                            v1024 = 0LL;
LABEL_1494:
                            v1035 = v1036 | 0x10000000;
                            if ( v1035 < 0 )
                              goto LABEL_1563;
                            v1120 = (const void **)v1478;
                            v1396 = 4;
                            v1122 = RtlUIntAdd(4LL, *(unsigned int *)v1478, &v1396);
                            if ( v1122 < 0
                              || (v1122 = RtlUIntAdd(v1396, v1121, &v1396), v1122 < 0)
                              || (v1122 = RtlUIntAdd(v1396, *((unsigned int *)v1120 + 4), &v1396), v1122 < 0)
                              || (v1122 = RtlUIntAdd(v1396, 4LL, &v1396), v1122 < 0) )
                            {
                              v1123 = v1441;
                            }
                            else
                            {
                              v1122 = RtlUIntAdd(v1396, *((unsigned int *)v1120 + 8), &v1396);
                              v1123 = v1441;
                              if ( v1122 >= 0 )
                                v1123 = v1396;
                              v1441 = v1123;
                            }
                            if ( v1122 < 0 )
                            {
                              v1127 = 0;
                            }
                            else
                            {
                              v1124 = v1123;
                              v1125 = GetProcessHeap();
                              v1126 = HeapAlloc(v1125, 8u, v1124);
                              if ( v1126 )
                              {
                                v1128 = *(_DWORD *)v1120;
                                v1419 = v1126;
                                *v1126 = v1128;
                                v1122 = RtlULongLongAdd(v1126, 4LL, &v1419);
                                if ( v1122 < 0 )
                                  goto LABEL_1513;
                                memcpy_0(v1419, v1120[1], *(unsigned int *)v1120);
                                v1122 = RtlULongLongAdd(v1419, *(unsigned int *)v1120, &v1419);
                                if ( v1122 < 0 )
                                  goto LABEL_1513;
                                v1129 = v1419;
                                *(_DWORD *)v1419 = *((_DWORD *)v1120 + 4);
                                v1122 = RtlULongLongAdd(v1129, 4LL, &v1419);
                                if ( v1122 < 0
                                  || (memcpy_0(v1419, v1120[3], *((unsigned int *)v1120 + 4)),
                                      v1122 = RtlULongLongAdd(v1419, *((unsigned int *)v1120 + 4), &v1419),
                                      v1122 < 0)
                                  || (v1130 = v1419,
                                      *(_DWORD *)v1419 = *((_DWORD *)v1120 + 8),
                                      v1122 = RtlULongLongAdd(v1130, 4LL, &v1419),
                                      v1122 < 0)
                                  || (memcpy_0(v1419, v1120[5], *((unsigned int *)v1120 + 8)),
                                      v1122 = RtlULongLongAdd(v1419, *((unsigned int *)v1120 + 8), &v1419),
                                      v1122 < 0) )
                                {
LABEL_1513:
                                  v1131 = GetProcessHeap();
                                  HeapFree(v1131, 0, v1126);
                                  v1025 = v1366;
                                  v1127 = (unsigned int)v1366;
                                  v1024 = v1366;
                                }
                                else
                                {
                                  v1127 = v1441;
                                  v1024 = (unsigned __int16 *)v1126;
                                  v1352 = (unsigned __int16 *)v1126;
                                  v1025 = v1366;
                                  v1340 = v1441;
                                }
                              }
                              else
                              {
                                v1025 = v1366;
                                v1122 = -1073741801;
                                v1127 = (unsigned int)v1366;
                                v1024 = v1366;
                              }
                            }
                            v1035 = v1122 | 0x10000000;
                            if ( v1035 < 0 )
                              goto LABEL_1563;
                            v1615 = 0LL;
                            v1513 = 0;
                            v1616 = 0LL;
                            v1514 = 0;
                            v1465 = 8;
                            v1132 = RtlUIntAdd(8LL, v1462, &v1465);
                            v1035 = v1132 | 0x10000000;
                            if ( v1132 < 0 )
                              goto LABEL_1540;
                            v1133 = (v1465 + 7) & 0xFFFFFFF8;
                            if ( (unsigned int)v1133 >= v1465 )
                            {
                              v1466 = (v1465 + 7) & 0xFFFFFFF8;
                              v1135 = RtlUIntAdd(v1133, 8LL, &v1466);
                              v1134 = v1467;
                              v1035 = v1135;
                              if ( v1135 >= 0 )
                                v1134 = v1466;
                              v1467 = v1134;
                            }
                            else
                            {
                              v1134 = v1467;
                              v1035 = -1073741675;
                            }
                            if ( v1035 >= 0 )
                            {
                              if ( v1394 )
                              {
                                if ( (unsigned int)v1393 > 1 )
                                {
                                  v1136 = (unsigned int *)v1394;
                                  v1431 = (unsigned int *)v1394;
                                  while ( 1 )
                                  {
                                    v1137 = *v1136;
                                    v1035 = RtlULongLongAdd(v1136, 4LL, &v1431);
                                    if ( v1035 < 0 )
                                      break;
                                    v1035 = RtlULongLongAdd(v1431, v1137, &v1431);
                                    if ( v1035 < 0 )
                                      break;
                                    v1136 = v1431;
                                    if ( v1138 != -1 )
                                    {
                                      v1035 = RtlULongLongAdd(v1431, 4LL, &v1431);
                                      if ( v1035 >= 0 )
                                      {
                                        v1140 = v1431;
                                        v1513 = v1139;
                                        if ( !v1139 )
                                          v1140 = 0LL;
                                        v1431 = v1140;
                                        v1615 = v1140;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v1035 >= 0 )
                                  {
                                    if ( (unsigned int)v1393 > 2 )
                                    {
                                      v1146 = (unsigned int *)v1394;
                                      v1432 = (unsigned int *)v1394;
                                      while ( 1 )
                                      {
                                        v1147 = *v1146;
                                        v1035 = RtlULongLongAdd(v1146, 4LL, &v1432);
                                        if ( v1035 < 0 )
                                          break;
                                        v1035 = RtlULongLongAdd(v1432, v1147, &v1432);
                                        if ( v1035 < 0 )
                                          break;
                                        v1146 = v1432;
                                        if ( (unsigned int)(v1148 + 1) >= 2 )
                                        {
                                          v1035 = RtlULongLongAdd(v1432, 4LL, &v1432);
                                          if ( v1035 >= 0 )
                                          {
                                            v1150 = v1432;
                                            v1514 = v1149;
                                            if ( !v1149 )
                                              v1150 = 0LL;
                                            v1432 = v1150;
                                            v1616 = v1150;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v1035 >= 0 )
                                      {
                                        v1397 = 4;
                                        v1035 = RtlUIntAdd(4LL, v1134, &v1397);
                                        if ( v1035 < 0
                                          || (v1035 = RtlUIntAdd(v1397, 4LL, &v1397), v1035 < 0)
                                          || (v1035 = RtlUIntAdd(v1397, v1151, &v1397), v1035 < 0)
                                          || (v1035 = RtlUIntAdd(v1397, 4LL, &v1397), v1035 < 0) )
                                        {
                                          v1153 = v1468;
                                        }
                                        else
                                        {
                                          v1035 = RtlUIntAdd(v1397, v1152, &v1397);
                                          v1153 = v1468;
                                          if ( v1035 >= 0 )
                                            v1153 = v1397;
                                          v1468 = v1153;
                                        }
                                        if ( v1035 >= 0 )
                                        {
                                          v1024 = v1352;
                                          if ( v1153 > 0x400000 )
                                          {
                                            v1035 = -2147418113;
                                            goto LABEL_1563;
                                          }
                                          v1127 = v1340;
                                          v1402 = v1153;
LABEL_1540:
                                          if ( v1035 >= 0 )
                                          {
                                            v1141 = v1402;
                                            v1142 = 0;
                                            v1143 = GetProcessHeap();
                                            v1144 = (unsigned int *)HeapAlloc(v1143, 8u, v1141);
                                            if ( v1144 )
                                            {
                                              v1145 = v1144;
                                              v1344 = v1144;
                                            }
                                            else
                                            {
                                              v1145 = 0LL;
                                              v1142 = -1073741801;
                                            }
                                            v1035 = v1142 | 0x10000000;
                                            v1024 = v1352;
                                            if ( v1035 < 0 )
                                              goto LABEL_1588;
                                            if ( !v1352 )
                                            {
                                              v1035 = -2147024809;
                                              goto LABEL_1588;
                                            }
                                            if ( !v1145 )
                                            {
                                              v1035 = -2147024809;
                                              goto LABEL_1588;
                                            }
                                            v1637 = v1402;
                                            v1635[0] = v1352;
                                            v1636 = v1127;
                                            v1635[1] = v1145;
                                            v1638 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                            {
                                              v1158 = GetProcAddress(hModule, "NtQuerySystemInformation");
                                              if ( v1158 )
                                              {
                                                v1159 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1158)(134LL, v1635);
                                                v1155 = v1402;
                                                v1035 = v1159 | 0x10000000;
                                                if ( v1159 >= 0 )
                                                  v1155 = v1637;
                                                v1402 = v1155;
                                                goto LABEL_1585;
                                              }
                                              v1154 = GetLastError();
                                              v1035 = v1154;
                                              if ( v1154 <= 0 )
                                              {
LABEL_1574:
                                                v1155 = v1402;
                                                if ( v1035 >= 0 )
                                                {
                                                  v1035 = -2147467259;
                                                  goto LABEL_1576;
                                                }
LABEL_1585:
                                                if ( v1035 == -805306333 )
                                                {
                                                  v1035 = -2147024774;
                                                  goto LABEL_1587;
                                                }
LABEL_1576:
                                                if ( v1035 < 0 )
                                                  goto LABEL_1587;
                                                v1425 = v1145;
                                                v1386 = 0;
                                                v1156 = 0LL;
                                                if ( v1155 < 4 )
                                                {
                                                  v1157 = -1073741762;
                                                  goto LABEL_1655;
                                                }
                                                v1170 = *v1145;
                                                v1157 = RtlULongLongAdd(v1145, 4LL, &v1425);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1654;
                                                v1157 = RtlUIntAdd(0LL, v1171, &v1386);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1654;
                                                if ( v1155 - v1386 < (unsigned int)v1170 )
                                                {
                                                  v1157 = -1073741762;
LABEL_1654:
                                                  v1026 = 0LL;
LABEL_1655:
                                                  v1035 = v1157 | 0x10000000;
                                                  if ( v1035 < 0 )
                                                    goto LABEL_1587;
                                                  v1476 = 0LL;
                                                  v1618 = 0LL;
                                                  v1207 = 0;
                                                  if ( !v1025 )
                                                  {
                                                    v1207 = -1073741811;
                                                    goto LABEL_1698;
                                                  }
                                                  v1208 = *((_QWORD *)v1025 + 1);
                                                  v1420 = v1208;
                                                  if ( !v1208 )
                                                  {
                                                    v1207 = -1073741811;
LABEL_1697:
                                                    v1145 = v1344;
LABEL_1698:
                                                    v1035 = v1207 | 0x10000000;
                                                    if ( v1035 >= 0 )
                                                    {
                                                      v1412 = 0;
                                                      v1483 = v1026;
                                                      if ( v1413 < 4 )
                                                      {
                                                        v1272 = -1073741762;
LABEL_1731:
                                                        v1035 = v1272 | 0x10000000;
                                                        goto LABEL_1587;
                                                      }
                                                      v1338 = *(_DWORD *)v1026;
                                                      v1272 = RtlULongLongAdd(v1026, 4LL, &v1483);
                                                      if ( v1272 < 0 )
                                                        goto LABEL_1731;
                                                      v1272 = RtlUIntAdd(0LL, v1273, &v1412);
                                                      if ( v1272 < 0 )
                                                        goto LABEL_1731;
                                                      v1275 = v1412;
                                                      if ( v1413 - v1412 < (unsigned int)v1274 )
                                                      {
                                                        v1272 = -1073741762;
                                                        goto LABEL_1731;
                                                      }
                                                      v1276 = *(unsigned int *)v1483;
                                                      v1272 = RtlULongLongAdd(v1483, v1274, &v1483);
                                                      if ( v1272 >= 0 )
                                                      {
                                                        v1272 = RtlUIntAdd(v1275, v1277, &v1412);
                                                        if ( v1272 >= 0 )
                                                        {
                                                          if ( v1413 - v1412 < (unsigned int)v1276 )
                                                          {
LABEL_1727:
                                                            v1272 = -1073741762;
                                                            goto LABEL_1730;
                                                          }
                                                          v1272 = RtlUIntAdd(v1412, (unsigned int)v1276, &v1412);
                                                          if ( v1272 >= 0 )
                                                          {
                                                            v1279 = v1483;
                                                            if ( (char *)v1026 + v1413 >= (char *)v1483 + v1276
                                                              && (unsigned __int64)v1026 + v1413 - (_QWORD)v1483 - v1276 < 8 )
                                                            {
                                                              v1280 = 0LL;
                                                              v1272 = 0;
                                                              v1281 = 0;
                                                              if ( v1483 )
                                                              {
                                                                v1272 = RtlULongLongAdd(
                                                                          v1483,
                                                                          (unsigned int)v1276,
                                                                          &v1619);
                                                                if ( v1272 < 0 )
                                                                {
LABEL_1732:
                                                                  v1278 = v1338;
                                                                  goto LABEL_1737;
                                                                }
                                                                v1283 = v1619;
                                                                if ( (unsigned __int64)v1279 < v1619 )
                                                                {
                                                                  do
                                                                  {
                                                                    v1272 = RtlULongLongAdd(v1282, 4LL, &v1620);
                                                                    if ( v1272 < 0 )
                                                                      goto LABEL_1732;
                                                                    if ( v1620 > v1285 )
                                                                      goto LABEL_1728;
                                                                    v1286 = RtlUIntAdd(4LL, *v1284, v1515);
                                                                    v1272 = v1286;
                                                                    if ( v1286 >= 0 )
                                                                      v1288 = v1515[0];
                                                                    v1515[1] = v1288;
                                                                    if ( v1286 < 0 )
                                                                      goto LABEL_1732;
                                                                    v1272 = RtlULongLongAdd(v1287, v1288, &v1621);
                                                                    if ( v1272 < 0 )
                                                                      goto LABEL_1732;
                                                                    v1282 = v1621;
                                                                    if ( v1621 > v1283 )
                                                                      goto LABEL_1728;
                                                                    ++v1281;
                                                                  }
                                                                  while ( v1621 < v1283 );
                                                                }
                                                                if ( v1282 != v1283 )
                                                                {
LABEL_1728:
                                                                  v1272 = -1073741811;
LABEL_1729:
                                                                  v1145 = v1344;
                                                                  v1026 = v1322;
                                                                  goto LABEL_1730;
                                                                }
                                                                v1278 = v1338;
                                                              }
                                                              if ( (_DWORD)v1276 )
                                                              {
                                                                v1289 = GetProcessHeap();
                                                                v1290 = HeapAlloc(v1289, 8u, v1276);
                                                                v1278 = v1338;
                                                                v1280 = v1290;
                                                                if ( !v1290 )
                                                                {
                                                                  v1272 = -1073741801;
                                                                  goto LABEL_1737;
                                                                }
                                                                v1272 = 0;
                                                              }
                                                              if ( v1279 )
                                                              {
                                                                memcpy_0(v1280, v1279, v1276);
                                                                v1278 = v1338;
                                                              }
                                                              v1471 = v1280;
                                                              v1470 = __PAIR64__(v1276, v1281);
LABEL_1737:
                                                              if ( v1272 >= 0 )
                                                              {
                                                                v1025 = v1366;
                                                                v1026 = v1322;
                                                                v1145 = v1344;
                                                                if ( v1278 != (_DWORD)v1470 )
                                                                  v1272 = -1073741762;
                                                                goto LABEL_1731;
                                                              }
                                                              goto LABEL_1729;
                                                            }
                                                            goto LABEL_1727;
                                                          }
                                                        }
                                                      }
LABEL_1730:
                                                      v1025 = v1366;
                                                      goto LABEL_1731;
                                                    }
LABEL_1587:
                                                    v1024 = v1352;
                                                    goto LABEL_1588;
                                                  }
                                                  v1209 = *(unsigned int *)v1025;
                                                  if ( !(_DWORD)v1209 )
                                                  {
                                                    v1207 = -1073741811;
                                                    goto LABEL_1697;
                                                  }
                                                  v1210 = (LPCWSTR)(v1209 - 8);
                                                  v1410 = (LPCWSTR)(v1209 - 8);
                                                  v1211 = MemoryAlloc(v1209 - 8);
                                                  v1409 = v1211;
                                                  v1212 = (unsigned __int16 *)v1211;
                                                  if ( v1211 )
                                                  {
                                                    v1213 = 0;
                                                    v1214 = (unsigned __int8 *)v1208;
                                                    v1215 = v1211;
                                                    v1216 = (unsigned __int8)v1210 & 7;
                                                    if ( ((unsigned __int8)v1210 & 7) != 0 )
                                                    {
                                                      v1367 = -1;
                                                      v1217 = 0;
                                                      v1373 = 0;
                                                      v1218 = 0;
                                                      v1442 = 0;
                                                      v1219 = 0;
                                                      v1220 = 56;
                                                      do
                                                      {
                                                        v1221 = *v1214;
                                                        if ( v1219 >= 4 )
                                                          v1217 |= v1221 << v1220;
                                                        else
                                                          v1218 |= v1221 << (v1220 - 32);
                                                        ++v1219;
                                                        v1220 -= 8;
                                                        ++v1214;
                                                      }
                                                      while ( v1219 < v1216 );
                                                      v1442 = v1217;
                                                      v1222 = v1217 ^ 0x699A899C;
                                                      v1223 = v1218 ^ 0x92F65A5;
                                                      v1367 = v1222;
                                                      v1373 = v1218 ^ 0x92F65A5;
                                                      v1224 = 0;
                                                      if ( ((unsigned __int8)v1210 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v1224 >= 4 )
                                                          {
                                                            v1222 = __ROL4__(v1222, 8);
                                                            *v1215 = v1222;
                                                          }
                                                          else
                                                          {
                                                            v1223 = __ROL4__(v1223, 8);
                                                            *v1215 = v1223;
                                                          }
                                                          ++v1224;
                                                          ++v1215;
                                                        }
                                                        while ( v1224 < v1216 );
                                                        v1223 = v1373;
                                                        v1222 = v1367;
                                                      }
                                                      v1225 = v1216 - 4;
                                                      if ( v1216 - 4 <= 0 )
                                                      {
                                                        v1367 = 0;
                                                        v1226 = 0;
                                                        if ( v1225 < 0 )
                                                        {
                                                          v1223 = v1223 >> (-8 * v1225) << (-8 * v1225);
                                                          v1373 = v1223;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1226 = v1222 >> (8 * (4 - v1225)) << (8 * (4 - v1225));
                                                        v1367 = v1226;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1218 = 0;
                                                      v1367 = 0;
                                                      v1226 = 0;
                                                      v1373 = 0;
                                                      v1223 = 0;
                                                    }
                                                    v1227 = (unsigned __int64)v1210 >> 3;
                                                    if ( (unsigned __int64)v1210 >> 3 )
                                                    {
                                                      v1228 = v1442;
                                                      v1229 = v1215 + 7;
                                                      v1230 = v1214 + 2;
                                                      do
                                                      {
                                                        v1231 = *(v1230 - 1);
                                                        v1232 = *(v1230 - 2);
                                                        v1233 = v1230[2];
                                                        v1230 += 8;
                                                        v1234 = *(v1230 - 7) | ((*(v1230 - 8) | ((v1231 | (v1232 << 8)) << 8)) << 8);
                                                        v1235 = v1234 ^ v1223;
                                                        v1236 = *(v1230 - 3) | ((*(v1230 - 4) | ((*(v1230 - 5) | (v1233 << 8)) << 8)) << 8);
                                                        v1237 = v1235 ^ v1236 ^ v1226 ^ 0xAC987321;
                                                        v1238 = (__ROL4__(v1237, 10)
                                                               + 4991 * __ROL4__(v1237 + 1419157410, 5)) ^ v1235;
                                                        v1239 = (43881 * __ROR4__(v1238 + 133239679, 9)
                                                               - __ROL4__(v1238, 2)) ^ v1237;
                                                        v1240 = (24670 * (v1239 - 4991) - (v1239 >> 13)) ^ v1238;
                                                        v1241 = (2033 * __ROL4__(v1240 ^ 0xAB69, 6) - __ROL4__(v1240, 2)) ^ v1239;
                                                        v1242 = (133239679 - (v1241 ^ 0xAB69605E)) ^ v1240;
                                                        v1243 = (43881 * (v1242 ^ 0x137F)) ^ __ROR4__(v1242, 6) ^ v1241;
                                                        v1244 = (__ROL4__(v1243, 2)
                                                               + 24670 * __ROR4__(v1243 + 133239679, 15)) ^ v1242;
                                                        v1245 = (2033 * __ROR4__(v1244 + 1419157410, 14)
                                                               - __ROL4__(v1244, 8)) ^ v1243;
                                                        v1246 = __ROR4__(v1245, 10) ^ (4991
                                                                                     * __ROR4__(v1245 ^ 0xAB69605E, 12)) ^ v1244;
                                                        v1247 = (v1246 >> 10) ^ (43881 * (v1246 ^ 0x7F1)) ^ v1245;
                                                        v1248 = (2033 * (__ROR4__(~v1247, 5) + 24670)) ^ v1246;
                                                        v1249 = v1247 ^ (v1248 - 2033) ^ 0xAB69605E;
                                                        v1250 = ((v1249 >> 2)
                                                               + 4991 * __ROL4__(v1247 ^ (v1248 - 2033) ^ 0xAB6967AF, 2)) ^ v1248;
                                                        v1251 = (__ROL4__(v1250, 7)
                                                               + 43881 * __ROR4__(v1250 - 133239679, 6)) ^ v1249;
                                                        v1252 = (24670 * (v1251 ^ 0x137F) + __ROR4__(v1251, 9)) ^ v1250;
                                                        v1253 = (__ROL4__(v1252, 7) + 2033 * __ROL4__(v1252 ^ 0xAB69, 5)) ^ v1251;
                                                        v1254 = v1252 ^ v1253 ^ 0xAC987321;
                                                        v1255 = (4991 * (__ROR4__(v1254, 3) - 43881)) ^ v1253;
                                                        v1256 = (24670 * __ROR4__(v1255 - 133239679, 1)
                                                               - __ROR4__(v1255, 6)) ^ v1254;
                                                        v1257 = (__ROL4__(v1256, 14)
                                                               + 2033 * __ROL4__(v1256 - 1419157410, 3)) ^ v1255;
                                                        v1258 = (4991 * __ROL4__(v1257 - 1419157410, 15)
                                                               - __ROR4__(v1257, 14)) ^ v1256;
                                                        v1229 += 8;
                                                        v1259 = (v1258 >> 3) ^ (43881 * (v1258 ^ 0x605E)) ^ v1257;
                                                        v1367 = v1228 ^ v1259;
                                                        v1228 = v1236;
                                                        v1260 = v1218 ^ __ROL4__(v1259, 2) ^ (24670
                                                                                            * __ROL4__(
                                                                                                v1259 ^ 0x7F1137F,
                                                                                                4));
                                                        v1218 = v1234;
                                                        v1373 = v1260 ^ v1258;
                                                        *(v1229 - 12) = v1260 ^ v1258;
                                                        v1373 = __ROR4__(v1373, 8);
                                                        *(v1229 - 8) = v1367;
                                                        v1367 = __ROR4__(v1367, 8);
                                                        *(v1229 - 13) = v1373;
                                                        v1373 = __ROR4__(v1373, 8);
                                                        *(v1229 - 9) = v1367;
                                                        v1367 = __ROR4__(v1367, 8);
                                                        *(v1229 - 14) = v1373;
                                                        v1373 = __ROR4__(v1373, 8);
                                                        *(v1229 - 10) = v1367;
                                                        v1367 = __ROR4__(v1367, 8);
                                                        *(v1229 - 15) = v1373;
                                                        *(v1229 - 11) = v1367;
                                                        v1223 = __ROR4__(v1373, 8);
                                                        v1226 = __ROR4__(v1367, 8);
                                                        v1373 = v1223;
                                                        v1367 = v1226;
                                                        --v1227;
                                                      }
                                                      while ( v1227 );
                                                      v1207 = 0;
                                                      v1210 = v1410;
                                                      v1212 = (unsigned __int16 *)v1409;
                                                      v1213 = 0;
                                                    }
                                                    v1261 = 0LL;
                                                    if ( v1210 )
                                                    {
                                                      if ( (unsigned __int64)v1210 >= 0x20 )
                                                      {
                                                        v1262 = 0LL;
                                                        v1263 = 0LL;
                                                        do
                                                        {
                                                          v1262 = _mm_xor_si128(
                                                                    _mm_loadu_si128((const __m128i *)((char *)v1212 + v1261)),
                                                                    v1262);
                                                          v1264 = _mm_loadu_si128((const __m128i *)((char *)v1212
                                                                                                  + v1261
                                                                                                  + 16));
                                                          v1261 += 32LL;
                                                          v1265 = _mm_xor_si128(v1264, v1263);
                                                          v1263 = v1265;
                                                        }
                                                        while ( v1261 < ((unsigned __int64)v1210 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                        v1266 = _mm_xor_si128(v1262, v1265);
                                                        v1267 = _mm_xor_si128(v1266, _mm_srli_si128(v1266, 8));
                                                        v1268 = _mm_xor_si128(v1267, _mm_srli_si128(v1267, 4));
                                                        v1269 = _mm_xor_si128(v1268, _mm_srli_si128(v1268, 2));
                                                        v1213 = _mm_cvtsi128_si32(_mm_xor_si128(v1269, _mm_srli_si128(v1269, 1)));
                                                      }
                                                      for ( ; v1261 < (unsigned __int64)v1210; ++v1261 )
                                                        v1213 ^= *((_BYTE *)v1212 + v1261);
                                                    }
                                                    if ( v1213 == *(_QWORD *)((char *)v1210 + v1420) )
                                                    {
                                                      v1026 = v1212;
                                                      v1322 = v1212;
                                                      v1025 = v1366;
                                                      v1618 = v1210;
                                                      v1413 = (unsigned int)v1210;
                                                      goto LABEL_1696;
                                                    }
                                                    MemoryFree(v1212);
                                                    v1026 = 0LL;
                                                  }
                                                  v1025 = v1366;
                                                  v1270 = v1476;
                                                  v1207 = -1073741823;
                                                  if ( !v1476 )
                                                    goto LABEL_1697;
                                                  v1271 = GetProcessHeap();
                                                  HeapFree(v1271, 0, v1270);
LABEL_1696:
                                                  v1476 = 0LL;
                                                  goto LABEL_1697;
                                                }
                                                v1427 = v1425;
                                                v1157 = RtlULongLongAdd(v1425, v1170, &v1425);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1654;
                                                v1157 = RtlUIntAdd(v1173, v1172, &v1386);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1654;
                                                if ( v1155 - v1386 < 4 )
                                                {
                                                  v1157 = -1073741762;
                                                  goto LABEL_1654;
                                                }
                                                v1174 = *(unsigned int *)v1425;
                                                v1157 = RtlULongLongAdd(v1425, 4LL, &v1425);
                                                if ( v1157 < 0 || (v1157 = RtlUIntAdd(v1176, v1175, &v1386), v1157 < 0) )
                                                {
LABEL_1653:
                                                  v1145 = v1344;
                                                  goto LABEL_1654;
                                                }
                                                if ( v1155 - v1386 < (unsigned int)v1174 )
                                                  goto LABEL_1652;
                                                v1409 = v1425;
                                                v1157 = RtlULongLongAdd(v1425, (unsigned int)v1174, &v1425);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1653;
                                                v1157 = RtlUIntAdd(v1178, v1177, &v1386);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1653;
                                                if ( v1155 - v1386 < 4 )
                                                {
LABEL_1652:
                                                  v1157 = -1073741762;
                                                  goto LABEL_1653;
                                                }
                                                v1179 = *(unsigned int *)v1425;
                                                v1157 = RtlULongLongAdd(v1425, 4LL, &v1425);
                                                if ( v1157 < 0 || (v1157 = RtlUIntAdd(v1181, v1180, &v1386), v1157 < 0) )
                                                {
LABEL_1622:
                                                  v1025 = v1366;
                                                  v1145 = v1344;
                                                  v1026 = v1366;
                                                  goto LABEL_1655;
                                                }
                                                if ( v1155 - v1386 < (unsigned int)v1179 )
                                                  goto LABEL_1620;
                                                v1157 = RtlUIntAdd(v1386, (unsigned int)v1179, &v1386);
                                                if ( v1157 < 0 )
                                                  goto LABEL_1622;
                                                if ( v1155 != v1386
                                                  || (unsigned int)(v1170 + v1179 + v1174) + 12LL != v1155 )
                                                {
LABEL_1620:
                                                  v1157 = -1073741762;
                                                  goto LABEL_1622;
                                                }
                                                v1182 = GetProcessHeap();
                                                v1183 = HeapAlloc(v1182, 8u, 0x30uLL);
                                                if ( !v1183 )
                                                {
                                                  v1157 = -1073741801;
LABEL_1643:
                                                  if ( v1157 >= 0 )
                                                  {
                                                    v1025 = v1156;
                                                    v1366 = v1156;
                                                    goto LABEL_1653;
                                                  }
                                                  if ( v1156 )
                                                  {
                                                    v1202 = (void *)*((_QWORD *)v1156 + 1);
                                                    if ( v1202 )
                                                    {
                                                      v1203 = GetProcessHeap();
                                                      HeapFree(v1203, 0, v1202);
                                                      *((_QWORD *)v1156 + 1) = 0LL;
                                                    }
                                                    v1204 = (void *)*((_QWORD *)v1156 + 3);
                                                    if ( v1204 )
                                                    {
                                                      v1205 = GetProcessHeap();
                                                      HeapFree(v1205, 0, v1204);
                                                      *((_QWORD *)v1156 + 3) = 0LL;
                                                    }
                                                    v1206 = (void *)*((_QWORD *)v1156 + 5);
                                                    if ( v1206 )
                                                    {
                                                      v1184 = GetProcessHeap();
                                                      HeapFree(v1184, 0, v1206);
                                                      *((_QWORD *)v1156 + 5) = 0LL;
                                                    }
                                                    v1185 = GetProcessHeap();
                                                    HeapFree(v1185, 0, v1156);
                                                  }
                                                  goto LABEL_1622;
                                                }
                                                v1157 = 0;
                                                if ( v1427 )
                                                {
                                                  *(_DWORD *)v1183 = v1170;
                                                  v1186 = GetProcessHeap();
                                                  v1187 = HeapAlloc(v1186, 8u, v1170);
                                                  if ( !v1187 )
                                                  {
LABEL_1625:
                                                    v1157 = -1073741801;
                                                    v1188 = (void *)v1183[1];
                                                    if ( v1188 )
                                                    {
                                                      v1189 = GetProcessHeap();
                                                      HeapFree(v1189, 0, v1188);
                                                      v1183[1] = 0LL;
                                                    }
                                                    v1190 = (void *)v1183[3];
                                                    if ( v1190 )
                                                    {
                                                      v1191 = GetProcessHeap();
                                                      HeapFree(v1191, 0, v1190);
                                                      v1183[3] = 0LL;
                                                    }
                                                    v1192 = (void *)v1183[5];
                                                    if ( v1192 )
                                                    {
                                                      v1193 = GetProcessHeap();
                                                      HeapFree(v1193, 0, v1192);
                                                      v1183[5] = 0LL;
                                                    }
                                                    v1194 = GetProcessHeap();
                                                    HeapFree(v1194, 0, v1183);
                                                    goto LABEL_1643;
                                                  }
                                                  v1195 = v1427;
                                                  v1183[1] = v1187;
                                                  memcpy_0(v1187, v1195, v1170);
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v1183 = 0;
                                                  v1183[1] = 0LL;
                                                }
                                                v1196 = v1409;
                                                if ( v1409 )
                                                {
                                                  *((_DWORD *)v1183 + 4) = v1174;
                                                  v1197 = GetProcessHeap();
                                                  v1198 = HeapAlloc(v1197, 8u, v1174);
                                                  if ( !v1198 )
                                                    goto LABEL_1625;
                                                  v1183[3] = v1198;
                                                  v1157 = 0;
                                                  memcpy_0(v1198, v1196, v1174);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1183 + 4) = 0;
                                                  v1183[3] = 0LL;
                                                }
                                                v1199 = v1425;
                                                if ( v1425 )
                                                {
                                                  *((_DWORD *)v1183 + 8) = v1179;
                                                  v1200 = GetProcessHeap();
                                                  v1201 = HeapAlloc(v1200, 8u, v1179);
                                                  if ( !v1201 )
                                                    goto LABEL_1625;
                                                  v1183[5] = v1201;
                                                  v1157 = 0;
                                                  memcpy_0(v1201, v1199, v1179);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1183 + 8) = 0;
                                                  v1183[5] = 0LL;
                                                }
                                                v1156 = (unsigned __int16 *)v1183;
                                                goto LABEL_1643;
                                              }
                                            }
                                            else
                                            {
                                              v1154 = GetLastError();
                                              v1035 = v1154;
                                              if ( v1154 <= 0 )
                                                goto LABEL_1574;
                                            }
                                            v1035 = (unsigned __int16)v1154 | 0x80070000;
                                            goto LABEL_1574;
                                          }
LABEL_1563:
                                          v1145 = 0LL;
LABEL_1588:
                                          v1160 = v1369;
                                          if ( v1369 )
                                          {
                                            v1161 = GetProcessHeap();
                                            HeapFree(v1161, 0, v1160);
                                          }
                                          v1162 = v1478;
                                          if ( v1478 )
                                          {
                                            v1163 = (void *)*((_QWORD *)v1478 + 1);
                                            if ( v1163 )
                                            {
                                              v1164 = GetProcessHeap();
                                              HeapFree(v1164, 0, v1163);
                                              v1162[1] = 0LL;
                                            }
                                            v1165 = (void *)v1162[3];
                                            if ( v1165 )
                                            {
                                              v1166 = GetProcessHeap();
                                              HeapFree(v1166, 0, v1165);
                                              v1162[3] = 0LL;
                                            }
                                            v1167 = (void *)v1162[5];
                                            if ( v1167 )
                                            {
                                              v1168 = GetProcessHeap();
                                              HeapFree(v1168, 0, v1167);
                                              v1162[5] = 0LL;
                                            }
                                            v1169 = GetProcessHeap();
                                            HeapFree(v1169, 0, v1162);
                                            v1024 = v1352;
                                            v1162 = 0LL;
                                            v1478 = 0LL;
                                          }
                                          if ( v1024 )
                                          {
                                            v1291 = GetProcessHeap();
                                            HeapFree(v1291, 0, v1024);
                                          }
                                          if ( v1145 )
                                          {
                                            v1292 = GetProcessHeap();
                                            HeapFree(v1292, 0, v1145);
                                          }
                                          if ( v1025 )
                                          {
                                            v1293 = (void *)*((_QWORD *)v1025 + 1);
                                            if ( v1293 )
                                            {
                                              v1294 = GetProcessHeap();
                                              HeapFree(v1294, 0, v1293);
                                              *((_QWORD *)v1025 + 1) = v1162;
                                            }
                                            v1295 = (void *)*((_QWORD *)v1025 + 3);
                                            if ( v1295 )
                                            {
                                              v1296 = GetProcessHeap();
                                              HeapFree(v1296, 0, v1295);
                                              *((_QWORD *)v1025 + 3) = v1162;
                                            }
                                            v1297 = (void *)*((_QWORD *)v1025 + 5);
                                            if ( v1297 )
                                            {
                                              v1298 = GetProcessHeap();
                                              HeapFree(v1298, 0, v1297);
                                              *((_QWORD *)v1025 + 5) = v1162;
                                            }
                                            v1299 = GetProcessHeap();
                                            HeapFree(v1299, 0, v1025);
                                          }
                                          if ( v1026 )
                                          {
                                            v1300 = GetProcessHeap();
                                            HeapFree(v1300, 0, v1026);
                                          }
                                          if ( v1035 >= 0 )
                                          {
                                            if ( (_DWORD)v1470 )
                                            {
                                              v1301 = (unsigned int *)v1471;
                                              if ( v1471 )
                                              {
                                                v1544 = v1471;
                                                if ( (int)RtlULongLongAdd(v1471, 4LL, &v1544) >= 0 )
                                                {
                                                  v1305 = v1544;
                                                  v1625 = v1304;
                                                  if ( !v1304 )
                                                    v1305 = v1162;
                                                  v1544 = v1305;
                                                  v1639[1] = v1305;
                                                  if ( v1304 == v1302 )
                                                  {
                                                    v1440 = *v1305;
                                                    if ( v1440 >= 0 && v1303 > 1 )
                                                    {
                                                      for ( mm = v1301;
                                                            (int)RtlULongLongAdd(v1301, 4LL, &mm) >= 0
                                                         && (int)RtlULongLongAdd(mm, *v1301, &mm) >= 0;
                                                            v1301 = mm )
                                                      {
                                                        if ( v1306 != -1 )
                                                        {
                                                          v1307 = *mm;
                                                          if ( (int)RtlULongLongAdd(mm, 4LL, &mm) >= 0 )
                                                          {
                                                            v1308 = mm;
                                                            v1624 = v1307;
                                                            if ( !v1307 )
                                                              v1308 = (unsigned int *)v1162;
                                                            mm = v1308;
                                                            v1649[1] = v1308;
                                                            if ( v1307 == 8 )
                                                              v1649[2] = *(_QWORD *)v1308;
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
                                          v104 = v1325;
                                          v485 = v1354;
                                          goto LABEL_1392;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v1035 = -1073741811;
                                    }
                                  }
                                  v1127 = v1340;
                                }
                                else
                                {
                                  v1035 = -1073741811;
                                }
                              }
                              else
                              {
                                v1035 = -1073741811;
                              }
                            }
                            v1024 = v1352;
                            goto LABEL_1540;
                          }
                        }
                      }
LABEL_1391:
                      v104 = (__int64)v488;
                      goto LABEL_1392;
                    }
                    v826 = ((__int64 (__fastcall *)(__int64))off_180023118[0])(8LL);
                  }
                  else
                  {
                    v826 = -5723992;
                  }
                  dwBytes[1] = v826;
                  v1381 = v826;
                  goto LABEL_1163;
                }
                v789 = 0xFFFFFF;
              }
              else
              {
                v789 = -5723992;
              }
              dwBytes[1] = v789;
              goto LABEL_1124;
            }
            if ( v1651 || (v850 = -64, v632 == 1) )
              v850 = -1;
            BYTE2(v1374) = v850;
            LOWORD(v1374) = 0;
            v1472 = 0uLL;
            v1469 = 0uLL;
            HIBYTE(v1374) = 1;
            v1369 = (void *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180023010[0])(v484);
            if ( !v1369 )
            {
LABEL_1149:
              GetLastError();
              goto LABEL_1293;
            }
            if ( v632 == 1 )
            {
              v851 = DWORD2(v1659) - v1659;
              v852 = DWORD2(v1660) - v1660;
              if ( DWORD2(v1660) - (int)v1660 > DWORD2(v1659) - (int)v1659 )
                v851 = DWORD2(v1660) - v1660;
              v853 = __PAIR64__(HIDWORD(v1660) - DWORD1(v1659), v851);
              if ( v1650 )
              {
                v854 = v851 + v1659 - DWORD2(v1659);
                v855 = v851 + v1660 - DWORD2(v1660);
                LODWORD(v1472) = v854;
                LODWORD(v1469) = v855;
              }
              else
              {
                v854 = v1472;
                v855 = v1469;
              }
              v856 = v855 + v852;
              v857 = DWORD1(v1660) - DWORD1(v1659);
              LODWORD(v1395) = HIDWORD(v1659) - DWORD1(v1659);
              HIDWORD(v1472) = HIDWORD(v1659) - DWORD1(v1659);
              v858 = v854 + DWORD2(v1659) - v1659;
              DWORD2(v1472) = v858;
              v1342 = HIDWORD(v1660) - DWORD1(v1659);
              HIDWORD(v1469) = HIDWORD(v1660) - DWORD1(v1659);
              v859 = HIDWORD(v1660) - DWORD1(v1659);
              DWORD2(v1469) = v855 + v852;
              DWORD1(v1469) = DWORD1(v1660) - DWORD1(v1659);
            }
            else
            {
              v851 = v1436;
              v859 = HIDWORD(v1436);
              v1472 = v1659;
              v858 = DWORD2(v1659);
              v854 = v1659;
              v1469 = v1660;
              v857 = DWORD1(v1660);
              v855 = v1660;
              LODWORD(v1395) = HIDWORD(v1659);
              v1342 = HIDWORD(v1660);
              v856 = DWORD2(v1660);
              v853 = v1436;
            }
            dwBytes[1] = v856;
            v1602 = 0LL;
            memset_0(v1712, 0, 0x2CuLL);
            v1712[0] = 40;
            v1712[1] = v851;
            v1712[2] = -v859;
            v1712[3] = 2097153;
            v1309 = 0LL;
            v860 = (void *)((__int64 (__fastcall *)(void *, _DWORD *, _QWORD, __int64 *))off_180023018[0])(
                             v1369,
                             v1712,
                             0LL,
                             &v1602);
            v1427 = v860;
            if ( !v860 )
            {
              GetLastError();
              v848 = v1369;
              v104 = 0LL;
LABEL_1290:
              if ( v848 )
                ((void (__fastcall *)(void *))off_180023030[0])(v848);
              goto LABEL_1292;
            }
            off_180023078((WARBIRD_DELAY_LOAD *)v1369, (int)v860);
            if ( v1339 == 1 && v1426 )
            {
              v1704 = v859;
              v1703 = v851;
              v848 = v1369;
              v1702 = 0LL;
              ((void (__fastcall *)(void *, __int64 *, void *))off_1800230E8[0])(v1369, &v1702, v1426);
            }
            else
            {
              v848 = v1369;
            }
            v861 = v1652;
            v1314 = v1651;
            v1420 = (SIZE_T)v1655;
            memset_0(v1678, 0, 0x68uLL);
            memset_0(v1690, 0, 0x68uLL);
            v1403 = 0LL;
            LODWORD(v1366) = 0;
            v1319 = 0;
            memset_0(v1708, 0, 0x2CuLL);
            v1696 = 0LL;
            v1697 = 0LL;
            if ( v861 )
            {
              v862 = ((__int64 (__fastcall *)(void *, __int64))off_180023050[0])(v848, 7LL);
              if ( !v862 )
                goto LABEL_1286;
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v862, 104LL, v1678) )
              {
                v1403 = v1681;
                LODWORD(v1366) = v1679;
                v1319 = v1680;
              }
              v1360 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(void *))off_180023010[0])(v848);
              if ( !v1360 )
              {
LABEL_1286:
                GetLastError();
                goto LABEL_1287;
              }
              v1603 = 0LL;
              v863 = 0;
              memset_0(v1708, 0, 0x2CuLL);
              v1708[0] = 40;
              v1708[1] = v858 - v854;
              v1335 = v858 - v854;
              v864 = DWORD1(v1472);
              v1708[2] = DWORD1(v1472) - (_DWORD)v1395;
              v1309 = 0LL;
              v1708[3] = 2097153;
              v865 = (const WCHAR *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180023018[0])(
                                      v1360,
                                      v1708,
                                      0LL,
                                      &v1603);
              lpModuleName = v865;
              if ( v865 )
              {
                v868 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _BYTE *))off_180023068[0])(v865, 104LL, v1690);
                v869 = 0LL;
                LODWORD(v1697) = v1335;
                if ( v868 )
                  v869 = v1691;
                HIDWORD(v1697) = (_DWORD)v1395 - v864;
                v1409 = v869;
                off_180023078(v1360, (int)lpModuleName);
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023080)(v1360, 1LL);
                v1410 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180023078)(v1360, v1420);
                v870 = ((__int64 (__fastcall *)(_QWORD))off_180023070[0])(0LL);
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800230E8[0])(v1360, &v1696, v870);
                v871 = v861;
                v872 = v1360;
                LODWORD(v1309) = v1378;
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *))off_1800230D8)(
                  v1360,
                  v871,
                  0xFFFFFFFFLL,
                  &v1696);
                if ( v1339 == 1 )
                {
                  if ( v1314 )
                    v1336 = ((__int64 (__fastcall *)(__int64))off_180023118[0])(8LL);
                  else
                    v1336 = 0xFFFFFF;
                }
                else
                {
                  v1336 = -5723992;
                }
                v873 = 0;
                v874 = 0;
                if ( v854 < 0 )
                {
                  v875 = v854;
                  v854 = 0;
                  v873 = -v875;
                }
                if ( v864 < 0 )
                {
                  v876 = v864;
                  v864 = 0;
                  v874 = -v876;
                }
                v877 = v1697 - v873;
                if ( (int)v1697 - v873 >= (int)v1366 - v854 )
                  v877 = (_DWORD)v1366 - v854;
                v878 = HIDWORD(v1697) - v874;
                if ( HIDWORD(v1697) - v874 >= v1319 - v864 )
                  v878 = v1319 - v864;
                if ( v877 > 0 && v878 > 0 )
                {
                  v879 = (char *)v1409 + 4 * v873 + 4 * (__int64)((int)v1697 * v874);
                  v1315 = v879;
                  LODWORD(v1395) = 0;
                  v880 = v1403 + 4 * (v854 + (__int64)((int)v1366 * v864));
                  v1403 = v880;
                  v1420 = 4LL * (int)v1697;
                  v1320 = 4LL * (int)v1366;
                  do
                  {
                    v881 = 0;
                    v882 = (unsigned __int8 *)(v880 + 2);
                    v883 = &v879[-v880];
                    v1409 = &v879[-v880];
                    do
                    {
                      v884 = ~(unsigned __int8)(((unsigned __int8)v883[(_QWORD)v882]
                                               + (unsigned __int8)v883[(_QWORD)v882 - 2]
                                               + 2 * (unsigned int)(unsigned __int8)v883[(_QWORD)v882 - 1]) >> 2);
                      if ( (unsigned __int8)(((unsigned __int8)v883[(_QWORD)v882]
                                            + (unsigned __int8)v883[(_QWORD)v882 - 2]
                                            + 2 * (unsigned int)(unsigned __int8)v883[(_QWORD)v882 - 1]) >> 2) != 0xFF )
                      {
                        v885 = *v882;
                        v886 = (unsigned __int8)~(((unsigned __int8)v883[(_QWORD)v882]
                                                 + (unsigned __int8)v883[(_QWORD)v882 - 2]
                                                 + 2 * (unsigned int)(unsigned __int8)v883[(_QWORD)v882 - 1]) >> 2);
                        v887 = (int)((unsigned __int64)(2155905153LL * v884 * ((unsigned __int8)v1336 - v885)) >> 32) >> 7;
                        *v882 = v885 + (v887 < 0) + v887;
                        v888 = *(v882 - 1);
                        v889 = (unsigned __int64)(2155905153LL * v886 * (BYTE1(v1336) - v888)) >> 32;
                        *(v882 - 1) = v888 + (v889 >> 7 < 0) + (v889 >> 7);
                        v890 = *(v882 - 2);
                        v891 = (unsigned __int64)(2155905153LL * v886 * (BYTE2(v1336) - v890)) >> 32;
                        *(v882 - 2) = v890 + (v891 >> 7 < 0) + (v891 >> 7);
                        v892 = v882[1];
                        v893 = v886 * (255 - v892);
                        v883 = (char *)v1409;
                        v882[1] = v892 + v893 / 255;
                      }
                      v882 += 4;
                      ++v881;
                    }
                    while ( v881 < v877 );
                    v894 = (int)v1395;
                    v879 = &v1315[v1420];
                    v880 = v1320 + v1403;
                    v1315 += v1420;
                    v1403 += v1320;
                    LODWORD(v1395) = (_DWORD)v1395 + 1;
                  }
                  while ( v894 + 1 < v878 );
                  v872 = v1360;
                }
                v867 = 0;
                ((void (__fastcall *)(LPCWSTR))off_180023038)(lpModuleName);
                if ( v1410 )
                  off_180023078(v872, (int)v1410);
              }
              else
              {
                v866 = GetLastError();
                v863 = v866;
                if ( v866 > 0 )
                  v863 = (unsigned __int16)v866 | 0x80070000;
                v867 = 0;
                if ( v863 >= 0 )
                  v863 = -2147467259;
              }
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180023030[0])(v1360);
              if ( v863 < 0 )
              {
                v848 = v1369;
              }
              else
              {
                v895 = v1653;
                v1316 = v1651;
                v1410 = v1656;
                memset_0(v1674, 0, 0x68uLL);
                memset_0(v1688, 0, 0x68uLL);
                lpModuleName = 0LL;
                v1321 = 0;
                LODWORD(v1366) = 0;
                memset_0(v1709, 0, 0x2CuLL);
                v848 = v1369;
                v1700 = 0LL;
                v1701 = 0LL;
                if ( v895 )
                {
                  v896 = ((__int64 (__fastcall *)(void *, __int64))off_180023050[0])(v1369, 7LL);
                  if ( v896 )
                  {
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v896, 104LL, v1674) )
                    {
                      lpModuleName = v1677;
                      v1321 = v1675;
                      LODWORD(v1366) = v1676;
                    }
                    v897 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(void *))off_180023010[0])(v848);
                    if ( v897 )
                    {
                      v1604 = 0LL;
                      LODWORD(v1395) = 0;
                      memset_0(v1709, 0, 0x2CuLL);
                      v1709[0] = 40;
                      dwBytes[1] -= v855;
                      v1709[1] = dwBytes[1];
                      v1709[3] = 2097153;
                      v1709[2] = v857 - v1342;
                      v1309 = 0LL;
                      v898 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180023018[0])(
                               v897,
                               v1709,
                               0LL,
                               &v1604);
                      v1361 = (LPVOID)v898;
                      if ( !v898 )
                      {
                        v899 = GetLastError();
                        v867 = v899;
                        if ( v899 > 0 )
                          v867 = (unsigned __int16)v899 | 0x80070000;
                        v104 = 0LL;
                        if ( v867 >= 0 )
                          v867 = -2147467259;
LABEL_1280:
                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180023030[0])(v897);
                        v848 = v1369;
                        if ( v867 < 0 )
                          goto LABEL_1288;
                        v849 = v1324;
                        LODWORD(v1309) = HIDWORD(v853);
                        if ( v1339 == 1 )
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD, _QWORD, _QWORD))WARBIRD::g_FuncAddress)(
                            v1324,
                            (unsigned int)v1659,
                            DWORD1(v1659),
                            (unsigned int)v853);
                        else
                          off_180023040[0](v1324, (HDC)(unsigned int)v1435, HIDWORD(v1435));
                        goto LABEL_1284;
                      }
                      v900 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180023068[0])(v898, 104LL, v1688);
                      v901 = 0LL;
                      LODWORD(v1701) = dwBytes[1];
                      if ( v900 )
                        v901 = v1689;
                      HIDWORD(v1701) = v1342 - v857;
                      v902 = v1361;
                      v1409 = v901;
                      off_180023078(v897, (int)v1361);
                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023080)(v897, 1LL);
                      v1420 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_180023078)(v897, v1410);
                      v903 = ((__int64 (__fastcall *)(_QWORD))off_180023070[0])(0LL);
                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64 *, __int64))off_1800230E8[0])(
                        v897,
                        &v1700,
                        v903);
                      LODWORD(v1309) = v1378;
                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int64 *))off_1800230D8)(
                        v897,
                        v895,
                        0xFFFFFFFFLL,
                        &v1700);
                      if ( v1339 == 1 )
                      {
                        if ( !v1316 )
                        {
                          dwBytes[1] = 0xFFFFFF;
LABEL_1260:
                          v905 = 0;
                          v906 = 0;
                          if ( v855 < 0 )
                          {
                            v907 = v855;
                            v855 = 0;
                            v905 = -v907;
                          }
                          if ( v857 < 0 )
                          {
                            v908 = v857;
                            v857 = 0;
                            v906 = -v908;
                          }
                          v909 = v1701 - v905;
                          if ( (int)v1701 - v905 >= v1321 - v855 )
                            v909 = v1321 - v855;
                          v910 = HIDWORD(v1701) - v906;
                          if ( HIDWORD(v1701) - v906 >= (int)v1366 - v857 )
                            v910 = (_DWORD)v1366 - v857;
                          if ( v909 <= 0 || v910 <= 0 )
                          {
                            v104 = 0LL;
                          }
                          else
                          {
                            v911 = (char *)v1409 + 4 * v905 + 4 * (__int64)((int)v1701 * v906);
                            v912 = v1321 * v857;
                            LODWORD(v104) = 0;
                            v1403 = (__int64)v911;
                            v913 = &lpModuleName[2 * v855 + 2 * v912];
                            v1343 = 0;
                            v914 = v1381;
                            v1409 = (void *)(4LL * v1321);
                            v1410 = (LPCWSTR)(4LL * (int)v1701);
                            do
                            {
                              v915 = v913 + 1;
                              v916 = v911 - (char *)v913;
                              do
                              {
                                if ( (unsigned __int8)(((unsigned __int8)v915[v916]
                                                      + (unsigned __int8)v915[v916 - 2]
                                                      + 2 * (unsigned int)(unsigned __int8)v915[v916 - 1]) >> 2) != 0xFF )
                                {
                                  v917 = (unsigned __int8)~(((unsigned __int8)v915[v916]
                                                           + (unsigned __int8)v915[v916 - 2]
                                                           + 2 * (unsigned int)(unsigned __int8)v915[v916 - 1]) >> 2);
                                  v918 = BYTE1(dwBytes[1]);
                                  *v915 -= ~(((unsigned __int8)v915[v916]
                                            + (unsigned __int8)v915[v916 - 2]
                                            + 2 * (unsigned int)(unsigned __int8)v915[v916 - 1]) >> 2)
                                         * (v914 - *v915);
                                  v919 = (unsigned __int8)*(v915 - 1);
                                  v920 = (unsigned __int64)(2155905153LL * v917 * (v918 - v919)) >> 32;
                                  v921 = BYTE2(dwBytes[1]);
                                  *(v915 - 1) = v919 + (v920 >> 7 < 0) + (v920 >> 7);
                                  v922 = (unsigned __int8)*(v915 - 2);
                                  v923 = (unsigned __int64)(2155905153LL * v917 * (v921 - v922)) >> 32;
                                  *(v915 - 2) = v922 + (v923 >> 7 < 0) + (v923 >> 7);
                                  v915[1] += v917 * (255 - (unsigned __int8)v915[1]) / 255;
                                }
                                v915 += 4;
                                LODWORD(v104) = v104 + 1;
                              }
                              while ( (int)v104 < v909 );
                              v924 = v1343;
                              v911 = (char *)v1410 + v1403;
                              v913 = (const WCHAR *)((char *)v913 + (_QWORD)v1409);
                              v1403 += (__int64)v1410;
                              ++v1343;
                              v104 = 0LL;
                            }
                            while ( v924 + 1 < v910 );
                            v867 = (int)v1395;
                            v902 = v1361;
                          }
                          ((void (__fastcall *)(LPVOID))off_180023038)(v902);
                          if ( v1420 )
                            off_180023078(v897, v1420);
                          goto LABEL_1280;
                        }
                        v904 = ((__int64 (__fastcall *)(__int64))off_180023118[0])(8LL);
                      }
                      else
                      {
                        v904 = -5723992;
                      }
                      dwBytes[1] = v904;
                      v1381 = v904;
                      goto LABEL_1260;
                    }
                  }
                  goto LABEL_1286;
                }
              }
            }
LABEL_1287:
            v104 = 0LL;
LABEL_1288:
            if ( v1427 )
              ((void (__fastcall *)(void *))off_180023038)(v1427);
            goto LABEL_1290;
          }
          LODWORD(v104) = -2147467259;
LABEL_1076:
          v505 = 1;
          goto LABEL_1077;
        }
        v634 = 0;
        v1474 = 0LL;
        v635 = 0LL;
        v1574 = 0LL;
        v1561 = 0LL;
        v1473 = 0LL;
        v1536 = 0LL;
        v1482 = 0LL;
        v1438 = 0;
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800230A0[0])(
               8LL,
               &v1414,
               0LL,
               &v1438) )
        {
          v637 = MemoryAlloc(2LL * v1438);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1536, v637);
          v638 = v1536;
          if ( v1536 )
          {
            v639 = MemoryAlloc(4LL * (v1414 + 1));
            SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1482, v639);
            v640 = v1482;
            if ( v1482 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1800230A0[0])(
                     8LL,
                     &v1414,
                     v638,
                     &v1438) )
              {
                v642 = v640;
                if ( v1414 )
                {
                  do
                  {
                    *v642 = off_1800230B0(v638, 0);
                    v643 = -1LL;
                    do
                      v57 = *((_WORD *)v638 + ++v643) == 0;
                    while ( !v57 );
                    ++v642;
                    v638 = (WARBIRD_DELAY_LOAD *)((char *)v638 + 2 * v643 + 2);
                    ++v634;
                  }
                  while ( v634 < v1414 );
                }
                *v642 = 1033;
                v635 = v640;
                v1482 = 0LL;
                v1346 = v1414 + 1;
                v1561 = v640;
              }
              else
              {
                v641 = GetLastError();
                LODWORD(v104) = v641;
                if ( v641 > 0 )
                  LODWORD(v104) = (unsigned __int16)v641 | 0x80070000;
                if ( (int)v104 >= 0 )
                  LODWORD(v104) = -2147467259;
              }
            }
            else
            {
              LODWORD(v104) = -2147024882;
            }
          }
          else
          {
            LODWORD(v104) = -2147024882;
          }
        }
        else
        {
          v636 = GetLastError();
          LODWORD(v104) = v636;
          if ( v636 > 0 )
            LODWORD(v104) = (unsigned __int16)v636 | 0x80070000;
          if ( (int)v104 >= 0 )
            LODWORD(v104) = -2147467259;
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1482);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1536);
        if ( (int)v104 < 0 )
        {
          v658 = v1577;
          v654 = v1575;
          v1366 = v1576;
          goto LABEL_952;
        }
        v644 = 0;
        LODWORD(v1395) = 0;
        v645 = 0;
        if ( v1346 )
        {
          v646 = 0LL;
          while ( 2 )
          {
            v647 = 0;
            v648 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
            do
            {
              if ( v635[v646] == *v648 )
              {
                v644 = v647;
                LODWORD(v1395) = v647;
                goto LABEL_890;
              }
              ++v647;
              ++v648;
            }
            while ( v647 < 0x26 );
            ++v645;
            ++v646;
            if ( v645 < v1346 )
              continue;
            break;
          }
        }
LABEL_890:
        v649 = v644;
        v1330 = 0;
        if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1800230A8[0])(
               `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v644],
               v1738,
               85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, char *))off_180023090[0])(v1738, 88LL, v1725) > 0 )
        {
          v1330 = (v1726 >> 27) & 1;
        }
        v650 = L"Segoe UI Light";
        v651 = 19LL;
        v652 = v1735;
        do
        {
          *v652 = (unsigned __int16 *)v650;
          v653 = -1LL;
          do
            v57 = v650[++v653] == 0;
          while ( !v57 );
          ++v652;
          v650 += v653 + 1;
          --v651;
        }
        while ( v651 );
        v654 = v1735[`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v649]];
        v655 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v649 + 1];
        v1311 = v654;
        v1575 = v654;
        v656 = v1735[v655];
        v657 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v649 + 2];
        v1366 = v656;
        v1576 = v656;
        v658 = (char *)v1735[v657];
        v1332 = v658;
        v1577 = v658;
        v659 = (const WCHAR *)MemoryAlloc(0x1C90uLL);
        lpModuleName = v659;
        if ( !v659 )
        {
          LODWORD(v104) = -2147024882;
          goto LABEL_952;
        }
        v660 = 0;
        v1388 = 0;
        v1383 = 0;
        v661 = (char *)v659 + 7;
        v662 = -1;
        v663 = (char *)&unk_18001CE92;
        v664 = 0;
        v665 = 914LL;
        v666 = 0;
        do
        {
          v667 = (unsigned __int8)*(v663 - 1);
          v668 = (unsigned __int8)*(v663 - 2);
          v669 = (unsigned __int8)v663[2];
          v663 += 8;
          v670 = (unsigned __int8)*(v663 - 7) | (((unsigned __int8)*(v663 - 8) | ((v667 | (v668 << 8)) << 8)) << 8);
          v671 = v670 ^ v664;
          v672 = (unsigned __int8)*(v663 - 3) | (((unsigned __int8)*(v663 - 4) | (((unsigned __int8)*(v663 - 5) | (v669 << 8)) << 8)) << 8);
          v673 = v671 ^ v672 ^ v660 ^ 0xAC987321;
          v674 = (__ROL4__(v673, 10) + 4991 * __ROL4__(v673 + 1419157410, 5)) ^ v671;
          v675 = (43881 * __ROR4__(v674 + 133239679, 9) - __ROL4__(v674, 2)) ^ v673;
          v676 = (24670 * (v675 - 4991) - (v675 >> 13)) ^ v674;
          v677 = (2033 * __ROL4__(v676 ^ 0xAB69, 6) - __ROL4__(v676, 2)) ^ v675;
          v678 = (133239679 - (v677 ^ 0xAB69605E)) ^ v676;
          v679 = (43881 * (v678 ^ 0x137F)) ^ __ROR4__(v678, 6) ^ v677;
          v680 = (__ROL4__(v679, 2) + 24670 * __ROR4__(v679 + 133239679, 15)) ^ v678;
          v681 = (2033 * __ROR4__(v680 + 1419157410, 14) - __ROL4__(v680, 8)) ^ v679;
          v682 = __ROR4__(v681, 10) ^ (4991 * __ROR4__(v681 ^ 0xAB69605E, 12)) ^ v680;
          v683 = (v682 >> 10) ^ (43881 * (v682 ^ 0x7F1)) ^ v681;
          v684 = (2033 * (__ROR4__(~v683, 5) + 24670)) ^ v682;
          v685 = v683 ^ (v684 - 2033) ^ 0xAB69605E;
          v686 = ((v685 >> 2) + 4991 * __ROL4__(v683 ^ (v684 - 2033) ^ 0xAB6967AF, 2)) ^ v684;
          v687 = (__ROL4__(v686, 7) + 43881 * __ROR4__(v686 - 133239679, 6)) ^ v685;
          v688 = (24670 * (v687 ^ 0x137F) + __ROR4__(v687, 9)) ^ v686;
          v689 = (__ROL4__(v688, 7) + 2033 * __ROL4__(v688 ^ 0xAB69, 5)) ^ v687;
          v690 = v688 ^ v689 ^ 0xAC987321;
          v691 = (4991 * (__ROR4__(v690, 3) - 43881)) ^ v689;
          v692 = (24670 * __ROR4__(v691 - 133239679, 1) - __ROR4__(v691, 6)) ^ v690;
          v693 = (__ROL4__(v692, 14) + 2033 * __ROL4__(v692 - 1419157410, 3)) ^ v691;
          v694 = (4991 * __ROL4__(v693 - 1419157410, 15) - __ROR4__(v693, 14)) ^ v692;
          v661 += 8;
          v695 = (v694 >> 3) ^ (43881 * (v694 ^ 0x605E)) ^ v693;
          v1383 = v662 ^ v695;
          v662 = v672;
          v696 = v666 ^ __ROL4__(v695, 2) ^ (24670 * __ROL4__(v695 ^ 0x7F1137F, 4));
          v666 = v670;
          v1388 = v696 ^ v694;
          *(v661 - 12) = v696 ^ v694;
          v1388 = __ROR4__(v1388, 8);
          *(v661 - 8) = v1383;
          v1383 = __ROR4__(v1383, 8);
          *(v661 - 13) = v1388;
          v1388 = __ROR4__(v1388, 8);
          *(v661 - 9) = v1383;
          v1383 = __ROR4__(v1383, 8);
          *(v661 - 14) = v1388;
          v1388 = __ROR4__(v1388, 8);
          *(v661 - 10) = v1383;
          v1383 = __ROR4__(v1383, 8);
          *(v661 - 15) = v1388;
          *(v661 - 11) = v1383;
          v664 = __ROR4__(v1388, 8);
          v660 = __ROR4__(v1383, 8);
          v1388 = v664;
          v1383 = v660;
          --v665;
        }
        while ( v665 );
        LODWORD(v104) = 0;
        v697 = 0LL;
        v698 = 0LL;
        v699 = 0LL;
        do
        {
          v698 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v697)), v698);
          v700 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v697 + 16));
          v697 += 32LL;
          v701 = _mm_xor_si128(v700, v699);
          v699 = v701;
        }
        while ( v697 < 0x1C80 );
        v702 = _mm_xor_si128(v698, v701);
        v703 = _mm_xor_si128(v702, _mm_srli_si128(v702, 8));
        v704 = _mm_xor_si128(v703, _mm_srli_si128(v703, 4));
        v705 = _mm_xor_si128(v704, _mm_srli_si128(v704, 2));
        for ( nn = _mm_cvtsi128_si32(_mm_xor_si128(v705, _mm_srli_si128(v705, 1))); v697 < 0x1C90; ++v697 )
          nn ^= *((_BYTE *)lpModuleName + v697);
        if ( nn == 127LL )
        {
          v1474 = (WCHAR *)lpModuleName;
          v1574 = 7312LL;
        }
        else
        {
          LODWORD(v104) = -1073425151;
          MemoryFree((void *)lpModuleName);
        }
        if ( (int)v104 < 0 )
          goto LABEL_919;
        v707 = v1474;
        v708 = v1734;
        v709 = (int)v1395;
        v710 = 6LL;
        do
        {
          for ( i1 = 0; i1 < 0x26; ++i1 )
          {
            if ( v709 == i1 )
              *v708 = (unsigned __int16 *)v707;
            v712 = -1LL;
            do
              ++v712;
            while ( *((_BYTE *)v707 + v712) );
            v707 = (WCHAR *)((char *)v707 + v712 + 1);
          }
          ++v708;
          --v710;
        }
        while ( v710 );
        v713 = MemoryAlloc(0x18uLL);
        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1473, v713);
        v714 = v1473;
        if ( !v1473 )
        {
          LODWORD(v104) = -2147024882;
LABEL_919:
          v658 = v1332;
          v654 = v1311;
          v484 = v1324;
          goto LABEL_952;
        }
        v715 = &v1736;
        *v1473 = 0LL;
        v716 = 0;
        v714[1] = 0LL;
        v717 = v714;
        v714[2] = 0LL;
        v1347 = 0;
        while ( 2 )
        {
          v718 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
          v719 = 0LL;
          while ( *v715 != *v718 )
          {
            v719 = (unsigned int)(v719 + 1);
            ++v718;
            if ( (unsigned int)v719 >= 6 )
              goto LABEL_933;
          }
          v720 = v1734[v719];
          v721 = -1LL;
          do
            v57 = *((_BYTE *)v720 + ++v721) == 0;
          while ( !v57 );
          v1309 = 0LL;
          v722 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD))off_1800230C0[0])(
                   65001LL,
                   0LL,
                   v720,
                   (unsigned int)(v721 + 1));
          if ( v722 )
          {
            v723 = (void **)MemoryAlloc(2LL * v722);
            *v717 = v723;
            v724 = v723;
            if ( !v723 )
            {
              LODWORD(v104) = -2147024882;
              goto LABEL_944;
            }
            v725 = -1LL;
            do
              v57 = *((_BYTE *)v720 + ++v725) == 0;
            while ( !v57 );
            v1309 = v724;
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD))off_1800230C0[0])(
                   65001LL,
                   0LL,
                   v720,
                   (unsigned int)(v725 + 1)) )
            {
              v716 = v1347;
LABEL_933:
              ++v716;
              ++v715;
              ++v717;
              v1347 = v716;
              if ( v716 < 3 )
                continue;
              v654 = v1311;
              v484 = v1324;
              v1473 = 0LL;
              v658 = v1332;
              v1650 = v1330;
              v1537 = (void **)v714;
LABEL_952:
              if ( v1474 )
                memset(v1474, 0, v1574);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1473);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1474);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1561);
              if ( (int)v104 < 0 )
                goto LABEL_1094;
              v1652 = *v1537;
              v1653 = v1537[1];
              v1654 = v1537[2];
              v731 = 0;
              v1579 = 0LL;
              LODWORD(v104) = 0;
              v1580 = 0;
              v1578 = 16;
              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_180023168)(
                                   66LL,
                                   0LL,
                                   &v1578,
                                   0LL) )
              {
                v731 = v1579 & 1;
              }
              else
              {
                v732 = GetLastError();
                LODWORD(v104) = v732;
                if ( v732 > 0 )
                  LODWORD(v104) = (unsigned __int16)v732 | 0x80070000;
                if ( (int)v104 >= 0 )
                  LODWORD(v104) = -2147467259;
              }
              v1651 = v731;
              if ( (int)v104 < 0 )
              {
LABEL_1094:
                v632 = v1339;
                goto LABEL_1075;
              }
              dwBytes[1] = 42;
              if ( v1339 == 1 )
              {
                v1334 = 42;
              }
              else
              {
                if ( v1339 != 2 )
                {
                  if ( v1339 == 3 )
                  {
                    v1334 = 225;
                    v1378 = 225;
                  }
                  goto LABEL_969;
                }
                v1334 = 15;
              }
              v1378 = 11;
LABEL_969:
              v733 = 96;
              memset_0(v1727, 0, 0xDCuLL);
              v1728 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800230E0[0])(0LL, 0xFFFFFFFFLL, v1727) )
              {
                v733 = v1729;
                v1559 = 0LL;
                LODWORD(v1560) = v1730;
                if ( v1729 < 0x60u )
                  v733 = 96;
                HIDWORD(v1560) = v1731;
              }
              v734 = v658;
              if ( v1339 == 1 )
                v734 = (char *)v654;
              memset_0(v1716, 0, 0x5CuLL);
              LODWORD(v104) = 0;
              v735 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230F8[0])(0LL, 0LL, 1027LL);
              if ( v735 )
              {
                v737 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1334, v733, 72LL);
                v1716[4] = 400;
                v1717 = 5;
                v1716[0] = -v737;
                StringCchCopyW((char *)v1718, 32LL, v734);
                v738 = ((__int64 (__fastcall *)(_DWORD *))off_180023020[0])(v1716);
                if ( v738 )
                {
                  v1655 = (const WCHAR *)v738;
                }
                else
                {
                  v739 = GetLastError();
                  LODWORD(v104) = v739;
                  if ( v739 > 0 )
                    LODWORD(v104) = (unsigned __int16)v739 | 0x80070000;
                  if ( (int)v104 >= 0 )
                    LODWORD(v104) = -2147467259;
                }
                off_180023160[0](0LL, v735);
              }
              else
              {
                v736 = GetLastError();
                LODWORD(v104) = v736;
                if ( v736 > 0 )
                  LODWORD(v104) = (unsigned __int16)v736 | 0x80070000;
                if ( (int)v104 < 0 )
                  goto LABEL_1093;
                LODWORD(v104) = -2147467259;
              }
              if ( (int)v104 < 0 )
                goto LABEL_1093;
              if ( v1339 == 1 )
                v658 = (char *)v654;
              memset_0(v1719, 0, 0x5CuLL);
              LODWORD(v104) = 0;
              v740 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230F8[0])(0LL, 0LL, 1027LL);
              if ( v740 )
              {
                v742 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1378, v733, 72LL);
                v1719[4] = 400;
                v1720 = 5;
                v1719[0] = -v742;
                StringCchCopyW((char *)v1721, 32LL, v658);
                v743 = ((__int64 (__fastcall *)(_DWORD *))off_180023020[0])(v1719);
                if ( v743 )
                {
                  v1656 = (const WCHAR *)v743;
                }
                else
                {
                  v744 = GetLastError();
                  LODWORD(v104) = v744;
                  if ( v744 > 0 )
                    LODWORD(v104) = (unsigned __int16)v744 | 0x80070000;
                  if ( (int)v104 >= 0 )
                    LODWORD(v104) = -2147467259;
                }
                off_180023160[0](0LL, v740);
              }
              else
              {
                v741 = GetLastError();
                LODWORD(v104) = v741;
                if ( v741 > 0 )
                  LODWORD(v104) = (unsigned __int16)v741 | 0x80070000;
                if ( (int)v104 < 0 )
                  goto LABEL_1093;
                LODWORD(v104) = -2147467259;
              }
              if ( (int)v104 < 0 )
              {
LABEL_1093:
                v632 = v1339;
                goto LABEL_1074;
              }
              v745 = 0;
              v746 = 0;
              if ( v1339 != 1 )
              {
                if ( v1339 == 2 )
                {
                  v746 = 0;
                  v745 = (int)v1560 / 4;
LABEL_1007:
                  v1436 = __PAIR64__(v746, v745);
                  if ( v1339 == 1 )
                  {
                    v747 = 150;
                    v1378 = 32;
                  }
                  else
                  {
                    if ( v1339 <= 1 || v1339 > 3 )
                    {
                      v748 = v1407;
                      v747 = v1407;
                      v1378 = v1407;
                      dwBytes[1] = v1407;
                      goto LABEL_1015;
                    }
                    v747 = 0;
                    dwBytes[1] = 0;
                    v1378 = 0;
                  }
                  v748 = 0;
LABEL_1015:
                  v749 = v745 - v747 - v748;
                  LODWORD(v104) = 0;
                  v750 = v1652;
                  DWORD2(v1660) = v749;
                  DWORD2(v1659) = v749;
                  lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_180023078)(
                                            v1355,
                                            v1655);
                  LODWORD(v1309) = 3152;
                  if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800230D8)(
                                        v1355,
                                        v750,
                                        0xFFFFFFFFLL,
                                        &v1659) )
                    LODWORD(v104) = -2147467259;
                  if ( lpModuleName )
                    off_180023078(v1355, (int)lpModuleName);
                  if ( (int)v104 >= 0 )
                  {
                    LODWORD(v104) = 0;
                    v751 = v1653;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_180023078)(
                                              v1355,
                                              v1656);
                    LODWORD(v1309) = 3152;
                    if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800230D8)(
                                          v1355,
                                          v751,
                                          0xFFFFFFFFLL,
                                          &v1660) )
                      LODWORD(v104) = -2147467259;
                    if ( lpModuleName )
                      off_180023078(v1355, (int)lpModuleName);
                    if ( (int)v104 >= 0 )
                    {
                      if ( v1339 - 2 <= 1 )
                      {
                        v749 = DWORD2(v1660);
                        if ( SDWORD2(v1659) > SDWORD2(v1660) )
                          v749 = DWORD2(v1659);
                      }
                      if ( v1650 )
                      {
                        off_180023150((WARBIRD_DELAY_LOAD *)&v1659, (HDC)(v749 + v748 - DWORD2(v1659)));
                        v752 = v749 + v748 - DWORD2(v1660);
                      }
                      else
                      {
                        off_180023150((WARBIRD_DELAY_LOAD *)&v1659, (HDC)v747);
                        v752 = v747;
                      }
                      ((void (__fastcall *)(__int128 *, __int64, _QWORD))off_180023150)(
                        &v1660,
                        v752,
                        v1378 + HIDWORD(v1659));
                      v632 = v1339;
                      if ( v1339 - 2 <= 1 )
                      {
                        v1436 = __PAIR64__(HIDWORD(v1660), v749);
                        v1658 = -5723992;
                      }
                      else if ( v1339 == 1 )
                      {
                        v1658 = 0xFFFFFF;
                        memset_0(v1722, 0, 0x5CuLL);
                        LODWORD(v104) = 0;
                        v753 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230F8[0])(0LL, 0LL, 1027LL);
                        if ( v753 )
                        {
                          v755 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800230B8)(11LL, v733);
                          v1722[4] = 400;
                          v1722[0] = -v755;
                          v1723 = 5;
                          StringCchCopyW((char *)v1724, 32LL, (char *)v1366);
                          v756 = ((__int64 (__fastcall *)(_DWORD *))off_180023020[0])(v1722);
                          if ( v756 )
                          {
                            v1657 = v756;
                          }
                          else
                          {
                            v757 = GetLastError();
                            LODWORD(v104) = v757;
                            if ( v757 > 0 )
                              LODWORD(v104) = (unsigned __int16)v757 | 0x80070000;
                            if ( (int)v104 >= 0 )
                              LODWORD(v104) = -2147467259;
                          }
                          off_180023160[0](0LL, v753);
                        }
                        else
                        {
                          v754 = GetLastError();
                          LODWORD(v104) = v754;
                          if ( v754 > 0 )
                            LODWORD(v104) = (unsigned __int16)v754 | 0x80070000;
                          if ( (int)v104 < 0 )
                            goto LABEL_1074;
                          LODWORD(v104) = -2147467259;
                        }
                        if ( (int)v104 < 0 )
                          goto LABEL_1074;
                        LODWORD(v104) = 0;
                        v758 = v1654;
                        v1663 = v749;
                        v759 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180023078)(v1355, v1657);
                        LODWORD(v1309) = 1120;
                        if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *))off_1800230D8)(
                                              v1355,
                                              v758,
                                              0xFFFFFFFFLL,
                                              &v1661) )
                          LODWORD(v104) = -2147467259;
                        if ( v759 )
                          off_180023078(v1355, v759);
                        if ( (int)v104 < 0 )
                        {
LABEL_1074:
                          v484 = v1324;
LABEL_1075:
                          off_180023160[0](0LL, (int)v1355);
                          goto LABEL_1076;
                        }
                        v760 = v1663 + 24;
                        if ( (int)(v1663 + 24) < 90 )
                          v760 = 90;
                        v1663 = v760;
                        v1664 = 32;
                        v1661 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1661, v733, 96LL);
                        v1662 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1662, v733, 96LL);
                        v1663 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1663, v733, 96LL);
                        v1664 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800230B8)(v1664, v733, 96LL);
                        if ( v1650 )
                        {
                          v761 = (unsigned int)v1660;
                          if ( (int)v1659 < (int)v1660 )
                            v761 = (unsigned int)v1659;
                          off_180023150((WARBIRD_DELAY_LOAD *)&v1661, (HDC)v761);
                        }
                        else
                        {
                          v762 = DWORD2(v1660);
                          if ( SDWORD2(v1659) > SDWORD2(v1660) )
                            v762 = DWORD2(v1659);
                          off_180023150((WARBIRD_DELAY_LOAD *)&v1661, (HDC)(v1661 + v762 - v1663));
                        }
                      }
                      v763 = v1650;
                      v764 = HIDWORD(v1436);
                      v765 = v1436;
                      switch ( v1339 )
                      {
                        case 1u:
                          v1435 = 0LL;
                          goto LABEL_1073;
                        case 2u:
                          memset_0(v1705, 0, 0x28uLL);
                          v769 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180023148[0])(0LL, 1LL);
                          v1705[0] = 40;
                          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180023108)(v769, v1705) )
                          {
LABEL_1073:
                            LODWORD(v104) = 0;
                            goto LABEL_1074;
                          }
                          ((void (__fastcall *)(_QWORD, int *))off_180023140[0])(0LL, &v1706);
                          ((void (__fastcall *)(_QWORD, _DWORD *))off_180023140[0])(0LL, v1707);
                          if ( v763 )
                            v767 = v1706 + 5 * v1707[0] / 100;
                          else
                            v767 = 95 * (v1707[0] - v765) / 100;
                          v768 = 95 * (v1707[1] - v764);
                          break;
                        case 3u:
                          memset_0(v1713, 0, 0x28uLL);
                          v766 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180023148[0])(0LL, 1LL);
                          v1713[0] = 40;
                          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180023108)(v766, v1713) )
                            goto LABEL_1073;
                          ((void (__fastcall *)(_QWORD, char *))off_180023140[0])(0LL, v1714);
                          ((void (__fastcall *)(_QWORD, _DWORD *))off_180023140[0])(0LL, v1715);
                          v767 = 50 * (v1715[0] - v765) / 100;
                          v768 = 50 * (v1715[1] - v764);
                          break;
                        default:
                          goto LABEL_1073;
                      }
                      LODWORD(v1435) = v767;
                      HIDWORD(v1435) = v768 / 100;
                      goto LABEL_1073;
                    }
                  }
                  goto LABEL_1093;
                }
                if ( v1339 != 3 )
                  goto LABEL_1007;
              }
              v745 = v1560;
              v746 = HIDWORD(v1560);
              goto LABEL_1007;
            }
            v726 = GetLastError();
            LODWORD(v104) = v726;
            if ( v726 > 0 )
              LODWORD(v104) = (unsigned __int16)v726 | 0x80070000;
            if ( (int)v104 < 0 )
            {
LABEL_944:
              v728 = 3LL;
              do
              {
                v729 = *v714;
                if ( *v714 )
                {
                  v730 = -1LL;
                  do
                    v57 = *((_WORD *)v729 + ++v730) == 0;
                  while ( !v57 );
                  memset(v729, 0, 2 * v730 + 2);
                  MemoryFree(*v714);
                }
                ++v714;
                --v728;
              }
              while ( v728 );
              v658 = v1332;
              v654 = v1311;
              v484 = v1324;
              goto LABEL_952;
            }
          }
          else
          {
            v727 = GetLastError();
            LODWORD(v104) = v727;
            if ( v727 > 0 )
              LODWORD(v104) = (unsigned __int16)v727 | 0x80070000;
            if ( (int)v104 < 0 )
              goto LABEL_944;
          }
          break;
        }
        LODWORD(v104) = -2147467259;
        goto LABEL_944;
      }
      v569 = g_WarbirdSecureFunctionsRefCount;
      LODWORD(v104) = 0;
      v505 = 1;
LABEL_856:
      g_WarbirdSecureFunctionsRefCount = v569 + 1;
      goto LABEL_857;
    }
    v506 = g_WarbirdSecureFunctionsRefCount;
    LODWORD(v104) = 0;
    v505 = 1;
LABEL_808:
    g_WarbirdSecureFunctionsRefCount = v506 + 1;
    goto LABEL_809;
  }
LABEL_528:
  v404 = v1440;
  v403 = (HMODULE *)&WARBIRD::g_arModuleInfo;
LABEL_453:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v405 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v405 == 1 )
    {
      do
      {
        if ( *v403 )
          FreeLibrary(*v403);
        v403 += 3;
        --v1;
      }
      while ( v1 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_18001A3F0, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1449);
  if ( v82 < 0 )
  {
    switch ( v82 )
    {
      case -805306316:
        v407 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v407 = -1073418201;
        break;
      case -805306306:
        v407 = -1073418200;
        break;
      default:
        v407 = v82;
        if ( v82 == -2147024774 )
          v407 = -1073418210;
        break;
    }
  }
  else if ( v404 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1545);
    v407 = v1407;
    v1453 = *Ptr;
  }
  else
  {
    v407 = -1073418210;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1545);
  return v407 >= 0 && v1453;
}
