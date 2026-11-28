/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x180007550
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005624 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004680 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A590 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 *     RtlUIntAdd @ 0x18000A6C0 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18000A6E0 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18000A6FC (StringCchLengthW.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18000A8CC (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18000A8D8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18000A904 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x18000A930 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18000AC8C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000ACB0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18000BC04 (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000BC30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18000BC5C (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18000BD36 (memcpy_0.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     wcscmp_0 @ 0x18000BD4E (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000BD90 (_alloca_probe.c)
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
  __m128i v43; // xmm1
  int FunctionAddress; // r15d
  int v45; // r12d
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
  _BYTE *v57; // rbx
  char *v58; // rsi
  __int64 v59; // rcx
  unsigned __int64 v60; // rcx
  unsigned int v61; // r14d
  unsigned int v62; // edi
  WARBIRD *v63; // rcx
  __int64 v64; // rax
  HANDLE ProcessHeap; // rax
  int v66; // ebx
  signed int v67; // edi
  HLOCAL v68; // rax
  void *v69; // r12
  void *v70; // rbx
  void *v71; // r15
  HANDLE v72; // rax
  void *v73; // rax
  void *v74; // rsi
  size_t v75; // rbx
  HANDLE v76; // rax
  void *v77; // rax
  void *v78; // r12
  unsigned int v79; // r15d
  int v80; // eax
  int v81; // r14d
  unsigned int v82; // edi
  int v83; // eax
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
  size_t v95; // rdx
  wchar_t *v96; // rcx
  _DWORD *v97; // rdi
  __int64 v98; // r9
  unsigned int v99; // r11d
  _DWORD *v100; // rdi
  int v101; // r10d
  void *v102; // rcx
  unsigned int *v103; // rdi
  int v104; // r10d
  void *v105; // rcx
  _DWORD *v106; // rdi
  unsigned int v107; // r12d
  unsigned int v108; // r8d
  unsigned int v109; // edx
  unsigned __int64 *v110; // rax
  unsigned int v111; // r11d
  unsigned int v112; // r9d
  _DWORD *v113; // rdi
  unsigned int v114; // r8d
  unsigned int v115; // edx
  __int64 v116; // r9
  const void *v117; // r10
  void *v118; // rcx
  _DWORD *v119; // rdi
  unsigned int v120; // r8d
  unsigned int v121; // edx
  int *v122; // rcx
  _DWORD *v123; // rdi
  unsigned int v124; // r8d
  unsigned int v125; // edx
  int *v126; // rcx
  int v127; // eax
  __int64 v128; // rcx
  unsigned int v129; // edi
  unsigned int v130; // r9d
  unsigned int v131; // r15d
  _DWORD *v132; // r13
  unsigned int *v133; // rsi
  char *v134; // rdi
  unsigned int v135; // ebx
  __int64 *v136; // r9
  int v137; // r14d
  unsigned int v138; // ecx
  unsigned int v139; // edi
  HANDLE v140; // rax
  char *v141; // rax
  __int64 v142; // rdx
  void *v143; // rcx
  _QWORD *v144; // rsi
  unsigned __int64 v145; // r14
  char *v146; // r8
  unsigned __int8 v147; // si
  unsigned __int64 v148; // rcx
  __m128i v149; // xmm2
  __m128i v150; // xmm1
  __m128i v151; // xmm0
  __m128i v152; // xmm0
  __m128i v153; // xmm1
  __m128i v154; // xmm1
  __m128i v155; // xmm1
  __m128i v156; // xmm1
  unsigned __int8 *v157; // rbx
  int v158; // r10d
  unsigned int v159; // edx
  _BYTE *v160; // r11
  int v161; // r12d
  int v162; // edi
  unsigned __int64 v163; // r15
  _BYTE *v164; // r11
  unsigned __int8 *v165; // rbx
  int v166; // eax
  int v167; // r9d
  int v168; // r8d
  int v169; // r9d
  int v170; // r8d
  int v171; // r10d
  unsigned int v172; // edi
  int v173; // r10d
  int v174; // edi
  int v175; // r10d
  unsigned int v176; // edi
  int v177; // r10d
  int v178; // edi
  int v179; // r10d
  int v180; // edi
  int v181; // r10d
  int v182; // edi
  unsigned int v183; // r10d
  unsigned int v184; // edi
  int v185; // r10d
  int v186; // edi
  int v187; // r10d
  int v188; // edi
  int v189; // r10d
  int v190; // edi
  int v191; // r10d
  int v192; // edi
  unsigned int v193; // r10d
  int v194; // edi
  unsigned int v195; // ebx
  HANDLE v196; // rax
  _DWORD *v197; // rax
  _DWORD *v198; // rdi
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  _OWORD *v202; // rax
  HANDLE v203; // rax
  _QWORD *v204; // rax
  int v205; // r14d
  void *v206; // rdi
  HANDLE v207; // rax
  const void **v208; // rbx
  int v209; // r14d
  unsigned int v210; // eax
  unsigned int v211; // edi
  HANDLE v212; // rax
  _DWORD *v213; // rax
  void *v214; // rsi
  void *v215; // rcx
  void *v216; // rcx
  int v217; // edi
  unsigned int v218; // ebx
  int v219; // eax
  unsigned int v220; // r11d
  __int64 v221; // rcx
  _DWORD *v222; // rcx
  unsigned int v223; // r9d
  unsigned int v224; // r11d
  int v225; // edi
  _DWORD *v226; // rax
  _DWORD *v227; // rcx
  int v228; // edi
  unsigned int v229; // r9d
  unsigned int v230; // edi
  _DWORD *v231; // r11
  _DWORD *v232; // rax
  unsigned int *v233; // r11
  unsigned int v234; // r10d
  unsigned int v235; // eax
  unsigned int v236; // edi
  int v237; // r14d
  HANDLE v238; // rax
  _DWORD *v239; // rax
  FARPROC ProcAddress; // rax
  int v241; // eax
  unsigned int v242; // edi
  unsigned int *v243; // r11
  unsigned int v244; // r15d
  __int64 v245; // rdx
  int v246; // r14d
  unsigned int *v247; // rcx
  __int64 v248; // rdx
  unsigned int v249; // r9d
  unsigned int v250; // r10d
  SIZE_T v251; // rsi
  __int64 v252; // rdx
  unsigned int v253; // r9d
  void *v254; // r12
  __int64 v255; // rdx
  unsigned int v256; // r9d
  unsigned int v257; // r10d
  SIZE_T v258; // rbx
  __int64 v259; // rdx
  unsigned int v260; // r9d
  HANDLE v261; // rax
  unsigned int *v262; // rax
  unsigned int *v263; // rdi
  HANDLE v264; // rax
  void *v265; // rax
  void *v266; // rdx
  HANDLE v267; // rax
  void *v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  void *v271; // rax
  int v272; // r14d
  unsigned __int8 *v273; // rbx
  unsigned __int64 v274; // r12
  const WCHAR *v275; // rax
  WCHAR *v276; // rdx
  unsigned __int8 v277; // r15
  unsigned __int8 *v278; // rsi
  WCHAR *v279; // rbx
  int v280; // edi
  unsigned int v281; // r10d
  int v282; // r11d
  unsigned __int64 v283; // r13
  int v284; // r15d
  _BYTE *v285; // rbx
  int v286; // r12d
  unsigned __int8 *v287; // rsi
  int v288; // eax
  int v289; // r9d
  int v290; // r8d
  int v291; // r9d
  int v292; // r10d
  int v293; // r8d
  unsigned int v294; // r11d
  int v295; // r10d
  unsigned int v296; // r11d
  int v297; // r10d
  int v298; // r11d
  unsigned int v299; // r10d
  int v300; // r11d
  int v301; // r10d
  int v302; // r11d
  unsigned int v303; // r10d
  int v304; // r11d
  int v305; // r10d
  unsigned int v306; // edi
  int v307; // r10d
  int v308; // edi
  int v309; // r10d
  int v310; // edi
  unsigned int v311; // edx
  int v312; // edi
  int v313; // edx
  int v314; // edi
  unsigned int v315; // edx
  int v316; // edi
  int v317; // ecx
  unsigned __int64 v318; // rcx
  __m128i v319; // xmm2
  __m128i v320; // xmm1
  __m128i v321; // xmm0
  __m128i v322; // xmm0
  __m128i v323; // xmm1
  __m128i v324; // xmm1
  __m128i v325; // xmm1
  __m128i v326; // xmm1
  int *v327; // r10
  __int64 v328; // rdx
  int v329; // r14d
  __int64 v330; // rdx
  unsigned int v331; // edi
  SIZE_T v332; // r12
  __int64 v333; // rdx
  __int64 v334; // r10
  void *v335; // rsi
  void *v336; // r13
  int v337; // ebx
  char *v338; // rdi
  int v339; // r9d
  int v340; // r11d
  unsigned int v341; // r8d
  char *v342; // rcx
  HANDLE v343; // rax
  void *v344; // rdi
  HANDLE v345; // rax
  _QWORD *v346; // rbx
  void *v347; // rdi
  HANDLE v348; // rax
  void *v349; // rdi
  HANDLE v350; // rax
  void *v351; // rdi
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  void *v355; // rdi
  HANDLE v356; // rax
  void *v357; // rdi
  HANDLE v358; // rax
  void *v359; // rdi
  HANDLE v360; // rax
  void *v361; // rdi
  HANDLE v362; // rax
  HANDLE v363; // rax
  void *v364; // rdi
  HANDLE v365; // rax
  int v366; // edx
  int v367; // r9d
  int *v368; // rax
  int v369; // eax
  _DWORD *v370; // rcx
  int v371; // edi
  unsigned int v372; // r9d
  int v373; // edi
  _QWORD *v374; // rax
  _DWORD *v375; // rcx
  unsigned int v376; // edi
  unsigned int v377; // r9d
  int v378; // edi
  _DWORD *v379; // rax
  unsigned int *v380; // rcx
  unsigned int v381; // edi
  unsigned int *v382; // rdx
  int v383; // eax
  unsigned int v384; // r9d
  unsigned int *v385; // r10
  unsigned int *v386; // rcx
  unsigned int v387; // edi
  unsigned int *v388; // rdx
  unsigned int v389; // edi
  unsigned int *v390; // rax
  unsigned int *v391; // rcx
  unsigned int v392; // edi
  unsigned int *v393; // rdx
  unsigned int v394; // edi
  unsigned int *v395; // rax
  void *v396; // rdi
  WARBIRD_DELAY_LOAD *v397; // rsi
  HANDLE v398; // rax
  void *v399; // rdi
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  int v403; // ebx
  int v404; // eax
  HMODULE *v405; // rdi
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
  int v422; // eax
  int v423; // eax
  int v424; // eax
  int v425; // eax
  int v426; // eax
  __int64 v427; // rdx
  int v428; // eax
  int v429; // eax
  __int64 v430; // rdx
  int v431; // eax
  int v432; // eax
  __int64 v433; // rdx
  HANDLE v434; // rax
  int v435; // r8d
  char v436; // dl
  int v437; // eax
  unsigned int v438; // r10d
  int v439; // eax
  int v440; // eax
  void *v441; // rbx
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  void *v445; // rbx
  HANDLE v446; // rax
  HANDLE v447; // rax
  void *v448; // rdi
  HANDLE v449; // rax
  void *v450; // rdi
  HANDLE v451; // rax
  void *v452; // rdi
  HANDLE v453; // rax
  HANDLE v454; // rax
  HANDLE v455; // rax
  signed int v456; // eax
  void *v457; // rbx
  HANDLE v458; // rax
  void *v459; // rbx
  HANDLE v460; // rax
  void *v461; // rbx
  HANDLE v462; // rax
  HANDLE v463; // rax
  void *v464; // rbx
  HANDLE v465; // rax
  void *v466; // rbx
  HANDLE v467; // rax
  void *v468; // rbx
  HANDLE v469; // rax
  HANDLE v470; // rax
  int v471; // r11d
  unsigned int v472; // r10d
  int v473; // r9d
  char v474; // r8
  int v475; // eax
  unsigned int v476; // r11d
  int v477; // eax
  int v478; // eax
  void *v479; // rdi
  HANDLE v480; // rax
  DWORD ModuleFileNameW; // eax
  void *v482; // r13
  HANDLE v483; // rax
  WARBIRD_DELAY_LOAD *v484; // rax
  WARBIRD_DELAY_LOAD *v485; // r15
  size_t v486; // rbx
  HANDLE v487; // rax
  void *v488; // rax
  void *v489; // r12
  unsigned int v490; // esi
  unsigned int v491; // edi
  HANDLE v492; // rax
  _DWORD *v493; // rax
  _DWORD *v494; // rdi
  int v495; // edx
  __int64 v496; // r10
  int *v497; // rcx
  unsigned int v498; // r9d
  unsigned int v499; // edi
  __int64 v500; // rax
  unsigned int v501; // edi
  int v502; // eax
  const WCHAR *v503; // rax
  char *v504; // r13
  int v505; // ebx
  int v506; // esi
  int v507; // r15d
  int v508; // r11d
  char *v509; // r12
  __int64 v510; // rdi
  int v511; // eax
  int v512; // r10d
  int v513; // r9d
  int v514; // r10d
  int v515; // r11d
  int v516; // r9d
  unsigned int v517; // r15d
  int v518; // r11d
  unsigned int v519; // r15d
  int v520; // r11d
  int v521; // r15d
  unsigned int v522; // r11d
  int v523; // r15d
  int v524; // r11d
  int v525; // r15d
  unsigned int v526; // r11d
  int v527; // r15d
  int v528; // r11d
  unsigned int v529; // r8d
  int v530; // r11d
  int v531; // r8d
  int v532; // r11d
  int v533; // r8d
  unsigned int v534; // edx
  int v535; // r8d
  int v536; // edx
  int v537; // r8d
  unsigned int v538; // edx
  int v539; // r8d
  int v540; // ecx
  unsigned int v541; // r12d
  LPCWSTR v542; // rbx
  unsigned __int64 v543; // rax
  __m128i v544; // xmm2
  int v545; // esi
  __m128i v546; // xmm1
  __m128i v547; // xmm0
  __m128i v548; // xmm0
  __m128i v549; // xmm1
  __m128i v550; // xmm1
  __m128i v551; // xmm1
  __m128i v552; // xmm1
  char m; // cl
  const WCHAR *v554; // rdx
  __int64 v555; // rax
  const WCHAR *v556; // rbx
  char *v557; // r15
  __int64 v558; // rcx
  unsigned __int64 v559; // rcx
  unsigned int v560; // r13d
  WARBIRD *v561; // rcx
  __int64 v562; // rax
  HANDLE v563; // rax
  HMODULE *v564; // rbx
  __int64 v565; // rsi
  int v566; // eax
  const WCHAR *v567; // rax
  char *v568; // r13
  int v569; // ebx
  int v570; // esi
  int v571; // r15d
  int v572; // r11d
  char *v573; // r12
  __int64 v574; // rdi
  int v575; // eax
  int v576; // r10d
  int v577; // r9d
  int v578; // r10d
  int v579; // r11d
  int v580; // r9d
  unsigned int v581; // r15d
  int v582; // r11d
  unsigned int v583; // r15d
  int v584; // r11d
  int v585; // r15d
  unsigned int v586; // r11d
  int v587; // r15d
  int v588; // r11d
  int v589; // r15d
  unsigned int v590; // r11d
  int v591; // r15d
  int v592; // r11d
  unsigned int v593; // r8d
  int v594; // r11d
  int v595; // r8d
  int v596; // r11d
  int v597; // r8d
  unsigned int v598; // edx
  int v599; // r8d
  int v600; // edx
  int v601; // r8d
  unsigned int v602; // edx
  int v603; // r8d
  int v604; // ecx
  unsigned int v605; // r12d
  LPCWSTR v606; // rbx
  __m128i v607; // xmm1
  int v608; // esi
  unsigned __int64 v609; // rax
  __m128i v610; // xmm2
  __m128i v611; // xmm0
  __m128i v612; // xmm0
  __m128i v613; // xmm1
  __m128i v614; // xmm1
  __m128i v615; // xmm1
  __m128i v616; // xmm1
  char n; // cl
  const WCHAR *v618; // rdx
  __int64 v619; // rax
  const WCHAR *v620; // rbx
  char *v621; // r15
  __int64 v622; // rcx
  unsigned __int64 v623; // rcx
  unsigned int v624; // r13d
  WARBIRD *v625; // rcx
  __int64 v626; // rax
  HANDLE v627; // rax
  HMODULE *v628; // rbx
  __int64 v629; // rsi
  int v630; // r13d
  signed int v631; // eax
  signed int v632; // r15d
  _QWORD *v633; // rbx
  _DWORD *v634; // rsi
  signed int v635; // eax
  void *v636; // rax
  WARBIRD_DELAY_LOAD *v637; // r12
  void *v638; // rax
  _DWORD *v639; // rdi
  signed int v640; // eax
  _DWORD *v641; // rsi
  unsigned int kk; // r13d
  __int64 v643; // rax
  unsigned int v644; // r11d
  unsigned int v645; // r9d
  char IsNull; // r10
  __int64 v647; // r8
  unsigned int v648; // edx
  unsigned int *v649; // rdi
  _DWORD *v650; // rcx
  __int64 v651; // rdi
  const wchar_t *v652; // rcx
  __int64 v653; // r8
  unsigned __int16 **v654; // rdx
  __int64 v655; // rax
  __int64 v656; // rcx
  unsigned __int16 *v657; // r13
  __int64 v658; // rax
  unsigned __int16 *v659; // rdi
  __int64 v660; // rax
  char *v661; // rsi
  const WCHAR *v662; // rax
  int v663; // r11d
  int v664; // esi
  int v665; // r10d
  char *v666; // r12
  int v667; // r15d
  char *v668; // r13
  __int64 v669; // rbx
  int v670; // eax
  int v671; // r9d
  int v672; // r8d
  int v673; // r9d
  int v674; // r11d
  int v675; // r8d
  unsigned int v676; // esi
  int v677; // r11d
  unsigned int v678; // esi
  int v679; // r11d
  int v680; // esi
  unsigned int v681; // r11d
  int v682; // esi
  int v683; // r11d
  int v684; // esi
  unsigned int v685; // r11d
  int v686; // esi
  int v687; // r11d
  unsigned int v688; // edi
  int v689; // r11d
  int v690; // edi
  int v691; // r11d
  int v692; // edi
  unsigned int v693; // edx
  int v694; // edi
  int v695; // edx
  int v696; // edi
  unsigned int v697; // edx
  int v698; // edi
  int v699; // ecx
  __m128i v700; // xmm1
  unsigned __int64 v701; // rax
  __m128i v702; // xmm2
  __m128i v703; // xmm0
  __m128i v704; // xmm0
  __m128i v705; // xmm1
  __m128i v706; // xmm1
  __m128i v707; // xmm1
  __m128i v708; // xmm1
  char mm; // cl
  char v710; // al
  unsigned __int16 *v711; // rcx
  unsigned __int16 **v712; // rdi
  __int64 v713; // r8
  unsigned int nn; // edx
  __int64 v715; // rax
  void *v716; // rax
  unsigned int v717; // edx
  __int64 v718; // r13
  __int16 *v719; // r12
  _WORD *v720; // rcx
  __int64 v721; // rax
  unsigned __int16 *v722; // rdi
  __int64 v723; // rax
  int v724; // eax
  unsigned __int64 *v725; // rax
  __int64 v726; // rcx
  _QWORD *v727; // rax
  signed int v728; // eax
  signed int v729; // eax
  __int64 v730; // rsi
  __int64 v731; // r12
  __int64 v732; // rcx
  void *v733; // rcx
  bool v734; // zf
  void **v735; // rcx
  void **v736; // rax
  int v737; // edi
  void **v738; // rax
  signed int v739; // eax
  unsigned int v740; // r12d
  char *v741; // rdi
  __int64 v742; // rbx
  signed int v743; // eax
  int v744; // eax
  __int64 v745; // rax
  signed int v746; // eax
  __int64 v747; // rdi
  signed int v748; // eax
  int v749; // eax
  __int64 v750; // rax
  signed int v751; // eax
  int v752; // ebx
  unsigned int v753; // edx
  unsigned int v754; // r13d
  unsigned int v755; // esi
  unsigned int v756; // ebx
  void *v757; // rdi
  void *v758; // rdi
  unsigned __int64 v759; // rdx
  __int64 v760; // rdi
  signed int v761; // eax
  int v762; // eax
  __int64 v763; // rax
  signed int v764; // eax
  void *v765; // rdi
  __int64 v766; // rbx
  int v767; // eax
  unsigned __int64 v768; // rdx
  int v769; // edx
  int v770; // esi
  int v771; // ebx
  int v772; // edi
  __int64 v773; // rax
  int v774; // edx
  int v775; // ecx
  __int64 v776; // rax
  int v777; // eax
  HMODULE *v778; // rdi
  __int64 v779; // rbx
  unsigned int v780; // edi
  int v781; // ebx
  __int64 v782; // rax
  int v783; // edx
  __int64 v784; // rcx
  void *v785; // rax
  int v786; // eax
  void *v787; // r13
  int v788; // r15d
  int v789; // edi
  __int64 v790; // rax
  WARBIRD_DELAY_LOAD *v791; // rsi
  signed int v792; // ebx
  __int64 v793; // rax
  __int64 v794; // r12
  signed int v795; // eax
  int v796; // eax
  __int64 v797; // rcx
  __int64 v798; // rax
  int v799; // eax
  int v800; // r11d
  int v801; // r9d
  int v802; // r8d
  int v803; // edx
  int v804; // ecx
  int v805; // r10d
  int v806; // edi
  __int64 v807; // r13
  char *v808; // r15
  unsigned __int64 v809; // rdi
  __int64 v810; // r12
  _BYTE *v811; // r9
  int v812; // r8d
  int v813; // ecx
  int v814; // edi
  int v815; // edx
  int v816; // ecx
  int v817; // edi
  int v818; // edx
  unsigned __int64 v819; // rcx
  void *v820; // r12
  int v821; // r13d
  int v822; // edi
  __int64 v823; // rax
  WARBIRD_DELAY_LOAD *v824; // rsi
  signed int v825; // ebx
  __int64 v826; // rax
  __int64 v827; // r15
  signed int v828; // eax
  int v829; // eax
  __int64 v830; // rcx
  __int64 v831; // rax
  int v832; // eax
  int v833; // r9d
  int v834; // edx
  int v835; // r8d
  int v836; // ecx
  int v837; // r10d
  int v838; // edi
  __int64 v839; // r12
  char *v840; // r11
  __int64 v841; // r13
  unsigned __int64 v842; // rdi
  __int64 v843; // r15
  _BYTE *v844; // r9
  int v845; // r8d
  int v846; // ecx
  int v847; // edi
  int v848; // edx
  int v849; // ecx
  int v850; // edi
  int v851; // edx
  unsigned __int64 v852; // rax
  char v853; // al
  unsigned int v854; // r13d
  int v855; // ecx
  int v856; // edi
  int v857; // ebx
  unsigned int v858; // eax
  int v859; // esi
  int v860; // r15d
  int v861; // r12d
  __int64 v862; // rax
  void *v863; // r13
  int v864; // r12d
  __int64 v865; // rax
  int v866; // r15d
  const WCHAR *v867; // rax
  signed int v868; // eax
  bool v869; // sf
  int v870; // eax
  __int64 v871; // rcx
  __int64 v872; // rax
  int v873; // eax
  int v874; // r11d
  int v875; // edx
  int v876; // ecx
  int v877; // edx
  int v878; // ecx
  int v879; // r10d
  int v880; // r12d
  __int64 v881; // rdx
  __int64 v882; // r15
  __int64 v883; // rdi
  __int64 v884; // r12
  _BYTE *v885; // r9
  int v886; // r8d
  int v887; // ecx
  int v888; // edi
  int v889; // edx
  int v890; // ecx
  int v891; // edi
  int v892; // edx
  __int64 v893; // rax
  void *v894; // r12
  int v895; // edi
  LPVOID v896; // r15
  __int64 v897; // rax
  WARBIRD_DELAY_LOAD *v898; // r13
  signed int v899; // r15d
  __int64 v900; // rax
  signed int v901; // eax
  int v902; // r12d
  int v903; // eax
  void *v904; // rcx
  __int64 v905; // rax
  int v906; // eax
  int v907; // edx
  int v908; // ecx
  int v909; // edx
  int v910; // ecx
  int v911; // r10d
  int v912; // edi
  char *v913; // r12
  const WCHAR *v914; // r11
  __int64 v915; // rsi
  LPCWSTR v916; // rdi
  __int64 v917; // rbx
  _BYTE *v918; // r9
  int v919; // r8d
  int v920; // ecx
  int v921; // edi
  int v922; // edx
  int v923; // ecx
  int v924; // edi
  int v925; // edx
  __int64 v926; // rax
  __int64 v927; // rcx
  __int64 v928; // rcx
  WCHAR *v929; // rdi
  __int64 v930; // rcx
  int v931; // eax
  HMODULE *v932; // rdi
  __int64 v933; // rbx
  int v934; // r12d
  int v935; // eax
  int v936; // r15d
  int v937; // eax
  char *v938; // rax
  int v939; // r12d
  int v940; // r13d
  int v941; // r11d
  char *v942; // r15
  int v943; // r10d
  char *v944; // rsi
  __int64 v945; // rbx
  int v946; // eax
  int v947; // r9d
  int v948; // r8d
  int v949; // r9d
  int v950; // r10d
  int v951; // r8d
  unsigned int v952; // r11d
  int v953; // r10d
  unsigned int v954; // r11d
  int v955; // r10d
  int v956; // r11d
  unsigned int v957; // r10d
  int v958; // r11d
  int v959; // r10d
  int v960; // r11d
  unsigned int v961; // r10d
  int v962; // r11d
  int v963; // r10d
  unsigned int v964; // edi
  int v965; // r10d
  int v966; // edi
  int v967; // r10d
  int v968; // edi
  unsigned int v969; // edx
  int v970; // edi
  int v971; // edx
  int v972; // edi
  unsigned int v973; // edx
  int v974; // edi
  int v975; // ecx
  int v976; // esi
  WCHAR *jj; // rbx
  __m128i v978; // xmm1
  unsigned __int64 v979; // rax
  __m128i v980; // xmm2
  unsigned int v981; // r13d
  __m128i v982; // xmm0
  __m128i v983; // xmm0
  __m128i v984; // xmm1
  __m128i v985; // xmm1
  __m128i v986; // xmm1
  __m128i v987; // xmm1
  char ii; // cl
  const WCHAR *v989; // rdx
  __int64 v990; // rax
  WCHAR *v991; // rbx
  char *v992; // rdi
  __int64 v993; // rcx
  unsigned __int64 v994; // rcx
  unsigned int v995; // r12d
  unsigned int v996; // r15d
  WARBIRD *v997; // rcx
  __int64 v998; // rax
  HANDLE v999; // rax
  HMODULE *v1000; // rdi
  __int64 v1001; // rbx
  int v1002; // eax
  HMODULE *v1003; // rdi
  __int64 v1004; // rbx
  _DWORD *v1005; // rdi
  unsigned int v1006; // r9d
  int v1007; // r10d
  void *v1008; // rcx
  void *v1009; // rdi
  HANDLE v1010; // rax
  void *v1011; // rdi
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  HANDLE v1014; // rax
  unsigned int *v1015; // r9
  __int64 v1016; // r9
  int v1017; // r10d
  unsigned int *v1018; // r9
  void *v1019; // rcx
  unsigned int v1020; // edi
  _QWORD *v1021; // rsi
  unsigned int *v1022; // r9
  __int64 v1023; // r9
  int v1024; // r10d
  _DWORD *v1025; // r9
  unsigned __int64 *v1026; // rax
  __int64 v1027; // rcx
  unsigned int v1028; // edi
  unsigned int v1029; // r12d
  void *v1030; // rdi
  _QWORD *v1031; // r15
  int *v1032; // r13
  int v1033; // ebx
  unsigned int v1034; // ecx
  unsigned int v1035; // edi
  HANDLE v1036; // rax
  char *v1037; // rax
  char *v1038; // rdi
  __int64 v1039; // rdx
  void *v1040; // rcx
  HANDLE v1041; // rax
  int v1042; // ebx
  int v1043; // ebx
  unsigned __int64 v1044; // rbx
  char *v1045; // r13
  unsigned __int8 v1046; // al
  unsigned __int64 v1047; // rcx
  __m128i v1048; // xmm1
  __m128i v1049; // xmm2
  __m128i v1050; // xmm0
  __m128i v1051; // xmm0
  __m128i v1052; // xmm1
  __m128i v1053; // xmm1
  __m128i v1054; // xmm1
  __m128i v1055; // xmm1
  int v1056; // r10d
  unsigned int v1057; // edx
  unsigned __int8 *v1058; // r9
  _BYTE *v1059; // r8
  int v1060; // r15d
  int v1061; // r12d
  int v1062; // edi
  int v1063; // r10d
  char v1064; // dl
  int v1065; // eax
  unsigned int v1066; // r10d
  int v1067; // eax
  int v1068; // eax
  unsigned __int64 v1069; // r11
  _BYTE *v1070; // rsi
  unsigned __int8 *v1071; // r13
  int v1072; // eax
  int v1073; // r9d
  int v1074; // r8d
  int v1075; // r9d
  int v1076; // r8d
  int v1077; // r10d
  unsigned int v1078; // edi
  int v1079; // r10d
  int v1080; // edi
  int v1081; // r10d
  unsigned int v1082; // edi
  int v1083; // r10d
  int v1084; // edi
  int v1085; // r10d
  int v1086; // edi
  int v1087; // r10d
  int v1088; // edi
  unsigned int v1089; // r10d
  unsigned int v1090; // edi
  int v1091; // r10d
  int v1092; // edi
  int v1093; // r10d
  int v1094; // edi
  int v1095; // r10d
  int v1096; // edi
  int v1097; // r10d
  int v1098; // edi
  unsigned int v1099; // r10d
  int v1100; // edi
  unsigned int v1101; // ebx
  HANDLE v1102; // rax
  _DWORD *v1103; // rax
  _DWORD *v1104; // rdi
  HANDLE v1105; // rax
  void *v1106; // rax
  HANDLE v1107; // rax
  _OWORD *v1108; // rax
  HANDLE v1109; // rax
  _QWORD *v1110; // rax
  void *v1111; // r15
  HANDLE v1112; // rax
  void *v1113; // r15
  HANDLE v1114; // rax
  void *v1115; // r15
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  void *v1118; // rdi
  HANDLE v1119; // rax
  void *v1120; // rdi
  HANDLE v1121; // rax
  void *v1122; // rdi
  HANDLE v1123; // rax
  void *v1124; // rdi
  HANDLE v1125; // rax
  HANDLE v1126; // rax
  const void **v1127; // rsi
  unsigned int v1128; // ecx
  int v1129; // ebx
  unsigned int v1130; // eax
  unsigned int v1131; // edi
  HANDLE v1132; // rax
  _DWORD *v1133; // rax
  void *v1134; // r15
  unsigned int v1135; // esi
  void *v1136; // rcx
  void *v1137; // rcx
  HANDLE v1138; // rax
  int v1139; // eax
  __int64 v1140; // rcx
  unsigned int v1141; // edi
  int v1142; // eax
  unsigned int *v1143; // rcx
  unsigned int v1144; // esi
  int v1145; // r9d
  int v1146; // r9d
  unsigned int *v1147; // rax
  unsigned int v1148; // edi
  int v1149; // ebx
  HANDLE v1150; // rax
  unsigned int *v1151; // rax
  unsigned int *v1152; // r12
  unsigned int *v1153; // rcx
  unsigned int v1154; // esi
  int v1155; // r9d
  int v1156; // r9d
  unsigned int *v1157; // rax
  unsigned int v1158; // r10d
  unsigned int v1159; // r11d
  unsigned int v1160; // eax
  signed int v1161; // eax
  unsigned int v1162; // edi
  void *v1163; // r10
  _QWORD *v1164; // rsi
  int v1165; // ebx
  FARPROC v1166; // rax
  int v1167; // eax
  HANDLE v1168; // rax
  _QWORD *v1169; // rsi
  void *v1170; // rdi
  HANDLE v1171; // rax
  void *v1172; // rdi
  HANDLE v1173; // rax
  void *v1174; // rdi
  HANDLE v1175; // rax
  HANDLE v1176; // rax
  SIZE_T v1177; // r13
  __int64 v1178; // rdx
  __int64 v1179; // rdx
  unsigned int v1180; // r9d
  SIZE_T v1181; // r12
  __int64 v1182; // rdx
  unsigned int v1183; // r9d
  __int64 v1184; // rdx
  unsigned int v1185; // r9d
  SIZE_T v1186; // r15
  __int64 v1187; // rdx
  unsigned int v1188; // r9d
  HANDLE v1189; // rax
  _QWORD *v1190; // rdi
  HANDLE v1191; // rax
  void *v1192; // rax
  void *v1193; // r15
  HANDLE v1194; // rax
  void *v1195; // r15
  HANDLE v1196; // rax
  void *v1197; // r15
  HANDLE v1198; // rax
  HANDLE v1199; // rax
  const void *v1200; // rdx
  void *v1201; // r13
  HANDLE v1202; // rax
  void *v1203; // rax
  void *v1204; // r12
  HANDLE v1205; // rax
  void *v1206; // rax
  void *v1207; // rdi
  HANDLE v1208; // rax
  void *v1209; // rdi
  HANDLE v1210; // rax
  void *v1211; // rdi
  HANDLE v1212; // rax
  HANDLE v1213; // rax
  int v1214; // ebx
  SIZE_T v1215; // r12
  __int64 v1216; // rax
  unsigned __int64 v1217; // rsi
  void *v1218; // rax
  _BYTE *v1219; // r15
  unsigned __int8 *v1220; // r8
  _BYTE *v1221; // rdi
  int v1222; // edx
  int v1223; // r11d
  int v1224; // r12d
  int v1225; // r9d
  char v1226; // r10
  int v1227; // eax
  unsigned __int64 v1228; // rcx
  unsigned int v1229; // r11d
  unsigned int v1230; // r10d
  int v1231; // eax
  int v1232; // eax
  int v1233; // r11d
  unsigned __int64 v1234; // r13
  int v1235; // ebx
  _BYTE *v1236; // r15
  unsigned __int8 *v1237; // rsi
  int v1238; // eax
  int v1239; // r9d
  int v1240; // r8d
  int v1241; // r9d
  int v1242; // r10d
  int v1243; // r8d
  unsigned int v1244; // r11d
  int v1245; // r10d
  unsigned int v1246; // r11d
  int v1247; // r10d
  int v1248; // r11d
  unsigned int v1249; // r10d
  int v1250; // r11d
  int v1251; // r10d
  int v1252; // r11d
  unsigned int v1253; // r10d
  int v1254; // r11d
  int v1255; // r10d
  unsigned int v1256; // edi
  int v1257; // r10d
  int v1258; // edi
  int v1259; // r10d
  int v1260; // edi
  unsigned int v1261; // edx
  int v1262; // edi
  int v1263; // edx
  int v1264; // edi
  unsigned int v1265; // edx
  int v1266; // edi
  int v1267; // ecx
  __m128i v1268; // xmm1
  __m128i v1269; // xmm2
  __m128i v1270; // xmm0
  __m128i v1271; // xmm0
  __m128i v1272; // xmm1
  __m128i v1273; // xmm1
  __m128i v1274; // xmm1
  __m128i v1275; // xmm1
  void *v1276; // rdi
  HANDLE v1277; // rax
  int v1278; // ebx
  __int64 v1279; // rdx
  __int64 v1280; // rdx
  unsigned int v1281; // edi
  SIZE_T v1282; // r15
  __int64 v1283; // rdx
  int v1284; // r9d
  void *v1285; // r10
  void *v1286; // rdi
  void *v1287; // r12
  int v1288; // r13d
  unsigned __int64 v1289; // r9
  unsigned __int64 v1290; // r11
  unsigned int *v1291; // r9
  unsigned __int64 v1292; // r11
  int v1293; // eax
  __int64 v1294; // r9
  unsigned int v1295; // r10d
  HANDLE v1296; // rax
  LPVOID v1297; // rax
  HANDLE v1298; // rax
  HANDLE v1299; // rax
  void *v1300; // rdi
  HANDLE v1301; // rax
  void *v1302; // rdi
  HANDLE v1303; // rax
  void *v1304; // rdi
  HANDLE v1305; // rax
  HANDLE v1306; // rax
  HANDLE v1307; // rax
  unsigned int *v1308; // rdi
  int v1309; // edx
  unsigned int v1310; // r9d
  int v1311; // r10d
  int *v1312; // rax
  int v1313; // r9d
  unsigned int v1314; // edi
  unsigned int *v1315; // rax
  unsigned __int64 *v1316; // [rsp+20h] [rbp-E0h]
  void *v1317; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v1318; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1319; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1320; // [rsp+60h] [rbp-A0h]
  int v1321; // [rsp+60h] [rbp-A0h]
  char *v1322; // [rsp+60h] [rbp-A0h]
  int v1323; // [rsp+60h] [rbp-A0h]
  LPVOID v1324; // [rsp+68h] [rbp-98h]
  unsigned int v1325; // [rsp+68h] [rbp-98h]
  LPVOID v1326; // [rsp+68h] [rbp-98h]
  LPVOID v1327; // [rsp+68h] [rbp-98h]
  int v1328; // [rsp+68h] [rbp-98h]
  LPVOID v1329; // [rsp+68h] [rbp-98h]
  int *v1330; // [rsp+68h] [rbp-98h]
  LPVOID v1331; // [rsp+70h] [rbp-90h]
  char *v1332; // [rsp+70h] [rbp-90h]
  unsigned int v1333; // [rsp+70h] [rbp-90h]
  int v1334; // [rsp+70h] [rbp-90h]
  int v1335; // [rsp+70h] [rbp-90h]
  unsigned int *v1336; // [rsp+78h] [rbp-88h]
  int v1337; // [rsp+78h] [rbp-88h]
  __int64 v1338; // [rsp+78h] [rbp-88h]
  __int64 v1339; // [rsp+78h] [rbp-88h]
  int v1340; // [rsp+78h] [rbp-88h]
  __int64 v1341; // [rsp+78h] [rbp-88h]
  void *v1342; // [rsp+78h] [rbp-88h]
  void *v1343; // [rsp+80h] [rbp-80h]
  WARBIRD_DELAY_LOAD *v1344; // [rsp+80h] [rbp-80h]
  _QWORD *v1345; // [rsp+80h] [rbp-80h]
  int v1346; // [rsp+88h] [rbp-78h]
  unsigned int v1347; // [rsp+88h] [rbp-78h]
  unsigned int v1348; // [rsp+88h] [rbp-78h]
  int v1349; // [rsp+88h] [rbp-78h]
  unsigned int v1350; // [rsp+88h] [rbp-78h]
  int v1351; // [rsp+88h] [rbp-78h]
  unsigned int *v1352; // [rsp+88h] [rbp-78h]
  WARBIRD_DELAY_LOAD *v1353; // [rsp+90h] [rbp-70h]
  int v1354; // [rsp+90h] [rbp-70h]
  int v1355; // [rsp+90h] [rbp-70h]
  int v1356; // [rsp+90h] [rbp-70h]
  __int64 v1357; // [rsp+90h] [rbp-70h]
  int v1358; // [rsp+90h] [rbp-70h]
  int v1359; // [rsp+98h] [rbp-68h]
  unsigned int v1360; // [rsp+98h] [rbp-68h]
  _BYTE *v1361; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1362; // [rsp+A0h] [rbp-60h]
  char *v1363; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1364; // [rsp+A0h] [rbp-60h]
  char *v1365; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1366; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1367; // [rsp+A0h] [rbp-60h]
  void *v1368; // [rsp+A0h] [rbp-60h]
  int v1369; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v1370; // [rsp+A0h] [rbp-60h]
  char v1371; // [rsp+A8h] [rbp-58h]
  int v1372; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v1373; // [rsp+A8h] [rbp-58h]
  int v1374; // [rsp+A8h] [rbp-58h]
  int v1375; // [rsp+B0h] [rbp-50h]
  _BYTE v1376[12]; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int16 *v1377; // [rsp+C0h] [rbp-40h]
  int v1378; // [rsp+C8h] [rbp-38h]
  int v1379; // [rsp+CCh] [rbp-34h]
  int v1380; // [rsp+D0h] [rbp-30h]
  int v1381; // [rsp+D4h] [rbp-2Ch]
  int v1382; // [rsp+D8h] [rbp-28h]
  int v1383; // [rsp+DCh] [rbp-24h]
  unsigned int v1384; // [rsp+E0h] [rbp-20h]
  unsigned int v1385; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1386; // [rsp+E8h] [rbp-18h]
  LPCWSTR lpModuleName; // [rsp+F0h] [rbp-10h]
  unsigned int dwBytes; // [rsp+F8h] [rbp-8h] BYREF
  signed int dwBytes_4; // [rsp+FCh] [rbp-4h]
  LPVOID v1390; // [rsp+100h] [rbp+0h]
  int v1391; // [rsp+108h] [rbp+8h]
  int v1392; // [rsp+10Ch] [rbp+Ch]
  int v1393; // [rsp+110h] [rbp+10h]
  int v1394; // [rsp+114h] [rbp+14h]
  LPVOID v1395; // [rsp+118h] [rbp+18h]
  int v1396; // [rsp+120h] [rbp+20h]
  unsigned int v1397; // [rsp+128h] [rbp+28h]
  _BYTE v1398[12]; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v1399; // [rsp+138h] [rbp+38h]
  unsigned int v1400; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v1401; // [rsp+140h] [rbp+40h]
  int v1402; // [rsp+144h] [rbp+44h]
  int v1403; // [rsp+148h] [rbp+48h]
  int v1404; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v1405; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1406; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1407; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1408; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1409; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1410; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v1411; // [rsp+168h] [rbp+68h]
  unsigned int v1412; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v1413; // [rsp+170h] [rbp+70h]
  __int64 v1414; // [rsp+178h] [rbp+78h]
  unsigned int v1415; // [rsp+180h] [rbp+80h]
  _DWORD v1416[3]; // [rsp+184h] [rbp+84h]
  LPVOID v1417; // [rsp+190h] [rbp+90h]
  SIZE_T v1418; // [rsp+198h] [rbp+98h]
  int v1419; // [rsp+1A0h] [rbp+A0h]
  unsigned int v1420; // [rsp+1A4h] [rbp+A4h]
  int v1421; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1422; // [rsp+1ACh] [rbp+ACh]
  unsigned int v1423; // [rsp+1B0h] [rbp+B0h] BYREF
  void *v1424; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1425; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1426; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v1427; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v1428; // [rsp+1CCh] [rbp+CCh]
  void *v1429; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1430; // [rsp+1D8h] [rbp+D8h] BYREF
  void *v1431; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1432; // [rsp+1E8h] [rbp+E8h]
  int v1433; // [rsp+1F0h] [rbp+F0h]
  _BYTE v1434[12]; // [rsp+1F4h] [rbp+F4h] BYREF
  void *v1435; // [rsp+200h] [rbp+100h] BYREF
  void *v1436; // [rsp+208h] [rbp+108h] BYREF
  void *v1437; // [rsp+210h] [rbp+110h]
  __int128 v1438; // [rsp+218h] [rbp+118h]
  unsigned int *k; // [rsp+228h] [rbp+128h] BYREF
  _DWORD *v1440; // [rsp+230h] [rbp+130h] BYREF
  _DWORD *v1441; // [rsp+238h] [rbp+138h] BYREF
  _DWORD *v1442; // [rsp+240h] [rbp+140h] BYREF
  _DWORD *v1443; // [rsp+248h] [rbp+148h] BYREF
  unsigned int *v1444; // [rsp+250h] [rbp+150h] BYREF
  unsigned int *v1445; // [rsp+258h] [rbp+158h] BYREF
  int v1446; // [rsp+260h] [rbp+160h]
  unsigned int v1447; // [rsp+264h] [rbp+164h]
  unsigned int v1448; // [rsp+268h] [rbp+168h]
  unsigned int v1449; // [rsp+26Ch] [rbp+16Ch]
  unsigned int v1450; // [rsp+270h] [rbp+170h]
  unsigned int v1451; // [rsp+274h] [rbp+174h]
  unsigned int v1452; // [rsp+278h] [rbp+178h]
  unsigned int v1453; // [rsp+27Ch] [rbp+17Ch]
  int v1454; // [rsp+280h] [rbp+180h]
  unsigned int v1455; // [rsp+284h] [rbp+184h] BYREF
  unsigned int v1456; // [rsp+288h] [rbp+188h]
  unsigned int v1457; // [rsp+28Ch] [rbp+18Ch]
  int v1458; // [rsp+290h] [rbp+190h]
  _BYTE v1459[12]; // [rsp+294h] [rbp+194h] BYREF
  int v1460; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD *v1461; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int *v1462; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1463; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int *v1464; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int *v1465; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1466; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v1467; // [rsp+2D4h] [rbp+1D4h] BYREF
  unsigned int v1468; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1469; // [rsp+2DCh] [rbp+1DCh]
  unsigned int v1470; // [rsp+2E0h] [rbp+1E0h]
  int v1471; // [rsp+2E4h] [rbp+1E4h]
  int v1472; // [rsp+2E8h] [rbp+1E8h]
  void *v1473; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int64 v1474; // [rsp+2F8h] [rbp+1F8h] BYREF
  int v1475; // [rsp+300h] [rbp+200h] BYREF
  int v1476; // [rsp+308h] [rbp+208h] BYREF
  int v1477; // [rsp+310h] [rbp+210h] BYREF
  unsigned int v1478; // [rsp+318h] [rbp+218h]
  unsigned int v1479; // [rsp+31Ch] [rbp+21Ch] BYREF
  unsigned int v1480; // [rsp+320h] [rbp+220h] BYREF
  wchar_t *v1481; // [rsp+328h] [rbp+228h] BYREF
  int v1482; // [rsp+330h] [rbp+230h]
  int v1483; // [rsp+334h] [rbp+234h]
  unsigned __int64 v1484; // [rsp+338h] [rbp+238h] BYREF
  __int128 v1485; // [rsp+340h] [rbp+240h]
  LPVOID v1486; // [rsp+350h] [rbp+250h]
  void *v1487; // [rsp+358h] [rbp+258h] BYREF
  LPVOID v1488; // [rsp+360h] [rbp+260h]
  _DWORD *v1489; // [rsp+368h] [rbp+268h] BYREF
  LPCWSTR v1490; // [rsp+370h] [rbp+270h] BYREF
  void *v1491; // [rsp+378h] [rbp+278h] BYREF
  void *v1492; // [rsp+380h] [rbp+280h]
  void *v1493; // [rsp+388h] [rbp+288h] BYREF
  LPVOID v1494; // [rsp+390h] [rbp+290h]
  void *v1495; // [rsp+398h] [rbp+298h] BYREF
  __int128 v1496; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v1497; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1498; // [rsp+3B4h] [rbp+2B4h]
  int v1499; // [rsp+3B8h] [rbp+2B8h]
  int v1500; // [rsp+3BCh] [rbp+2BCh]
  int v1501; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v1502; // [rsp+3C4h] [rbp+2C4h]
  unsigned int v1503; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v1504; // [rsp+3CCh] [rbp+2CCh]
  unsigned int v1505; // [rsp+3D0h] [rbp+2D0h]
  int v1506; // [rsp+3D4h] [rbp+2D4h]
  unsigned int v1507; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v1508; // [rsp+3DCh] [rbp+2DCh] BYREF
  unsigned int v1509; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned int v1510; // [rsp+3E4h] [rbp+2E4h] BYREF
  unsigned int v1511; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned int v1512; // [rsp+3ECh] [rbp+2ECh]
  unsigned int v1513; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v1514; // [rsp+3F4h] [rbp+2F4h] BYREF
  unsigned int v1515; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v1516; // [rsp+3FCh] [rbp+2FCh] BYREF
  unsigned int v1517; // [rsp+400h] [rbp+300h] BYREF
  unsigned int v1518; // [rsp+404h] [rbp+304h]
  unsigned int v1519; // [rsp+408h] [rbp+308h] BYREF
  unsigned int v1520; // [rsp+40Ch] [rbp+30Ch] BYREF
  unsigned int v1521; // [rsp+410h] [rbp+310h]
  int v1522; // [rsp+414h] [rbp+314h]
  int v1523; // [rsp+418h] [rbp+318h]
  _DWORD v1524[2]; // [rsp+41Ch] [rbp+31Ch] BYREF
  unsigned int v1525; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v1526; // [rsp+428h] [rbp+328h] BYREF
  unsigned int v1527; // [rsp+42Ch] [rbp+32Ch] BYREF
  unsigned int v1528; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v1529; // [rsp+434h] [rbp+334h] BYREF
  unsigned int v1530; // [rsp+438h] [rbp+338h] BYREF
  unsigned int v1531; // [rsp+43Ch] [rbp+33Ch] BYREF
  unsigned int v1532; // [rsp+440h] [rbp+340h] BYREF
  unsigned int v1533; // [rsp+444h] [rbp+344h] BYREF
  unsigned int v1534; // [rsp+448h] [rbp+348h] BYREF
  unsigned int v1535; // [rsp+44Ch] [rbp+34Ch] BYREF
  unsigned int v1536; // [rsp+450h] [rbp+350h] BYREF
  LPVOID lpMem; // [rsp+458h] [rbp+358h]
  wchar_t *v1538; // [rsp+460h] [rbp+360h] BYREF
  wchar_t *String1; // [rsp+468h] [rbp+368h] BYREF
  _DWORD *v1540; // [rsp+470h] [rbp+370h] BYREF
  size_t v1541; // [rsp+478h] [rbp+378h] BYREF
  LPVOID v1542; // [rsp+480h] [rbp+380h]
  int *v1543; // [rsp+488h] [rbp+388h] BYREF
  LPVOID v1544; // [rsp+490h] [rbp+390h]
  LPVOID v1545; // [rsp+498h] [rbp+398h]
  WARBIRD_DELAY_LOAD *v1546; // [rsp+4A0h] [rbp+3A0h] BYREF
  _QWORD *v1547; // [rsp+4A8h] [rbp+3A8h] BYREF
  unsigned int v1548; // [rsp+4B0h] [rbp+3B0h] BYREF
  LPVOID v1549; // [rsp+4B8h] [rbp+3B8h]
  _DWORD *v1550; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned int *v1551; // [rsp+4C8h] [rbp+3C8h] BYREF
  unsigned int *v1552; // [rsp+4D0h] [rbp+3D0h] BYREF
  LPVOID v1553; // [rsp+4D8h] [rbp+3D8h]
  int *v1554; // [rsp+4E0h] [rbp+3E0h] BYREF
  void *v1555; // [rsp+4E8h] [rbp+3E8h] BYREF
  unsigned int v1556; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned int v1557; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned int v1558; // [rsp+4F8h] [rbp+3F8h] BYREF
  unsigned int v1559; // [rsp+4FCh] [rbp+3FCh] BYREF
  unsigned int v1560; // [rsp+500h] [rbp+400h] BYREF
  unsigned int v1561; // [rsp+504h] [rbp+404h] BYREF
  unsigned int v1562; // [rsp+508h] [rbp+408h] BYREF
  unsigned int v1563; // [rsp+50Ch] [rbp+40Ch] BYREF
  unsigned int v1564; // [rsp+510h] [rbp+410h] BYREF
  int v1565; // [rsp+514h] [rbp+414h]
  unsigned int v1566; // [rsp+518h] [rbp+418h]
  unsigned int v1567; // [rsp+51Ch] [rbp+41Ch]
  __int128 v1568; // [rsp+520h] [rbp+420h]
  unsigned __int64 v1569; // [rsp+530h] [rbp+430h]
  _DWORD *v1570; // [rsp+538h] [rbp+438h] BYREF
  unsigned __int64 v1571; // [rsp+540h] [rbp+440h] BYREF
  unsigned __int64 v1572; // [rsp+548h] [rbp+448h]
  size_t Size; // [rsp+550h] [rbp+450h]
  void **v1574; // [rsp+558h] [rbp+458h] BYREF
  size_t v1575; // [rsp+560h] [rbp+460h]
  size_t v1576; // [rsp+568h] [rbp+468h]
  void **v1577; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int64 v1578; // [rsp+578h] [rbp+478h] BYREF
  size_t v1579; // [rsp+580h] [rbp+480h]
  size_t pcchLength; // [rsp+588h] [rbp+488h] BYREF
  unsigned __int64 v1581; // [rsp+590h] [rbp+490h]
  unsigned __int64 v1582; // [rsp+598h] [rbp+498h]
  void **v1583; // [rsp+5A0h] [rbp+4A0h] BYREF
  void **v1584; // [rsp+5A8h] [rbp+4A8h] BYREF
  unsigned __int16 *v1585; // [rsp+5B0h] [rbp+4B0h]
  unsigned __int16 *v1586; // [rsp+5B8h] [rbp+4B8h]
  char *v1587; // [rsp+5C0h] [rbp+4C0h]
  int v1588; // [rsp+5C8h] [rbp+4C8h] BYREF
  __int64 v1589; // [rsp+5CCh] [rbp+4CCh]
  int v1590; // [rsp+5D4h] [rbp+4D4h]
  _DWORD *v1591; // [rsp+5D8h] [rbp+4D8h]
  _DWORD *v1592; // [rsp+5E0h] [rbp+4E0h]
  HMODULE phModule; // [rsp+5E8h] [rbp+4E8h] BYREF
  unsigned int *v1594; // [rsp+5F0h] [rbp+4F0h]
  unsigned __int64 v1595; // [rsp+5F8h] [rbp+4F8h] BYREF
  int *v1596; // [rsp+600h] [rbp+500h]
  _QWORD *v1597; // [rsp+608h] [rbp+508h]
  _DWORD *v1598; // [rsp+610h] [rbp+510h]
  unsigned int *v1599; // [rsp+618h] [rbp+518h]
  unsigned int *v1600; // [rsp+620h] [rbp+520h]
  unsigned int *v1601; // [rsp+628h] [rbp+528h]
  __int64 v1602; // [rsp+630h] [rbp+530h]
  __int64 v1603; // [rsp+638h] [rbp+538h]
  __int64 v1604; // [rsp+640h] [rbp+540h]
  __int64 v1605; // [rsp+648h] [rbp+548h]
  __int64 v1606; // [rsp+650h] [rbp+550h] BYREF
  __int64 v1607; // [rsp+658h] [rbp+558h] BYREF
  __int64 v1608; // [rsp+660h] [rbp+560h] BYREF
  __int64 v1609; // [rsp+668h] [rbp+568h] BYREF
  unsigned int v1610; // [rsp+670h] [rbp+570h]
  unsigned int v1611; // [rsp+674h] [rbp+574h]
  __int64 v1612; // [rsp+678h] [rbp+578h] BYREF
  __int64 v1613; // [rsp+680h] [rbp+580h]
  void *v1614; // [rsp+688h] [rbp+588h] BYREF
  void *v1615; // [rsp+690h] [rbp+590h]
  void *v1616; // [rsp+698h] [rbp+598h]
  unsigned __int64 v1617; // [rsp+6A0h] [rbp+5A0h]
  SIZE_T v1618; // [rsp+6A8h] [rbp+5A8h]
  __int64 *v1619; // [rsp+6B0h] [rbp+5B0h]
  __int64 v1620; // [rsp+6B8h] [rbp+5B8h]
  _OWORD *v1621; // [rsp+6C0h] [rbp+5C0h]
  __int64 v1622; // [rsp+6C8h] [rbp+5C8h]
  unsigned int *v1623; // [rsp+6D0h] [rbp+5D0h]
  int v1624; // [rsp+6D8h] [rbp+5D8h]
  HMODULE hModule; // [rsp+6E0h] [rbp+5E0h] BYREF
  unsigned __int64 v1626; // [rsp+6E8h] [rbp+5E8h]
  unsigned __int64 v1627; // [rsp+6F0h] [rbp+5F0h] BYREF
  unsigned __int64 v1628; // [rsp+6F8h] [rbp+5F8h] BYREF
  unsigned __int64 v1629; // [rsp+700h] [rbp+600h] BYREF
  __int64 v1630; // [rsp+708h] [rbp+608h]
  void *Src; // [rsp+710h] [rbp+610h]
  unsigned int *v1632; // [rsp+718h] [rbp+618h]
  void *v1633; // [rsp+720h] [rbp+620h]
  __int64 *v1634; // [rsp+728h] [rbp+628h]
  __int64 *v1635; // [rsp+730h] [rbp+630h]
  __int64 v1636; // [rsp+738h] [rbp+638h]
  __int64 *v1637; // [rsp+740h] [rbp+640h]
  __int64 v1638; // [rsp+748h] [rbp+648h]
  _QWORD v1639[2]; // [rsp+750h] [rbp+650h] BYREF
  unsigned int v1640; // [rsp+760h] [rbp+660h]
  unsigned int v1641; // [rsp+764h] [rbp+664h]
  int v1642; // [rsp+768h] [rbp+668h]
  _QWORD v1643[2]; // [rsp+770h] [rbp+670h] BYREF
  unsigned int v1644; // [rsp+780h] [rbp+680h]
  unsigned int v1645; // [rsp+784h] [rbp+684h]
  int v1646; // [rsp+788h] [rbp+688h]
  wchar_t *v1647; // [rsp+798h] [rbp+698h] BYREF
  void *v1648; // [rsp+7A8h] [rbp+6A8h] BYREF
  void *v1649; // [rsp+7B8h] [rbp+6B8h] BYREF
  unsigned __int64 *v1650; // [rsp+7C8h] [rbp+6C8h] BYREF
  void *v1651; // [rsp+7D8h] [rbp+6D8h] BYREF
  int *v1652; // [rsp+7E8h] [rbp+6E8h] BYREF
  int *v1653; // [rsp+7F8h] [rbp+6F8h] BYREF
  int *v1654; // [rsp+808h] [rbp+708h] BYREF
  void *v1655; // [rsp+818h] [rbp+718h] BYREF
  void *v1656; // [rsp+828h] [rbp+728h] BYREF
  _QWORD v1657[5]; // [rsp+838h] [rbp+738h] BYREF
  int v1658; // [rsp+860h] [rbp+760h] BYREF
  int v1659; // [rsp+864h] [rbp+764h]
  void *v1660; // [rsp+868h] [rbp+768h]
  void *v1661; // [rsp+870h] [rbp+770h]
  void *v1662; // [rsp+878h] [rbp+778h]
  WCHAR *v1663; // [rsp+880h] [rbp+780h]
  const WCHAR *v1664; // [rsp+888h] [rbp+788h]
  WCHAR *v1665; // [rsp+890h] [rbp+790h]
  int v1666; // [rsp+898h] [rbp+798h]
  __int128 v1667; // [rsp+89Ch] [rbp+79Ch] BYREF
  __int128 v1668; // [rsp+8ACh] [rbp+7ACh] BYREF
  unsigned int v1669; // [rsp+8BCh] [rbp+7BCh] BYREF
  unsigned int v1670; // [rsp+8C0h] [rbp+7C0h]
  unsigned int v1671; // [rsp+8C4h] [rbp+7C4h]
  unsigned int v1672; // [rsp+8C8h] [rbp+7C8h]
  _BYTE v1673[4]; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v1674; // [rsp+8D4h] [rbp+7D4h]
  int v1675; // [rsp+8D8h] [rbp+7D8h]
  __int16 v1676; // [rsp+8E2h] [rbp+7E2h]
  __int64 v1677; // [rsp+8E8h] [rbp+7E8h]
  _BYTE v1678[4]; // [rsp+940h] [rbp+840h] BYREF
  int v1679; // [rsp+944h] [rbp+844h]
  int v1680; // [rsp+948h] [rbp+848h]
  __int64 v1681; // [rsp+958h] [rbp+858h]
  _BYTE v1682[4]; // [rsp+9B0h] [rbp+8B0h] BYREF
  int v1683; // [rsp+9B4h] [rbp+8B4h]
  int v1684; // [rsp+9B8h] [rbp+8B8h]
  char *v1685; // [rsp+9C8h] [rbp+8C8h]
  _BYTE v1686[4]; // [rsp+A20h] [rbp+920h] BYREF
  int v1687; // [rsp+A24h] [rbp+924h]
  int v1688; // [rsp+A28h] [rbp+928h]
  char *v1689; // [rsp+A38h] [rbp+938h]
  _BYTE v1690[4]; // [rsp+A90h] [rbp+990h] BYREF
  int v1691; // [rsp+A94h] [rbp+994h]
  int v1692; // [rsp+A98h] [rbp+998h]
  const WCHAR *v1693; // [rsp+AA8h] [rbp+9A8h]
  _BYTE v1694[24]; // [rsp+B00h] [rbp+A00h] BYREF
  __int64 v1695; // [rsp+B18h] [rbp+A18h]
  _BYTE v1696[24]; // [rsp+B70h] [rbp+A70h] BYREF
  __int64 v1697; // [rsp+B88h] [rbp+A88h]
  _BYTE v1698[24]; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int64 v1699; // [rsp+BF8h] [rbp+AF8h]
  _BYTE v1700[24]; // [rsp+C50h] [rbp+B50h] BYREF
  void *v1701; // [rsp+C68h] [rbp+B68h]
  _DWORD v1702[4]; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int128 v1703; // [rsp+CD0h] [rbp+BD0h] BYREF
  __int128 v1704; // [rsp+CE0h] [rbp+BE0h] BYREF
  __int128 v1705; // [rsp+CF0h] [rbp+BF0h] BYREF
  __int128 v1706; // [rsp+D00h] [rbp+C00h] BYREF
  _DWORD v1707[5]; // [rsp+D10h] [rbp+C10h] BYREF
  int v1708; // [rsp+D24h] [rbp+C24h] BYREF
  _DWORD v1709[3]; // [rsp+D2Ch] [rbp+C2Ch] BYREF
  _DWORD v1710[3]; // [rsp+D38h] [rbp+C38h] BYREF
  __int16 v1711; // [rsp+D44h] [rbp+C44h]
  __int16 v1712; // [rsp+D46h] [rbp+C46h]
  _DWORD v1713[3]; // [rsp+D68h] [rbp+C68h] BYREF
  __int16 v1714; // [rsp+D74h] [rbp+C74h]
  __int16 v1715; // [rsp+D76h] [rbp+C76h]
  _DWORD v1716[3]; // [rsp+D98h] [rbp+C98h] BYREF
  __int16 v1717; // [rsp+DA4h] [rbp+CA4h]
  __int16 v1718; // [rsp+DA6h] [rbp+CA6h]
  _DWORD v1719[3]; // [rsp+DC8h] [rbp+CC8h] BYREF
  __int16 v1720; // [rsp+DD4h] [rbp+CD4h]
  __int16 v1721; // [rsp+DD6h] [rbp+CD6h]
  _DWORD v1722[3]; // [rsp+DF8h] [rbp+CF8h] BYREF
  __int16 v1723; // [rsp+E04h] [rbp+D04h]
  __int16 v1724; // [rsp+E06h] [rbp+D06h]
  _DWORD v1725[5]; // [rsp+E28h] [rbp+D28h] BYREF
  char v1726[8]; // [rsp+E3Ch] [rbp+D3Ch] BYREF
  _DWORD v1727[3]; // [rsp+E44h] [rbp+D44h] BYREF
  _DWORD v1728[6]; // [rsp+E50h] [rbp+D50h] BYREF
  char v1729; // [rsp+E6Ah] [rbp+D6Ah]
  unsigned __int16 v1730[34]; // [rsp+E6Ch] [rbp+D6Ch] BYREF
  _DWORD v1731[6]; // [rsp+EB0h] [rbp+DB0h] BYREF
  char v1732; // [rsp+ECAh] [rbp+DCAh]
  unsigned __int16 v1733[34]; // [rsp+ECCh] [rbp+DCCh] BYREF
  _DWORD v1734[6]; // [rsp+F10h] [rbp+E10h] BYREF
  char v1735; // [rsp+F2Ah] [rbp+E2Ah]
  unsigned __int16 v1736[34]; // [rsp+F2Ch] [rbp+E2Ch] BYREF
  char v1737[12]; // [rsp+F70h] [rbp+E70h] BYREF
  unsigned int v1738; // [rsp+F7Ch] [rbp+E7Ch]
  _BYTE v1739[68]; // [rsp+F90h] [rbp+E90h] BYREF
  __int16 v1740; // [rsp+FD4h] [rbp+ED4h]
  unsigned __int16 v1741; // [rsp+1036h] [rbp+F36h]
  __int64 v1742; // [rsp+103Ch] [rbp+F3Ch]
  int v1743; // [rsp+1070h] [rbp+F70h] BYREF
  _DWORD v1744[14]; // [rsp+1078h] [rbp+F78h] BYREF
  unsigned __int16 *v1745[6]; // [rsp+10B0h] [rbp+FB0h] BYREF
  unsigned __int16 *v1746[20]; // [rsp+10E0h] [rbp+FE0h] BYREF
  __int16 v1747; // [rsp+1180h] [rbp+1080h] BYREF
  int v1748; // [rsp+1182h] [rbp+1082h]
  _BYTE v1749[176]; // [rsp+1190h] [rbp+1090h] BYREF
  WCHAR Filename[264]; // [rsp+1240h] [rbp+1140h] BYREF

  v1472 = 0;
  v1555 = 0LL;
  v1422 = 0;
  v1471 = 0;
  v1456 = 0;
  v1473 = 0LL;
  v1419 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v0 = g_WarbirdSecureFunctionsRefCount;
  v1 = 4LL;
  v1454 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
    goto LABEL_37;
  lpMem = 0LL;
  v1630 = 0LL;
  v2 = MemoryAlloc(0x338uLL);
  j = v2;
  if ( !v2 )
    goto LABEL_479;
  v4 = 0;
  v1391 = 0;
  v5 = 0;
  v1399 = 0;
  v6 = 0;
  v7 = v2 + 7;
  v8 = (char *)&unk_18001C3E2;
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
    v1391 = v9 ^ v39;
    v9 = v16;
    v40 = v4 ^ __ROL4__(v39, 2) ^ (24670 * __ROL4__(v39 ^ 0x7F1137F, 4));
    v4 = v14;
    v1399 = v40 ^ v38;
    *(v7 - 12) = v40 ^ v38;
    v1399 = __ROR4__(v1399, 8);
    *(v7 - 8) = v1391;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 13) = v1399;
    v1399 = __ROR4__(v1399, 8);
    *(v7 - 9) = v1391;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 14) = v1399;
    v1399 = __ROR4__(v1399, 8);
    *(v7 - 10) = v1391;
    v1391 = __ROR4__(v1391, 8);
    *(v7 - 15) = v1399;
    *(v7 - 11) = v1391;
    v6 = __ROR4__(v1399, 8);
    v5 = __ROR4__(v1391, 8);
    v1399 = v6;
    v1391 = v5;
    --v10;
  }
  while ( v10 );
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  FunctionAddress = 0;
  v45 = 0;
  do
  {
    v41 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v42]), v41);
    v46 = _mm_loadu_si128((const __m128i *)&j[v42 + 16]);
    v42 += 32LL;
    v47 = _mm_xor_si128(v46, v43);
    v43 = v47;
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
LABEL_479:
    FunctionAddress = -1073741702;
    v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    goto LABEL_33;
  }
  lpMem = j;
  v53 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v1630 = 824LL;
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
        v734 = *(_WORD *)&j[2 * v56++ + 2] == 0;
      while ( !v734 );
      v57 = &j[2 * v56];
      v58 = (char *)&WARBIRD::g_arModuleInfo + 24 * v54;
      if ( !GetModuleHandleExW(0, v55, (HMODULE *)v58) )
        break;
      FunctionAddress = 0;
      if ( **(_WORD **)v58 == 23117 )
      {
        v59 = *(int *)(*(_QWORD *)v58 + 60LL);
        if ( (unsigned int)v59 >= 0x10000000 )
        {
          FunctionAddress = -1073741701;
        }
        else
        {
          v60 = *(_QWORD *)v58 + v59;
          if ( v60 < *(_QWORD *)v58 )
          {
            FunctionAddress = -1073741701;
          }
          else if ( *(_DWORD *)v60 == 17744 )
          {
            if ( ((*(_WORD *)(v60 + 24) - 267) & 0xFEFF) != 0 )
            {
              FunctionAddress = -1073741811;
            }
            else
            {
              *(_QWORD *)(v58 + 12) = *(_QWORD *)(v60 + 136);
              *((_DWORD *)v58 + 2) = *(_DWORD *)(v60 + 80);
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
      v61 = *(_DWORD *)(v57 + 2);
      v62 = 0;
      for ( j = v57 + 6; v62 < v61; ++v62 )
      {
        v1577 = 0LL;
        v63 = (WARBIRD *)j;
        v64 = -1LL;
        do
          ++v64;
        while ( j[v64] );
        j += v64 + 1;
        if ( FunctionAddress >= 0 )
        {
          FunctionAddress = WARBIRD::GetFunctionAddress(
                              v63,
                              0LL,
                              (unsigned int)v58,
                              (struct WARBIRD::_MODULE_INFO *)&v1577,
                              (void **)v1316);
          if ( FunctionAddress < 0 )
            goto LABEL_31;
          (&WARBIRD::g_FuncAddress)[v45] = v1577;
        }
        ++v45;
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
  memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
LABEL_38:
  v66 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v67 = 0;
  String1 = 0LL;
  v1538 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_39:
    v1419 = v66;
    goto LABEL_40;
  }
  v410 = ((__int64 (*)(void))off_180024110[0])();
  if ( v410 )
  {
    v412 = 0LL;
    v1481 = 0LL;
    v67 = 0;
    v413 = 0LL;
    while ( 1 )
    {
      v1316 = &v1484;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64))off_180024130[0])(v410, 2LL, v412, v413) )
      {
        String1 = v412;
        goto LABEL_503;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
        break;
      if ( v412 )
        goto LABEL_500;
      v412 = (wchar_t *)MemoryAlloc((unsigned int)v1484);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1481);
      if ( !v412 )
      {
        v67 = -2147024882;
LABEL_503:
        v1481 = 0LL;
        goto LABEL_504;
      }
      v413 = (unsigned int)v1484;
      v1481 = v412;
    }
    if ( !LastError )
    {
LABEL_500:
      v67 = -2147467259;
      goto LABEL_504;
    }
    if ( LastError > 0 )
      v67 = (unsigned __int16)LastError | 0x80070000;
    else
      v67 = LastError;
LABEL_504:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1481);
    if ( v67 >= 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v416 = ((__int64 (__fastcall *)(_QWORD))off_180024128[0])(CurrentThreadId);
      if ( v416 )
      {
        v418 = 0LL;
        v1463 = 0LL;
        v67 = 0;
        v419 = 0LL;
        while ( 1 )
        {
          v1316 = &v1474;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64))off_180024130[0])(
                 v416,
                 2LL,
                 v418,
                 v419) )
          {
            v1538 = v418;
            goto LABEL_523;
          }
          v420 = GetLastError();
          if ( v420 != 122 )
            break;
          if ( v418 )
            goto LABEL_520;
          v418 = (wchar_t *)MemoryAlloc((unsigned int)v1474);
          SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1463);
          if ( !v418 )
          {
            v67 = -2147024882;
LABEL_523:
            v1463 = 0LL;
            goto LABEL_524;
          }
          v419 = (unsigned int)v1474;
          v1463 = v418;
        }
        if ( !v420 )
        {
LABEL_520:
          v67 = -2147467259;
          goto LABEL_524;
        }
        if ( v420 > 0 )
          v67 = (unsigned __int16)v420 | 0x80070000;
        else
          v67 = v420;
LABEL_524:
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1463);
        if ( v67 >= 0 )
        {
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1538 && !wcscmp_0(v1538, L"Default") )
            v66 = 1;
          goto LABEL_39;
        }
      }
      else
      {
        v417 = GetLastError();
        v67 = v417;
        if ( v417 > 0 )
          v67 = (unsigned __int16)v417 | 0x80070000;
        if ( v67 >= 0 )
          v67 = -2147467259;
      }
    }
  }
  else
  {
    v411 = GetLastError();
    v67 = v411;
    if ( v411 > 0 )
      v67 = (unsigned __int16)v411 | 0x80070000;
    if ( v67 >= 0 )
      v67 = -2147467259;
  }
LABEL_40:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1538);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  if ( v67 < 0 )
    v1419 = 0;
  v1456 = 0;
  v68 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1473, v68);
  v69 = v1473;
  v1317 = v1473;
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1473) || !v69 )
  {
    v81 = -2147024882;
    goto LABEL_1790;
  }
  memset(v1376, 0, sizeof(v1376));
  v70 = 0LL;
  v71 = 0LL;
  memset(v1434, 0, sizeof(v1434));
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v1331 = 0LL;
  v1482 = 0;
  v1433 = 0;
  v1421 = 0;
  Size = 160LL;
  v72 = GetProcessHeap();
  v73 = HeapAlloc(v72, 8u, 0xA0uLL);
  v74 = v73;
  if ( !v73 )
  {
    v81 = -1073741801;
    goto LABEL_445;
  }
  memcpy_0(v73, Src, Size);
  v75 = (unsigned int)Size;
  v71 = v74;
  v1324 = v74;
  v1633 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1579 = 8LL;
  v76 = GetProcessHeap();
  v77 = HeapAlloc(v76, 8u, 8uLL);
  v78 = v77;
  if ( !v77 )
  {
    v81 = -1073741801;
    goto LABEL_739;
  }
  memcpy_0(v77, v1633, v1579);
  v79 = v1579;
  v1331 = v78;
  v1582 = __rdtsc();
  dwBytes = 0;
  v80 = RtlUIntAdd(4LL, 4LL, &v1526);
  v81 = v80;
  if ( v80 < 0 )
  {
    v82 = v1415;
  }
  else
  {
    v82 = v1526;
    v1415 = v1526;
  }
  if ( v80 < 0 )
    goto LABEL_738;
  v83 = RtlUIntAdd(0LL, v82, &dwBytes);
  v81 = v83 | 0x10000000;
  if ( v83 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(4LL, (unsigned int)v75, &v1527);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1527;
  v84 = RtlUIntAdd(dwBytes, v1527, &dwBytes);
  v81 = v84 | 0x10000000;
  if ( v84 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(4LL, v79, &v1528);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1528;
  v85 = RtlUIntAdd(dwBytes, v1528, &dwBytes);
  v81 = v85 | 0x10000000;
  if ( v85 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(4LL, 8LL, &v1529);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1529;
  v86 = RtlUIntAdd(dwBytes, v1529, &dwBytes);
  v81 = v86 | 0x10000000;
  if ( v86 < 0 )
    goto LABEL_738;
  if ( StringCchLengthW(v88, v87, &pcchLength) < 0 )
    goto LABEL_737;
  v81 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1530);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1530;
  v89 = RtlUIntAdd(dwBytes, v1530, &dwBytes);
  v81 = v89 | 0x10000000;
  if ( v89 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(4LL, 4LL, &v1531);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1531;
  v90 = RtlUIntAdd(dwBytes, v1531, &dwBytes);
  v81 = v90 | 0x10000000;
  if ( v90 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(4LL, 4LL, &v1532);
  if ( v81 < 0 )
    goto LABEL_738;
  v1415 = v1532;
  v91 = RtlUIntAdd(dwBytes, v1532, &dwBytes);
  v81 = v91 | 0x10000000;
  if ( v91 < 0 )
    goto LABEL_738;
  *(_DWORD *)v1376 = dwBytes;
  v92 = dwBytes;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, v92);
  v97 = v94;
  if ( !v94 )
  {
    v81 = -1073741801;
    goto LABEL_738;
  }
  v98 = 0LL;
  *(_QWORD *)&v1376[4] = v94;
  v99 = 0;
  v1375 = 0;
  v1475 = 0;
  if ( &v1475 )
  {
    v81 = RtlULongLongAdd(v94, 4LL, &v1647);
    if ( v81 >= 0 )
    {
      if ( v97 + 2 > (_DWORD *)((char *)v97 + *(unsigned int *)v1376) )
      {
        v81 = -1073741789;
        goto LABEL_738;
      }
      v96 = v1647;
      *v97 = 4;
      *(_DWORD *)v96 = v1475;
      v99 = 1;
      v1375 = 1;
    }
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
  {
LABEL_738:
    v71 = v74;
LABEL_739:
    v69 = v1317;
LABEL_740:
    v70 = v1331;
    goto LABEL_445;
  }
  if ( (_DWORD)v75 )
  {
    if ( *(_QWORD *)&v1376[4] == v98 )
    {
      v421 = RtlUIntAdd(4LL, (unsigned int)v75, &v1533);
      v95 = v1453;
      v81 = v421;
      if ( v421 >= 0 )
        v95 = v1533;
      v1453 = v95;
      if ( v421 >= 0 )
      {
        v422 = RtlUIntAdd(*(unsigned int *)v1376, v95, v1376);
        v99 = v1375;
        v81 = v422;
        if ( v422 >= 0 )
        {
          v99 = ++v1375;
          goto LABEL_79;
        }
      }
    }
    else
    {
      v100 = *(_DWORD **)&v1376[4];
      v1540 = *(_DWORD **)&v1376[4];
      if ( v99 )
      {
        while ( 1 )
        {
          v81 = RtlUIntAdd(4LL, (unsigned int)*v100, &v1534);
          if ( v81 < 0 )
            break;
          v1453 = v1534;
          v81 = RtlULongLongAdd(v100, v1534, &v1540);
          if ( v81 < 0 )
            break;
          v100 = v1540;
          if ( v101 + 1 >= v99 )
            goto LABEL_75;
        }
      }
      else
      {
LABEL_75:
        v81 = RtlULongLongAdd(v100, 4LL, &v1648);
        if ( v81 >= 0 )
        {
          if ( (unsigned __int64)v100 + v75 + 4 > *(_QWORD *)&v1376[4] + (unsigned __int64)*(unsigned int *)v1376 )
          {
            v81 = -1073741789;
            goto LABEL_738;
          }
          v102 = v1648;
          *v100 = v75;
          memcpy_0(v102, v74, v75);
          v99 = ++v1375;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_738;
LABEL_79:
  if ( v79 )
  {
    if ( *(_QWORD *)&v1376[4] )
    {
      v103 = *(unsigned int **)&v1376[4];
      if ( v99 )
      {
        while ( 1 )
        {
          v81 = RtlUIntAdd(4LL, *v103, &v1536);
          if ( v81 < 0 )
            break;
          v1452 = v1536;
          if ( (unsigned int *)((char *)v103 + v1536) < v103 )
          {
LABEL_549:
            v81 = -1073741675;
            goto LABEL_738;
          }
          v103 = (unsigned int *)((char *)v103 + v1536);
          if ( v104 + 1 >= v99 )
            goto LABEL_85;
        }
      }
      else
      {
LABEL_85:
        v81 = RtlULongLongAdd(v103, 4LL, &v1649);
        if ( v81 >= 0 )
        {
          if ( (unsigned __int64)v103 + v79 + 4 > *(_QWORD *)&v1376[4] + (unsigned __int64)*(unsigned int *)v1376 )
          {
            v81 = -1073741789;
            goto LABEL_738;
          }
          v105 = v1649;
          *v103 = v79;
          memcpy_0(v105, v78, v79);
          v99 = ++v1375;
        }
      }
    }
    else
    {
      v423 = RtlUIntAdd(4LL, v79, &v1535);
      v95 = v1452;
      v81 = v423;
      if ( v423 >= 0 )
        v95 = v1535;
      v1452 = v95;
      if ( v423 >= 0 )
      {
        v424 = RtlUIntAdd(*(unsigned int *)v1376, v95, v1376);
        v99 = v1375;
        v81 = v424;
        if ( v424 >= 0 )
        {
          v99 = ++v1375;
          goto LABEL_89;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_738;
LABEL_89:
  v1578 = v1582;
  if ( !&v1578 )
  {
    v81 = -1073741811;
LABEL_560:
    v107 = 0;
    goto LABEL_101;
  }
  if ( !*(_QWORD *)&v1376[4] )
  {
    v425 = RtlUIntAdd(4LL, 8LL, &v1548);
    v95 = v1451;
    v81 = v425;
    if ( v425 >= 0 )
      v95 = v1548;
    v1451 = v95;
    if ( v425 >= 0 )
    {
      v81 = RtlUIntAdd(*(unsigned int *)v1376, v95, v1376);
      if ( v81 >= 0 )
      {
        ++v1375;
        v107 = 0;
        goto LABEL_102;
      }
    }
    goto LABEL_560;
  }
  v106 = *(_DWORD **)&v1376[4];
  v107 = 0;
  v108 = 0;
  if ( v99 )
  {
    v109 = v1451;
    do
    {
      if ( *v106 >= 0xFFFFFFFC )
      {
        v81 = -1073741675;
      }
      else
      {
        v109 = *v106 + 4;
        v1451 = v109;
        v81 = 0;
      }
      if ( v81 < 0 )
        goto LABEL_738;
      if ( (_DWORD *)((char *)v106 + v109) < v106 )
        goto LABEL_549;
      ++v108;
      v106 = (_DWORD *)((char *)v106 + v109);
    }
    while ( v108 < v99 );
  }
  v81 = RtlULongLongAdd(v106, 4LL, &v1650);
  if ( v81 >= 0 )
  {
    v96 = (wchar_t *)(*(_QWORD *)&v1376[4] + *(unsigned int *)v1376);
    if ( v106 + 3 > (_DWORD *)v96 )
    {
      v81 = -1073741789;
      goto LABEL_738;
    }
    v110 = v1650;
    *v106 = 8;
    *v110 = v1578;
    ++v1375;
  }
LABEL_101:
  if ( v81 < 0 )
    goto LABEL_738;
LABEL_102:
  if ( StringCchLengthW(v96, v95, &v1541) < 0 )
  {
LABEL_737:
    v81 = -1073741762;
    goto LABEL_738;
  }
  v81 = RtlULongLongAdd(v1541, 1LL, &v1541);
  if ( v81 < 0 )
    goto LABEL_117;
  v112 = 2 * v1541;
  if ( L"TabletPCInputPanel-EnableTIPSynced" )
  {
    if ( v112 )
      goto LABEL_106;
LABEL_562:
    v81 = -1073741811;
    goto LABEL_117;
  }
  if ( v112 )
    goto LABEL_562;
LABEL_106:
  if ( *(_QWORD *)&v1376[4] )
  {
    v113 = *(_DWORD **)&v1376[4];
    v114 = 0;
    if ( v111 )
    {
      v115 = v1450;
      do
      {
        if ( *v113 >= 0xFFFFFFFC )
        {
          v81 = -1073741675;
        }
        else
        {
          v115 = *v113 + 4;
          v1450 = v115;
          v81 = 0;
        }
        if ( v81 < 0 )
          goto LABEL_738;
        if ( (_DWORD *)((char *)v113 + v115) < v113 )
        {
          v81 = -1073741675;
          goto LABEL_117;
        }
        ++v114;
        v113 = (_DWORD *)((char *)v113 + v115);
      }
      while ( v114 < v111 );
    }
    v81 = RtlULongLongAdd(v113, 4LL, &v1651);
    if ( v81 >= 0 )
    {
      if ( (unsigned __int64)v113 + v116 + 4 > *(_QWORD *)&v1376[4] + (unsigned __int64)*(unsigned int *)v1376 )
      {
        v81 = -1073741789;
      }
      else
      {
        v118 = v1651;
        *v113 = v116;
        memcpy_0(v118, v117, (unsigned int)v116);
        v111 = ++v1375;
      }
    }
  }
  else
  {
    v426 = RtlUIntAdd(4LL, v112, &v1556);
    v427 = v1450;
    v81 = v426;
    if ( v426 >= 0 )
      v427 = v1556;
    v1450 = v427;
    if ( v426 >= 0 )
    {
      v428 = RtlUIntAdd(*(unsigned int *)v1376, v427, v1376);
      v111 = v1375;
      v81 = v428;
      if ( v428 >= 0 )
      {
        v111 = v1375 + 1;
        v81 = 0;
        ++v1375;
      }
    }
  }
LABEL_117:
  if ( v81 < 0 )
    goto LABEL_738;
  v1476 = v1419;
  if ( &v1476 )
  {
    if ( *(_QWORD *)&v1376[4] )
    {
      v119 = *(_DWORD **)&v1376[4];
      v120 = 0;
      if ( v111 )
      {
        v121 = v1449;
        do
        {
          if ( *v119 >= 0xFFFFFFFC )
          {
            v81 = -1073741675;
          }
          else
          {
            v121 = *v119 + 4;
            v1449 = v121;
            v81 = 0;
          }
          if ( v81 < 0 )
            goto LABEL_738;
          if ( (_DWORD *)((char *)v119 + v121) < v119 )
            goto LABEL_549;
          ++v120;
          v119 = (_DWORD *)((char *)v119 + v121);
        }
        while ( v120 < v111 );
      }
      v81 = RtlULongLongAdd(v119, 4LL, &v1652);
      if ( v81 >= 0 )
      {
        if ( (unsigned __int64)(v119 + 2) > *(_QWORD *)&v1376[4] + (unsigned __int64)*(unsigned int *)v1376 )
        {
          v81 = -1073741789;
          goto LABEL_738;
        }
        v122 = v1652;
        *v119 = 4;
        *v122 = v1476;
        v111 = ++v1375;
      }
    }
    else
    {
      v429 = RtlUIntAdd(4LL, 4LL, &v1557);
      v430 = v1449;
      v81 = v429;
      if ( v429 >= 0 )
        v430 = v1557;
      v1449 = v430;
      if ( v429 >= 0 )
      {
        v431 = RtlUIntAdd(*(unsigned int *)v1376, v430, v1376);
        v111 = v1375;
        v81 = v431;
        if ( v431 >= 0 )
        {
          v111 = ++v1375;
          goto LABEL_131;
        }
      }
    }
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_738;
LABEL_131:
  v1477 = 4;
  if ( !&v1477 )
  {
    v81 = -1073741811;
    goto LABEL_143;
  }
  if ( *(_QWORD *)&v1376[4] )
  {
    v123 = *(_DWORD **)&v1376[4];
    v124 = 0;
    if ( v111 )
    {
      v125 = v1448;
      do
      {
        if ( *v123 >= 0xFFFFFFFC )
        {
          v81 = -1073741675;
        }
        else
        {
          v125 = *v123 + 4;
          v1448 = v125;
          v81 = 0;
        }
        if ( v81 < 0 )
          goto LABEL_738;
        if ( (_DWORD *)((char *)v123 + v125) < v123 )
          goto LABEL_549;
        ++v124;
        v123 = (_DWORD *)((char *)v123 + v125);
      }
      while ( v124 < v111 );
    }
    v81 = RtlULongLongAdd(v123, 4LL, &v1653);
    if ( v81 >= 0 )
    {
      if ( (unsigned __int64)(v123 + 2) > *(_QWORD *)&v1376[4] + (unsigned __int64)*(unsigned int *)v1376 )
      {
        v81 = -1073741789;
        goto LABEL_738;
      }
      v126 = v1653;
      *v123 = 4;
      *v126 = v1477;
      ++v1375;
    }
    goto LABEL_143;
  }
  v432 = RtlUIntAdd(4LL, 4LL, &v1558);
  v433 = v1448;
  v81 = v432;
  if ( v432 >= 0 )
    v433 = v1558;
  v1448 = v433;
  if ( v432 < 0 || (v81 = RtlUIntAdd(*(unsigned int *)v1376, v433, v1376), v81 < 0) )
  {
LABEL_143:
    if ( v81 >= 0 )
      goto LABEL_144;
    goto LABEL_738;
  }
  ++v1375;
LABEL_144:
  v127 = RtlUIntAdd(4LL, 4LL, &v1559);
  v81 = v127;
  if ( v127 < 0 )
  {
    v129 = v1420;
  }
  else
  {
    v129 = v1559;
    v1420 = v1559;
  }
  if ( v127 < 0 )
    goto LABEL_588;
  v1406 = v129;
  v81 = RtlUIntAdd(v128, 8LL, &v1560);
  if ( v81 < 0 )
    goto LABEL_588;
  v1420 = v1560;
  v81 = RtlUIntAdd(v130, v1560, &v1406);
  if ( v81 < 0 )
    goto LABEL_588;
  v81 = RtlUIntAdd(4LL, 4LL, &v1561);
  if ( v81 < 0 )
    goto LABEL_588;
  v1420 = v1561;
  v81 = RtlUIntAdd(v1406, v1561, &v1406);
  if ( v81 < 0 )
    goto LABEL_588;
  v81 = RtlUIntAdd(4LL, 4LL, &v1562);
  if ( v81 < 0 )
    goto LABEL_588;
  v1420 = v1562;
  v81 = RtlUIntAdd(v1406, v1562, &v1406);
  if ( v81 < 0
    || (v81 = RtlUIntAdd(4LL, 4LL, &v1563), v81 < 0)
    || (v1420 = v1563, v81 = RtlUIntAdd(v1406, v1563, &v1406), v81 < 0)
    || (v81 = RtlUIntAdd(4LL, 4LL, &v1564), v81 < 0)
    || (v1420 = v1564, v81 = RtlUIntAdd(v1406, v1564, &v1406), v81 < 0) )
  {
LABEL_588:
    v131 = v1422;
  }
  else
  {
    v131 = v1406;
  }
  LODWORD(v1377) = v131;
  if ( v81 < 0 )
    goto LABEL_738;
  v1417 = 0LL;
  v132 = 0LL;
  v1390 = 0LL;
  v1416[0] = 0;
  v133 = 0LL;
  v1336 = 0LL;
  v134 = 0LL;
  v1395 = 0LL;
  v135 = 0;
  v1428 = 0;
  v1488 = 0LL;
  v1343 = 0LL;
  v1581 = __rdtsc();
  v1423 = 8;
  v137 = RtlUIntAdd(8LL, *(unsigned int *)v1376, &v1423);
  if ( v137 < 0 )
    goto LABEL_166;
  v138 = (v1423 + 7) & 0xFFFFFFF8;
  if ( v138 >= v1423 )
  {
    v1423 = (v1423 + 7) & 0xFFFFFFF8;
    v139 = v138;
    v140 = GetProcessHeap();
    v141 = (char *)HeapAlloc(v140, 8u, v139);
    v134 = v141;
    if ( v141 )
    {
      v1495 = v141;
      *(_DWORD *)v141 = v1375;
      v137 = RtlULongLongAdd(v141, 4LL, &v1495);
      if ( v137 >= 0 )
      {
        v143 = v1495;
        *(_DWORD *)v1495 = *(_DWORD *)v1376;
        v137 = RtlULongLongAdd(v143, v142, &v1495);
        if ( v137 >= 0 )
        {
          *(_QWORD *)&v134[v1423 - 8] = v1581;
          memcpy_0(v1495, *(const void **)&v1376[4], *(unsigned int *)v1376);
          v135 = v1423;
          v1417 = v134;
LABEL_165:
          v136 = 0LL;
          goto LABEL_166;
        }
      }
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v134);
    }
    else
    {
      v137 = -1073741801;
    }
    v134 = 0LL;
    goto LABEL_165;
  }
  v137 = -1073741675;
LABEL_166:
  v81 = v137 | 0x10000000;
  if ( v81 < 0 )
    goto LABEL_341;
  v1635 = v136;
  v144 = v136;
  v1636 = (__int64)v136;
  v1637 = v136;
  v1638 = (__int64)v136;
  v1542 = v136;
  v1634 = v136;
  v1437 = v136;
  if ( v134 )
  {
    v145 = v135;
    if ( v135 && (v1361 = MemoryAlloc(v135 + 8LL), (v146 = v1361) != 0LL) )
    {
      v147 = 0;
      v148 = 0LL;
      if ( v135 >= 0x20uLL )
      {
        v149 = 0LL;
        v150 = 0LL;
        do
        {
          v149 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v134[v148]), v149);
          v151 = _mm_loadu_si128((const __m128i *)&v134[v148 + 16]);
          v148 += 32LL;
          v152 = _mm_xor_si128(v151, v150);
          v150 = v152;
        }
        while ( v148 < v135 - (unsigned __int64)(v135 & 0x1F) );
        v153 = _mm_xor_si128(v152, v149);
        v154 = _mm_xor_si128(v153, _mm_srli_si128(v153, 8));
        v155 = _mm_xor_si128(v154, _mm_srli_si128(v154, 4));
        v156 = _mm_xor_si128(v155, _mm_srli_si128(v155, 2));
        v147 = _mm_cvtsi128_si32(_mm_xor_si128(v156, _mm_srli_si128(v156, 1)));
      }
      for ( ; v148 < v135; ++v148 )
        v147 ^= v134[v148];
      v157 = (unsigned __int8 *)v134;
      v158 = -1;
      v1380 = -1;
      v159 = 0;
      v160 = v1361;
      v1385 = 0;
      v161 = 0;
      v162 = v145 & 7;
      if ( (v145 & 7) != 0 )
      {
        v435 = 0;
        v436 = 56;
        do
        {
          v437 = *v157;
          if ( v435 >= 4 )
            v161 |= v437 << v436;
          else
            LODWORD(v132) = (v437 << (v436 - 32)) | (unsigned int)v132;
          ++v157;
          ++v435;
          v436 -= 8;
        }
        while ( v435 < v162 );
        v159 = (unsigned int)v132 ^ 0xB17A307A;
        v438 = v161 ^ 0x42F6B18D;
        v1385 = (unsigned int)v132 ^ 0xB17A307A;
        v439 = 0;
        v1380 = v161 ^ 0x42F6B18D;
        if ( (v145 & 7) != 0 )
        {
          do
          {
            if ( v439 >= 4 )
            {
              v438 = __ROL4__(v438, 8);
              *v160 = v438;
            }
            else
            {
              v159 = __ROL4__(v159, 8);
              *v160 = v159;
            }
            ++v160;
            ++v439;
          }
          while ( v439 < v162 );
          v159 = v1385;
          v438 = v1380;
        }
        v440 = v162 - 4;
        if ( v162 - 4 <= 0 )
        {
          v1380 = 0;
          v158 = 0;
          if ( v440 < 0 )
          {
            v159 = v159 >> (-8 * v440) << (-8 * v440);
            v1385 = v159;
          }
        }
        else
        {
          v158 = v438 >> (8 * (4 - v440)) << (8 * (4 - v440));
          v1380 = v158;
        }
        v146 = v1361;
      }
      v163 = v145 >> 3;
      if ( v145 >> 3 )
      {
        v164 = v160 + 7;
        v165 = v157 + 2;
        do
        {
          v166 = *(v165 - 1);
          v167 = *(v165 - 2);
          v168 = v165[2];
          v165 += 8;
          v169 = *(v165 - 7) | ((*(v165 - 8) | ((v166 | (v167 << 8)) << 8)) << 8);
          v170 = *(v165 - 3) | ((*(v165 - 4) | ((*(v165 - 5) | (v168 << 8)) << 8)) << 8);
          v171 = v170 ^ v158;
          v172 = v159 ^ v169 ^ (v171 - 19032) ^ 0xC81ECB17;
          v173 = (__ROR4__(v172, 7) + 45493 * __ROR4__(v159 ^ v169 ^ (v171 - 19032), 15)) ^ v171;
          v174 = (51991 * __ROR4__(v173 - 1313519016, 9) - __ROR4__(v173, 10)) ^ v172;
          v175 = (__ROL4__(v174, 5) + 51230 * __ROL4__(v174 ^ 0xCB17, 4)) ^ v173;
          v176 = (-937506025 - (v175 ^ 0xB1B54A58)) ^ v174;
          v177 = (45493 * (v176 - 19032) - (v176 >> 6)) ^ v175;
          v178 = (19032 * (__ROR4__(v177, 15) ^ 0xCB17)) ^ v176;
          v179 = (51991 * (__ROR4__(~v178, 3) + 51230)) ^ v177;
          v180 = (v179 + 937486993) ^ v178;
          v181 = (45493 * (v180 ^ 0xC81E)) ^ __ROR4__(v180, 10) ^ v179;
          v182 = __ROR4__(v181, 3) ^ (51991 * __ROL4__(v181 ^ 0x4A58, 6)) ^ v180;
          v183 = (19032 * (__ROR4__(v182, 15) - 51230)) ^ v181;
          v184 = (v183 >> 15) ^ (19032 * __ROL4__(v183 - 51991, 3)) ^ (v183 >> 1) ^ (19032 * (v183 ^ 0xC81E)) ^ v182;
          v185 = (45493 * (v184 - 51991) - (v184 >> 13)) ^ v183;
          v186 = __ROR4__(v185, 11) ^ (51991 * __ROR4__(-1313519016 - v185, 9)) ^ v184;
          v187 = (v186 + 1313467786) ^ v185;
          v188 = (19032 * (v187 ^ 0xB1B5) - __ROR4__(v187, 7)) ^ v186;
          v189 = (45493 * __ROL4__(v188 ^ 0xC81E, 4) - __ROR4__(v188, 16)) ^ v187;
          v190 = (__ROR4__(v189, 4) + 51991 * __ROR4__(-1313519016 - v189, 10)) ^ v188;
          v191 = __ROR4__(v190, 9) ^ (51230 * __ROR4__(v190 + 1313519016, 4)) ^ v189;
          v192 = (19032 * __ROL4__(v191 ^ 0xC81ECB17, 8) - __ROL4__(v191, 2)) ^ v190;
          v164 += 8;
          v193 = (45493 * __ROR4__(-937506025 - v192, 11) - __ROR4__(v192, 12)) ^ v191;
          v194 = (v193 >> 8) ^ (51991 * (v193 ^ 0xB1B5)) ^ v192;
          v1385 = (unsigned int)v132 ^ v194;
          LODWORD(v132) = v169;
          v1380 = v161 ^ v194 ^ v193 ^ 0x79AB814F;
          v161 = v170;
          *(v164 - 12) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v164 - 8) = v1380;
          v1380 = __ROR4__(v1380, 8);
          *(v164 - 13) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v164 - 9) = v1380;
          v1380 = __ROR4__(v1380, 8);
          *(v164 - 14) = v1385;
          v1385 = __ROR4__(v1385, 8);
          *(v164 - 10) = v1380;
          v1380 = __ROR4__(v1380, 8);
          *(v164 - 15) = v1385;
          *(v164 - 11) = v1380;
          v159 = __ROR4__(v1385, 8);
          v158 = __ROR4__(v1380, 8);
          v1385 = v159;
          v1380 = v158;
          --v163;
        }
        while ( v163 );
        v146 = v1361;
      }
      v195 = v145 + 8;
      *(_QWORD *)&v146[v145] = v147;
      v1542 = v146;
      v1635 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v1634 = (__int64 *)(v145 + 8);
      v1636 = 8LL;
      v1637 = (__int64 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v1638 = 160LL;
      v196 = GetProcessHeap();
      v197 = HeapAlloc(v196, 8u, 0x30uLL);
      v198 = v197;
      if ( v197 )
      {
        *v197 = v195;
        v199 = GetProcessHeap();
        v200 = HeapAlloc(v199, 8u, v195);
        if ( !v200 )
          goto LABEL_611;
        *((_QWORD *)v198 + 1) = v200;
        memcpy_0(v200, v1361, v195);
        v198[4] = 160;
        v201 = GetProcessHeap();
        v202 = HeapAlloc(v201, 8u, 0xA0uLL);
        if ( !v202 )
          goto LABEL_611;
        *((_QWORD *)v198 + 3) = v202;
        *v202 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v202[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v202[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v202[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v202[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v202[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v202[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v202[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v202[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v202[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v198[8] = 8;
        v203 = GetProcessHeap();
        v204 = HeapAlloc(v203, 8u, 8uLL);
        if ( v204 )
        {
          *((_QWORD *)v198 + 5) = v204;
          v205 = 0;
          *v204 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v144 = v198;
        }
        else
        {
LABEL_611:
          v205 = -1073741801;
          v441 = (void *)*((_QWORD *)v198 + 1);
          if ( v441 )
          {
            v442 = GetProcessHeap();
            HeapFree(v442, 0, v441);
            *((_QWORD *)v198 + 1) = 0LL;
          }
          v443 = (void *)*((_QWORD *)v198 + 3);
          if ( v443 )
          {
            v444 = GetProcessHeap();
            HeapFree(v444, 0, v443);
            *((_QWORD *)v198 + 3) = 0LL;
          }
          v445 = (void *)*((_QWORD *)v198 + 5);
          if ( v445 )
          {
            v446 = GetProcessHeap();
            HeapFree(v446, 0, v445);
            *((_QWORD *)v198 + 5) = 0LL;
          }
          v447 = GetProcessHeap();
          HeapFree(v447, 0, v198);
          v144 = v1437;
        }
      }
      else
      {
        v144 = v1437;
        v205 = -1073741801;
      }
      v131 = (unsigned int)v1377;
      v107 = 0;
      v132 = v1390;
      if ( v205 >= 0 )
      {
        v1488 = v144;
        v144 = 0LL;
      }
    }
    else
    {
      v205 = -1073741823;
    }
    v206 = v1542;
    if ( v1542 )
    {
      v207 = GetProcessHeap();
      HeapFree(v207, 0, v206);
      v1542 = 0LL;
    }
    if ( v144 )
    {
      v448 = (void *)v144[1];
      if ( v448 )
      {
        v449 = GetProcessHeap();
        HeapFree(v449, 0, v448);
        v144[1] = 0LL;
      }
      v450 = (void *)v144[3];
      if ( v450 )
      {
        v451 = GetProcessHeap();
        HeapFree(v451, 0, v450);
        v144[3] = 0LL;
      }
      v452 = (void *)v144[5];
      if ( v452 )
      {
        v453 = GetProcessHeap();
        HeapFree(v453, 0, v452);
        v144[5] = 0LL;
      }
      v454 = GetProcessHeap();
      HeapFree(v454, 0, v144);
    }
  }
  else
  {
    v205 = -1073741811;
  }
  v81 = v205 | 0x10000000;
  if ( v81 < 0 )
    goto LABEL_340;
  v208 = (const void **)v1488;
  v1407 = 4;
  v209 = RtlUIntAdd(4LL, *(unsigned int *)v1488, &v1407);
  if ( v209 < 0
    || (v209 = RtlUIntAdd(v1407, 4LL, &v1407), v209 < 0)
    || (v209 = RtlUIntAdd(v1407, *((unsigned int *)v208 + 4), &v1407), v209 < 0)
    || (v209 = RtlUIntAdd(v1407, 4LL, &v1407), v209 < 0)
    || (v209 = RtlUIntAdd(v1407, *((unsigned int *)v208 + 8), &v1407), v209 < 0) )
  {
    v210 = v1478;
  }
  else
  {
    v210 = v1407;
    v1478 = v1407;
  }
  if ( v209 < 0 )
    goto LABEL_630;
  v211 = v210;
  v212 = GetProcessHeap();
  v213 = HeapAlloc(v212, 8u, v211);
  v214 = v213;
  if ( !v213 )
  {
    v209 = -1073741801;
LABEL_630:
    v214 = 0LL;
    goto LABEL_207;
  }
  v1424 = v213;
  *v213 = *(_DWORD *)v208;
  v209 = RtlULongLongAdd(v213, 4LL, &v1424);
  if ( v209 < 0 )
    goto LABEL_629;
  memcpy_0(v1424, v208[1], *(unsigned int *)v208);
  v209 = RtlULongLongAdd(v1424, *(unsigned int *)v208, &v1424);
  if ( v209 < 0 )
    goto LABEL_629;
  v215 = v1424;
  *(_DWORD *)v1424 = *((_DWORD *)v208 + 4);
  v209 = RtlULongLongAdd(v215, 4LL, &v1424);
  if ( v209 < 0
    || (memcpy_0(v1424, v208[3], *((unsigned int *)v208 + 4)),
        v209 = RtlULongLongAdd(v1424, *((unsigned int *)v208 + 4), &v1424),
        v209 < 0)
    || (v216 = v1424, *(_DWORD *)v1424 = *((_DWORD *)v208 + 8), v209 = RtlULongLongAdd(v216, 4LL, &v1424), v209 < 0)
    || (memcpy_0(v1424, v208[5], *((unsigned int *)v208 + 8)),
        v209 = RtlULongLongAdd(v1424, *((unsigned int *)v208 + 8), &v1424),
        v209 < 0) )
  {
LABEL_629:
    v455 = GetProcessHeap();
    HeapFree(v455, 0, v214);
    goto LABEL_630;
  }
  v107 = v1478;
  v1343 = v214;
LABEL_207:
  v81 = v209 | 0x10000000;
  if ( v81 < 0 )
    goto LABEL_340;
  v217 = 0;
  v1479 = 8;
  v218 = 0;
  v1591 = 0LL;
  v1566 = 0;
  v1565 = 0;
  v1592 = 0LL;
  v219 = RtlUIntAdd(8LL, v131, &v1479);
  v81 = v219 | 0x10000000;
  if ( v219 >= 0 )
  {
    v221 = (v1479 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v221 < v1479 )
    {
      v81 = -1073741675;
    }
    else
    {
      v1480 = (v1479 + 7) & 0xFFFFFFF8;
      v81 = RtlUIntAdd(v221, 8LL, &v1480);
      if ( v81 >= 0 )
        v1567 = v1480;
    }
    if ( v81 < 0 )
      goto LABEL_340;
    if ( *(_QWORD *)&v1376[4] )
    {
      if ( v220 <= 1 )
      {
        v81 = -1073741811;
      }
      else
      {
        v222 = *(_DWORD **)&v1376[4];
        v1440 = *(_DWORD **)&v1376[4];
        while ( 1 )
        {
          v81 = RtlULongLongAdd(v222, 4LL, &v1440);
          if ( v81 < 0 )
            break;
          v81 = RtlULongLongAdd(v1440, v223, &v1440);
          if ( v81 < 0 )
            break;
          v222 = v1440;
          if ( ++v217 )
          {
            v225 = *v1440;
            v81 = RtlULongLongAdd(v1440, 4LL, &v1440);
            if ( v81 >= 0 )
            {
              v1565 = v225;
              if ( v225 )
              {
                v226 = v1440;
              }
              else
              {
                v226 = 0LL;
                v1440 = 0LL;
              }
              v1591 = v226;
            }
            break;
          }
        }
        if ( v81 < 0 )
          goto LABEL_340;
        if ( v224 <= 2 )
        {
          v81 = -1073741811;
        }
        else
        {
          v227 = *(_DWORD **)&v1376[4];
          v1441 = *(_DWORD **)&v1376[4];
          v228 = 0;
          while ( 1 )
          {
            v81 = RtlULongLongAdd(v227, 4LL, &v1441);
            if ( v81 < 0 )
              break;
            v81 = RtlULongLongAdd(v1441, v229, &v1441);
            if ( v81 < 0 )
              break;
            v227 = v1441;
            if ( (unsigned int)++v228 >= 2 )
            {
              v230 = *v1441;
              v81 = RtlULongLongAdd(v1441, 4LL, &v1441);
              if ( v81 >= 0 )
              {
                v218 = v230;
                v1566 = v230;
                if ( v230 )
                {
                  v232 = v1441;
                }
                else
                {
                  v232 = v231;
                  v1441 = v231;
                }
                v1592 = v232;
              }
              break;
            }
          }
          if ( v81 < 0 )
            goto LABEL_340;
          v1408 = 4;
          v81 = RtlUIntAdd(4LL, v1567, &v1408);
          if ( v81 < 0
            || (v81 = RtlUIntAdd(v1408, 4LL, &v1408), v81 < 0)
            || (v81 = RtlUIntAdd(v1408, v234, &v1408), v81 < 0)
            || (v81 = RtlUIntAdd(v1408, 4LL, &v1408), v81 < 0)
            || (v81 = RtlUIntAdd(v1408, v218, &v1408), v81 < 0) )
          {
            v235 = v1497;
          }
          else
          {
            v235 = v1408;
            v1497 = v1408;
          }
          if ( v81 < 0 )
            goto LABEL_340;
          if ( v235 > 0x400000 )
          {
            v81 = -2147418113;
            v133 = v233;
            goto LABEL_341;
          }
          v1416[0] = v235;
        }
      }
    }
    else
    {
      v81 = -1073741811;
    }
  }
  if ( v81 < 0 )
  {
LABEL_340:
    v133 = v1336;
    goto LABEL_341;
  }
  v236 = v1416[0];
  v237 = 0;
  v238 = GetProcessHeap();
  v239 = HeapAlloc(v238, 8u, v236);
  if ( v239 )
  {
    v132 = v239;
    v1390 = v239;
  }
  else
  {
    v237 = -1073741801;
  }
  v81 = v237 | 0x10000000;
  if ( v81 < 0 )
    goto LABEL_648;
  if ( !v214 )
  {
    v81 = -2147024809;
    v133 = 0LL;
    goto LABEL_341;
  }
  if ( !v132 )
  {
    v81 = -2147024809;
    v133 = 0LL;
    goto LABEL_341;
  }
  v1641 = v1416[0];
  v1639[0] = v214;
  v1640 = v107;
  v1639[1] = v132;
  v1642 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v241 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1639);
    v81 = v241 | 0x10000000;
    if ( v241 >= 0 )
    {
      v242 = v1641;
      v1416[0] = v1641;
      goto LABEL_253;
    }
  }
  else
  {
    v456 = GetLastError();
    v81 = v456;
    if ( v456 > 0 )
      v81 = (unsigned __int16)v456 | 0x80070000;
    if ( v81 >= 0 )
    {
      v242 = v1416[0];
      v81 = -2147467259;
LABEL_254:
      if ( v81 >= 0 )
      {
        v243 = 0LL;
        v1436 = v132;
        v1400 = 0;
        if ( v242 < 4 )
        {
          v246 = -1073741762;
          goto LABEL_650;
        }
        v244 = *v132;
        v246 = RtlULongLongAdd(v132, 4LL, &v1436);
        if ( v246 >= 0 )
        {
          v246 = RtlUIntAdd(0LL, v245, &v1400);
          if ( v246 >= 0 )
          {
            if ( v242 - v1400 >= v244 )
            {
              v1437 = v1436;
              v246 = RtlULongLongAdd(v1436, v244, &v1436);
              if ( v246 >= 0 )
              {
                v246 = RtlUIntAdd(v249, v248, &v1400);
                if ( v246 >= 0 )
                {
                  if ( v242 - v1400 < v250 )
                  {
                    v246 = -1073741762;
                    v133 = v243;
                    goto LABEL_286;
                  }
                  v251 = *(unsigned int *)v1436;
                  v246 = RtlULongLongAdd(v1436, v250, &v1436);
                  if ( v246 >= 0 )
                  {
                    v246 = RtlUIntAdd(v253, v252, &v1400);
                    if ( v246 >= 0 )
                    {
                      if ( v242 - v1400 < (unsigned int)v251 )
                      {
                        v246 = -1073741762;
                        v133 = v243;
                        goto LABEL_286;
                      }
                      v254 = v1436;
                      v246 = RtlULongLongAdd(v1436, (unsigned int)v251, &v1436);
                      if ( v246 >= 0 )
                      {
                        v246 = RtlUIntAdd(v256, v255, &v1400);
                        if ( v246 >= 0 )
                        {
                          if ( v242 - v1400 < v257 )
                          {
                            v246 = -1073741762;
                            v133 = v243;
                            goto LABEL_286;
                          }
                          v258 = *(unsigned int *)v1436;
                          v246 = RtlULongLongAdd(v1436, v257, &v1436);
                          if ( v246 >= 0 )
                          {
                            v246 = RtlUIntAdd(v260, v259, &v1400);
                            if ( v246 >= 0 )
                            {
                              if ( v242 - v1400 < (unsigned int)v258 )
                              {
                                v246 = -1073741762;
                                v133 = v243;
                                goto LABEL_286;
                              }
                              v246 = RtlUIntAdd(v1400, (unsigned int)v258, &v1400);
                              if ( v246 >= 0 )
                              {
                                if ( v242 != v1400 )
                                {
                                  v246 = -1073741762;
                                  v133 = v243;
                                  goto LABEL_286;
                                }
                                if ( v244 + (_DWORD)v258 + (_DWORD)v251 + 12LL != v242 )
                                {
                                  v246 = -1073741762;
                                  v133 = v243;
                                  goto LABEL_286;
                                }
                                v261 = GetProcessHeap();
                                v262 = (unsigned int *)HeapAlloc(v261, 8u, 0x30uLL);
                                v243 = 0LL;
                                v263 = v262;
                                if ( v262 )
                                {
                                  v246 = 0;
                                  if ( v1437 )
                                  {
                                    *v262 = v244;
                                    v264 = GetProcessHeap();
                                    v265 = HeapAlloc(v264, 8u, v244);
                                    if ( !v265 )
                                      goto LABEL_662;
                                    v266 = v1437;
                                    *((_QWORD *)v263 + 1) = v265;
                                    memcpy_0(v265, v266, v244);
                                    v243 = 0LL;
                                  }
                                  else
                                  {
                                    *v262 = 0;
                                    *((_QWORD *)v262 + 1) = 0LL;
                                  }
                                  if ( v254 )
                                  {
                                    v263[4] = v251;
                                    v267 = GetProcessHeap();
                                    v268 = HeapAlloc(v267, 8u, v251);
                                    if ( !v268 )
                                      goto LABEL_662;
                                    *((_QWORD *)v263 + 3) = v268;
                                    v246 = 0;
                                    memcpy_0(v268, v254, v251);
                                    v243 = 0LL;
                                  }
                                  else
                                  {
                                    v263[4] = 0;
                                    *((_QWORD *)v263 + 3) = 0LL;
                                  }
                                  v269 = v1436;
                                  if ( v1436 )
                                  {
                                    v263[8] = v258;
                                    v270 = GetProcessHeap();
                                    v271 = HeapAlloc(v270, 8u, v258);
                                    if ( v271 )
                                    {
                                      *((_QWORD *)v263 + 5) = v271;
                                      v246 = 0;
                                      memcpy_0(v271, v269, v258);
                                      v243 = 0LL;
                                      goto LABEL_284;
                                    }
LABEL_662:
                                    v246 = -1073741801;
                                    v457 = (void *)*((_QWORD *)v263 + 1);
                                    if ( v457 )
                                    {
                                      v458 = GetProcessHeap();
                                      HeapFree(v458, 0, v457);
                                      *((_QWORD *)v263 + 1) = 0LL;
                                    }
                                    v459 = (void *)*((_QWORD *)v263 + 3);
                                    if ( v459 )
                                    {
                                      v460 = GetProcessHeap();
                                      HeapFree(v460, 0, v459);
                                      *((_QWORD *)v263 + 3) = 0LL;
                                    }
                                    v461 = (void *)*((_QWORD *)v263 + 5);
                                    if ( v461 )
                                    {
                                      v462 = GetProcessHeap();
                                      HeapFree(v462, 0, v461);
                                      *((_QWORD *)v263 + 5) = 0LL;
                                    }
                                    v463 = GetProcessHeap();
                                    HeapFree(v463, 0, v263);
                                    v263 = 0LL;
                                    v243 = 0LL;
                                    goto LABEL_284;
                                  }
                                  v263[8] = 0;
                                  *((_QWORD *)v263 + 5) = 0LL;
                                }
                                else
                                {
                                  v263 = 0LL;
                                  v246 = -1073741801;
                                }
LABEL_284:
                                if ( v246 < 0 )
                                {
                                  if ( v263 )
                                  {
                                    v464 = (void *)*((_QWORD *)v263 + 1);
                                    if ( v464 )
                                    {
                                      v465 = GetProcessHeap();
                                      HeapFree(v465, 0, v464);
                                      *((_QWORD *)v263 + 1) = 0LL;
                                    }
                                    v466 = (void *)*((_QWORD *)v263 + 3);
                                    if ( v466 )
                                    {
                                      v467 = GetProcessHeap();
                                      HeapFree(v467, 0, v466);
                                      *((_QWORD *)v263 + 3) = 0LL;
                                    }
                                    v468 = (void *)*((_QWORD *)v263 + 5);
                                    if ( v468 )
                                    {
                                      v469 = GetProcessHeap();
                                      HeapFree(v469, 0, v468);
                                      *((_QWORD *)v263 + 5) = 0LL;
                                    }
                                    v470 = GetProcessHeap();
                                    HeapFree(v470, 0, v263);
                                    v243 = 0LL;
                                  }
                                  v133 = 0LL;
                                }
                                else
                                {
                                  v133 = v263;
                                  v1336 = v263;
                                }
LABEL_286:
                                v81 = v246 | 0x10000000;
                                if ( v81 < 0 )
                                  goto LABEL_341;
                                v1486 = v243;
                                v1594 = v243;
                                v272 = (int)v243;
                                if ( v133
                                  && (v273 = (unsigned __int8 *)*((_QWORD *)v133 + 1), (v1414 = (__int64)v273) != 0)
                                  && *v133 )
                                {
                                  v274 = *v133 - 8LL;
                                  v1418 = v274;
                                  v275 = (const WCHAR *)MemoryAlloc(v274);
                                  lpModuleName = v275;
                                  v276 = (WCHAR *)v275;
                                  if ( v275 )
                                  {
                                    v277 = 0;
                                    v278 = v273;
                                    v279 = (WCHAR *)v275;
                                    v280 = v274 & 7;
                                    if ( (v274 & 7) != 0 )
                                    {
                                      v1378 = -1;
                                      v1382 = 0;
                                      v471 = 0;
                                      LODWORD(v1377) = 0;
                                      v472 = 0;
                                      v1384 = 0;
                                      v473 = 0;
                                      v474 = 56;
                                      do
                                      {
                                        v475 = *v278;
                                        if ( v473 >= 4 )
                                          v471 |= v475 << v474;
                                        else
                                          v472 |= v475 << (v474 - 32);
                                        ++v278;
                                        ++v473;
                                        v474 -= 8;
                                      }
                                      while ( v473 < v280 );
                                      v1384 = v472;
                                      LODWORD(v1377) = v471;
                                      v281 = v472 ^ 0x92F65A5;
                                      v476 = v471 ^ 0x699A899C;
                                      v1382 = v281;
                                      v477 = 0;
                                      v1378 = v476;
                                      if ( (v274 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v477 >= 4 )
                                          {
                                            v476 = __ROL4__(v476, 8);
                                            *(_BYTE *)v279 = v476;
                                          }
                                          else
                                          {
                                            v281 = __ROL4__(v281, 8);
                                            *(_BYTE *)v279 = v281;
                                          }
                                          v279 = (WCHAR *)((char *)v279 + 1);
                                          ++v477;
                                        }
                                        while ( v477 < v280 );
                                        v281 = v1382;
                                        v476 = v1378;
                                      }
                                      v478 = v280 - 4;
                                      if ( v280 - 4 <= 0 )
                                      {
                                        v1378 = 0;
                                        v282 = 0;
                                        if ( v478 < 0 )
                                        {
                                          v281 = v281 >> (-8 * v478) << (-8 * v478);
                                          v1382 = v281;
                                        }
                                      }
                                      else
                                      {
                                        v282 = v476 >> (8 * (4 - v478)) << (8 * (4 - v478));
                                        v1378 = v282;
                                      }
                                    }
                                    else
                                    {
                                      v1384 = 0;
                                      LODWORD(v1377) = -1;
                                      v281 = 0;
                                      v282 = 0;
                                      v1378 = 0;
                                      v1382 = 0;
                                    }
                                    v283 = v274 >> 3;
                                    if ( v274 >> 3 )
                                    {
                                      v284 = (int)v1377;
                                      v285 = (char *)v279 + 7;
                                      v286 = v1384;
                                      v287 = v278 + 2;
                                      do
                                      {
                                        v288 = *(v287 - 1);
                                        v289 = *(v287 - 2);
                                        v290 = v287[2];
                                        v287 += 8;
                                        v291 = *(v287 - 7) | ((*(v287 - 8) | ((v288 | (v289 << 8)) << 8)) << 8);
                                        v292 = v291 ^ v281;
                                        v293 = *(v287 - 3) | ((*(v287 - 4) | ((*(v287 - 5) | (v290 << 8)) << 8)) << 8);
                                        v294 = v292 ^ v293 ^ v282 ^ 0xAC987321;
                                        v295 = (__ROL4__(v294, 10) + 4991 * __ROL4__(v294 + 1419157410, 5)) ^ v292;
                                        v296 = (43881 * __ROR4__(v295 + 133239679, 9) - __ROL4__(v295, 2)) ^ v294;
                                        v297 = (24670 * (v296 - 4991) - (v296 >> 13)) ^ v295;
                                        v298 = (2033 * __ROL4__(v297 ^ 0xAB69, 6) - __ROL4__(v297, 2)) ^ v296;
                                        v299 = (133239679 - (v298 ^ 0xAB69605E)) ^ v297;
                                        v300 = (43881 * (v299 ^ 0x137F)) ^ __ROR4__(v299, 6) ^ v298;
                                        v301 = (__ROL4__(v300, 2) + 24670 * __ROR4__(v300 + 133239679, 15)) ^ v299;
                                        v302 = (2033 * __ROR4__(v301 + 1419157410, 14) - __ROL4__(v301, 8)) ^ v300;
                                        v303 = __ROR4__(v302, 10) ^ (4991 * __ROR4__(v302 ^ 0xAB69605E, 12)) ^ v301;
                                        v304 = (v303 >> 10) ^ (43881 * (v303 ^ 0x7F1)) ^ v302;
                                        v305 = (2033 * (__ROR4__(~v304, 5) + 24670)) ^ v303;
                                        v306 = v304 ^ (v305 - 2033) ^ 0xAB69605E;
                                        v307 = ((v306 >> 2) + 4991 * __ROL4__(v304 ^ (v305 - 2033) ^ 0xAB6967AF, 2)) ^ v305;
                                        v308 = (__ROL4__(v307, 7) + 43881 * __ROR4__(v307 - 133239679, 6)) ^ v306;
                                        v309 = (24670 * (v308 ^ 0x137F) + __ROR4__(v308, 9)) ^ v307;
                                        v310 = (__ROL4__(v309, 7) + 2033 * __ROL4__(v309 ^ 0xAB69, 5)) ^ v308;
                                        v311 = v309 ^ v310 ^ 0xAC987321;
                                        v312 = (4991 * (__ROR4__(v311, 3) - 43881)) ^ v310;
                                        v313 = (24670 * __ROR4__(v312 - 133239679, 1) - __ROR4__(v312, 6)) ^ v311;
                                        v314 = (__ROL4__(v313, 14) + 2033 * __ROL4__(v313 - 1419157410, 3)) ^ v312;
                                        v315 = (4991 * __ROL4__(v314 - 1419157410, 15) - __ROR4__(v314, 14)) ^ v313;
                                        v285 += 8;
                                        v316 = (v315 >> 3) ^ (43881 * (v315 ^ 0x605E)) ^ v314;
                                        v1378 = v284 ^ v316;
                                        v284 = v293;
                                        v317 = v286 ^ __ROL4__(v316, 2) ^ (24670 * __ROL4__(v316 ^ 0x7F1137F, 4));
                                        v286 = v291;
                                        v1382 = v317 ^ v315;
                                        *(v285 - 12) = v317 ^ v315;
                                        v1382 = __ROR4__(v1382, 8);
                                        *(v285 - 8) = v1378;
                                        v1378 = __ROR4__(v1378, 8);
                                        *(v285 - 13) = v1382;
                                        v1382 = __ROR4__(v1382, 8);
                                        *(v285 - 9) = v1378;
                                        v1378 = __ROR4__(v1378, 8);
                                        *(v285 - 14) = v1382;
                                        v1382 = __ROR4__(v1382, 8);
                                        *(v285 - 10) = v1378;
                                        v1378 = __ROR4__(v1378, 8);
                                        *(v285 - 15) = v1382;
                                        *(v285 - 11) = v1378;
                                        v281 = __ROR4__(v1382, 8);
                                        v282 = __ROR4__(v1378, 8);
                                        v1382 = v281;
                                        v1378 = v282;
                                        --v283;
                                      }
                                      while ( v283 );
                                      v277 = 0;
                                      v274 = v1418;
                                      v276 = (WCHAR *)lpModuleName;
                                    }
                                    LODWORD(v243) = 0;
                                    v318 = 0LL;
                                    if ( v274 )
                                    {
                                      if ( v274 >= 0x20 )
                                      {
                                        v319 = 0LL;
                                        v320 = 0LL;
                                        do
                                        {
                                          v319 = _mm_xor_si128(
                                                   _mm_loadu_si128((const __m128i *)((char *)v276 + v318)),
                                                   v319);
                                          v321 = _mm_loadu_si128((const __m128i *)((char *)v276 + v318 + 16));
                                          v318 += 32LL;
                                          v322 = _mm_xor_si128(v321, v320);
                                          v320 = v322;
                                        }
                                        while ( v318 < v274 - (v274 & 0x1F) );
                                        v323 = _mm_xor_si128(v322, v319);
                                        v324 = _mm_xor_si128(v323, _mm_srli_si128(v323, 8));
                                        v325 = _mm_xor_si128(v324, _mm_srli_si128(v324, 4));
                                        v326 = _mm_xor_si128(v325, _mm_srli_si128(v325, 2));
                                        v277 = _mm_cvtsi128_si32(_mm_xor_si128(v326, _mm_srli_si128(v326, 1)));
                                      }
                                      for ( ; v318 < v274; ++v318 )
                                        v277 ^= *((_BYTE *)v276 + v318);
                                    }
                                    if ( v277 == *(_QWORD *)(v274 + v1414) )
                                    {
                                      v133 = v1336;
                                      v327 = (int *)v276;
                                      v1594 = (unsigned int *)v274;
                                      v1395 = v276;
                                      v1486 = 0LL;
                                      v1428 = v274;
                                      goto LABEL_306;
                                    }
                                    MemoryFree(v276);
                                    v133 = v1336;
                                  }
                                  v479 = v1486;
                                  LODWORD(v243) = 0;
                                  v272 = -1073741823;
                                  if ( v1486 )
                                  {
                                    v480 = GetProcessHeap();
                                    HeapFree(v480, 0, v479);
                                    LODWORD(v243) = 0;
                                    v1486 = 0LL;
                                    v327 = 0LL;
                                    goto LABEL_306;
                                  }
                                }
                                else
                                {
                                  v272 = -1073741811;
                                }
                                v327 = (int *)v1395;
LABEL_306:
                                v81 = v272 | 0x10000000;
                                if ( v81 < 0 )
                                  goto LABEL_341;
                                v1427 = (unsigned int)v243;
                                v1487 = v327;
                                if ( v1428 >= 4 )
                                {
                                  v1346 = *v327;
                                  v329 = RtlULongLongAdd(v327, 4LL, &v1487);
                                  if ( v329 < 0 )
                                    goto LABEL_339;
                                  v329 = RtlUIntAdd(0LL, v328, &v1427);
                                  if ( v329 < 0 )
                                    goto LABEL_339;
                                  v331 = v1427;
                                  if ( v1428 - v1427 >= (unsigned int)v330 )
                                  {
                                    v332 = *(unsigned int *)v1487;
                                    v329 = RtlULongLongAdd(v1487, v330, &v1487);
                                    if ( v329 < 0 )
                                      goto LABEL_339;
                                    v329 = RtlUIntAdd(v331, v333, &v1427);
                                    if ( v329 < 0 )
                                      goto LABEL_339;
                                    if ( v1428 - v1427 >= (unsigned int)v332 )
                                    {
                                      v329 = RtlUIntAdd(v1427, (unsigned int)v332, &v1427);
                                      if ( v329 < 0 )
                                        goto LABEL_339;
                                      v335 = v1487;
                                      if ( (unsigned __int64)v1428 + v334 >= (unsigned __int64)v1487 + v332
                                        && v334 + v1428 - (_QWORD)v1487 - v332 < 8 )
                                      {
                                        v336 = 0LL;
                                        v329 = 0;
                                        v337 = 0;
                                        if ( !v1487 )
                                          goto LABEL_330;
                                        v338 = (char *)v1487;
                                        v329 = RtlULongLongAdd(v1487, (unsigned int)v332, &v1595);
                                        if ( v329 < 0 )
                                        {
LABEL_337:
                                          if ( v329 < 0 || v339 == v1433 )
                                            goto LABEL_339;
                                          goto LABEL_703;
                                        }
                                        if ( (unsigned __int64)v335 < v1595 )
                                        {
                                          v341 = v1498;
                                          while ( v338 + 4 >= v338 )
                                          {
                                            if ( (unsigned __int64)(v338 + 4) > v1595 )
                                              goto LABEL_701;
                                            if ( *(_DWORD *)v338 >= 0xFFFFFFFC )
                                            {
                                              v329 = -1073741675;
                                            }
                                            else
                                            {
                                              v341 = *(_DWORD *)v338 + 4;
                                              v1498 = v341;
                                              v329 = v340;
                                            }
                                            if ( v329 < 0 )
                                              goto LABEL_339;
                                            v342 = &v338[v341];
                                            if ( v342 < v338 )
                                              break;
                                            v338 += v341;
                                            v329 = v340;
                                            if ( (unsigned __int64)v342 > v1595 )
                                              goto LABEL_701;
                                            ++v337;
                                            if ( (unsigned __int64)v342 >= v1595 )
                                              goto LABEL_329;
                                          }
                                          v329 = -1073741675;
                                          goto LABEL_339;
                                        }
LABEL_329:
                                        if ( v338 == (char *)v1595 )
                                        {
LABEL_330:
                                          if ( (_DWORD)v332 )
                                          {
                                            v343 = GetProcessHeap();
                                            v336 = HeapAlloc(v343, 8u, v332);
                                            if ( !v336 )
                                            {
                                              v329 = -1073741801;
LABEL_336:
                                              v339 = v1346;
                                              goto LABEL_337;
                                            }
                                            v329 = 0;
                                          }
                                          if ( v335 )
                                            memcpy_0(v336, v335, v332);
                                          *(_QWORD *)&v1434[4] = v336;
                                          *(_DWORD *)v1434 = v332;
                                          v1433 = v337;
                                          goto LABEL_336;
                                        }
LABEL_701:
                                        v329 = -1073741811;
LABEL_339:
                                        v81 = v329 | 0x10000000;
                                        goto LABEL_340;
                                      }
                                    }
                                  }
                                }
LABEL_703:
                                v329 = -1073741762;
                                goto LABEL_339;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_650;
            }
            v246 = -1073741762;
          }
          v133 = v247;
          goto LABEL_286;
        }
LABEL_650:
        v133 = v243;
        goto LABEL_286;
      }
      goto LABEL_648;
    }
  }
  v242 = v1416[0];
LABEL_253:
  if ( v81 != -805306333 )
    goto LABEL_254;
  v81 = -2147024774;
LABEL_648:
  v133 = 0LL;
LABEL_341:
  v344 = v1417;
  if ( v1417 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v344);
  }
  v346 = v1488;
  if ( v1488 )
  {
    v347 = (void *)*((_QWORD *)v1488 + 1);
    if ( v347 )
    {
      v348 = GetProcessHeap();
      HeapFree(v348, 0, v347);
      v346[1] = 0LL;
    }
    v349 = (void *)v346[3];
    if ( v349 )
    {
      v350 = GetProcessHeap();
      HeapFree(v350, 0, v349);
      v346[3] = 0LL;
    }
    v351 = (void *)v346[5];
    if ( v351 )
    {
      v352 = GetProcessHeap();
      HeapFree(v352, 0, v351);
      v346[5] = 0LL;
    }
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v346);
    v1488 = 0LL;
  }
  if ( v1343 )
  {
    v354 = GetProcessHeap();
    HeapFree(v354, 0, v1343);
  }
  v355 = v1390;
  if ( v1390 )
  {
    v356 = GetProcessHeap();
    HeapFree(v356, 0, v355);
  }
  if ( v133 )
  {
    v357 = (void *)*((_QWORD *)v133 + 1);
    if ( v357 )
    {
      v358 = GetProcessHeap();
      HeapFree(v358, 0, v357);
      *((_QWORD *)v133 + 1) = 0LL;
    }
    v359 = (void *)*((_QWORD *)v133 + 3);
    if ( v359 )
    {
      v360 = GetProcessHeap();
      HeapFree(v360, 0, v359);
      *((_QWORD *)v133 + 3) = 0LL;
    }
    v361 = (void *)*((_QWORD *)v133 + 5);
    if ( v361 )
    {
      v362 = GetProcessHeap();
      HeapFree(v362, 0, v361);
      *((_QWORD *)v133 + 5) = 0LL;
    }
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v133);
  }
  v364 = v1395;
  if ( v1395 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v364);
  }
  if ( v81 < 0 )
    goto LABEL_705;
  if ( !v1433 )
  {
    v81 = -1073425151;
LABEL_705:
    v1 = 4LL;
    goto LABEL_706;
  }
  v1 = 4LL;
  if ( *(_QWORD *)&v1434[4] )
  {
    v1543 = *(int **)&v1434[4];
    v81 = RtlULongLongAdd(*(_QWORD *)&v1434[4], 4LL, &v1543);
    if ( v81 < 0 )
    {
      v367 = v1499;
      v368 = v1596;
    }
    else
    {
      v1499 = v367;
      if ( v367 )
      {
        v368 = v1543;
      }
      else
      {
        v368 = 0LL;
        v1543 = 0LL;
      }
      v1596 = v368;
    }
    if ( v81 >= 0 )
    {
      if ( v367 != v366 )
      {
        v71 = v1324;
        v81 = -1073741789;
        goto LABEL_739;
      }
      v369 = *v368;
      v1421 = v369;
      goto LABEL_375;
    }
  }
  else
  {
    v81 = -1073741811;
  }
  v369 = v1421;
LABEL_375:
  if ( v81 < 0 )
    goto LABEL_706;
  if ( v369 == -805306333 )
  {
    v1421 = -2147024774;
  }
  else if ( v369 != -2147024774 )
  {
    v81 = v369;
    if ( v369 < 0 )
      goto LABEL_706;
  }
  if ( v1433 != 6 )
  {
    v71 = v1324;
    v81 = -1073425151;
    goto LABEL_739;
  }
  if ( *(_QWORD *)&v1434[4] )
  {
    v370 = *(_DWORD **)&v1434[4];
    v371 = 0;
    v1442 = *(_DWORD **)&v1434[4];
    do
    {
      v81 = RtlULongLongAdd(v370, 4LL, &v1442);
      if ( v81 < 0 )
        goto LABEL_716;
      v81 = RtlULongLongAdd(v1442, v372, &v1442);
      if ( v81 < 0 )
        goto LABEL_716;
      v370 = v1442;
      ++v371;
    }
    while ( !v371 );
    v373 = *v1442;
    v81 = RtlULongLongAdd(v1442, 4LL, &v1442);
    if ( v81 < 0 )
    {
LABEL_716:
      v373 = v1500;
      v374 = v1597;
      goto LABEL_389;
    }
    v1500 = v373;
    if ( v373 )
    {
      v374 = v1442;
    }
    else
    {
      v374 = 0LL;
      v1442 = 0LL;
    }
    v1597 = v374;
LABEL_389:
    if ( v81 < 0 )
      goto LABEL_706;
    if ( v373 != 8 )
    {
      v71 = v1324;
      v81 = -1073741789;
      goto LABEL_739;
    }
    v1602 = *v374;
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_706;
  if ( *(_QWORD *)&v1434[4] )
  {
    v375 = *(_DWORD **)&v1434[4];
    v376 = 0;
    v1443 = *(_DWORD **)&v1434[4];
    do
    {
      v81 = RtlULongLongAdd(v375, 4LL, &v1443);
      if ( v81 < 0 )
        goto LABEL_720;
      v81 = RtlULongLongAdd(v1443, v377, &v1443);
      if ( v81 < 0 )
        goto LABEL_720;
      v375 = v1443;
      ++v376;
    }
    while ( v376 < 2 );
    v378 = *v1443;
    v81 = RtlULongLongAdd(v1443, 4LL, &v1443);
    if ( v81 < 0 )
    {
LABEL_720:
      v378 = v1501;
      v379 = v1598;
      goto LABEL_402;
    }
    v1501 = v378;
    if ( v378 )
    {
      v379 = v1443;
    }
    else
    {
      v379 = 0LL;
      v1443 = 0LL;
    }
    v1598 = v379;
LABEL_402:
    if ( v81 < 0 )
      goto LABEL_706;
    if ( v378 != 4 )
    {
      v71 = v1324;
      v81 = -1073741789;
      goto LABEL_739;
    }
    v1506 = *v379;
  }
  else
  {
    v81 = -1073741811;
  }
  if ( v81 < 0 )
    goto LABEL_706;
  if ( !*(_QWORD *)&v1434[4] )
  {
    v71 = v1324;
    v81 = -1073741811;
    goto LABEL_739;
  }
  v380 = *(unsigned int **)&v1434[4];
  v381 = 0;
  v1465 = *(unsigned int **)&v1434[4];
  do
  {
    v382 = v380 + 1;
    if ( v380 + 1 < v380 || (v380 = (unsigned int *)((char *)v382 + *v380), v1465 = v382, v380 < v382) )
    {
      v71 = v1324;
      v81 = -1073741675;
      goto LABEL_739;
    }
    ++v381;
    v1465 = v380;
  }
  while ( v381 < 3 );
  v383 = RtlULongLongAdd(v380, 4LL, &v1465);
  v81 = v383;
  if ( v383 < 0 )
  {
    v384 = v1502;
    v385 = v1599;
  }
  else
  {
    v1502 = v384;
    if ( v384 )
    {
      v385 = v1465;
    }
    else
    {
      v385 = 0LL;
      v1465 = 0LL;
    }
    v1599 = v385;
  }
  if ( v383 < 0 )
  {
LABEL_706:
    v71 = v1324;
    goto LABEL_739;
  }
  v386 = *(unsigned int **)&v1434[4];
  v387 = 0;
  v1464 = *(unsigned int **)&v1434[4];
  do
  {
    v388 = v386 + 1;
    if ( v386 + 1 < v386 || (v386 = (unsigned int *)((char *)v388 + *v386), v1464 = v388, v386 < v388) )
    {
      v81 = -1073741675;
      goto LABEL_427;
    }
    ++v387;
    v1464 = v386;
  }
  while ( v387 < 4 );
  v389 = *v386;
  v81 = RtlULongLongAdd(v386, 4LL, &v1464);
  if ( v81 < 0 )
  {
    v389 = v1503;
    v390 = v1600;
  }
  else
  {
    v1503 = v389;
    if ( v389 )
    {
      v390 = v1464;
    }
    else
    {
      v390 = 0LL;
      v1464 = 0LL;
    }
    v1600 = v390;
  }
  if ( v81 < 0 )
    goto LABEL_706;
  if ( v389 != 4 )
  {
    v71 = v1324;
    v81 = -1073741789;
    goto LABEL_739;
  }
  v1505 = *v390;
LABEL_427:
  if ( v81 < 0 )
    goto LABEL_706;
  v391 = *(unsigned int **)&v1434[4];
  v392 = 0;
  v1462 = *(unsigned int **)&v1434[4];
  do
  {
    v393 = v391 + 1;
    if ( v391 + 1 < v391 || (v391 = (unsigned int *)((char *)v393 + *v391), v1462 = v393, v391 < v393) )
    {
      v81 = -1073741675;
      goto LABEL_439;
    }
    ++v392;
    v1462 = v391;
  }
  while ( v392 < 5 );
  v394 = *v391;
  v81 = RtlULongLongAdd(v391, 4LL, &v1462);
  if ( v81 < 0 )
  {
    v394 = v1504;
    v395 = v1601;
  }
  else
  {
    v1504 = v394;
    if ( v394 )
    {
      v395 = v1462;
    }
    else
    {
      v395 = 0LL;
      v1462 = 0LL;
    }
    v1601 = v395;
  }
  if ( v81 < 0 )
    goto LABEL_706;
  if ( v394 != 4 )
  {
    v71 = v1324;
    v81 = -1073741789;
    goto LABEL_739;
  }
  v1482 = *v395;
LABEL_439:
  if ( v81 < 0 )
    goto LABEL_706;
  if ( v1582 != v1602 )
  {
    v71 = v1324;
    v81 = -1073425151;
    goto LABEL_739;
  }
  v1419 = v1482;
  v1471 = v1506;
  v1456 = v1505;
  if ( v1505 > 4 )
  {
    v71 = v1324;
    v81 = -2147024774;
    goto LABEL_739;
  }
  v69 = v1317;
  if ( v384 > 4 )
  {
    v71 = v1324;
    v81 = -2147024774;
    goto LABEL_740;
  }
  memcpy_0(v1317, v385, v384);
  v71 = v1324;
  v70 = v1331;
  if ( v1421 )
    v81 = v1421;
LABEL_445:
  v396 = *(void **)&v1376[4];
  v397 = 0LL;
  *(_DWORD *)v1376 = 0;
  if ( *(_QWORD *)&v1376[4] )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v396);
    *(_QWORD *)&v1376[4] = 0LL;
  }
  v399 = *(void **)&v1434[4];
  *(_DWORD *)v1434 = 0;
  v1433 = 0;
  if ( *(_QWORD *)&v1434[4] )
  {
    v400 = GetProcessHeap();
    HeapFree(v400, 0, v399);
    *(_QWORD *)&v1434[4] = 0LL;
  }
  if ( v71 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v71);
  }
  if ( v70 )
  {
    v402 = GetProcessHeap();
    HeapFree(v402, 0, v70);
  }
  if ( v81 >= 0 )
  {
    if ( !v1419 )
    {
LABEL_455:
      v403 = v1471;
      v1610 = v1456;
      v1473 = 0LL;
      v1555 = v69;
      goto LABEL_456;
    }
    v1614 = 0LL;
    g_WarbirdNotificationInformation = v1419;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_746:
      SH<void *,SH_HANDLE>::Reset(&v1614);
      if ( !v1419 )
        goto LABEL_455;
      v1575 = 160LL;
      memset(v1398, 0, sizeof(v1398));
      v482 = 0LL;
      memset(v1459, 0, sizeof(v1459));
      v1615 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v1397 = 0;
      v1458 = 0;
      v1446 = 0;
      v483 = GetProcessHeap();
      v484 = (WARBIRD_DELAY_LOAD *)HeapAlloc(v483, 8u, 0xA0uLL);
      v485 = v484;
      if ( !v484 )
      {
LABEL_1403:
        v1009 = *(void **)&v1398[4];
        *(_DWORD *)v1398 = 0;
        v1397 = 0;
        if ( *(_QWORD *)&v1398[4] )
        {
          v1010 = GetProcessHeap();
          HeapFree(v1010, 0, v1009);
          *(_QWORD *)&v1398[4] = 0LL;
        }
        v1011 = *(void **)&v1459[4];
        *(_DWORD *)v1459 = 0;
        v1458 = 0;
        if ( *(_QWORD *)&v1459[4] )
        {
          v1012 = GetProcessHeap();
          HeapFree(v1012, 0, v1011);
          *(_QWORD *)&v1459[4] = 0LL;
        }
        if ( v397 )
        {
          v1013 = GetProcessHeap();
          HeapFree(v1013, 0, v397);
        }
        if ( v482 )
        {
          v1014 = GetProcessHeap();
          HeapFree(v1014, 0, v482);
        }
        v1 = 4LL;
        goto LABEL_455;
      }
      memcpy_0(v484, v1615, v1575);
      v486 = (unsigned int)v1575;
      v1616 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v397 = v485;
      v1353 = v485;
      v1576 = 8LL;
      v487 = GetProcessHeap();
      v488 = HeapAlloc(v487, 8u, 8uLL);
      v489 = v488;
      if ( !v488 )
      {
LABEL_1402:
        v69 = v1317;
        goto LABEL_1403;
      }
      memcpy_0(v488, v1616, v1576);
      v490 = v1576;
      v482 = v489;
      v1395 = v489;
      v1617 = __rdtsc();
      v1412 = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1507) < 0 )
        goto LABEL_1401;
      v1447 = v1507;
      if ( (int)RtlUIntAdd(0LL, v1507, &v1412) < 0 )
        goto LABEL_1401;
      if ( (int)RtlUIntAdd(4LL, (unsigned int)v486, &v1508) < 0 )
        goto LABEL_1401;
      v1447 = v1508;
      if ( (int)RtlUIntAdd(v1412, v1508, &v1412) < 0 )
        goto LABEL_1401;
      if ( (int)RtlUIntAdd(4LL, v490, &v1525) < 0 )
        goto LABEL_1401;
      v1447 = v1525;
      if ( (int)RtlUIntAdd(v1412, v1525, &v1412) < 0 )
        goto LABEL_1401;
      if ( (int)RtlUIntAdd(4LL, 8LL, &v1509) < 0 )
        goto LABEL_1401;
      v1447 = v1509;
      if ( (int)RtlUIntAdd(v1412, v1509, &v1412) < 0 )
        goto LABEL_1401;
      *(_DWORD *)v1398 = v1412;
      v491 = v1412;
      v492 = GetProcessHeap();
      v493 = HeapAlloc(v492, 8u, v491);
      v494 = v493;
      if ( !v493 )
        goto LABEL_1401;
      *(_QWORD *)&v1398[4] = v493;
      v1397 = 0;
      v1460 = 4;
      if ( !&v1460 )
        goto LABEL_1401;
      if ( (int)RtlULongLongAdd(v493, 4LL, &v1654) < 0 )
        goto LABEL_1401;
      if ( v494 + 2 > (_DWORD *)((char *)v494 + *(unsigned int *)v1398) )
        goto LABEL_1401;
      v497 = v1654;
      *v494 = v495;
      *v497 = v1460;
      v498 = ++v1397;
      if ( !(_DWORD)v486 )
        goto LABEL_1401;
      if ( *(_QWORD *)&v1398[4] == v496 )
      {
        if ( (int)RtlUIntAdd((unsigned int)(v496 + 4), (unsigned int)v486, &v1510) < 0 )
          goto LABEL_1401;
        v1512 = v1510;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1398, v1510, v1398) < 0 )
          goto LABEL_1401;
        v499 = v1397 + 1;
      }
      else
      {
        v1005 = *(_DWORD **)&v1398[4];
        v1550 = *(_DWORD **)&v1398[4];
        if ( v498 )
        {
          while ( (int)RtlUIntAdd(4LL, (unsigned int)*v1005, &v1511) >= 0 )
          {
            v1512 = v1511;
            if ( (int)RtlULongLongAdd(v1005, v1511, &v1550) < 0 )
              break;
            v1005 = v1550;
            if ( v1007 + 1 >= v1006 )
              goto LABEL_1394;
          }
          goto LABEL_1401;
        }
LABEL_1394:
        if ( (int)RtlULongLongAdd(v1005, 4LL, &v1655) < 0
          || (unsigned __int64)v1005 + v486 + 4 > *(_QWORD *)&v1398[4] + (unsigned __int64)*(unsigned int *)v1398 )
        {
          goto LABEL_1401;
        }
        v1008 = v1655;
        *v1005 = v486;
        memcpy_0(v1008, v485, v486);
        v499 = v1397 + 1;
      }
      v1397 = v499;
      if ( !v490 )
        goto LABEL_1401;
      if ( *(_QWORD *)&v1398[4] )
      {
        v1015 = *(unsigned int **)&v1398[4];
        v1551 = *(unsigned int **)&v1398[4];
        if ( v499 )
        {
          while ( (int)RtlUIntAdd(4LL, *v1015, &v1514) >= 0 )
          {
            v1515 = v1514;
            if ( (int)RtlULongLongAdd(v1016, v1514, &v1551) < 0 )
              break;
            v1015 = v1551;
            if ( v1017 + 1 >= v499 )
              goto LABEL_1416;
          }
          goto LABEL_1401;
        }
LABEL_1416:
        if ( (int)RtlULongLongAdd(v1015, 4LL, &v1656) < 0
          || (unsigned __int64)v1018 + v490 + 4 > *(_QWORD *)&v1398[4] + (unsigned __int64)*(unsigned int *)v1398 )
        {
          goto LABEL_1401;
        }
        v1019 = v1656;
        *v1018 = v490;
        memcpy_0(v1019, v489, v490);
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, v490, &v1513) < 0 )
          goto LABEL_1401;
        v1515 = v1513;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1398, v1513, v1398) < 0 )
          goto LABEL_1401;
      }
      v1020 = ++v1397;
      v1571 = v1617;
      if ( !&v1571 )
        goto LABEL_1401;
      if ( *(_QWORD *)&v1398[4] )
      {
        v1022 = *(unsigned int **)&v1398[4];
        v1021 = 0LL;
        v1552 = *(unsigned int **)&v1398[4];
        if ( v1020 )
        {
          while ( (int)RtlUIntAdd(4LL, *v1022, &v1517) >= 0 )
          {
            v1518 = v1517;
            if ( (int)RtlULongLongAdd(v1023, v1517, &v1552) < 0 )
              break;
            v1022 = v1552;
            if ( v1024 + 1 >= v1020 )
              goto LABEL_1428;
          }
          goto LABEL_1401;
        }
LABEL_1428:
        if ( (int)RtlULongLongAdd(v1022, 4LL, v1657) < 0
          || (unsigned __int64)(v1025 + 3) > *(_QWORD *)&v1398[4] + (unsigned __int64)*(unsigned int *)v1398 )
        {
          goto LABEL_1401;
        }
        v1026 = (unsigned __int64 *)v1657[0];
        *v1025 = 8;
        *v1026 = v1571;
        ++v1397;
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, 8LL, &v1516) < 0 )
          goto LABEL_1401;
        v1518 = v1516;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1398, v1516, v1398) < 0 )
          goto LABEL_1401;
        ++v1397;
        v1021 = 0LL;
      }
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1519) >= 0 )
      {
        v1028 = v1519;
        v1521 = v1519;
        v1466 = v1519;
        if ( (int)RtlUIntAdd(v1027, 8LL, &v1520) >= 0 )
        {
          v1521 = v1520;
          if ( (int)RtlUIntAdd(v1028, v1520, &v1466) >= 0 )
          {
            v1370 = 0LL;
            v1029 = 0;
            v1494 = 0LL;
            v1030 = 0LL;
            v1342 = 0LL;
            v1031 = 0LL;
            v1360 = 0;
            v1032 = 0LL;
            v1352 = 0LL;
            v1413 = 0;
            v1345 = 0LL;
            v1330 = 0LL;
            v1432 = 0;
            v1572 = __rdtsc();
            v1425 = 8;
            v1033 = RtlUIntAdd(8LL, *(unsigned int *)v1398, &v1425);
            if ( v1033 >= 0 )
            {
              v1034 = (v1425 + 7) & 0xFFFFFFF8;
              if ( v1034 >= v1425 )
              {
                v1425 = (v1425 + 7) & 0xFFFFFFF8;
                v1035 = v1034;
                v1036 = GetProcessHeap();
                v1037 = (char *)HeapAlloc(v1036, 8u, v1035);
                v1038 = v1037;
                if ( v1037 )
                {
                  v1491 = v1037;
                  *(_DWORD *)v1037 = v1397;
                  v1033 = RtlULongLongAdd(v1037, 4LL, &v1491);
                  if ( v1033 < 0
                    || (v1040 = v1491,
                        *(_DWORD *)v1491 = *(_DWORD *)v1398,
                        v1033 = RtlULongLongAdd(v1040, v1039, &v1491),
                        v1033 < 0) )
                  {
                    v1041 = GetProcessHeap();
                    HeapFree(v1041, 0, v1038);
                  }
                  else
                  {
                    *(_QWORD *)&v1038[v1425 - 8] = v1572;
                    memcpy_0(v1491, *(const void **)&v1398[4], *(unsigned int *)v1398);
                    v1029 = v1425;
                    v1370 = (unsigned __int8 *)v1038;
                  }
                }
                else
                {
                  v1033 = -1073741801;
                }
                v1030 = 0LL;
              }
              else
              {
                v1033 = -1073741675;
              }
            }
            v1042 = v1033 | 0x10000000;
            if ( v1042 < 0 )
            {
              v1152 = 0LL;
              goto LABEL_1599;
            }
            v1619 = 0LL;
            v1620 = 0LL;
            v1621 = 0LL;
            v1622 = 0LL;
            v1553 = 0LL;
            v1618 = 0LL;
            *(_QWORD *)&v1416[1] = 0LL;
            if ( !v1370 )
            {
              v1043 = -1073741811;
              goto LABEL_1505;
            }
            v1044 = v1029;
            if ( v1029 )
            {
              v1418 = v1029 + 8LL;
              v1429 = MemoryAlloc(v1418);
              v1045 = (char *)v1429;
              if ( v1429 )
              {
                v1046 = 0;
                v1373 = 0;
                v1047 = 0LL;
                if ( v1029 >= 0x20uLL )
                {
                  v1048 = 0LL;
                  v1049 = 0LL;
                  do
                  {
                    v1048 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1370[v1047]), v1048);
                    v1050 = _mm_loadu_si128((const __m128i *)&v1370[v1047 + 16]);
                    v1047 += 32LL;
                    v1051 = _mm_xor_si128(v1050, v1049);
                    v1049 = v1051;
                  }
                  while ( v1047 < v1029 - (unsigned __int64)(v1029 & 0x1F) );
                  v1052 = _mm_xor_si128(v1048, v1051);
                  v1053 = _mm_xor_si128(v1052, _mm_srli_si128(v1052, 8));
                  v1054 = _mm_xor_si128(v1053, _mm_srli_si128(v1053, 4));
                  v1055 = _mm_xor_si128(v1054, _mm_srli_si128(v1054, 2));
                  v1046 = _mm_cvtsi128_si32(_mm_xor_si128(v1055, _mm_srli_si128(v1055, 1)));
                  v1373 = v1046;
                }
                if ( v1047 < v1029 )
                {
                  do
                    v1046 ^= v1370[v1047++];
                  while ( v1047 < v1029 );
                  v1373 = v1046;
                }
                v1056 = -1;
                v1381 = -1;
                v1057 = 0;
                v1386 = 0;
                v1058 = v1370;
                v1059 = v1429;
                v1060 = 0;
                v1061 = 0;
                v1062 = v1044 & 7;
                if ( (v1044 & 7) != 0 )
                {
                  v1063 = 0;
                  v1064 = 56;
                  do
                  {
                    v1065 = *v1058;
                    if ( v1063 >= 4 )
                      v1060 |= v1065 << v1064;
                    else
                      v1061 |= v1065 << (v1064 - 32);
                    ++v1058;
                    ++v1063;
                    v1064 -= 8;
                  }
                  while ( v1063 < v1062 );
                  v1057 = v1061 ^ 0xB17A307A;
                  v1066 = v1060 ^ 0x42F6B18D;
                  v1386 = v1061 ^ 0xB17A307A;
                  v1067 = 0;
                  v1381 = v1060 ^ 0x42F6B18D;
                  if ( (v1044 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1067 >= 4 )
                      {
                        v1066 = __ROL4__(v1066, 8);
                        *v1059 = v1066;
                      }
                      else
                      {
                        v1057 = __ROL4__(v1057, 8);
                        *v1059 = v1057;
                      }
                      ++v1059;
                      ++v1067;
                    }
                    while ( v1067 < v1062 );
                    v1057 = v1386;
                    v1066 = v1381;
                  }
                  v1068 = v1062 - 4;
                  if ( v1062 - 4 <= 0 )
                  {
                    v1381 = 0;
                    v1056 = 0;
                    if ( v1068 < 0 )
                    {
                      v1057 = v1057 >> (-8 * v1068) << (-8 * v1068);
                      v1386 = v1057;
                    }
                  }
                  else
                  {
                    v1056 = v1066 >> (8 * (4 - v1068)) << (8 * (4 - v1068));
                    v1381 = v1056;
                  }
                  v1046 = v1373;
                }
                v1069 = v1044 >> 3;
                if ( v1044 >> 3 )
                {
                  v1070 = v1059 + 7;
                  v1071 = v1058 + 2;
                  do
                  {
                    v1072 = *(v1071 - 1);
                    v1073 = *(v1071 - 2);
                    v1074 = v1071[2];
                    v1071 += 8;
                    v1075 = *(v1071 - 7) | ((*(v1071 - 8) | ((v1072 | (v1073 << 8)) << 8)) << 8);
                    v1076 = *(v1071 - 3) | ((*(v1071 - 4) | ((*(v1071 - 5) | (v1074 << 8)) << 8)) << 8);
                    v1077 = v1076 ^ v1056;
                    v1078 = v1057 ^ v1075 ^ (v1077 - 19032) ^ 0xC81ECB17;
                    v1079 = (__ROR4__(v1078, 7) + 45493 * __ROR4__(v1057 ^ v1075 ^ (v1077 - 19032), 15)) ^ v1077;
                    v1080 = (51991 * __ROR4__(v1079 - 1313519016, 9) - __ROR4__(v1079, 10)) ^ v1078;
                    v1081 = (__ROL4__(v1080, 5) + 51230 * __ROL4__(v1080 ^ 0xCB17, 4)) ^ v1079;
                    v1082 = (-937506025 - (v1081 ^ 0xB1B54A58)) ^ v1080;
                    v1083 = (45493 * (v1082 - 19032) - (v1082 >> 6)) ^ v1081;
                    v1084 = (19032 * (__ROR4__(v1083, 15) ^ 0xCB17)) ^ v1082;
                    v1085 = (51991 * (__ROR4__(~v1084, 3) + 51230)) ^ v1083;
                    v1086 = (v1085 + 937486993) ^ v1084;
                    v1087 = (45493 * (v1086 ^ 0xC81E)) ^ __ROR4__(v1086, 10) ^ v1085;
                    v1088 = __ROR4__(v1087, 3) ^ (51991 * __ROL4__(v1087 ^ 0x4A58, 6)) ^ v1086;
                    v1089 = (19032 * (__ROR4__(v1088, 15) - 51230)) ^ v1087;
                    v1090 = (v1089 >> 15) ^ (19032 * __ROL4__(v1089 - 51991, 3)) ^ (v1089 >> 1) ^ (19032
                                                                                                 * (v1089 ^ 0xC81E)) ^ v1088;
                    v1091 = (45493 * (v1090 - 51991) - (v1090 >> 13)) ^ v1089;
                    v1092 = __ROR4__(v1091, 11) ^ (51991 * __ROR4__(-1313519016 - v1091, 9)) ^ v1090;
                    v1093 = (v1092 + 1313467786) ^ v1091;
                    v1094 = (19032 * (v1093 ^ 0xB1B5) - __ROR4__(v1093, 7)) ^ v1092;
                    v1095 = (45493 * __ROL4__(v1094 ^ 0xC81E, 4) - __ROR4__(v1094, 16)) ^ v1093;
                    v1096 = (__ROR4__(v1095, 4) + 51991 * __ROR4__(-1313519016 - v1095, 10)) ^ v1094;
                    v1097 = __ROR4__(v1096, 9) ^ (51230 * __ROR4__(v1096 + 1313519016, 4)) ^ v1095;
                    v1098 = (19032 * __ROL4__(v1097 ^ 0xC81ECB17, 8) - __ROL4__(v1097, 2)) ^ v1096;
                    v1070 += 8;
                    v1099 = (45493 * __ROR4__(-937506025 - v1098, 11) - __ROR4__(v1098, 12)) ^ v1097;
                    v1100 = (v1099 >> 8) ^ (51991 * (v1099 ^ 0xB1B5)) ^ v1098;
                    v1386 = v1061 ^ v1100;
                    v1061 = v1075;
                    v1381 = v1060 ^ v1100 ^ v1099 ^ 0x79AB814F;
                    v1060 = v1076;
                    *(v1070 - 12) = v1386;
                    v1386 = __ROR4__(v1386, 8);
                    *(v1070 - 8) = v1381;
                    v1381 = __ROR4__(v1381, 8);
                    *(v1070 - 13) = v1386;
                    v1386 = __ROR4__(v1386, 8);
                    *(v1070 - 9) = v1381;
                    v1381 = __ROR4__(v1381, 8);
                    *(v1070 - 14) = v1386;
                    v1386 = __ROR4__(v1386, 8);
                    *(v1070 - 10) = v1381;
                    v1381 = __ROR4__(v1381, 8);
                    *(v1070 - 15) = v1386;
                    *(v1070 - 11) = v1381;
                    v1057 = __ROR4__(v1386, 8);
                    v1056 = __ROR4__(v1381, 8);
                    v1386 = v1057;
                    v1381 = v1056;
                    --v1069;
                  }
                  while ( v1069 );
                  v1021 = *(_QWORD **)&v1416[1];
                  v1045 = (char *)v1429;
                  v1046 = v1373;
                }
                *(_QWORD *)&v1045[v1044] = v1046;
                v1101 = v1418;
                v1618 = v1418;
                v1619 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v1553 = v1045;
                v1620 = 8LL;
                v1621 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                v1622 = 160LL;
                v1102 = GetProcessHeap();
                v1103 = HeapAlloc(v1102, 8u, 0x30uLL);
                v1104 = v1103;
                if ( v1103 )
                {
                  *v1103 = v1101;
                  v1105 = GetProcessHeap();
                  v1106 = HeapAlloc(v1105, 8u, v1101);
                  if ( !v1106 )
                    goto LABEL_1483;
                  *((_QWORD *)v1104 + 1) = v1106;
                  memcpy_0(v1106, v1045, v1101);
                  v1104[4] = 160;
                  v1107 = GetProcessHeap();
                  v1108 = HeapAlloc(v1107, 8u, 0xA0uLL);
                  if ( !v1108 )
                    goto LABEL_1483;
                  *((_QWORD *)v1104 + 3) = v1108;
                  *v1108 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v1108[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v1108[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v1108[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v1108[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v1108[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v1108[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v1108[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v1108[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v1108[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  v1104[8] = 8;
                  v1109 = GetProcessHeap();
                  v1110 = HeapAlloc(v1109, 8u, 8uLL);
                  if ( v1110 )
                  {
                    *((_QWORD *)v1104 + 5) = v1110;
                    v1043 = 0;
                    *v1110 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v1021 = v1104;
                  }
                  else
                  {
LABEL_1483:
                    v1043 = -1073741801;
                    v1111 = (void *)*((_QWORD *)v1104 + 1);
                    if ( v1111 )
                    {
                      v1112 = GetProcessHeap();
                      HeapFree(v1112, 0, v1111);
                      *((_QWORD *)v1104 + 1) = 0LL;
                    }
                    v1113 = (void *)*((_QWORD *)v1104 + 3);
                    if ( v1113 )
                    {
                      v1114 = GetProcessHeap();
                      HeapFree(v1114, 0, v1113);
                      *((_QWORD *)v1104 + 3) = 0LL;
                    }
                    v1115 = (void *)*((_QWORD *)v1104 + 5);
                    if ( v1115 )
                    {
                      v1116 = GetProcessHeap();
                      HeapFree(v1116, 0, v1115);
                      *((_QWORD *)v1104 + 5) = 0LL;
                    }
                    v1117 = GetProcessHeap();
                    HeapFree(v1117, 0, v1104);
                  }
                }
                else
                {
                  v1043 = -1073741801;
                }
                v1031 = 0LL;
                v1032 = 0LL;
                if ( v1043 >= 0 )
                {
                  v1494 = v1021;
                  v1021 = 0LL;
                }
                goto LABEL_1494;
              }
              v1032 = 0LL;
            }
            v1043 = -1073741823;
LABEL_1494:
            v1118 = v1553;
            if ( v1553 )
            {
              v1119 = GetProcessHeap();
              HeapFree(v1119, 0, v1118);
              v1553 = 0LL;
            }
            if ( v1021 )
            {
              v1120 = (void *)v1021[1];
              if ( v1120 )
              {
                v1121 = GetProcessHeap();
                HeapFree(v1121, 0, v1120);
                v1021[1] = 0LL;
              }
              v1122 = (void *)v1021[3];
              if ( v1122 )
              {
                v1123 = GetProcessHeap();
                HeapFree(v1123, 0, v1122);
                v1021[3] = 0LL;
              }
              v1124 = (void *)v1021[5];
              if ( v1124 )
              {
                v1125 = GetProcessHeap();
                HeapFree(v1125, 0, v1124);
                v1021[5] = 0LL;
              }
              v1126 = GetProcessHeap();
              HeapFree(v1126, 0, v1021);
            }
            v1030 = 0LL;
LABEL_1505:
            v1042 = v1043 | 0x10000000;
            if ( v1042 < 0 )
              goto LABEL_1574;
            v1127 = (const void **)v1494;
            v1409 = 4;
            v1129 = RtlUIntAdd(4LL, *(unsigned int *)v1494, &v1409);
            if ( v1129 < 0
              || (v1129 = RtlUIntAdd(v1409, v1128, &v1409), v1129 < 0)
              || (v1129 = RtlUIntAdd(v1409, *((unsigned int *)v1127 + 4), &v1409), v1129 < 0)
              || (v1129 = RtlUIntAdd(v1409, 4LL, &v1409), v1129 < 0) )
            {
              v1130 = v1457;
            }
            else
            {
              v1129 = RtlUIntAdd(v1409, *((unsigned int *)v1127 + 8), &v1409);
              v1130 = v1457;
              if ( v1129 >= 0 )
                v1130 = v1409;
              v1457 = v1130;
            }
            if ( v1129 < 0 )
            {
              v1135 = 0;
            }
            else
            {
              v1131 = v1130;
              v1132 = GetProcessHeap();
              v1133 = HeapAlloc(v1132, 8u, v1131);
              v1134 = v1133;
              if ( v1133 )
              {
                v1431 = v1133;
                *v1133 = *(_DWORD *)v1127;
                v1129 = RtlULongLongAdd(v1133, 4LL, &v1431);
                if ( v1129 < 0 )
                  goto LABEL_1524;
                memcpy_0(v1431, v1127[1], *(unsigned int *)v1127);
                v1129 = RtlULongLongAdd(v1431, *(unsigned int *)v1127, &v1431);
                if ( v1129 < 0 )
                  goto LABEL_1524;
                v1136 = v1431;
                *(_DWORD *)v1431 = *((_DWORD *)v1127 + 4);
                v1129 = RtlULongLongAdd(v1136, 4LL, &v1431);
                if ( v1129 < 0
                  || (memcpy_0(v1431, v1127[3], *((unsigned int *)v1127 + 4)),
                      v1129 = RtlULongLongAdd(v1431, *((unsigned int *)v1127 + 4), &v1431),
                      v1129 < 0)
                  || (v1137 = v1431,
                      *(_DWORD *)v1431 = *((_DWORD *)v1127 + 8),
                      v1129 = RtlULongLongAdd(v1137, 4LL, &v1431),
                      v1129 < 0)
                  || (memcpy_0(v1431, v1127[5], *((unsigned int *)v1127 + 8)),
                      v1129 = RtlULongLongAdd(v1431, *((unsigned int *)v1127 + 8), &v1431),
                      v1129 < 0) )
                {
LABEL_1524:
                  v1138 = GetProcessHeap();
                  HeapFree(v1138, 0, v1134);
                  v1031 = 0LL;
                  v1135 = 0;
                  v1030 = 0LL;
                }
                else
                {
                  v1135 = v1457;
                  v1030 = v1134;
                  v1342 = v1134;
                  v1031 = 0LL;
                  v1360 = v1457;
                }
              }
              else
              {
                v1031 = 0LL;
                v1129 = -1073741801;
                v1135 = 0;
                v1030 = 0LL;
              }
            }
            v1042 = v1129 | 0x10000000;
            if ( v1042 < 0 )
              goto LABEL_1574;
            v1623 = 0LL;
            v1522 = 0;
            v1632 = 0LL;
            v1523 = 0;
            v1467 = 8;
            v1139 = RtlUIntAdd(8LL, v1466, &v1467);
            v1042 = v1139 | 0x10000000;
            if ( v1139 < 0 )
              goto LABEL_1551;
            v1140 = (v1467 + 7) & 0xFFFFFFF8;
            if ( (unsigned int)v1140 >= v1467 )
            {
              v1468 = (v1467 + 7) & 0xFFFFFFF8;
              v1142 = RtlUIntAdd(v1140, 8LL, &v1468);
              v1141 = v1469;
              v1042 = v1142;
              if ( v1142 >= 0 )
                v1141 = v1468;
              v1469 = v1141;
            }
            else
            {
              v1141 = v1469;
              v1042 = -1073741675;
            }
            if ( v1042 >= 0 )
            {
              if ( *(_QWORD *)&v1398[4] )
              {
                if ( v1397 > 1 )
                {
                  v1143 = *(unsigned int **)&v1398[4];
                  v1444 = *(unsigned int **)&v1398[4];
                  while ( 1 )
                  {
                    v1144 = *v1143;
                    v1042 = RtlULongLongAdd(v1143, 4LL, &v1444);
                    if ( v1042 < 0 )
                      break;
                    v1042 = RtlULongLongAdd(v1444, v1144, &v1444);
                    if ( v1042 < 0 )
                      break;
                    v1143 = v1444;
                    if ( v1145 != -1 )
                    {
                      v1042 = RtlULongLongAdd(v1444, 4LL, &v1444);
                      if ( v1042 >= 0 )
                      {
                        v1147 = v1444;
                        v1522 = v1146;
                        if ( !v1146 )
                          v1147 = 0LL;
                        v1444 = v1147;
                        v1623 = v1147;
                      }
                      break;
                    }
                  }
                  if ( v1042 >= 0 )
                  {
                    if ( v1397 > 2 )
                    {
                      v1153 = *(unsigned int **)&v1398[4];
                      v1445 = *(unsigned int **)&v1398[4];
                      while ( 1 )
                      {
                        v1154 = *v1153;
                        v1042 = RtlULongLongAdd(v1153, 4LL, &v1445);
                        if ( v1042 < 0 )
                          break;
                        v1042 = RtlULongLongAdd(v1445, v1154, &v1445);
                        if ( v1042 < 0 )
                          break;
                        v1153 = v1445;
                        if ( (unsigned int)(v1155 + 1) >= 2 )
                        {
                          v1042 = RtlULongLongAdd(v1445, 4LL, &v1445);
                          if ( v1042 >= 0 )
                          {
                            v1157 = v1445;
                            v1523 = v1156;
                            if ( !v1156 )
                              v1157 = 0LL;
                            v1445 = v1157;
                            v1632 = v1157;
                          }
                          break;
                        }
                      }
                      if ( v1042 >= 0 )
                      {
                        v1410 = 4;
                        v1042 = RtlUIntAdd(4LL, v1141, &v1410);
                        if ( v1042 < 0
                          || (v1042 = RtlUIntAdd(v1410, 4LL, &v1410), v1042 < 0)
                          || (v1042 = RtlUIntAdd(v1410, v1158, &v1410), v1042 < 0)
                          || (v1042 = RtlUIntAdd(v1410, 4LL, &v1410), v1042 < 0) )
                        {
                          v1160 = v1470;
                        }
                        else
                        {
                          v1042 = RtlUIntAdd(v1410, v1159, &v1410);
                          v1160 = v1470;
                          if ( v1042 >= 0 )
                            v1160 = v1410;
                          v1470 = v1160;
                        }
                        if ( v1042 >= 0 )
                        {
                          v1030 = v1342;
                          if ( v1160 > 0x400000 )
                          {
                            v1042 = -2147418113;
                            goto LABEL_1574;
                          }
                          v1135 = v1360;
                          v1413 = v1160;
LABEL_1551:
                          if ( v1042 >= 0 )
                          {
                            v1148 = v1413;
                            v1149 = 0;
                            v1150 = GetProcessHeap();
                            v1151 = (unsigned int *)HeapAlloc(v1150, 8u, v1148);
                            if ( v1151 )
                            {
                              v1152 = v1151;
                              v1352 = v1151;
                            }
                            else
                            {
                              v1152 = 0LL;
                              v1149 = -1073741801;
                            }
                            v1042 = v1149 | 0x10000000;
                            v1030 = v1342;
                            if ( v1042 < 0 )
                              goto LABEL_1599;
                            if ( !v1342 )
                            {
                              v1042 = -2147024809;
                              goto LABEL_1599;
                            }
                            if ( !v1152 )
                            {
                              v1042 = -2147024809;
                              goto LABEL_1599;
                            }
                            v1645 = v1413;
                            v1643[0] = v1342;
                            v1644 = v1135;
                            v1643[1] = v1152;
                            v1646 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                            {
                              v1166 = GetProcAddress(hModule, "NtQuerySystemInformation");
                              if ( v1166 )
                              {
                                v1167 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1166)(134LL, v1643);
                                v1162 = v1413;
                                v1042 = v1167 | 0x10000000;
                                if ( v1167 >= 0 )
                                  v1162 = v1645;
                                v1413 = v1162;
                                goto LABEL_1596;
                              }
                              v1161 = GetLastError();
                              v1042 = v1161;
                              if ( v1161 <= 0 )
                              {
LABEL_1585:
                                v1162 = v1413;
                                if ( v1042 >= 0 )
                                {
                                  v1042 = -2147467259;
                                  goto LABEL_1587;
                                }
LABEL_1596:
                                if ( v1042 == -805306333 )
                                {
                                  v1042 = -2147024774;
                                  goto LABEL_1598;
                                }
LABEL_1587:
                                if ( v1042 < 0 )
                                  goto LABEL_1598;
                                v1163 = 0LL;
                                v1435 = v1152;
                                v1405 = 0;
                                v1164 = 0LL;
                                if ( v1162 < 4 )
                                {
                                  v1165 = -1073741762;
                                  goto LABEL_1667;
                                }
                                v1177 = *v1152;
                                v1165 = RtlULongLongAdd(v1152, 4LL, &v1435);
                                if ( v1165 < 0 )
                                  goto LABEL_1666;
                                v1165 = RtlUIntAdd(0LL, v1178, &v1405);
                                if ( v1165 < 0 )
                                  goto LABEL_1666;
                                if ( v1162 - v1405 < (unsigned int)v1177 )
                                {
                                  v1165 = -1073741762;
LABEL_1666:
                                  v1032 = 0LL;
                                  goto LABEL_1667;
                                }
                                v1418 = (SIZE_T)v1435;
                                v1165 = RtlULongLongAdd(v1435, v1177, &v1435);
                                if ( v1165 < 0 )
                                  goto LABEL_1666;
                                v1165 = RtlUIntAdd(v1180, v1179, &v1405);
                                if ( v1165 < 0 )
                                  goto LABEL_1666;
                                if ( v1162 - v1405 < 4 )
                                {
                                  v1165 = -1073741762;
                                  goto LABEL_1666;
                                }
                                v1181 = *(unsigned int *)v1435;
                                v1165 = RtlULongLongAdd(v1435, 4LL, &v1435);
                                if ( v1165 >= 0 )
                                {
                                  v1165 = RtlUIntAdd(v1183, v1182, &v1405);
                                  if ( v1165 >= 0 )
                                  {
                                    if ( v1162 - v1405 >= (unsigned int)v1181 )
                                    {
                                      v1429 = v1435;
                                      v1165 = RtlULongLongAdd(v1435, (unsigned int)v1181, &v1435);
                                      if ( v1165 < 0 )
                                        goto LABEL_1665;
                                      v1165 = RtlUIntAdd(v1185, v1184, &v1405);
                                      if ( v1165 < 0 )
                                        goto LABEL_1665;
                                      if ( v1162 - v1405 >= 4 )
                                      {
                                        v1186 = *(unsigned int *)v1435;
                                        v1165 = RtlULongLongAdd(v1435, 4LL, &v1435);
                                        if ( v1165 < 0 )
                                          goto LABEL_1632;
                                        v1165 = RtlUIntAdd(v1188, v1187, &v1405);
                                        if ( v1165 < 0 )
                                          goto LABEL_1632;
                                        if ( v1162 - v1405 >= (unsigned int)v1186 )
                                        {
                                          v1165 = RtlUIntAdd(v1405, (unsigned int)v1186, &v1405);
                                          if ( v1165 < 0 )
                                          {
LABEL_1632:
                                            v1031 = 0LL;
                                            v1152 = v1352;
                                            v1032 = 0LL;
                                            goto LABEL_1667;
                                          }
                                          if ( v1162 == v1405 && (unsigned int)(v1177 + v1186 + v1181) + 12LL == v1162 )
                                          {
                                            v1189 = GetProcessHeap();
                                            v1190 = HeapAlloc(v1189, 8u, 0x30uLL);
                                            if ( !v1190 )
                                            {
                                              v1165 = -1073741801;
LABEL_1653:
                                              if ( v1165 < 0 )
                                              {
                                                if ( v1164 )
                                                {
                                                  v1207 = (void *)v1164[1];
                                                  if ( v1207 )
                                                  {
                                                    v1208 = GetProcessHeap();
                                                    HeapFree(v1208, 0, v1207);
                                                    v1164[1] = 0LL;
                                                  }
                                                  v1209 = (void *)v1164[3];
                                                  if ( v1209 )
                                                  {
                                                    v1210 = GetProcessHeap();
                                                    HeapFree(v1210, 0, v1209);
                                                    v1164[3] = 0LL;
                                                  }
                                                  v1211 = (void *)v1164[5];
                                                  if ( v1211 )
                                                  {
                                                    v1212 = GetProcessHeap();
                                                    HeapFree(v1212, 0, v1211);
                                                    v1164[5] = 0LL;
                                                  }
                                                  v1213 = GetProcessHeap();
                                                  HeapFree(v1213, 0, v1164);
                                                }
                                                v1031 = 0LL;
                                                v1163 = 0LL;
                                                v1152 = v1352;
                                                v1032 = 0LL;
LABEL_1667:
                                                v1042 = v1165 | 0x10000000;
                                                if ( v1042 < 0 )
                                                  goto LABEL_1598;
                                                v1492 = v1163;
                                                v1214 = (int)v1163;
                                                v1335 = (int)v1163;
                                                v1626 = (unsigned __int64)v1163;
                                                if ( !v1031 )
                                                {
                                                  v1214 = -1073741811;
                                                  goto LABEL_1712;
                                                }
                                                v1215 = v1031[1];
                                                v1418 = v1215;
                                                if ( !v1215 )
                                                {
                                                  v1214 = -1073741811;
LABEL_1711:
                                                  v1152 = v1352;
LABEL_1712:
                                                  v1042 = v1214 | 0x10000000;
                                                  if ( v1042 >= 0 )
                                                  {
                                                    v1426 = (unsigned int)v1163;
                                                    v1493 = v1032;
                                                    if ( v1432 < 4 )
                                                    {
                                                      v1278 = -1073741762;
LABEL_1745:
                                                      v1042 = v1278 | 0x10000000;
                                                      goto LABEL_1598;
                                                    }
                                                    v1374 = *v1032;
                                                    v1278 = RtlULongLongAdd(v1032, 4LL, &v1493);
                                                    if ( v1278 < 0 )
                                                      goto LABEL_1745;
                                                    v1278 = RtlUIntAdd(0LL, v1279, &v1426);
                                                    if ( v1278 < 0 )
                                                      goto LABEL_1745;
                                                    v1281 = v1426;
                                                    if ( v1432 - v1426 < (unsigned int)v1280 )
                                                    {
                                                      v1278 = -1073741762;
                                                      goto LABEL_1745;
                                                    }
                                                    v1282 = *(unsigned int *)v1493;
                                                    v1278 = RtlULongLongAdd(v1493, v1280, &v1493);
                                                    if ( v1278 >= 0 )
                                                    {
                                                      v1278 = RtlUIntAdd(v1281, v1283, &v1426);
                                                      if ( v1278 >= 0 )
                                                      {
                                                        if ( v1432 - v1426 < (unsigned int)v1282 )
                                                        {
LABEL_1741:
                                                          v1278 = -1073741762;
                                                          goto LABEL_1744;
                                                        }
                                                        v1278 = RtlUIntAdd(v1426, (unsigned int)v1282, &v1426);
                                                        if ( v1278 >= 0 )
                                                        {
                                                          v1286 = v1493;
                                                          if ( (char *)v1032 + v1432 >= (char *)v1493 + v1282
                                                            && (unsigned __int64)v1032 + v1432 - v1282 - (_QWORD)v1493 < 8 )
                                                          {
                                                            v1287 = v1285;
                                                            v1278 = (int)v1285;
                                                            v1288 = (int)v1285;
                                                            if ( v1493 )
                                                            {
                                                              v1278 = RtlULongLongAdd(
                                                                        v1493,
                                                                        (unsigned int)v1282,
                                                                        &v1627);
                                                              if ( v1278 < 0 )
                                                              {
LABEL_1746:
                                                                v1284 = v1374;
                                                                goto LABEL_1751;
                                                              }
                                                              v1290 = v1627;
                                                              if ( (unsigned __int64)v1286 < v1627 )
                                                              {
                                                                do
                                                                {
                                                                  v1278 = RtlULongLongAdd(v1289, 4LL, &v1628);
                                                                  if ( v1278 < 0 )
                                                                    goto LABEL_1746;
                                                                  if ( v1628 > v1292 )
                                                                    goto LABEL_1742;
                                                                  v1293 = RtlUIntAdd(4LL, *v1291, v1524);
                                                                  v1278 = v1293;
                                                                  if ( v1293 >= 0 )
                                                                    v1295 = v1524[0];
                                                                  v1524[1] = v1295;
                                                                  if ( v1293 < 0 )
                                                                    goto LABEL_1746;
                                                                  v1278 = RtlULongLongAdd(v1294, v1295, &v1629);
                                                                  if ( v1278 < 0 )
                                                                    goto LABEL_1746;
                                                                  v1289 = v1629;
                                                                  if ( v1629 > v1290 )
                                                                    goto LABEL_1742;
                                                                  ++v1288;
                                                                }
                                                                while ( v1629 < v1290 );
                                                              }
                                                              if ( v1289 != v1290 )
                                                              {
LABEL_1742:
                                                                v1278 = -1073741811;
LABEL_1743:
                                                                v1152 = v1352;
                                                                v1032 = v1330;
                                                                goto LABEL_1744;
                                                              }
                                                              v1284 = v1374;
                                                            }
                                                            if ( (_DWORD)v1282 )
                                                            {
                                                              v1296 = GetProcessHeap();
                                                              v1297 = HeapAlloc(v1296, 8u, v1282);
                                                              v1284 = v1374;
                                                              v1287 = v1297;
                                                              if ( !v1297 )
                                                              {
                                                                v1278 = -1073741801;
                                                                goto LABEL_1751;
                                                              }
                                                              v1278 = 0;
                                                            }
                                                            if ( v1286 )
                                                            {
                                                              memcpy_0(v1287, v1286, v1282);
                                                              v1284 = v1374;
                                                            }
                                                            *(_QWORD *)&v1459[4] = v1287;
                                                            *(_DWORD *)v1459 = v1282;
                                                            v1458 = v1288;
LABEL_1751:
                                                            if ( v1278 >= 0 )
                                                            {
                                                              v1031 = v1345;
                                                              v1032 = v1330;
                                                              v1152 = v1352;
                                                              if ( v1284 != v1458 )
                                                                v1278 = -1073741762;
                                                              goto LABEL_1745;
                                                            }
                                                            goto LABEL_1743;
                                                          }
                                                          goto LABEL_1741;
                                                        }
                                                      }
                                                    }
LABEL_1744:
                                                    v1031 = v1345;
                                                    goto LABEL_1745;
                                                  }
LABEL_1598:
                                                  v1030 = v1342;
                                                  goto LABEL_1599;
                                                }
                                                v1216 = *(unsigned int *)v1031;
                                                if ( !(_DWORD)v1216 )
                                                {
                                                  v1214 = -1073741811;
                                                  goto LABEL_1711;
                                                }
                                                v1217 = v1216 - 8;
                                                *(_QWORD *)&v1416[1] = v1216 - 8;
                                                v1218 = MemoryAlloc(v1216 - 8);
                                                v1429 = v1218;
                                                v1219 = v1218;
                                                if ( !v1218 )
                                                  goto LABEL_1708;
                                                LOBYTE(v1218) = 0;
                                                LODWORD(v1377) = (_DWORD)v1218;
                                                v1220 = (unsigned __int8 *)v1215;
                                                v1221 = v1219;
                                                v1222 = v1217 & 7;
                                                if ( (v1217 & 7) == 0 )
                                                {
                                                  v1228 = 0LL;
                                                  v1224 = 0;
                                                  v1379 = 0;
                                                  v1233 = 0;
                                                  v1383 = 0;
                                                  v1230 = 0;
                                                  goto LABEL_1691;
                                                }
                                                v1379 = -1;
                                                v1223 = 0;
                                                v1383 = 0;
                                                v1224 = 0;
                                                v1454 = 0;
                                                v1225 = 0;
                                                v1226 = 56;
                                                do
                                                {
                                                  v1227 = *v1220;
                                                  if ( v1225 >= 4 )
                                                    v1223 |= v1227 << v1226;
                                                  else
                                                    v1224 |= v1227 << (v1226 - 32);
                                                  ++v1220;
                                                  ++v1225;
                                                  v1226 -= 8;
                                                }
                                                while ( v1225 < v1222 );
                                                v1454 = v1223;
                                                v1228 = 0LL;
                                                v1229 = v1223 ^ 0x699A899C;
                                                v1230 = v1224 ^ 0x92F65A5;
                                                v1379 = v1229;
                                                v1383 = v1224 ^ 0x92F65A5;
                                                v1231 = 0;
                                                if ( (v1217 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v1231 >= 4 )
                                                    {
                                                      v1229 = __ROL4__(v1229, 8);
                                                      *v1221 = v1229;
                                                    }
                                                    else
                                                    {
                                                      v1230 = __ROL4__(v1230, 8);
                                                      *v1221 = v1230;
                                                    }
                                                    ++v1221;
                                                    ++v1231;
                                                  }
                                                  while ( v1231 < v1222 );
                                                  v1230 = v1383;
                                                  v1229 = v1379;
                                                }
                                                v1232 = v1222 - 4;
                                                if ( v1222 - 4 <= 0 )
                                                {
                                                  v1379 = 0;
                                                  v1233 = 0;
                                                  if ( v1232 >= 0 )
                                                    goto LABEL_1690;
                                                  v1230 = v1230 >> (-8 * v1232) << (-8 * v1232);
                                                  v1383 = v1230;
                                                }
                                                else
                                                {
                                                  v1233 = v1229 >> (8 * (4 - v1232)) << (8 * (4 - v1232));
                                                  v1379 = v1233;
                                                }
                                                v1228 = 0LL;
LABEL_1690:
                                                LOBYTE(v1218) = (_BYTE)v1377;
LABEL_1691:
                                                v1234 = v1217 >> 3;
                                                if ( v1217 >> 3 )
                                                {
                                                  v1235 = v1454;
                                                  v1236 = v1221 + 7;
                                                  v1237 = v1220 + 2;
                                                  do
                                                  {
                                                    v1238 = *(v1237 - 1);
                                                    v1239 = *(v1237 - 2);
                                                    v1240 = v1237[2];
                                                    v1237 += 8;
                                                    v1241 = *(v1237 - 7) | ((*(v1237 - 8) | ((v1238 | (v1239 << 8)) << 8)) << 8);
                                                    v1242 = v1241 ^ v1230;
                                                    v1243 = *(v1237 - 3) | ((*(v1237 - 4) | ((*(v1237 - 5) | (v1240 << 8)) << 8)) << 8);
                                                    v1244 = v1242 ^ v1243 ^ v1233 ^ 0xAC987321;
                                                    v1245 = (__ROL4__(v1244, 10) + 4991
                                                                                 * __ROL4__(v1244 + 1419157410, 5)) ^ v1242;
                                                    v1246 = (43881 * __ROR4__(v1245 + 133239679, 9) - __ROL4__(v1245, 2)) ^ v1244;
                                                    v1247 = (24670 * (v1246 - 4991) - (v1246 >> 13)) ^ v1245;
                                                    v1248 = (2033 * __ROL4__(v1247 ^ 0xAB69, 6) - __ROL4__(v1247, 2)) ^ v1246;
                                                    v1249 = (133239679 - (v1248 ^ 0xAB69605E)) ^ v1247;
                                                    v1250 = (43881 * (v1249 ^ 0x137F)) ^ __ROR4__(v1249, 6) ^ v1248;
                                                    v1251 = (__ROL4__(v1250, 2) + 24670
                                                                                * __ROR4__(v1250 + 133239679, 15)) ^ v1249;
                                                    v1252 = (2033 * __ROR4__(v1251 + 1419157410, 14) - __ROL4__(v1251, 8)) ^ v1250;
                                                    v1253 = __ROR4__(v1252, 10) ^ (4991
                                                                                 * __ROR4__(v1252 ^ 0xAB69605E, 12)) ^ v1251;
                                                    v1254 = (v1253 >> 10) ^ (43881 * (v1253 ^ 0x7F1)) ^ v1252;
                                                    v1255 = (2033 * (__ROR4__(~v1254, 5) + 24670)) ^ v1253;
                                                    v1256 = v1254 ^ (v1255 - 2033) ^ 0xAB69605E;
                                                    v1257 = ((v1256 >> 2)
                                                           + 4991 * __ROL4__(v1254 ^ (v1255 - 2033) ^ 0xAB6967AF, 2)) ^ v1255;
                                                    v1258 = (__ROL4__(v1257, 7) + 43881 * __ROR4__(v1257 - 133239679, 6)) ^ v1256;
                                                    v1259 = (24670 * (v1258 ^ 0x137F) + __ROR4__(v1258, 9)) ^ v1257;
                                                    v1260 = (__ROL4__(v1259, 7) + 2033 * __ROL4__(v1259 ^ 0xAB69, 5)) ^ v1258;
                                                    v1261 = v1259 ^ v1260 ^ 0xAC987321;
                                                    v1262 = (4991 * (__ROR4__(v1261, 3) - 43881)) ^ v1260;
                                                    v1263 = (24670 * __ROR4__(v1262 - 133239679, 1) - __ROR4__(v1262, 6)) ^ v1261;
                                                    v1264 = (__ROL4__(v1263, 14) + 2033
                                                                                 * __ROL4__(v1263 - 1419157410, 3)) ^ v1262;
                                                    v1265 = (4991 * __ROL4__(v1264 - 1419157410, 15)
                                                           - __ROR4__(v1264, 14)) ^ v1263;
                                                    v1236 += 8;
                                                    v1266 = (v1265 >> 3) ^ (43881 * (v1265 ^ 0x605E)) ^ v1264;
                                                    v1379 = v1235 ^ v1266;
                                                    v1235 = v1243;
                                                    v1267 = v1224 ^ __ROL4__(v1266, 2) ^ (24670
                                                                                        * __ROL4__(v1266 ^ 0x7F1137F, 4));
                                                    v1224 = v1241;
                                                    v1383 = v1267 ^ v1265;
                                                    *(v1236 - 12) = v1267 ^ v1265;
                                                    v1383 = __ROR4__(v1383, 8);
                                                    *(v1236 - 8) = v1379;
                                                    v1379 = __ROR4__(v1379, 8);
                                                    *(v1236 - 13) = v1383;
                                                    v1383 = __ROR4__(v1383, 8);
                                                    *(v1236 - 9) = v1379;
                                                    v1379 = __ROR4__(v1379, 8);
                                                    *(v1236 - 14) = v1383;
                                                    v1383 = __ROR4__(v1383, 8);
                                                    *(v1236 - 10) = v1379;
                                                    v1379 = __ROR4__(v1379, 8);
                                                    *(v1236 - 15) = v1383;
                                                    *(v1236 - 11) = v1379;
                                                    v1230 = __ROR4__(v1383, 8);
                                                    v1233 = __ROR4__(v1379, 8);
                                                    v1383 = v1230;
                                                    v1379 = v1233;
                                                    --v1234;
                                                  }
                                                  while ( v1234 );
                                                  v1214 = v1335;
                                                  v1228 = 0LL;
                                                  v1217 = *(_QWORD *)&v1416[1];
                                                  v1219 = v1429;
                                                  LOBYTE(v1218) = (_BYTE)v1377;
                                                }
                                                LODWORD(v1163) = 0;
                                                if ( v1217 )
                                                {
                                                  if ( v1217 >= 0x20 )
                                                  {
                                                    v1268 = 0LL;
                                                    v1228 = 0LL;
                                                    v1269 = 0LL;
                                                    do
                                                    {
                                                      v1268 = _mm_xor_si128(
                                                                _mm_loadu_si128((const __m128i *)&v1219[v1228]),
                                                                v1268);
                                                      v1270 = _mm_loadu_si128((const __m128i *)&v1219[v1228 + 16]);
                                                      v1228 += 32LL;
                                                      v1271 = _mm_xor_si128(v1270, v1269);
                                                      v1269 = v1271;
                                                    }
                                                    while ( v1228 < v1217 - (v1217 & 0x1F) );
                                                    v1272 = _mm_xor_si128(v1268, v1271);
                                                    v1273 = _mm_xor_si128(v1272, _mm_srli_si128(v1272, 8));
                                                    v1274 = _mm_xor_si128(v1273, _mm_srli_si128(v1273, 4));
                                                    v1275 = _mm_xor_si128(v1274, _mm_srli_si128(v1274, 2));
                                                    LOBYTE(v1218) = _mm_cvtsi128_si32(_mm_xor_si128(v1275, _mm_srli_si128(v1275, 1)));
                                                  }
                                                  for ( ; v1228 < v1217; ++v1228 )
                                                    LOBYTE(v1218) = v1219[v1228] ^ (unsigned __int8)v1218;
                                                }
                                                if ( (unsigned __int8)v1218 == *(_QWORD *)(v1217 + v1418) )
                                                {
                                                  v1032 = (int *)v1219;
                                                  v1330 = (int *)v1219;
                                                  v1031 = v1345;
                                                  v1626 = v1217;
                                                  v1432 = v1217;
                                                  goto LABEL_1710;
                                                }
                                                MemoryFree(v1219);
                                                v1032 = 0LL;
LABEL_1708:
                                                v1031 = v1345;
                                                LODWORD(v1163) = 0;
                                                v1276 = v1492;
                                                v1214 = -1073741823;
                                                if ( !v1492 )
                                                  goto LABEL_1711;
                                                v1277 = GetProcessHeap();
                                                HeapFree(v1277, 0, v1276);
                                                LODWORD(v1163) = 0;
LABEL_1710:
                                                v1492 = 0LL;
                                                goto LABEL_1711;
                                              }
                                              v1031 = v1164;
                                              v1345 = v1164;
                                              v1163 = 0LL;
                                              goto LABEL_1665;
                                            }
                                            v1165 = 0;
                                            if ( v1418 )
                                            {
                                              *(_DWORD *)v1190 = v1177;
                                              v1191 = GetProcessHeap();
                                              v1192 = HeapAlloc(v1191, 8u, v1177);
                                              if ( !v1192 )
                                              {
LABEL_1635:
                                                v1165 = -1073741801;
                                                v1193 = (void *)v1190[1];
                                                if ( v1193 )
                                                {
                                                  v1194 = GetProcessHeap();
                                                  HeapFree(v1194, 0, v1193);
                                                  v1190[1] = 0LL;
                                                }
                                                v1195 = (void *)v1190[3];
                                                if ( v1195 )
                                                {
                                                  v1196 = GetProcessHeap();
                                                  HeapFree(v1196, 0, v1195);
                                                  v1190[3] = 0LL;
                                                }
                                                v1197 = (void *)v1190[5];
                                                if ( v1197 )
                                                {
                                                  v1198 = GetProcessHeap();
                                                  HeapFree(v1198, 0, v1197);
                                                  v1190[5] = 0LL;
                                                }
                                                v1199 = GetProcessHeap();
                                                HeapFree(v1199, 0, v1190);
                                                goto LABEL_1653;
                                              }
                                              v1200 = (const void *)v1418;
                                              v1190[1] = v1192;
                                              memcpy_0(v1192, v1200, v1177);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1190 = 0;
                                              v1190[1] = 0LL;
                                            }
                                            v1201 = v1429;
                                            if ( v1429 )
                                            {
                                              *((_DWORD *)v1190 + 4) = v1181;
                                              v1202 = GetProcessHeap();
                                              v1203 = HeapAlloc(v1202, 8u, v1181);
                                              if ( !v1203 )
                                                goto LABEL_1635;
                                              v1190[3] = v1203;
                                              v1165 = 0;
                                              memcpy_0(v1203, v1201, v1181);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1190 + 4) = 0;
                                              v1190[3] = 0LL;
                                            }
                                            v1204 = v1435;
                                            if ( v1435 )
                                            {
                                              *((_DWORD *)v1190 + 8) = v1186;
                                              v1205 = GetProcessHeap();
                                              v1206 = HeapAlloc(v1205, 8u, v1186);
                                              if ( !v1206 )
                                                goto LABEL_1635;
                                              v1190[5] = v1206;
                                              v1165 = 0;
                                              memcpy_0(v1206, v1204, v1186);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1190 + 8) = 0;
                                              v1190[5] = 0LL;
                                            }
                                            v1164 = v1190;
                                            goto LABEL_1653;
                                          }
                                        }
                                        v1165 = -1073741762;
                                        goto LABEL_1632;
                                      }
                                    }
                                    v1165 = -1073741762;
                                  }
                                }
LABEL_1665:
                                v1152 = v1352;
                                goto LABEL_1666;
                              }
                            }
                            else
                            {
                              v1161 = GetLastError();
                              v1042 = v1161;
                              if ( v1161 <= 0 )
                                goto LABEL_1585;
                            }
                            v1042 = (unsigned __int16)v1161 | 0x80070000;
                            goto LABEL_1585;
                          }
LABEL_1574:
                          v1152 = 0LL;
LABEL_1599:
                          if ( v1370 )
                          {
                            v1168 = GetProcessHeap();
                            HeapFree(v1168, 0, v1370);
                          }
                          v1169 = v1494;
                          if ( v1494 )
                          {
                            v1170 = (void *)*((_QWORD *)v1494 + 1);
                            if ( v1170 )
                            {
                              v1171 = GetProcessHeap();
                              HeapFree(v1171, 0, v1170);
                              v1169[1] = 0LL;
                            }
                            v1172 = (void *)v1169[3];
                            if ( v1172 )
                            {
                              v1173 = GetProcessHeap();
                              HeapFree(v1173, 0, v1172);
                              v1169[3] = 0LL;
                            }
                            v1174 = (void *)v1169[5];
                            if ( v1174 )
                            {
                              v1175 = GetProcessHeap();
                              HeapFree(v1175, 0, v1174);
                              v1169[5] = 0LL;
                            }
                            v1176 = GetProcessHeap();
                            HeapFree(v1176, 0, v1169);
                            v1030 = v1342;
                            v1169 = 0LL;
                            v1494 = 0LL;
                          }
                          if ( v1030 )
                          {
                            v1298 = GetProcessHeap();
                            HeapFree(v1298, 0, v1030);
                          }
                          if ( v1152 )
                          {
                            v1299 = GetProcessHeap();
                            HeapFree(v1299, 0, v1152);
                          }
                          if ( v1031 )
                          {
                            v1300 = (void *)v1031[1];
                            if ( v1300 )
                            {
                              v1301 = GetProcessHeap();
                              HeapFree(v1301, 0, v1300);
                              v1031[1] = v1169;
                            }
                            v1302 = (void *)v1031[3];
                            if ( v1302 )
                            {
                              v1303 = GetProcessHeap();
                              HeapFree(v1303, 0, v1302);
                              v1031[3] = v1169;
                            }
                            v1304 = (void *)v1031[5];
                            if ( v1304 )
                            {
                              v1305 = GetProcessHeap();
                              HeapFree(v1305, 0, v1304);
                              v1031[5] = v1169;
                            }
                            v1306 = GetProcessHeap();
                            HeapFree(v1306, 0, v1031);
                          }
                          if ( v1032 )
                          {
                            v1307 = GetProcessHeap();
                            HeapFree(v1307, 0, v1032);
                          }
                          if ( v1042 >= 0 )
                          {
                            if ( v1458 )
                            {
                              v1308 = *(unsigned int **)&v1459[4];
                              if ( *(_QWORD *)&v1459[4] )
                              {
                                v1554 = *(int **)&v1459[4];
                                if ( (int)RtlULongLongAdd(*(_QWORD *)&v1459[4], 4LL, &v1554) >= 0 )
                                {
                                  v1312 = v1554;
                                  v1624 = v1311;
                                  if ( !v1311 )
                                    v1312 = (int *)v1169;
                                  v1554 = v1312;
                                  v1657[2] = v1312;
                                  if ( v1311 == v1309 )
                                  {
                                    v1446 = *v1312;
                                    if ( v1446 >= 0 && v1310 > 1 )
                                    {
                                      for ( k = v1308;
                                            (int)RtlULongLongAdd(v1308, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v1308, &k) >= 0;
                                            v1308 = k )
                                      {
                                        if ( v1313 != -1 )
                                        {
                                          v1314 = *k;
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v1315 = k;
                                            v1611 = v1314;
                                            if ( !v1314 )
                                              v1315 = (unsigned int *)v1169;
                                            k = v1315;
                                            v1657[3] = v1315;
                                            if ( v1314 == 8 )
                                              v1657[1] = *(_QWORD *)v1315;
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
                          v397 = v1353;
                          v482 = v1395;
                          goto LABEL_1402;
                        }
                      }
                    }
                    else
                    {
                      v1042 = -1073741811;
                    }
                  }
                  v1135 = v1360;
                }
                else
                {
                  v1042 = -1073741811;
                }
              }
              else
              {
                v1042 = -1073741811;
              }
            }
            v1030 = v1342;
            goto LABEL_1551;
          }
        }
      }
LABEL_1401:
      v397 = v485;
      goto LABEL_1402;
    }
    v1344 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240F8[0])(0LL, 0LL, 1027LL);
    v397 = v1344;
    if ( !v1344 )
    {
      GetLastError();
      goto LABEL_746;
    }
    v500 = ((__int64 (*)(void))off_180024098[0])();
    v501 = g_WarbirdNotificationInformation;
    g_WarbirdPaintInitTime = v500;
    v1347 = g_WarbirdNotificationInformation;
    memset_0(&v1658, 0, 0x70uLL);
    v1483 = 1;
    v1395 = 0LL;
    v1418 = 0LL;
    v1438 = 0LL;
    memset_0(v1716, 0, 0x2CuLL);
    v1437 = 0LL;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
      ;
    v502 = g_WarbirdSecureFunctionsRefCount;
    if ( g_WarbirdSecureFunctionsRefCount )
      goto LABEL_813;
    LODWORD(v1377) = 0;
    v1384 = 0;
    v1544 = 0LL;
    v1603 = 0LL;
    v503 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v503;
    if ( v503 )
    {
      v504 = (char *)&unk_18001C3E2;
      v505 = -1;
      v506 = 0;
      v507 = 0;
      v1396 = 0;
      v508 = 0;
      v1401 = 0;
      v509 = (char *)v503 + 7;
      v510 = 103LL;
      do
      {
        v511 = (unsigned __int8)*(v504 - 1);
        v512 = (unsigned __int8)*(v504 - 2);
        v513 = (unsigned __int8)v504[2];
        v504 += 8;
        v514 = (unsigned __int8)*(v504 - 7) | (((unsigned __int8)*(v504 - 8) | ((v511 | (v512 << 8)) << 8)) << 8);
        v515 = v514 ^ v508;
        v516 = (unsigned __int8)*(v504 - 3) | (((unsigned __int8)*(v504 - 4) | (((unsigned __int8)*(v504 - 5) | (v513 << 8)) << 8)) << 8);
        v517 = v515 ^ v516 ^ v507 ^ 0xAC987321;
        v518 = (__ROL4__(v517, 10) + 4991 * __ROL4__(v517 + 1419157410, 5)) ^ v515;
        v519 = (43881 * __ROR4__(v518 + 133239679, 9) - __ROL4__(v518, 2)) ^ v517;
        v520 = (24670 * (v519 - 4991) - (v519 >> 13)) ^ v518;
        v521 = (2033 * __ROL4__(v520 ^ 0xAB69, 6) - __ROL4__(v520, 2)) ^ v519;
        v522 = (133239679 - (v521 ^ 0xAB69605E)) ^ v520;
        v523 = (43881 * (v522 ^ 0x137F)) ^ __ROR4__(v522, 6) ^ v521;
        v524 = (__ROL4__(v523, 2) + 24670 * __ROR4__(v523 + 133239679, 15)) ^ v522;
        v525 = (2033 * __ROR4__(v524 + 1419157410, 14) - __ROL4__(v524, 8)) ^ v523;
        v526 = __ROR4__(v525, 10) ^ (4991 * __ROR4__(v525 ^ 0xAB69605E, 12)) ^ v524;
        v527 = (v526 >> 10) ^ (43881 * (v526 ^ 0x7F1)) ^ v525;
        v528 = (2033 * (__ROR4__(~v527, 5) + 24670)) ^ v526;
        v529 = v527 ^ (v528 - 2033) ^ 0xAB69605E;
        v530 = ((v529 >> 2) + 4991 * __ROL4__(v527 ^ (v528 - 2033) ^ 0xAB6967AF, 2)) ^ v528;
        v531 = (__ROL4__(v530, 7) + 43881 * __ROR4__(v530 - 133239679, 6)) ^ v529;
        v532 = (24670 * (v531 ^ 0x137F) + __ROR4__(v531, 9)) ^ v530;
        v533 = (__ROL4__(v532, 7) + 2033 * __ROL4__(v532 ^ 0xAB69, 5)) ^ v531;
        v534 = v532 ^ v533 ^ 0xAC987321;
        v535 = (4991 * (__ROR4__(v534, 3) - 43881)) ^ v533;
        v536 = (24670 * __ROR4__(v535 - 133239679, 1) - __ROR4__(v535, 6)) ^ v534;
        v537 = (__ROL4__(v536, 14) + 2033 * __ROL4__(v536 - 1419157410, 3)) ^ v535;
        v538 = (4991 * __ROL4__(v537 - 1419157410, 15) - __ROR4__(v537, 14)) ^ v536;
        v509 += 8;
        v539 = (v538 >> 3) ^ (43881 * (v538 ^ 0x605E)) ^ v537;
        v1396 = v505 ^ v539;
        v505 = v516;
        v540 = v506 ^ __ROL4__(v539, 2) ^ (24670 * __ROL4__(v539 ^ 0x7F1137F, 4));
        v506 = v514;
        v1401 = v540 ^ v538;
        *(v509 - 12) = v540 ^ v538;
        v1401 = __ROR4__(v1401, 8);
        *(v509 - 8) = v1396;
        v1396 = __ROR4__(v1396, 8);
        *(v509 - 13) = v1401;
        v1401 = __ROR4__(v1401, 8);
        *(v509 - 9) = v1396;
        v1396 = __ROR4__(v1396, 8);
        *(v509 - 14) = v1401;
        v1401 = __ROR4__(v1401, 8);
        *(v509 - 10) = v1396;
        v1396 = __ROR4__(v1396, 8);
        *(v509 - 15) = v1401;
        *(v509 - 11) = v1396;
        v508 = __ROR4__(v1401, 8);
        v507 = __ROR4__(v1396, 8);
        v1401 = v508;
        v1396 = v507;
        --v510;
      }
      while ( v510 );
      v501 = v1347;
      v541 = 0;
      v542 = lpModuleName;
      v543 = 0LL;
      v544 = 0LL;
      v545 = 0;
      v546 = 0LL;
      do
      {
        v544 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v543)), v544);
        v547 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v543 + 16));
        v543 += 32LL;
        v548 = _mm_xor_si128(v547, v546);
        v546 = v548;
      }
      while ( v543 < 0x320 );
      v549 = _mm_xor_si128(v548, v544);
      v550 = _mm_xor_si128(v549, _mm_srli_si128(v549, 8));
      v551 = _mm_xor_si128(v550, _mm_srli_si128(v550, 4));
      v552 = _mm_xor_si128(v551, _mm_srli_si128(v551, 2));
      for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v552, _mm_srli_si128(v552, 1))); v543 < 0x338; ++v543 )
        m ^= *((_BYTE *)lpModuleName + v543);
      if ( m == 64LL )
      {
        v1544 = (LPVOID)lpModuleName;
        v1603 = 824LL;
        *((_BYTE *)lpModuleName + 823) = 0;
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        if ( *(_BYTE *)v542 )
        {
          while ( 1 )
          {
            v554 = v542;
            v555 = -1LL;
            do
              v734 = v542[++v555] == 0;
            while ( !v734 );
            v556 = &v542[v555];
            v557 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1384;
            if ( !GetModuleHandleExW(0, v554, (HMODULE *)v557) )
              break;
            v545 = 0;
            if ( **(_WORD **)v557 == 23117 )
            {
              v558 = *(int *)(*(_QWORD *)v557 + 60LL);
              if ( (unsigned int)v558 < 0x10000000 )
              {
                v559 = *(_QWORD *)v557 + v558;
                if ( v559 >= *(_QWORD *)v557 )
                {
                  if ( *(_DWORD *)v559 == 17744 )
                  {
                    if ( ((*(_WORD *)(v559 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v545 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v557 + 12) = *(_QWORD *)(v559 + 136);
                      *((_DWORD *)v557 + 2) = *(_DWORD *)(v559 + 80);
                    }
                  }
                  else
                  {
                    v545 = -1073741701;
                  }
                }
                else
                {
                  v545 = -1073741701;
                }
              }
              else
              {
                v545 = -1073741701;
              }
            }
            else
            {
              v545 = -1073741701;
            }
            v560 = *(_DWORD *)(v556 + 1);
            v542 = v556 + 3;
            if ( v560 )
            {
              do
              {
                v561 = (WARBIRD *)v542;
                v1583 = 0LL;
                v562 = -1LL;
                do
                  ++v562;
                while ( *((_BYTE *)v542 + v562) );
                v542 = (LPCWSTR)((char *)v542 + v562 + 1);
                if ( v545 >= 0 )
                {
                  v545 = WARBIRD::GetFunctionAddress(
                           v561,
                           0LL,
                           (unsigned int)v557,
                           (struct WARBIRD::_MODULE_INFO *)&v1583,
                           (void **)v1316);
                  if ( v545 < 0 )
                    goto LABEL_804;
                  (&WARBIRD::g_FuncAddress)[(unsigned int)v1377] = v1583;
                }
                LODWORD(v1377) = (_DWORD)v1377 + 1;
                ++v541;
              }
              while ( v541 < v560 );
            }
            ++v1384;
            v541 = 0;
            if ( !*(_BYTE *)v542 )
              goto LABEL_804;
          }
          v545 = -1073741702;
        }
        goto LABEL_804;
      }
      MemoryFree((void *)lpModuleName);
    }
    v545 = -1073741702;
LABEL_804:
    if ( v1544 )
    {
      v563 = GetProcessHeap();
      HeapFree(v563, 0, v1544);
    }
    if ( v545 < 0 )
    {
      v564 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v565 = 4LL;
      do
      {
        if ( *v564 )
          FreeLibrary(*v564);
        v564 += 3;
        --v565;
      }
      while ( v565 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
      v397 = v1344;
LABEL_814:
      v1411 = 0;
      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
      dwBytes_4 = 0;
      v1748 = 0;
      v1586 = 0LL;
      v1587 = 0LL;
      v1547 = 0LL;
      v1585 = 0LL;
      v1568 = 0LL;
      while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
        ;
      v566 = g_WarbirdSecureFunctionsRefCount;
      if ( g_WarbirdSecureFunctionsRefCount )
        goto LABEL_861;
      LODWORD(v1377) = 0;
      v1384 = 0;
      v1545 = 0LL;
      v1604 = 0LL;
      v567 = (const WCHAR *)MemoryAlloc(0x338uLL);
      lpModuleName = v567;
      if ( v567 )
      {
        v568 = (char *)&unk_18001C3E2;
        v569 = -1;
        v570 = 0;
        v571 = 0;
        v1392 = 0;
        v572 = 0;
        v1402 = 0;
        v573 = (char *)v567 + 7;
        v574 = 103LL;
        do
        {
          v575 = (unsigned __int8)*(v568 - 1);
          v576 = (unsigned __int8)*(v568 - 2);
          v577 = (unsigned __int8)v568[2];
          v568 += 8;
          v578 = (unsigned __int8)*(v568 - 7) | (((unsigned __int8)*(v568 - 8) | ((v575 | (v576 << 8)) << 8)) << 8);
          v579 = v578 ^ v572;
          v580 = (unsigned __int8)*(v568 - 3) | (((unsigned __int8)*(v568 - 4) | (((unsigned __int8)*(v568 - 5) | (v577 << 8)) << 8)) << 8);
          v581 = v579 ^ v580 ^ v571 ^ 0xAC987321;
          v582 = (__ROL4__(v581, 10) + 4991 * __ROL4__(v581 + 1419157410, 5)) ^ v579;
          v583 = (43881 * __ROR4__(v582 + 133239679, 9) - __ROL4__(v582, 2)) ^ v581;
          v584 = (24670 * (v583 - 4991) - (v583 >> 13)) ^ v582;
          v585 = (2033 * __ROL4__(v584 ^ 0xAB69, 6) - __ROL4__(v584, 2)) ^ v583;
          v586 = (133239679 - (v585 ^ 0xAB69605E)) ^ v584;
          v587 = (43881 * (v586 ^ 0x137F)) ^ __ROR4__(v586, 6) ^ v585;
          v588 = (__ROL4__(v587, 2) + 24670 * __ROR4__(v587 + 133239679, 15)) ^ v586;
          v589 = (2033 * __ROR4__(v588 + 1419157410, 14) - __ROL4__(v588, 8)) ^ v587;
          v590 = __ROR4__(v589, 10) ^ (4991 * __ROR4__(v589 ^ 0xAB69605E, 12)) ^ v588;
          v591 = (v590 >> 10) ^ (43881 * (v590 ^ 0x7F1)) ^ v589;
          v592 = (2033 * (__ROR4__(~v591, 5) + 24670)) ^ v590;
          v593 = v591 ^ (v592 - 2033) ^ 0xAB69605E;
          v594 = ((v593 >> 2) + 4991 * __ROL4__(v591 ^ (v592 - 2033) ^ 0xAB6967AF, 2)) ^ v592;
          v595 = (__ROL4__(v594, 7) + 43881 * __ROR4__(v594 - 133239679, 6)) ^ v593;
          v596 = (24670 * (v595 ^ 0x137F) + __ROR4__(v595, 9)) ^ v594;
          v597 = (__ROL4__(v596, 7) + 2033 * __ROL4__(v596 ^ 0xAB69, 5)) ^ v595;
          v598 = v596 ^ v597 ^ 0xAC987321;
          v599 = (4991 * (__ROR4__(v598, 3) - 43881)) ^ v597;
          v600 = (24670 * __ROR4__(v599 - 133239679, 1) - __ROR4__(v599, 6)) ^ v598;
          v601 = (__ROL4__(v600, 14) + 2033 * __ROL4__(v600 - 1419157410, 3)) ^ v599;
          v602 = (4991 * __ROL4__(v601 - 1419157410, 15) - __ROR4__(v601, 14)) ^ v600;
          v573 += 8;
          v603 = (v602 >> 3) ^ (43881 * (v602 ^ 0x605E)) ^ v601;
          v1392 = v569 ^ v603;
          v569 = v580;
          v604 = v570 ^ __ROL4__(v603, 2) ^ (24670 * __ROL4__(v603 ^ 0x7F1137F, 4));
          v570 = v578;
          v1402 = v604 ^ v602;
          *(v573 - 12) = v604 ^ v602;
          v1402 = __ROR4__(v1402, 8);
          *(v573 - 8) = v1392;
          v1392 = __ROR4__(v1392, 8);
          *(v573 - 13) = v1402;
          v1402 = __ROR4__(v1402, 8);
          *(v573 - 9) = v1392;
          v1392 = __ROR4__(v1392, 8);
          *(v573 - 14) = v1402;
          v1402 = __ROR4__(v1402, 8);
          *(v573 - 10) = v1392;
          v1392 = __ROR4__(v1392, 8);
          *(v573 - 15) = v1402;
          *(v573 - 11) = v1392;
          v572 = __ROR4__(v1402, 8);
          v571 = __ROR4__(v1392, 8);
          v1402 = v572;
          v1392 = v571;
          --v574;
        }
        while ( v574 );
        v501 = v1347;
        v605 = 0;
        v606 = lpModuleName;
        v607 = 0LL;
        v608 = 0;
        v609 = 0LL;
        v610 = 0LL;
        do
        {
          v607 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v609)), v607);
          v611 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v609 + 16));
          v609 += 32LL;
          v612 = _mm_xor_si128(v611, v610);
          v610 = v612;
        }
        while ( v609 < 0x320 );
        v613 = _mm_xor_si128(v607, v612);
        v614 = _mm_xor_si128(v613, _mm_srli_si128(v613, 8));
        v615 = _mm_xor_si128(v614, _mm_srli_si128(v614, 4));
        v616 = _mm_xor_si128(v615, _mm_srli_si128(v615, 2));
        for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v616, _mm_srli_si128(v616, 1))); v609 < 0x338; ++v609 )
          n ^= *((_BYTE *)lpModuleName + v609);
        if ( n == 64LL )
        {
          v1545 = (LPVOID)lpModuleName;
          v1604 = 824LL;
          *((_BYTE *)lpModuleName + 823) = 0;
          memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
          if ( *(_BYTE *)v606 )
          {
            while ( 1 )
            {
              v618 = v606;
              v619 = -1LL;
              do
                v734 = v606[++v619] == 0;
              while ( !v734 );
              v620 = &v606[v619];
              v621 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1384;
              if ( !GetModuleHandleExW(0, v618, (HMODULE *)v621) )
                break;
              v608 = 0;
              if ( **(_WORD **)v621 == 23117 )
              {
                v622 = *(int *)(*(_QWORD *)v621 + 60LL);
                if ( (unsigned int)v622 < 0x10000000 )
                {
                  v623 = *(_QWORD *)v621 + v622;
                  if ( v623 >= *(_QWORD *)v621 )
                  {
                    if ( *(_DWORD *)v623 == 17744 )
                    {
                      if ( ((*(_WORD *)(v623 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v608 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v621 + 12) = *(_QWORD *)(v623 + 136);
                        *((_DWORD *)v621 + 2) = *(_DWORD *)(v623 + 80);
                      }
                    }
                    else
                    {
                      v608 = -1073741701;
                    }
                  }
                  else
                  {
                    v608 = -1073741701;
                  }
                }
                else
                {
                  v608 = -1073741701;
                }
              }
              else
              {
                v608 = -1073741701;
              }
              v624 = *(_DWORD *)(v620 + 1);
              v606 = v620 + 3;
              if ( v624 )
              {
                do
                {
                  v625 = (WARBIRD *)v606;
                  v1584 = 0LL;
                  v626 = -1LL;
                  do
                    ++v626;
                  while ( *((_BYTE *)v606 + v626) );
                  v606 = (LPCWSTR)((char *)v606 + v626 + 1);
                  if ( v608 >= 0 )
                  {
                    v608 = WARBIRD::GetFunctionAddress(
                             v625,
                             0LL,
                             (unsigned int)v621,
                             (struct WARBIRD::_MODULE_INFO *)&v1584,
                             (void **)v1316);
                    if ( v608 < 0 )
                      goto LABEL_852;
                    (&WARBIRD::g_FuncAddress)[(unsigned int)v1377] = v1584;
                  }
                  LODWORD(v1377) = (_DWORD)v1377 + 1;
                  ++v605;
                }
                while ( v605 < v624 );
              }
              ++v1384;
              v605 = 0;
              if ( !*(_BYTE *)v606 )
                goto LABEL_852;
            }
            v608 = -1073741702;
          }
          goto LABEL_852;
        }
        MemoryFree((void *)lpModuleName);
      }
      v608 = -1073741702;
LABEL_852:
      if ( v1545 )
      {
        v627 = GetProcessHeap();
        HeapFree(v627, 0, v1545);
      }
      v628 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      if ( v608 < 0 )
      {
        v629 = 4LL;
        do
        {
          if ( *v628 )
            FreeLibrary(*v628);
          v628 += 3;
          --v629;
        }
        while ( v629 );
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
        v397 = v1344;
LABEL_862:
        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
        memset_0(&v1658, 0, 0x70uLL);
        *(_QWORD *)&v1438 = 0LL;
        v630 = v501 & 0xF;
        v1359 = v630;
        v1747 = (v501 >> 4) & 0xF;
        HIWORD(v1748) = (v501 >> 12) & 0xF;
        LOWORD(v1748) = (v501 >> 8) & 0xF;
        v1362 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240F8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
        v1371 = -1;
        if ( !v1362 )
        {
          v631 = GetLastError();
          v632 = v631;
          if ( v631 > 0 )
            v632 = (unsigned __int16)v631 | 0x80070000;
          if ( v632 >= 0 )
            v632 = -2147467259;
LABEL_1093:
          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
            ;
          v777 = g_WarbirdSecureFunctionsRefCount;
          if ( g_WarbirdSecureFunctionsRefCount > 0 )
          {
            --g_WarbirdSecureFunctionsRefCount;
            if ( v777 == 1 )
            {
              v778 = (HMODULE *)&WARBIRD::g_arModuleInfo;
              v779 = 4LL;
              do
              {
                if ( *v778 )
                  FreeLibrary(*v778);
                v778 += 3;
                --v779;
              }
              while ( v779 );
              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
              memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
            }
          }
          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1547);
          if ( v632 < 0 )
          {
LABEL_1305:
            if ( v1660 )
            {
              v927 = -1LL;
              do
                v734 = *((_WORD *)v1660 + ++v927) == 0;
              while ( !v734 );
              memset(v1660, 0, 2 * v927 + 2);
              MemoryFree(v1660);
              v1660 = 0LL;
            }
            if ( v1661 )
            {
              v928 = -1LL;
              do
                v734 = *((_WORD *)v1661 + ++v928) == 0;
              while ( !v734 );
              memset(v1661, 0, 2 * v928 + 2);
              MemoryFree(v1661);
              v1661 = 0LL;
            }
            v929 = (WCHAR *)v1662;
            if ( v1662 )
            {
              v930 = -1LL;
              do
                v734 = *((_WORD *)v1662 + ++v930) == 0;
              while ( !v734 );
              memset(v1662, 0, 2 * v930 + 2);
              MemoryFree(v1662);
              v929 = 0LL;
              v1662 = 0LL;
            }
            if ( v1663 )
            {
              ((void (*)(void))off_180024038)();
              v1663 = v929;
            }
            if ( v1664 )
            {
              ((void (*)(void))off_180024038)();
              v1664 = v929;
            }
            if ( v1665 )
            {
              ((void (*)(void))off_180024038)();
              v1665 = v929;
            }
            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              ;
            v931 = g_WarbirdSecureFunctionsRefCount;
            v1 = 4LL;
            if ( g_WarbirdSecureFunctionsRefCount > 0 )
            {
              --g_WarbirdSecureFunctionsRefCount;
              if ( v931 == 1 )
              {
                v932 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                v933 = 4LL;
                do
                {
                  if ( *v932 )
                    FreeLibrary(*v932);
                  v932 += 3;
                  --v933;
                }
                while ( v933 );
                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
                v929 = 0LL;
              }
            }
            _InterlockedExchange(&g_WarbirdSecureFunctionsLock, (__int32)v929);
            v934 = g_WarbirdNotificationInformation;
            v1372 = g_WarbirdNotificationInformation;
            v935 = ((__int64 (*)(void))off_180024098[0])();
            v1743 = (int)v929;
            v936 = v935 - g_WarbirdPaintInitTime;
            v1369 = v935 - g_WarbirdPaintInitTime;
            memset_0(v1744, 0, sizeof(v1744));
            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              ;
            v937 = g_WarbirdSecureFunctionsRefCount;
            if ( g_WarbirdSecureFunctionsRefCount )
              goto LABEL_1379;
            v1351 = (int)v929;
            v1334 = (int)v929;
            v1549 = v929;
            v1613 = (__int64)v929;
            v938 = (char *)MemoryAlloc(0x338uLL);
            *(_QWORD *)&v1416[1] = v938;
            if ( v938 )
            {
              v939 = (int)v929;
              v1394 = (int)v929;
              v940 = -1;
              v1404 = (int)v929;
              v941 = (int)v929;
              v942 = v938 + 7;
              v943 = (int)v929;
              v944 = (char *)&unk_18001C3E2;
              v945 = 103LL;
              do
              {
                v946 = (unsigned __int8)*(v944 - 1);
                v947 = (unsigned __int8)*(v944 - 2);
                v948 = (unsigned __int8)v944[2];
                v944 += 8;
                v949 = (unsigned __int8)*(v944 - 7) | (((unsigned __int8)*(v944 - 8) | ((v946 | (v947 << 8)) << 8)) << 8);
                v950 = v949 ^ v943;
                v951 = (unsigned __int8)*(v944 - 3) | (((unsigned __int8)*(v944 - 4) | (((unsigned __int8)*(v944 - 5) | (v948 << 8)) << 8)) << 8);
                v952 = v950 ^ v951 ^ v941 ^ 0xAC987321;
                v953 = (__ROL4__(v952, 10) + 4991 * __ROL4__(v952 + 1419157410, 5)) ^ v950;
                v954 = (43881 * __ROR4__(v953 + 133239679, 9) - __ROL4__(v953, 2)) ^ v952;
                v955 = (24670 * (v954 - 4991) - (v954 >> 13)) ^ v953;
                v956 = (2033 * __ROL4__(v955 ^ 0xAB69, 6) - __ROL4__(v955, 2)) ^ v954;
                v957 = (133239679 - (v956 ^ 0xAB69605E)) ^ v955;
                v958 = (43881 * (v957 ^ 0x137F)) ^ __ROR4__(v957, 6) ^ v956;
                v959 = (__ROL4__(v958, 2) + 24670 * __ROR4__(v958 + 133239679, 15)) ^ v957;
                v960 = (2033 * __ROR4__(v959 + 1419157410, 14) - __ROL4__(v959, 8)) ^ v958;
                v961 = __ROR4__(v960, 10) ^ (4991 * __ROR4__(v960 ^ 0xAB69605E, 12)) ^ v959;
                v962 = (v961 >> 10) ^ (43881 * (v961 ^ 0x7F1)) ^ v960;
                v963 = (2033 * (__ROR4__(~v962, 5) + 24670)) ^ v961;
                v964 = v962 ^ (v963 - 2033) ^ 0xAB69605E;
                v965 = ((v964 >> 2) + 4991 * __ROL4__(v962 ^ (v963 - 2033) ^ 0xAB6967AF, 2)) ^ v963;
                v966 = (__ROL4__(v965, 7) + 43881 * __ROR4__(v965 - 133239679, 6)) ^ v964;
                v967 = (24670 * (v966 ^ 0x137F) + __ROR4__(v966, 9)) ^ v965;
                v968 = (__ROL4__(v967, 7) + 2033 * __ROL4__(v967 ^ 0xAB69, 5)) ^ v966;
                v969 = v967 ^ v968 ^ 0xAC987321;
                v970 = (4991 * (__ROR4__(v969, 3) - 43881)) ^ v968;
                v971 = (24670 * __ROR4__(v970 - 133239679, 1) - __ROR4__(v970, 6)) ^ v969;
                v972 = (__ROL4__(v971, 14) + 2033 * __ROL4__(v971 - 1419157410, 3)) ^ v970;
                v973 = (4991 * __ROL4__(v972 - 1419157410, 15) - __ROR4__(v972, 14)) ^ v971;
                v942 += 8;
                v974 = (v973 >> 3) ^ (43881 * (v973 ^ 0x605E)) ^ v972;
                v1394 = v940 ^ v974;
                v940 = v951;
                v975 = v939 ^ __ROL4__(v974, 2) ^ (24670 * __ROL4__(v974 ^ 0x7F1137F, 4));
                v939 = v949;
                v1404 = v975 ^ v973;
                *(v942 - 12) = v975 ^ v973;
                v1404 = __ROR4__(v1404, 8);
                *(v942 - 8) = v1394;
                v1394 = __ROR4__(v1394, 8);
                *(v942 - 13) = v1404;
                v1404 = __ROR4__(v1404, 8);
                *(v942 - 9) = v1394;
                v1394 = __ROR4__(v1394, 8);
                *(v942 - 14) = v1404;
                v1404 = __ROR4__(v1404, 8);
                *(v942 - 10) = v1394;
                v1394 = __ROR4__(v1394, 8);
                *(v942 - 15) = v1404;
                *(v942 - 11) = v1394;
                v943 = __ROR4__(v1404, 8);
                v941 = __ROR4__(v1394, 8);
                v1404 = v943;
                v1394 = v941;
                --v945;
              }
              while ( v945 );
              v976 = v1334;
              LODWORD(v929) = 0;
              jj = *(WCHAR **)&v1416[1];
              v978 = 0LL;
              v979 = 0LL;
              v980 = 0LL;
              v981 = v1334;
              do
              {
                v978 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v979 + *(_QWORD *)&v1416[1])), v978);
                v982 = _mm_loadu_si128((const __m128i *)(v979 + *(_QWORD *)&v1416[1] + 16));
                v979 += 32LL;
                v983 = _mm_xor_si128(v982, v980);
                v980 = v983;
              }
              while ( v979 < 0x320 );
              v984 = _mm_xor_si128(v978, v983);
              v985 = _mm_xor_si128(v984, _mm_srli_si128(v984, 8));
              v986 = _mm_xor_si128(v985, _mm_srli_si128(v985, 4));
              v987 = _mm_xor_si128(v986, _mm_srli_si128(v986, 2));
              for ( ii = _mm_cvtsi128_si32(_mm_xor_si128(v987, _mm_srli_si128(v987, 1))); v979 < 0x338; ++v979 )
                ii ^= *(_BYTE *)(v979 + *(_QWORD *)&v1416[1]);
              if ( ii == 64LL )
              {
                v1549 = *(LPVOID *)&v1416[1];
                v1613 = 824LL;
                *(_BYTE *)(*(_QWORD *)&v1416[1] + 823LL) = 0;
                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                if ( *(_BYTE *)jj )
                {
                  while ( 1 )
                  {
                    v989 = jj;
                    v990 = -1LL;
                    do
                      v734 = jj[++v990] == 0;
                    while ( !v734 );
                    v991 = &jj[v990];
                    v992 = (char *)&WARBIRD::g_arModuleInfo + 24 * v981;
                    if ( !GetModuleHandleExW(0, v989, (HMODULE *)v992) )
                      break;
                    v976 = 0;
                    if ( **(_WORD **)v992 == 23117 )
                    {
                      v993 = *(int *)(*(_QWORD *)v992 + 60LL);
                      if ( (unsigned int)v993 < 0x10000000 )
                      {
                        v994 = *(_QWORD *)v992 + v993;
                        if ( v994 >= *(_QWORD *)v992 )
                        {
                          if ( *(_DWORD *)v994 == 17744 )
                          {
                            if ( ((*(_WORD *)(v994 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v976 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v992 + 12) = *(_QWORD *)(v994 + 136);
                              *((_DWORD *)v992 + 2) = *(_DWORD *)(v994 + 80);
                            }
                          }
                          else
                          {
                            v976 = -1073741701;
                          }
                        }
                        else
                        {
                          v976 = -1073741701;
                        }
                      }
                      else
                      {
                        v976 = -1073741701;
                      }
                    }
                    else
                    {
                      v976 = -1073741701;
                    }
                    v995 = *(_DWORD *)(v991 + 1);
                    v996 = 0;
                    for ( jj = v991 + 3; v996 < v995; ++v996 )
                    {
                      v1574 = 0LL;
                      v997 = (WARBIRD *)jj;
                      v998 = -1LL;
                      do
                        ++v998;
                      while ( *((_BYTE *)jj + v998) );
                      jj = (WCHAR *)((char *)jj + v998 + 1);
                      if ( v976 >= 0 )
                      {
                        v976 = WARBIRD::GetFunctionAddress(
                                 v997,
                                 0LL,
                                 (unsigned int)v992,
                                 (struct WARBIRD::_MODULE_INFO *)&v1574,
                                 (void **)v1316);
                        if ( v976 < 0 )
                          goto LABEL_1365;
                        (&WARBIRD::g_FuncAddress)[v1351] = v1574;
                      }
                      ++v1351;
                    }
                    ++v981;
                    if ( !*(_BYTE *)jj )
                      goto LABEL_1365;
                  }
                  v976 = -1073741702;
LABEL_1365:
                  LODWORD(v929) = 0;
                }
                v934 = v1372;
                v936 = v1369;
                goto LABEL_1367;
              }
              MemoryFree(*(void **)&v1416[1]);
              v936 = v1369;
              v934 = v1372;
            }
            v976 = -1073741702;
LABEL_1367:
            if ( v1549 )
            {
              v999 = GetProcessHeap();
              HeapFree(v999, 0, v1549);
            }
            v1 = 4LL;
            if ( v976 < 0 )
            {
              v1000 = (HMODULE *)&WARBIRD::g_arModuleInfo;
              v1001 = 4LL;
              do
              {
                if ( *v1000 )
                  FreeLibrary(*v1000);
                v1000 += 3;
                --v1001;
              }
              while ( v1001 );
              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
              memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
              v397 = v1344;
              LODWORD(v929) = 0;
              goto LABEL_1380;
            }
            v937 = g_WarbirdSecureFunctionsRefCount;
            v397 = v1344;
LABEL_1379:
            g_WarbirdSecureFunctionsRefCount = v937 + 1;
LABEL_1380:
            _InterlockedExchange(&g_WarbirdSecureFunctionsLock, (__int32)v929);
            v1744[0] = v936;
            v1744[4] = -1721306479;
            v1743 = 1;
            v1744[2] = 1;
            v1744[8] = 1;
            v1744[6] = 1;
            v1744[10] = 1;
            v1744[12] = v934;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800240D0)(0LL, 8225LL, 4LL, &v1743);
            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              ;
            v1002 = g_WarbirdSecureFunctionsRefCount;
            if ( g_WarbirdSecureFunctionsRefCount > 0 )
            {
              --g_WarbirdSecureFunctionsRefCount;
              if ( v1002 == 1 )
              {
                v1003 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                v1004 = 4LL;
                do
                {
                  if ( *v1003 )
                    FreeLibrary(*v1003);
                  v1003 += 3;
                  --v1004;
                }
                while ( v1004 );
                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
                LODWORD(v929) = 0;
              }
            }
            _InterlockedExchange(&g_WarbirdSecureFunctionsLock, (__int32)v929);
            off_180024160[0](0LL, (int)v397);
            v69 = v1473;
            v397 = 0LL;
            v1317 = v1473;
            goto LABEL_746;
          }
          v780 = v1438;
          v1605 = v1438;
          memset_0(v1673, 0, 0x68uLL);
          v781 = 1;
          v782 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024050[0])(v397, 7LL);
          if ( !v782
            || !((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v782, 104LL, v1673)
            || v1676 != 32
            || !v1677
            || v1674 <= 0
            || v1675 <= 0 )
          {
            v781 = 0;
          }
          v1483 = v781;
          if ( v781 || v630 == 1 )
          {
            off_180024150((WARBIRD_DELAY_LOAD *)&v1667, (HDC)v780, HIDWORD(v1605));
            off_180024150((WARBIRD_DELAY_LOAD *)&v1668, (HDC)v780, HIDWORD(v1605));
            if ( v630 == 1 )
            {
              v784 = 11691808LL;
              if ( v1659 )
                v784 = 0LL;
              LODWORD(v785) = off_180024028((WARBIRD_DELAY_LOAD *)v784, v783);
              v1437 = v785;
            }
          }
          v1333 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024080)(v397, 1LL);
          v786 = 2064;
          if ( v1658 )
            v786 = 133138;
          LODWORD(v1417) = v786;
          if ( v1483 )
          {
            v787 = v1660;
            v1354 = v1659;
            lpModuleName = v1663;
            memset_0(v1686, 0, 0x68uLL);
            memset_0(v1694, 0, 0x68uLL);
            v1363 = 0LL;
            v1349 = 0;
            v788 = 0;
            v789 = 0;
            memset_0(v1710, 0, 0x2CuLL);
            v1705 = 0LL;
            if ( !v787 )
              goto LABEL_1303;
            v790 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024050[0])(v397, 7LL);
            if ( !v790 )
              goto LABEL_1204;
            if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v790, 104LL, v1686) )
            {
              v788 = v1687;
              v789 = v1688;
              v1363 = v1689;
              v1349 = v1687;
            }
            v791 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024010[0])(v397);
            if ( !v791 )
            {
LABEL_1125:
              GetLastError();
              v397 = v1344;
              goto LABEL_1303;
            }
            v1606 = 0LL;
            v792 = 0;
            memset_0(v1710, 0, 0x2CuLL);
            v1710[1] = DWORD2(v1667) - v1667;
            v1710[2] = DWORD1(v1667) - HIDWORD(v1667);
            v1711 = 1;
            v1712 = 32;
            v1710[0] = 40;
            v1316 = 0LL;
            v793 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180024018[0])(
                     v791,
                     v1710,
                     0LL,
                     &v1606);
            v1326 = (LPVOID)v793;
            v794 = v793;
            if ( !v793 )
            {
              v795 = GetLastError();
              v792 = v795;
              if ( v795 > 0 )
                v792 = (unsigned __int16)v795 | 0x80070000;
              if ( v792 >= 0 )
                v792 = -2147467259;
              goto LABEL_1157;
            }
            v796 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v793, 104LL, v1694);
            v797 = 0LL;
            if ( v796 )
              v797 = v1695;
            DWORD2(v1705) = DWORD2(v1667) - v1667;
            HIDWORD(v1705) = HIDWORD(v1667) - DWORD1(v1667);
            v1414 = v797;
            off_180024078(v791, v794);
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024080)(v791, 1LL);
            v1338 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_180024078)(v791, lpModuleName);
            v798 = ((__int64 (__fastcall *)(_QWORD))off_180024070[0])(0LL);
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1800240E8[0])(v791, &v1705, v798);
            LODWORD(v1316) = (_DWORD)v1417;
            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
              v791,
              v787,
              0xFFFFFFFFLL,
              &v1705);
            if ( v1359 == 1 )
            {
              if ( v1354 )
              {
                v799 = ((__int64 (__fastcall *)(__int64))off_180024118[0])(8LL);
                LOBYTE(v800) = v799;
                LODWORD(v1390) = v799;
LABEL_1139:
                v801 = v1667;
                v802 = 0;
                v803 = DWORD1(v1667);
                v804 = 0;
                if ( (int)v1667 < 0 )
                {
                  v801 = 0;
                  v802 = -(int)v1667;
                }
                if ( SDWORD1(v1667) < 0 )
                {
                  v803 = 0;
                  v804 = -DWORD1(v1667);
                }
                v805 = v788 - v801;
                if ( DWORD2(v1705) - v802 < v788 - v801 )
                  v805 = DWORD2(v1705) - v802;
                v806 = v789 - v803;
                if ( HIDWORD(v1705) - v804 < v806 )
                  v806 = HIDWORD(v1705) - v804;
                if ( v805 > 0 && v806 > 0 )
                {
                  v807 = v1414 + 4 * (v802 + (__int64)(DWORD2(v1705) * v804));
                  v808 = &v1363[4 * v801 + 4 * (__int64)(v788 * v803)];
                  v1414 = 4LL * v1349;
                  lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1705));
                  v1319 = (unsigned int)v806;
                  do
                  {
                    v809 = (unsigned int)v805;
                    v810 = v807 - (_QWORD)v808;
                    v1364 = (unsigned int)v805;
                    v811 = v808 + 2;
                    do
                    {
                      if ( (unsigned __int8)(((unsigned __int8)v811[v810]
                                            + (unsigned __int8)v811[v810 - 2]
                                            + 2 * (unsigned __int8)v811[v810 - 1]) >> 2) != 0xFF )
                      {
                        v812 = (unsigned __int8)~(((unsigned __int8)v811[v810]
                                                 + (unsigned __int8)v811[v810 - 2]
                                                 + 2 * (unsigned __int8)v811[v810 - 1]) >> 2);
                        v813 = BYTE1(v1390);
                        *v811 -= ~(((unsigned __int8)v811[v810]
                                  + (unsigned __int8)v811[v810 - 2]
                                  + 2 * (unsigned __int8)v811[v810 - 1]) >> 2)
                               * (v800 - *v811);
                        v814 = (unsigned __int8)*(v811 - 1);
                        v815 = (unsigned __int64)(2155905153LL * v812 * (v813 - v814)) >> 32;
                        v816 = BYTE2(v1390);
                        *(v811 - 1) = v814 + (v815 >> 7 < 0) + (v815 >> 7);
                        v817 = (unsigned __int8)*(v811 - 2);
                        v818 = (unsigned __int64)(2155905153LL * v812 * (v816 - v817)) >> 32;
                        *(v811 - 2) = v817 + (v818 >> 7 < 0) + (v818 >> 7);
                        v809 = v1364;
                        v811[1] += v812 * (255 - (unsigned __int8)v811[1]) / 255;
                      }
                      v811 += 4;
                      v1364 = --v809;
                    }
                    while ( v809 );
                    v819 = v1319;
                    v807 += (__int64)lpModuleName;
                    v808 += v1414;
                    --v1319;
                  }
                  while ( v819 != 1 );
                }
                ((void (__fastcall *)(LPVOID))off_180024038)(v1326);
                if ( v1338 )
                  off_180024078(v791, v1338);
LABEL_1157:
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024030[0])(v791);
                if ( v792 < 0 )
                  goto LABEL_1199;
                v820 = v1661;
                v1355 = v1659;
                lpModuleName = v1664;
                memset_0(v1682, 0, 0x68uLL);
                memset_0(v1696, 0, 0x68uLL);
                v1365 = 0LL;
                v821 = 0;
                v822 = 0;
                memset_0(v1713, 0, 0x2CuLL);
                v397 = v1344;
                v1706 = 0LL;
                if ( !v820 )
                  goto LABEL_1303;
                v823 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024050[0])(v1344, 7LL);
                if ( !v823 )
                {
                  GetLastError();
LABEL_1303:
                  if ( v1437 )
                    ((void (__fastcall *)(void *))off_180024038)(v1437);
                  goto LABEL_1305;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v823, 104LL, v1682) )
                {
                  v821 = v1683;
                  v822 = v1684;
                  v1365 = v1685;
                }
                v824 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024010[0])(v1344);
                if ( !v824 )
                  goto LABEL_1125;
                v1607 = 0LL;
                v825 = 0;
                memset_0(v1713, 0, 0x2CuLL);
                v1713[1] = DWORD2(v1668) - v1668;
                v1713[2] = DWORD1(v1668) - HIDWORD(v1668);
                v1714 = 1;
                v1715 = 32;
                v1713[0] = 40;
                v1316 = 0LL;
                v826 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180024018[0])(
                         v824,
                         v1713,
                         0LL,
                         &v1607);
                v1327 = (LPVOID)v826;
                v827 = v826;
                if ( !v826 )
                {
                  v828 = GetLastError();
                  v825 = v828;
                  if ( v828 > 0 )
                    v825 = (unsigned __int16)v828 | 0x80070000;
                  if ( v825 >= 0 )
                    v825 = -2147467259;
                  goto LABEL_1197;
                }
                v829 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v826, 104LL, v1696);
                v830 = 0LL;
                if ( v829 )
                  v830 = v1697;
                DWORD2(v1706) = DWORD2(v1668) - v1668;
                HIDWORD(v1706) = HIDWORD(v1668) - DWORD1(v1668);
                v1414 = v830;
                off_180024078(v824, v827);
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024080)(v824, 1LL);
                v1339 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_180024078)(v824, lpModuleName);
                v831 = ((__int64 (__fastcall *)(_QWORD))off_180024070[0])(0LL);
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1800240E8[0])(v824, &v1706, v831);
                LODWORD(v1316) = (_DWORD)v1417;
                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
                  v824,
                  v820,
                  0xFFFFFFFFLL,
                  &v1706);
                if ( v1359 == 1 )
                {
                  if ( !v1355 )
                  {
                    LODWORD(v1390) = 0xFFFFFF;
LABEL_1178:
                    v833 = v1668;
                    v834 = DWORD1(v1668);
                    v835 = 0;
                    v836 = 0;
                    if ( (int)v1668 < 0 )
                    {
                      v833 = 0;
                      v835 = -(int)v1668;
                    }
                    if ( SDWORD1(v1668) < 0 )
                    {
                      v834 = 0;
                      v836 = -DWORD1(v1668);
                    }
                    v837 = v821 - v833;
                    if ( DWORD2(v1706) - v835 < v821 - v833 )
                      v837 = DWORD2(v1706) - v835;
                    v838 = v822 - v834;
                    if ( HIDWORD(v1706) - v836 < v838 )
                      v838 = HIDWORD(v1706) - v836;
                    if ( v837 > 0 && v838 > 0 )
                    {
                      v839 = v1414 + 4 * (v835 + (__int64)(DWORD2(v1706) * v836));
                      v840 = &v1365[4 * v833 + 4 * (__int64)(v821 * v834)];
                      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1706));
                      v841 = 4LL * v821;
                      v1320 = (unsigned int)v838;
                      do
                      {
                        v842 = (unsigned int)v837;
                        v843 = v839 - (_QWORD)v840;
                        v1366 = (unsigned int)v837;
                        v844 = v840 + 2;
                        do
                        {
                          if ( (unsigned __int8)(((unsigned __int8)v844[v843]
                                                + (unsigned __int8)v844[v843 - 2]
                                                + 2 * (unsigned __int8)v844[v843 - 1]) >> 2) != 0xFF )
                          {
                            v845 = (unsigned __int8)~(((unsigned __int8)v844[v843]
                                                     + (unsigned __int8)v844[v843 - 2]
                                                     + 2 * (unsigned __int8)v844[v843 - 1]) >> 2);
                            v846 = BYTE1(v1390);
                            *v844 -= ~(((unsigned __int8)v844[v843]
                                      + (unsigned __int8)v844[v843 - 2]
                                      + 2 * (unsigned __int8)v844[v843 - 1]) >> 2)
                                   * (v1371 - *v844);
                            v847 = (unsigned __int8)*(v844 - 1);
                            v848 = (unsigned __int64)(2155905153LL * v845 * (v846 - v847)) >> 32;
                            v849 = BYTE2(v1390);
                            *(v844 - 1) = v847 + (v848 >> 7 < 0) + (v848 >> 7);
                            v850 = (unsigned __int8)*(v844 - 2);
                            v851 = (unsigned __int64)(2155905153LL * v845 * (v849 - v850)) >> 32;
                            *(v844 - 2) = v850 + (v851 >> 7 < 0) + (v851 >> 7);
                            v842 = v1366;
                            v844[1] += v845 * (255 - (unsigned __int8)v844[1]) / 255;
                          }
                          v844 += 4;
                          v1366 = --v842;
                        }
                        while ( v842 );
                        v852 = v1320;
                        v839 += (__int64)lpModuleName;
                        v840 += v841;
                        --v1320;
                      }
                      while ( v852 != 1 );
                      v825 = 0;
                    }
                    ((void (__fastcall *)(LPVOID))off_180024038)(v1327);
                    if ( v1339 )
                      off_180024078(v824, v1339);
LABEL_1197:
                    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024030[0])(v824);
                    if ( v825 >= 0 )
                    {
                      v397 = v1344;
LABEL_1296:
                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD))off_180024080)(v397, v1333);
                      goto LABEL_1299;
                    }
LABEL_1199:
                    v397 = v1344;
                    goto LABEL_1303;
                  }
                  v832 = ((__int64 (__fastcall *)(__int64))off_180024118[0])(8LL);
                }
                else
                {
                  v832 = -5723992;
                }
                LODWORD(v1390) = v832;
                v1371 = v832;
                goto LABEL_1178;
              }
              v800 = 0xFFFFFF;
            }
            else
            {
              v800 = -5723992;
            }
            LODWORD(v1390) = v800;
            goto LABEL_1139;
          }
          if ( v1659 || (v853 = -64, v630 == 1) )
            v853 = -1;
          BYTE2(v1384) = v853;
          LOWORD(v1384) = 0;
          v1496 = 0LL;
          v1485 = 0LL;
          HIBYTE(v1384) = 1;
          v1395 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024010[0])(v397);
          if ( !v1395 )
          {
LABEL_1204:
            GetLastError();
            goto LABEL_1303;
          }
          if ( v630 == 1 )
          {
            v854 = DWORD2(v1667) - v1667;
            v855 = DWORD2(v1668) - v1668;
            if ( DWORD2(v1668) - (int)v1668 > DWORD2(v1667) - (int)v1667 )
              v854 = DWORD2(v1668) - v1668;
            v1350 = v854;
            LODWORD(v1377) = HIDWORD(v1668) - DWORD1(v1667);
            if ( v1658 )
            {
              v856 = v854 + v1667 - DWORD2(v1667);
              v857 = v854 + v1668 - DWORD2(v1668);
              LODWORD(v1496) = v856;
              LODWORD(v1485) = v857;
            }
            else
            {
              v856 = v1496;
              v857 = v1485;
            }
            v858 = v855 + v857;
            LODWORD(v1390) = v856 + DWORD2(v1667) - v1667;
            v859 = DWORD1(v1668) - DWORD1(v1667);
            v1340 = HIDWORD(v1667) - DWORD1(v1667);
            HIDWORD(v1496) = HIDWORD(v1667) - DWORD1(v1667);
            v860 = (int)v1390;
            DWORD2(v1496) = (_DWORD)v1390;
            v1328 = HIDWORD(v1668) - DWORD1(v1667);
            HIDWORD(v1485) = HIDWORD(v1668) - DWORD1(v1667);
            v861 = HIDWORD(v1668) - DWORD1(v1667);
            DWORD2(v1485) = v855 + v857;
            DWORD1(v1485) = DWORD1(v1668) - DWORD1(v1667);
          }
          else
          {
            v854 = DWORD2(v1438);
            v861 = HIDWORD(v1438);
            v1496 = v1667;
            v860 = DWORD2(v1667);
            v856 = v1667;
            v1485 = v1668;
            v859 = DWORD1(v1668);
            v857 = v1668;
            v1340 = HIDWORD(v1667);
            v1328 = HIDWORD(v1668);
            v858 = DWORD2(v1668);
            LODWORD(v1377) = HIDWORD(v1438);
            v1350 = DWORD2(v1438);
          }
          v1411 = v858;
          v1608 = 0LL;
          memset_0(v1716, 0, 0x2CuLL);
          v1716[0] = 40;
          v1716[1] = v854;
          v1716[2] = -v861;
          v1717 = 1;
          v1718 = 32;
          v1316 = 0LL;
          v862 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *))off_180024018[0])(
                   v1395,
                   v1716,
                   0LL,
                   &v1608);
          v1418 = v862;
          if ( !v862 )
          {
            GetLastError();
            v397 = v1344;
LABEL_1301:
            if ( v1395 )
              ((void (__fastcall *)(LPVOID))off_180024030[0])(v1395);
            goto LABEL_1303;
          }
          off_180024078((WARBIRD_DELAY_LOAD *)v1395, v862);
          if ( v1359 == 1 && v1437 )
          {
            v1702[1] = 0;
            v1702[0] = 0;
            v1702[2] = v854;
            v1702[3] = v861;
            ((void (__fastcall *)(LPVOID, _DWORD *, void *))off_1800240E8[0])(v1395, v1702, v1437);
          }
          v863 = v1660;
          v1321 = v1659;
          v1429 = v1663;
          memset_0(v1678, 0, 0x68uLL);
          memset_0(v1698, 0, 0x68uLL);
          v1414 = 0LL;
          v864 = 0;
          v1356 = 0;
          memset_0(v1719, 0, 0x2CuLL);
          v1703 = 0LL;
          if ( !v863 )
          {
LABEL_1298:
            v397 = v1344;
LABEL_1299:
            if ( v1418 )
              ((void (__fastcall *)(SIZE_T))off_180024038)(v1418);
            goto LABEL_1301;
          }
          v865 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180024050[0])(v1395, 7LL);
          if ( !v865 )
            goto LABEL_1297;
          if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v865, 104LL, v1678) )
          {
            v864 = v1680;
            v1414 = v1681;
            v1356 = v1679;
          }
          v1367 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180024010[0])(v1395);
          if ( !v1367 )
            goto LABEL_1297;
          v1609 = 0LL;
          dwBytes_4 = 0;
          memset_0(v1719, 0, 0x2CuLL);
          v1719[0] = 40;
          v1719[1] = v860 - v856;
          LODWORD(v1390) = v860 - v856;
          v866 = DWORD1(v1496);
          v1719[2] = DWORD1(v1496) - v1340;
          v1720 = 1;
          v1721 = 32;
          v1316 = 0LL;
          v867 = (const WCHAR *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180024018[0])(
                                  v1367,
                                  v1719,
                                  0LL,
                                  &v1609);
          lpModuleName = v867;
          if ( !v867 )
          {
            v868 = GetLastError();
            dwBytes_4 = v868;
            v869 = v868 < 0;
            if ( v868 > 0 )
            {
              dwBytes_4 = (unsigned __int16)v868 | 0x80070000;
              v869 = 1;
            }
            if ( !v869 )
              dwBytes_4 = -2147467259;
            goto LABEL_1254;
          }
          v870 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _BYTE *))off_180024068[0])(v867, 104LL, v1698);
          v871 = 0LL;
          DWORD2(v1703) = (_DWORD)v1390;
          if ( v870 )
            v871 = v1699;
          HIDWORD(v1703) = v1340 - v866;
          *(_QWORD *)&v1416[1] = v871;
          off_180024078(v1367, (int)lpModuleName);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024080)(v1367, 1LL);
          v1341 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_180024078)(v1367, v1429);
          v872 = ((__int64 (__fastcall *)(_QWORD))off_180024070[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1800240E8[0])(v1367, &v1703, v872);
          LODWORD(v1316) = (_DWORD)v1417;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
            v1367,
            v863,
            0xFFFFFFFFLL,
            &v1703);
          if ( v1359 == 1 )
          {
            if ( v1321 )
            {
              v873 = ((__int64 (__fastcall *)(__int64))off_180024118[0])(8LL);
              LOBYTE(v874) = v873;
              LODWORD(v1390) = v873;
LABEL_1236:
              v875 = 0;
              v876 = 0;
              if ( v856 < 0 )
              {
                v877 = v856;
                v856 = 0;
                v875 = -v877;
              }
              if ( v866 < 0 )
              {
                v878 = v866;
                v866 = 0;
                v876 = -v878;
              }
              v879 = v1356 - v856;
              if ( DWORD2(v1703) - v875 < v1356 - v856 )
                v879 = DWORD2(v1703) - v875;
              v880 = v864 - v866;
              if ( HIDWORD(v1703) - v876 < v880 )
                v880 = HIDWORD(v1703) - v876;
              if ( v879 > 0 && v880 > 0 )
              {
                v881 = *(_QWORD *)&v1416[1] + 4 * (v875 + (__int64)(DWORD2(v1703) * v876));
                v1322 = (char *)v881;
                v882 = v1414 + 4 * (v856 + (__int64)(v1356 * v866));
                v1429 = (void *)(4LL * v1356);
                *(_QWORD *)&v1416[1] = 4LL * SDWORD2(v1703);
                v1357 = (unsigned int)v880;
                do
                {
                  v883 = (unsigned int)v879;
                  v884 = v881 - v882;
                  v1414 = (unsigned int)v879;
                  v885 = (_BYTE *)(v882 + 2);
                  do
                  {
                    if ( (unsigned __int8)(((unsigned __int8)v885[v884]
                                          + (unsigned __int8)v885[v884 - 2]
                                          + 2 * (unsigned __int8)v885[v884 - 1]) >> 2) != 0xFF )
                    {
                      v886 = (unsigned __int8)~(((unsigned __int8)v885[v884]
                                               + (unsigned __int8)v885[v884 - 2]
                                               + 2 * (unsigned __int8)v885[v884 - 1]) >> 2);
                      v887 = BYTE1(v1390);
                      *v885 -= ~(((unsigned __int8)v885[v884]
                                + (unsigned __int8)v885[v884 - 2]
                                + 2 * (unsigned __int8)v885[v884 - 1]) >> 2)
                             * (v874 - *v885);
                      v888 = (unsigned __int8)*(v885 - 1);
                      v889 = (unsigned __int64)(2155905153LL * v886 * (v887 - v888)) >> 32;
                      v890 = BYTE2(v1390);
                      *(v885 - 1) = v888 + (v889 >> 7 < 0) + (v889 >> 7);
                      v891 = (unsigned __int8)*(v885 - 2);
                      v892 = (unsigned __int64)(2155905153LL * v886 * (v890 - v891)) >> 32;
                      *(v885 - 2) = v891 + (v892 >> 7 < 0) + (v892 >> 7);
                      v883 = v1414;
                      v885[1] += v886 * (255 - (unsigned __int8)v885[1]) / 255;
                    }
                    v885 += 4;
                    v1414 = --v883;
                  }
                  while ( v883 );
                  v893 = v1357;
                  v881 = (__int64)&v1322[*(_QWORD *)&v1416[1]];
                  v882 += (__int64)v1429;
                  v1322 += *(_QWORD *)&v1416[1];
                  --v1357;
                }
                while ( v893 != 1 );
              }
              ((void (__fastcall *)(LPCWSTR))off_180024038)(lpModuleName);
              if ( v1341 )
                off_180024078(v1367, v1341);
LABEL_1254:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024030[0])(v1367);
              if ( dwBytes_4 < 0 )
                goto LABEL_1298;
              v894 = v1661;
              v1323 = v1659;
              *(_QWORD *)&v1416[1] = v1664;
              memset_0(v1690, 0, 0x68uLL);
              memset_0(v1700, 0, 0x68uLL);
              lpModuleName = 0LL;
              v895 = 0;
              v1358 = 0;
              memset_0(v1722, 0, 0x2CuLL);
              v1704 = 0LL;
              if ( !v894 )
                goto LABEL_1298;
              v896 = v1395;
              v897 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180024050[0])(v1395, 7LL);
              if ( v897 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v897, 104LL, v1690) )
                {
                  v895 = v1692;
                  lpModuleName = v1693;
                  v1358 = v1691;
                }
                v898 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180024010[0])(v896);
                if ( v898 )
                {
                  v1612 = 0LL;
                  v899 = 0;
                  memset_0(v1722, 0, 0x2CuLL);
                  v1722[0] = 40;
                  v1411 -= v857;
                  v1722[1] = v1411;
                  v1722[2] = v859 - v1328;
                  v1723 = 1;
                  v1724 = 32;
                  v1316 = 0LL;
                  v900 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *))off_180024018[0])(
                           v898,
                           v1722,
                           0LL,
                           &v1612);
                  v1368 = (void *)v900;
                  if ( !v900 )
                  {
                    v901 = GetLastError();
                    v899 = v901;
                    if ( v901 > 0 )
                      v899 = (unsigned __int16)v901 | 0x80070000;
                    v902 = v1359;
                    if ( v899 >= 0 )
                      v899 = -2147467259;
                    goto LABEL_1292;
                  }
                  v903 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180024068[0])(v900, 104LL, v1700);
                  v904 = 0LL;
                  DWORD2(v1704) = v1411;
                  if ( v903 )
                    v904 = v1701;
                  v1429 = v904;
                  HIDWORD(v1704) = v1328 - v859;
                  off_180024078(v898, (int)v1368);
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180024080)(v898, 1LL);
                  v1329 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD))off_180024078)(
                                    v898,
                                    *(_QWORD *)&v1416[1]);
                  v905 = ((__int64 (__fastcall *)(_QWORD))off_180024070[0])(0LL);
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))off_1800240E8[0])(v898, &v1704, v905);
                  LODWORD(v1316) = (_DWORD)v1417;
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
                    v898,
                    v894,
                    0xFFFFFFFFLL,
                    &v1704);
                  v902 = v1359;
                  if ( v1359 == 1 )
                  {
                    if ( !v1323 )
                    {
                      LODWORD(v1417) = 0xFFFFFF;
LABEL_1273:
                      v907 = 0;
                      v908 = 0;
                      if ( v857 < 0 )
                      {
                        v909 = v857;
                        v857 = 0;
                        v907 = -v909;
                      }
                      if ( v859 < 0 )
                      {
                        v910 = v859;
                        v859 = 0;
                        v908 = -v910;
                      }
                      v911 = v1358 - v857;
                      if ( DWORD2(v1704) - v907 < v1358 - v857 )
                        v911 = DWORD2(v1704) - v907;
                      v912 = v895 - v859;
                      if ( HIDWORD(v1704) - v908 < v912 )
                        v912 = HIDWORD(v1704) - v908;
                      if ( v911 > 0 && v912 > 0 )
                      {
                        v913 = (char *)v1429 + 4 * v907 + 4 * (__int64)(DWORD2(v1704) * v908);
                        v914 = &lpModuleName[2 * v857 + 2 * (__int64)(v1358 * v859)];
                        v915 = 4LL * SDWORD2(v1704);
                        *(_QWORD *)&v1416[1] = 4LL * v1358;
                        v1414 = (unsigned int)v912;
                        do
                        {
                          v916 = (LPCWSTR)(unsigned int)v911;
                          v917 = v913 - (char *)v914;
                          lpModuleName = (LPCWSTR)(unsigned int)v911;
                          v918 = v914 + 1;
                          do
                          {
                            if ( (unsigned __int8)(((unsigned __int8)v918[v917]
                                                  + (unsigned __int8)v918[v917 - 2]
                                                  + 2 * (unsigned __int8)v918[v917 - 1]) >> 2) != 0xFF )
                            {
                              v919 = (unsigned __int8)~(((unsigned __int8)v918[v917]
                                                       + (unsigned __int8)v918[v917 - 2]
                                                       + 2 * (unsigned __int8)v918[v917 - 1]) >> 2);
                              v920 = BYTE1(v1417);
                              *v918 -= ~(((unsigned __int8)v918[v917]
                                        + (unsigned __int8)v918[v917 - 2]
                                        + 2 * (unsigned __int8)v918[v917 - 1]) >> 2)
                                     * (v1371 - *v918);
                              v921 = (unsigned __int8)*(v918 - 1);
                              v922 = (unsigned __int64)(2155905153LL * v919 * (v920 - v921)) >> 32;
                              v923 = BYTE2(v1417);
                              *(v918 - 1) = v921 + (v922 >> 7 < 0) + (v922 >> 7);
                              v924 = (unsigned __int8)*(v918 - 2);
                              v925 = (unsigned __int64)(2155905153LL * v919 * (v923 - v924)) >> 32;
                              *(v918 - 2) = v924 + (v925 >> 7 < 0) + (v925 >> 7);
                              v916 = lpModuleName;
                              v918[1] += v919 * (255 - (unsigned __int8)v918[1]) / 255;
                            }
                            v918 += 4;
                            v916 = (LPCWSTR)((char *)v916 - 1);
                            lpModuleName = v916;
                          }
                          while ( v916 );
                          v926 = v1414;
                          v913 += v915;
                          v914 = (const WCHAR *)((char *)v914 + *(_QWORD *)&v1416[1]);
                          --v1414;
                        }
                        while ( v926 != 1 );
                        v899 = 0;
                        v902 = v1359;
                      }
                      ((void (__fastcall *)(void *))off_180024038)(v1368);
                      if ( v1329 )
                        off_180024078(v898, (int)v1329);
LABEL_1292:
                      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180024030[0])(v898);
                      if ( v899 >= 0 )
                      {
                        v397 = v1344;
                        LODWORD(v1316) = (_DWORD)v1377;
                        if ( v902 == 1 )
                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, _QWORD, _QWORD, _QWORD))WARBIRD::g_FuncAddress)(
                            v1344,
                            (unsigned int)v1667,
                            DWORD1(v1667),
                            v1350);
                        else
                          off_180024040[0](v1344, (HDC)(unsigned int)v1438, DWORD1(v1438));
                        goto LABEL_1296;
                      }
                      goto LABEL_1298;
                    }
                    v906 = ((__int64 (__fastcall *)(__int64))off_180024118[0])(8LL);
                  }
                  else
                  {
                    v906 = -5723992;
                  }
                  LODWORD(v1417) = v906;
                  v1371 = v906;
                  goto LABEL_1273;
                }
              }
LABEL_1297:
              GetLastError();
              goto LABEL_1298;
            }
            v874 = 0xFFFFFF;
          }
          else
          {
            v874 = -5723992;
          }
          LODWORD(v1390) = v874;
          goto LABEL_1236;
        }
        v1570 = 0LL;
        v633 = 0LL;
        v1490 = 0LL;
        v1569 = 0LL;
        v634 = 0LL;
        v1461 = 0LL;
        v1546 = 0LL;
        v1489 = 0LL;
        v632 = 0;
        v1455 = 0;
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800240A0[0])(
               8LL,
               &v1430,
               0LL,
               &v1455) )
        {
          v636 = MemoryAlloc(2LL * v1455);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1546, v636);
          v637 = v1546;
          if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1546)
            || !v637
            || (v638 = MemoryAlloc(4LL * (v1430 + 1)),
                SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1489, v638),
                v639 = v1489,
                (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1489))
            || !v639 )
          {
            v632 = -2147024882;
          }
          else if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1800240A0[0])(
                      8LL,
                      &v1430,
                      v637,
                      &v1455) )
          {
            v641 = v639;
            for ( kk = 0; kk < v1430; ++kk )
            {
              *v641 = off_1800240B0(v637, 0);
              v643 = -1LL;
              do
                v734 = *((_WORD *)v637 + ++v643) == 0;
              while ( !v734 );
              ++v641;
              v637 = (WARBIRD_DELAY_LOAD *)((char *)v637 + 2 * v643 + 2);
            }
            *v641 = 1033;
            v634 = v639;
            v1489 = 0LL;
            v1347 = v1430 + 1;
            v1570 = v639;
          }
          else
          {
            v640 = GetLastError();
            v632 = v640;
            if ( v640 > 0 )
              v632 = (unsigned __int16)v640 | 0x80070000;
            if ( v632 >= 0 )
              v632 = -2147467259;
          }
        }
        else
        {
          v635 = GetLastError();
          v632 = v635;
          if ( v635 > 0 )
            v632 = (unsigned __int16)v635 | 0x80070000;
          if ( v632 >= 0 )
            v632 = -2147467259;
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1489);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1546);
        if ( v632 < 0 )
        {
          v661 = v1587;
          v657 = v1585;
          v1332 = v1587;
          v1377 = v1586;
          goto LABEL_956;
        }
        v644 = 0;
        v1325 = 0;
        if ( v1347 )
        {
          IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v634);
          v647 = 0LL;
          while ( 2 )
          {
            v648 = 0;
            v649 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
            do
            {
              v650 = v634;
              if ( IsNull )
                v650 = 0LL;
              if ( v650[v647] == *v649 )
              {
                v644 = v648;
                v1325 = v648;
                goto LABEL_898;
              }
              ++v648;
              ++v649;
            }
            while ( v648 < 0x26 );
            ++v645;
            ++v647;
            if ( v645 < v1347 )
              continue;
            break;
          }
        }
LABEL_898:
        v651 = v644;
        v1337 = 0;
        if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1800240A8[0])(
               `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v644],
               v1749,
               85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, char *))off_180024090[0])(v1749, 88LL, v1737) > 0 )
        {
          v1337 = (v1738 >> 27) & 1;
        }
        v652 = L"Segoe UI Light";
        v653 = 19LL;
        v654 = v1746;
        do
        {
          *v654 = (unsigned __int16 *)v652;
          v655 = -1LL;
          do
            v734 = v652[++v655] == 0;
          while ( !v734 );
          ++v654;
          v652 += v655 + 1;
          --v653;
        }
        while ( v653 );
        v656 = 3 * v651;
        v657 = v1746[`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v651]];
        v658 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v651 + 1];
        v1318 = v657;
        v1585 = v657;
        v659 = v1746[v658];
        v660 = `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[v656 + 2];
        v1377 = v659;
        v1586 = v659;
        v661 = (char *)v1746[v660];
        v1332 = v661;
        v1587 = v661;
        v662 = (const WCHAR *)MemoryAlloc(0x1C90uLL);
        lpModuleName = v662;
        if ( !v662 )
        {
          v632 = -2147024882;
LABEL_956:
          if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v633) && v633 )
          {
            v730 = 0LL;
            v731 = 3LL;
            do
            {
              if ( v633[v730] )
              {
                v732 = -1LL;
                do
                  v734 = *(_WORD *)(v633[v730] + 2 * v732++ + 2) == 0;
                while ( !v734 );
                memset((void *)v633[v730], 0, 2 * v732 + 2);
                MemoryFree((void *)v633[v730]);
              }
              ++v730;
              --v731;
            }
            while ( v731 );
            v661 = v1332;
          }
          if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1490) && v733 )
            memset(v733, 0, v1569);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1461);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1490);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1570);
          if ( v632 < 0 )
            goto LABEL_1121;
          v734 = (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1547) == 0;
          v736 = v735;
          v737 = 0;
          v632 = 0;
          if ( !v734 )
            v736 = 0LL;
          v1660 = *v736;
          v738 = v735;
          if ( !v734 )
          {
            v738 = 0LL;
            v735 = 0LL;
          }
          v1661 = v738[1];
          v1662 = v735[2];
          v1589 = 0LL;
          v1590 = 0;
          v1588 = 16;
          if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))off_180024168)(
                               66LL,
                               0LL,
                               &v1588,
                               0LL) )
          {
            v737 = v1589 & 1;
          }
          else
          {
            v739 = GetLastError();
            v632 = v739;
            if ( v739 > 0 )
              v632 = (unsigned __int16)v739 | 0x80070000;
            if ( v632 >= 0 )
              v632 = -2147467259;
          }
          v1659 = v737;
          if ( v632 < 0 )
          {
LABEL_1121:
            v630 = v1359;
            goto LABEL_1092;
          }
          LODWORD(v1390) = 42;
          if ( v1359 == 1 )
          {
            v1411 = 42;
          }
          else
          {
            if ( v1359 != 2 )
            {
              if ( v1359 == 3 )
              {
                v1411 = 225;
                dwBytes_4 = 225;
              }
              goto LABEL_987;
            }
            v1411 = 15;
          }
          dwBytes_4 = 11;
LABEL_987:
          v740 = 96;
          memset_0(v1739, 0, 0xDCuLL);
          v1740 = 220;
          if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800240E0[0])(0LL, 0xFFFFFFFFLL, v1739) )
          {
            v740 = v1741;
            *(_QWORD *)&v1568 = 0LL;
            if ( v1741 < 0x60u )
              v740 = 96;
            *((_QWORD *)&v1568 + 1) = v1742;
          }
          v741 = v661;
          if ( v1359 == 1 )
            v741 = (char *)v657;
          memset_0(v1728, 0, 0x5CuLL);
          v632 = 0;
          v742 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240F8[0])(0LL, 0LL, 1027LL);
          if ( v742 )
          {
            v744 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)(v1411, v740, 72LL);
            v1728[4] = 400;
            v1729 = 5;
            v1728[0] = -v744;
            StringCchCopyW((char *)v1730, 32LL, v741);
            v745 = ((__int64 (__fastcall *)(_DWORD *))off_180024020[0])(v1728);
            if ( v745 )
            {
              v1663 = (WCHAR *)v745;
            }
            else
            {
              v746 = GetLastError();
              v632 = v746;
              if ( v746 > 0 )
                v632 = (unsigned __int16)v746 | 0x80070000;
              if ( v632 >= 0 )
                v632 = -2147467259;
            }
            off_180024160[0](0LL, v742);
          }
          else
          {
            v743 = GetLastError();
            v632 = v743;
            if ( v743 > 0 )
              v632 = (unsigned __int16)v743 | 0x80070000;
            if ( v632 < 0 )
              goto LABEL_1091;
            v632 = -2147467259;
          }
          if ( v632 < 0 )
            goto LABEL_1091;
          if ( v1359 == 1 )
            v661 = (char *)v657;
          memset_0(v1731, 0, 0x5CuLL);
          v632 = 0;
          v747 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240F8[0])(0LL, 0LL, 1027LL);
          if ( v747 )
          {
            v749 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)((unsigned int)dwBytes_4, v740, 72LL);
            v1731[4] = 400;
            v1732 = 5;
            v1731[0] = -v749;
            StringCchCopyW((char *)v1733, 32LL, v661);
            v750 = ((__int64 (__fastcall *)(_DWORD *))off_180024020[0])(v1731);
            if ( v750 )
            {
              v1664 = (const WCHAR *)v750;
            }
            else
            {
              v751 = GetLastError();
              v632 = v751;
              if ( v751 > 0 )
                v632 = (unsigned __int16)v751 | 0x80070000;
              if ( v632 >= 0 )
                v632 = -2147467259;
            }
            off_180024160[0](0LL, v747);
          }
          else
          {
            v748 = GetLastError();
            v632 = v748;
            if ( v748 > 0 )
              v632 = (unsigned __int16)v748 | 0x80070000;
            if ( v632 < 0 )
              goto LABEL_1091;
            v632 = -2147467259;
          }
          if ( v632 < 0 )
          {
LABEL_1091:
            v630 = v1359;
            goto LABEL_1092;
          }
          v752 = 0;
          v753 = 0;
          if ( v1359 != 1 )
          {
            if ( v1359 == 2 )
            {
              v753 = 0;
              v752 = SDWORD2(v1568) / 4;
LABEL_1025:
              *((_QWORD *)&v1438 + 1) = __PAIR64__(v753, v752);
              if ( v1359 == 1 )
              {
                v754 = 150;
                dwBytes_4 = 32;
              }
              else
              {
                if ( (unsigned int)(v1359 - 2) > 1 )
                {
                  v755 = v1422;
                  v754 = v1422;
                  dwBytes_4 = v1422;
                  LODWORD(v1390) = v1422;
                  goto LABEL_1032;
                }
                v754 = 0;
                LODWORD(v1390) = 0;
                dwBytes_4 = 0;
              }
              v755 = 0;
LABEL_1032:
              v756 = v752 - v754 - v755;
              v632 = 0;
              v757 = v1660;
              DWORD2(v1668) = v756;
              DWORD2(v1667) = v756;
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, WCHAR *))off_180024078)(
                                        v1362,
                                        v1663);
              LODWORD(v1316) = 3152;
              if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
                                    v1362,
                                    v757,
                                    0xFFFFFFFFLL,
                                    &v1667) )
                v632 = -2147467259;
              if ( lpModuleName )
                off_180024078(v1362, (int)lpModuleName);
              if ( v632 >= 0 )
              {
                v632 = 0;
                v758 = v1661;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_180024078)(
                                          v1362,
                                          v1664);
                LODWORD(v1316) = 3152;
                if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *))off_1800240D8)(
                                      v1362,
                                      v758,
                                      0xFFFFFFFFLL,
                                      &v1668) )
                  v632 = -2147467259;
                if ( lpModuleName )
                  off_180024078(v1362, (int)lpModuleName);
                if ( v632 >= 0 )
                {
                  if ( (unsigned int)(v1359 - 2) <= 1 )
                  {
                    v756 = DWORD2(v1668);
                    if ( SDWORD2(v1667) > SDWORD2(v1668) )
                      v756 = DWORD2(v1667);
                  }
                  if ( v1658 )
                  {
                    off_180024150((WARBIRD_DELAY_LOAD *)&v1667, (HDC)(v756 + v755 - DWORD2(v1667)), (int)v1390);
                    v759 = v756 + v755 - DWORD2(v1668);
                  }
                  else
                  {
                    off_180024150((WARBIRD_DELAY_LOAD *)&v1667, (HDC)v754, (int)v1390);
                    v759 = v754;
                  }
                  off_180024150((WARBIRD_DELAY_LOAD *)&v1668, (HDC)v759, dwBytes_4 + HIDWORD(v1667));
                  v630 = v1359;
                  if ( (unsigned int)(v1359 - 2) <= 1 )
                  {
                    *((_QWORD *)&v1438 + 1) = __PAIR64__(HIDWORD(v1668), v756);
                    v1666 = -5723992;
                  }
                  else if ( v1359 == 1 )
                  {
                    v1666 = 0xFFFFFF;
                    memset_0(v1734, 0, 0x5CuLL);
                    v632 = 0;
                    v760 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240F8[0])(0LL, 0LL, 1027LL);
                    if ( v760 )
                    {
                      v762 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800240B8)(11LL, v740);
                      v1734[4] = 400;
                      v1734[0] = -v762;
                      v1735 = 5;
                      StringCchCopyW((char *)v1736, 32LL, (char *)v1377);
                      v763 = ((__int64 (__fastcall *)(_DWORD *))off_180024020[0])(v1734);
                      if ( v763 )
                      {
                        v1665 = (WCHAR *)v763;
                      }
                      else
                      {
                        v764 = GetLastError();
                        v632 = v764;
                        if ( v764 > 0 )
                          v632 = (unsigned __int16)v764 | 0x80070000;
                        if ( v632 >= 0 )
                          v632 = -2147467259;
                      }
                      off_180024160[0](0LL, v760);
                    }
                    else
                    {
                      v761 = GetLastError();
                      v632 = v761;
                      if ( v761 > 0 )
                        v632 = (unsigned __int16)v761 | 0x80070000;
                      if ( v632 < 0 )
                        goto LABEL_1092;
                      v632 = -2147467259;
                    }
                    if ( v632 < 0 )
                      goto LABEL_1092;
                    v632 = 0;
                    v765 = v1662;
                    v1671 = v756;
                    v766 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, WCHAR *))off_180024078)(v1362, v1665);
                    LODWORD(v1316) = 1120;
                    if ( !(unsigned int)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *))off_1800240D8)(
                                          v1362,
                                          v765,
                                          0xFFFFFFFFLL,
                                          &v1669) )
                      v632 = -2147467259;
                    if ( v766 )
                      off_180024078(v1362, v766);
                    if ( v632 < 0 )
                    {
LABEL_1092:
                      off_180024160[0](0LL, (int)v1362);
                      v397 = v1344;
                      goto LABEL_1093;
                    }
                    v767 = v1671 + 24;
                    if ( (int)(v1671 + 24) < 90 )
                      v767 = 90;
                    v1671 = v767;
                    v1672 = 32;
                    v1669 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)(v1669, v740, 96LL);
                    v1670 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)(v1670, v740, 96LL);
                    v1671 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)(v1671, v740, 96LL);
                    v1672 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800240B8)(v1672, v740, 96LL);
                    if ( v1658 )
                    {
                      v768 = (unsigned int)v1668;
                      if ( (int)v1667 < (int)v1668 )
                        v768 = (unsigned int)v1667;
                      off_180024150((WARBIRD_DELAY_LOAD *)&v1669, (HDC)v768, HIDWORD(v1668) + 36);
                    }
                    else
                    {
                      v769 = DWORD2(v1668);
                      if ( SDWORD2(v1667) > SDWORD2(v1668) )
                        v769 = DWORD2(v1667);
                      off_180024150((WARBIRD_DELAY_LOAD *)&v1669, (HDC)(v1669 + v769 - v1671), HIDWORD(v1668) + 36);
                    }
                  }
                  v770 = v1658;
                  v771 = HIDWORD(v1438);
                  v772 = DWORD2(v1438);
                  switch ( v1359 )
                  {
                    case 1:
                      *(_QWORD *)&v1438 = 0LL;
                      goto LABEL_1086;
                    case 2:
                      memset_0(v1707, 0, 0x28uLL);
                      v776 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180024148[0])(0LL, 1LL);
                      v1707[0] = 40;
                      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180024108)(v776, v1707) )
                        goto LABEL_1086;
                      ((void (__fastcall *)(_QWORD, int *))off_180024140[0])(0LL, &v1708);
                      ((void (__fastcall *)(_QWORD, _DWORD *))off_180024140[0])(0LL, v1709);
                      if ( v770 )
                        v774 = v1708 + 5 * v1709[0] / 100;
                      else
                        v774 = 95 * (v1709[0] - v772) / 100;
                      v775 = 95 * (v1709[1] - v771);
                      break;
                    case 3:
                      memset_0(v1725, 0, 0x28uLL);
                      v773 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180024148[0])(0LL, 1LL);
                      v1725[0] = 40;
                      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _DWORD *))off_180024108)(v773, v1725) )
                        goto LABEL_1086;
                      ((void (__fastcall *)(_QWORD, char *))off_180024140[0])(0LL, v1726);
                      ((void (__fastcall *)(_QWORD, _DWORD *))off_180024140[0])(0LL, v1727);
                      v774 = 50 * (v1727[0] - v772) / 100;
                      v775 = 50 * (v1727[1] - v771);
                      break;
                    default:
                      goto LABEL_1086;
                  }
                  LODWORD(v1438) = v774;
                  DWORD1(v1438) = v775 / 100;
LABEL_1086:
                  v632 = 0;
                  goto LABEL_1092;
                }
              }
              goto LABEL_1091;
            }
            if ( v1359 != 3 )
              goto LABEL_1025;
          }
          v752 = DWORD2(v1568);
          v753 = HIDWORD(v1568);
          goto LABEL_1025;
        }
        v663 = 0;
        v1393 = 0;
        v664 = 0;
        v1403 = 0;
        v665 = 0;
        v666 = (char *)v662 + 7;
        v667 = -1;
        v668 = (char *)&unk_18001DDD2;
        v669 = 914LL;
        do
        {
          v670 = (unsigned __int8)*(v668 - 1);
          v671 = (unsigned __int8)*(v668 - 2);
          v672 = (unsigned __int8)v668[2];
          v668 += 8;
          v673 = (unsigned __int8)*(v668 - 7) | (((unsigned __int8)*(v668 - 8) | ((v670 | (v671 << 8)) << 8)) << 8);
          v674 = v673 ^ v663;
          v675 = (unsigned __int8)*(v668 - 3) | (((unsigned __int8)*(v668 - 4) | (((unsigned __int8)*(v668 - 5) | (v672 << 8)) << 8)) << 8);
          v676 = v674 ^ v675 ^ v664 ^ 0xAC987321;
          v677 = (__ROL4__(v676, 10) + 4991 * __ROL4__(v676 + 1419157410, 5)) ^ v674;
          v678 = (43881 * __ROR4__(v677 + 133239679, 9) - __ROL4__(v677, 2)) ^ v676;
          v679 = (24670 * (v678 - 4991) - (v678 >> 13)) ^ v677;
          v680 = (2033 * __ROL4__(v679 ^ 0xAB69, 6) - __ROL4__(v679, 2)) ^ v678;
          v681 = (133239679 - (v680 ^ 0xAB69605E)) ^ v679;
          v682 = (43881 * (v681 ^ 0x137F)) ^ __ROR4__(v681, 6) ^ v680;
          v683 = (__ROL4__(v682, 2) + 24670 * __ROR4__(v682 + 133239679, 15)) ^ v681;
          v684 = (2033 * __ROR4__(v683 + 1419157410, 14) - __ROL4__(v683, 8)) ^ v682;
          v685 = __ROR4__(v684, 10) ^ (4991 * __ROR4__(v684 ^ 0xAB69605E, 12)) ^ v683;
          v686 = (v685 >> 10) ^ (43881 * (v685 ^ 0x7F1)) ^ v684;
          v687 = (2033 * (__ROR4__(~v686, 5) + 24670)) ^ v685;
          v688 = v686 ^ (v687 - 2033) ^ 0xAB69605E;
          v689 = ((v688 >> 2) + 4991 * __ROL4__(v686 ^ (v687 - 2033) ^ 0xAB6967AF, 2)) ^ v687;
          v690 = (__ROL4__(v689, 7) + 43881 * __ROR4__(v689 - 133239679, 6)) ^ v688;
          v691 = (24670 * (v690 ^ 0x137F) + __ROR4__(v690, 9)) ^ v689;
          v692 = (__ROL4__(v691, 7) + 2033 * __ROL4__(v691 ^ 0xAB69, 5)) ^ v690;
          v693 = v691 ^ v692 ^ 0xAC987321;
          v694 = (4991 * (__ROR4__(v693, 3) - 43881)) ^ v692;
          v695 = (24670 * __ROR4__(v694 - 133239679, 1) - __ROR4__(v694, 6)) ^ v693;
          v696 = (__ROL4__(v695, 14) + 2033 * __ROL4__(v695 - 1419157410, 3)) ^ v694;
          v697 = (4991 * __ROL4__(v696 - 1419157410, 15) - __ROR4__(v696, 14)) ^ v695;
          v666 += 8;
          v698 = (v697 >> 3) ^ (43881 * (v697 ^ 0x605E)) ^ v696;
          v1393 = v667 ^ v698;
          v667 = v675;
          v699 = v665 ^ __ROL4__(v698, 2) ^ (24670 * __ROL4__(v698 ^ 0x7F1137F, 4));
          v665 = v673;
          v1403 = v699 ^ v697;
          *(v666 - 12) = v699 ^ v697;
          v1403 = __ROR4__(v1403, 8);
          *(v666 - 8) = v1393;
          v1393 = __ROR4__(v1393, 8);
          *(v666 - 13) = v1403;
          v1403 = __ROR4__(v1403, 8);
          *(v666 - 9) = v1393;
          v1393 = __ROR4__(v1393, 8);
          *(v666 - 14) = v1403;
          v1403 = __ROR4__(v1403, 8);
          *(v666 - 10) = v1393;
          v1393 = __ROR4__(v1393, 8);
          *(v666 - 15) = v1403;
          *(v666 - 11) = v1393;
          v663 = __ROR4__(v1403, 8);
          v664 = __ROR4__(v1393, 8);
          v1403 = v663;
          v1393 = v664;
          --v669;
        }
        while ( v669 );
        v633 = v1461;
        v632 = 0;
        v700 = 0LL;
        v701 = 0LL;
        v702 = 0LL;
        do
        {
          v700 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)lpModuleName + v701)), v700);
          v703 = _mm_loadu_si128((const __m128i *)((char *)lpModuleName + v701 + 16));
          v701 += 32LL;
          v704 = _mm_xor_si128(v703, v702);
          v702 = v704;
        }
        while ( v701 < 0x1C80 );
        v705 = _mm_xor_si128(v700, v704);
        v706 = _mm_xor_si128(v705, _mm_srli_si128(v705, 8));
        v707 = _mm_xor_si128(v706, _mm_srli_si128(v706, 4));
        v708 = _mm_xor_si128(v707, _mm_srli_si128(v707, 2));
        for ( mm = _mm_cvtsi128_si32(_mm_xor_si128(v708, _mm_srli_si128(v708, 1))); v701 < 0x1C90; ++v701 )
          mm ^= *((_BYTE *)lpModuleName + v701);
        if ( mm == 127LL )
        {
          v1490 = lpModuleName;
          v1569 = 7312LL;
        }
        else
        {
          v632 = -1073425151;
          MemoryFree((void *)lpModuleName);
        }
        if ( v632 >= 0 )
        {
          v710 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1490);
          v712 = v1745;
          v713 = 6LL;
          if ( v710 )
            v711 = 0LL;
          do
          {
            for ( nn = 0; nn < 0x26; ++nn )
            {
              if ( v1325 == nn )
                *v712 = v711;
              v715 = -1LL;
              do
                ++v715;
              while ( *((_BYTE *)v711 + v715) );
              v711 = (unsigned __int16 *)((char *)v711 + v715 + 1);
            }
            ++v712;
            --v713;
          }
          while ( v713 );
          v716 = MemoryAlloc(0x18uLL);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1461, v716);
          v633 = v1461;
          if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1461) || !v633 )
          {
            v661 = v1332;
            v632 = -2147024882;
            v657 = v1318;
            goto LABEL_956;
          }
          v717 = 0;
          *v633 = 0LL;
          v718 = 0LL;
          v633[1] = 0LL;
          v719 = &v1747;
          v633[2] = 0LL;
          v1348 = 0;
          while ( 2 )
          {
            v720 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
            v721 = 0LL;
            while ( *v719 != *v720 )
            {
              v721 = (unsigned int)(v721 + 1);
              ++v720;
              if ( (unsigned int)v721 >= 6 )
                goto LABEL_941;
            }
            v722 = v1745[v721];
            v723 = -1LL;
            do
              v734 = *((_BYTE *)v722 + ++v723) == 0;
            while ( !v734 );
            v1316 = 0LL;
            v724 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD))off_1800240C0[0])(
                     65001LL,
                     0LL,
                     v722,
                     (unsigned int)(v723 + 1));
            if ( v724 )
            {
              v725 = (unsigned __int64 *)MemoryAlloc(2LL * v724);
              v633[v718] = v725;
              if ( !v725 )
              {
                v661 = v1332;
                v632 = -2147024882;
                v657 = v1318;
                goto LABEL_956;
              }
              v726 = -1LL;
              do
                v734 = *((_BYTE *)v722 + ++v726) == 0;
              while ( !v734 );
              v1316 = v725;
              if ( ((unsigned int (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD))off_1800240C0[0])(
                     65001LL,
                     0LL,
                     v722,
                     (unsigned int)(v726 + 1)) )
              {
                v717 = v1348;
LABEL_941:
                ++v717;
                ++v719;
                ++v718;
                v1348 = v717;
                if ( v717 < 3 )
                  continue;
                v727 = v633;
                v633 = 0LL;
                v1547 = v727;
                v1461 = 0LL;
                v1658 = v1337;
                goto LABEL_943;
              }
              v728 = GetLastError();
              v632 = v728;
              if ( v728 > 0 )
                v632 = (unsigned __int16)v728 | 0x80070000;
              if ( v632 >= 0 )
              {
                v661 = v1332;
                v632 = -2147467259;
                v657 = v1318;
                goto LABEL_956;
              }
            }
            else
            {
              v729 = GetLastError();
              v632 = v729;
              if ( v729 > 0 )
                v632 = (unsigned __int16)v729 | 0x80070000;
              if ( v632 >= 0 )
                v632 = -2147467259;
            }
            break;
          }
          v661 = v1332;
          v657 = v1318;
          goto LABEL_956;
        }
LABEL_943:
        v661 = v1332;
        v657 = v1318;
        goto LABEL_956;
      }
      v566 = g_WarbirdSecureFunctionsRefCount;
      v397 = v1344;
LABEL_861:
      g_WarbirdSecureFunctionsRefCount = v566 + 1;
      goto LABEL_862;
    }
    v502 = g_WarbirdSecureFunctionsRefCount;
    v397 = v1344;
LABEL_813:
    g_WarbirdSecureFunctionsRefCount = v502 + 1;
    goto LABEL_814;
  }
LABEL_1790:
  v403 = v1446;
LABEL_456:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    ;
  v404 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v404 == 1 )
    {
      v405 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v405 )
          FreeLibrary(*v405);
        v405 += 3;
        --v1;
      }
      while ( v1 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      memcpy_0(&WARBIRD::g_FuncAddress, off_18001B3C0, 0x170uLL);
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1473);
  if ( v81 < 0 )
  {
    switch ( v81 )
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
        v407 = v81;
        if ( v81 == -2147024774 )
          v407 = -1073418210;
        break;
    }
  }
  else if ( v403 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1555);
    v407 = v1422;
    v1472 = *Ptr;
  }
  else
  {
    v407 = -1073418210;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1555);
  return v407 >= 0 && v1472;
}
